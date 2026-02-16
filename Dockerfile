FROM ubuntu:latest

COPY ./src /workspace/

WORKDIR workspace

RUN apt-get update -y
RUN apt-get install build-essential cmake -y

# RUN groupadd -r dev && useradd -r -g dev dev
# USER dev

RUN cmake .; \
		make

CMD ["./app"]
