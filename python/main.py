import requests
from bs4 import BeautifulSoup


web_text = "https://web.archive.org/web/20200518073855/https://www.empireonline.com/movies/features/best-movies-2/"

res = requests.get(url=web_text)
content = res.text

soup = BeautifulSoup(content, 'html.parser')

all = soup.find_all(name='h3', class_='title')
movies = [a.getText() for a in all]

movies = movies[::-1]

with open("movies.txt", "w") as f:
    for movie in movies:
        try:
            f.write(f"{movie}\n")
        except UnicodeEncodeError:
            f.write("oops some shitty characters encountered, let is pass\n")
