This directory contains a script to generate a pgp key.

- edit the file key-config.txt to configure the key

- run ./generate-key

- find the key in the gpg-homedir directory:
    gpg --homedir ./gpg-homedir --list-secret-keys
