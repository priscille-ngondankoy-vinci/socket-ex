CC=gcc
CCFLAGS=-std=c17 -pedantic -Wall -Wvla -Werror -Wno-unused-variable -D_DEFAULT_SOURCE
ALL=exemple15_Serveur exemple15_Client inscription_client inscription_serveur

all: $(ALL)

# --- EXEMPLE 15 SERVEUR ---
exemple15_Serveur: exemple15_Serveur.o utils.o
	$(CC) $(CCFLAGS) -o $@ $^

exemple15_Serveur.o: exemple15_Serveur.c utils.h
	$(CC) $(CCFLAGS) -c $<

# --- EXEMPLE 15 CLIENT ---
exemple15_Client: exemple15_Client.o utils.o
	$(CC) $(CCFLAGS) -o $@ $^

exemple15_Client.o: exemple15_Client.c utils.h
	$(CC) $(CCFLAGS) -c $<

# --- INSCRIPTION CLIENT ---
inscription_client: inscription_client.o utils.o
	$(CC) $(CCFLAGS) -o $@ $^

inscription_client.o: inscription_client.c utils.h
	$(CC) $(CCFLAGS) -c $<

# --- INSCRIPTION SERVEUR ---
inscription_serveur: inscription_serveur.o utils.o
	$(CC) $(CCFLAGS) -o $@ $^

inscription_serveur.o: inscription_serveur.c utils.h
	$(CC) $(CCFLAGS) -c $<

# --- UTILS ---
utils.o: utils.c utils.h
	$(CC) $(CCFLAGS) -c $<

clean:
	rm -f *.o $(ALL)


