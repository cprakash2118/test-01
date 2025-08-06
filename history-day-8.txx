    1  sudo reboot
    2  whoami
    3  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
    4  oc whoami
    5  oc get notes
    6  oc get nodes
    7  oc whoami
    8  oc version 
    9  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   10  oc whoami --show-console 
   11  oc get nodes
   12  hostname -s
   13  hostname -d
   14  hostname -f
   15  oc debug node/mastero01 
   16  oc debug node/master01 
   17  hostname -s 
   18  hostname -d
   19  hostname -f
   20  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   21  nslookup api.ocp4.example.com
   22  ssh root@api.ocp4.example.com
   23  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   24  ssh root@utility 
   25  #oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   26  oc projects 
   27  ssh lab@utility 
   28  oc version
   29  oc get nodes
   30  oc debug node/master01 
   31  cat /etc/redhat-release 
   32  uname -r
   33  oc debug node/master01 
   34  uptime 
   35  #oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   36  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   37  for x in {1..10}; do oc login -u admin -p redhatocp https://api.ocp4.example.com:6443; sleep 20; echo -------------------------; done
   38  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
   39  uptime 
   40   lab start network-policy
   41  oc create namespace network-policy
   42  oc create namespace different-namespace
   43  oc project -q
   44  oc project network-policy
   45  oc get pods
   46  oc get all
   47  oc project -q
   48  oc new-app --name hello  --image registry.ocp4.example.com:8443/redhattraining/hello-world-nginx:v1.0
   49  oc get pods 
   50  oc new-app --name test  --image registry.ocp4.example.com:8443/redhattraining/hello-world-nginx:v1.0
   51  oc get pods 
   52  oc expose service hello 
   53  oc get route 
   54  oc get all
   55  oc project different-namespace 
   56  oc get all
   57  oc new-app --name sample  --image registry.ocp4.example.com:8443/redhattraining/hello-world-nginx:v1.0
   58  oc get pods
   59  oc get pods -o wide 
   60  cd DO280/labs/network-policy/
   61  ./display-project-info.sh 
   62  vim display-project-info.sh 
   63  ./display-project-info.sh 
   64  oc project -q
   65  oc rsh sample-5c4c7bf8ff-rghng 
   66  oc project network-policy 
   67  ./display-project-info.sh 
   68  oc rsh hello-7c5959664f-n5q2w 
   69  ll
   70  vim deny-all.yaml 
   71  mkdir new
   72  cd  new/
   73  cp -rpv ../../../solutions/network-policy/* .
   74  ll
   75  vim -O ../deny-all.yaml deny-all.yaml 
   76  oc explain np.spec.podselector |less
   77  oc explain networkpolicy.spec.podselector |less
   78  oc explain networkpolicy.spec |less
   79  oc explain networkpolicy.spec.podSelector |less
   80  vim -O ../deny-all.yaml deny-all.yaml 
   81  ll
   82  oc apply -f deny-all.yaml 
   83  oc get networkpolicies.networking.k8s.io 
   84  oc get networkpolicies.networking.k8s.io deny-all 
   85  oc get networkpolicies.networking.k8s.io deny-all -o yaml 
   86  oc get networkpolicy 
   87  oc project -q 
   88  ../display-project-info.sh 
   89  oc project -q
   90  oc rsh hello-7c5959664f-n5q2w 
   91  ../display-project-info.sh 
   92  oc rsh test-54d78b7-rplwg 
   93  oc project -q 
   94  oc get networkpolicy 
   95  ll
   96  vim -O ../allow-specific.yaml allow-specific.yaml 
   97  cd ..
   98  ll
   99  oc apply -f allow-specific.yaml 
  100  oc get networkpolicy 
  101  cat allow-specific.yaml 
  102  oc whoami 
  103  oc get namespaces different-namespace 
  104  oc get namespaces different-namespace --show-labels 
  105  oc label namespaces different-namespace network-123=different-namespace-123
  106  oc get namespaces different-namespace --show-labels 
  107  oc project -q
  108  ./display-project-info.sh 
  109  oc rsh test-54d78b7-rplwg 
  110  oc project different-namespace 
  111  oc project -q 
  112  ./display-project-info.sh 
  113  oc rsh sample-5c4c7bf8ff-rghng 
  114  ll
  115  cp -rpv allow-specific.yaml allow-specific-sample-to-test.yaml 
  116  vim allow-specific-sample-to-test.yaml 
  117  oc project -q
  118  oc project network-policy 
  119  ll
  120  oc apply -f allow-specific-sample-to-test.yaml
  121  oc get networkpolicy 
  122  oc project different-namespace 
  123  ./display-project-info.sh 
  124  oc rsh sample-5c4c7bf8ff-rghng 
  125  ./display-project-info.sh 
  126  ll
  127  cp -rpv allow-specific-sample-to-test.yaml allow-specific-test-to-hello.yaml 
  128  vim allow-specific-test-to-hello.yaml 
  129  oc apply -f allow-specific-test-to-hello.yaml 
  130  cat allow-specific-test-to-hello.yaml
  131  oc get namespaces network-policy --show-labels 
  132  #oc label namespaces network-policy network-123=network-policy-123
  133  ./display-project-info.sh 
  134  oc project -q
  135  oc project network-policy 
  136  oc rsh test-54d78b7-rplwg 
  137  oc get networkpolicies.networking.k8s.io 
  138  ll
  139  oc apply -f allow-specific-test-to-hello.yaml
  140  oc get networkpolicies.networking.k8s.io 
  141  ./display-project-info.sh 
  142  oc project -q
  143  oc rsh test-54d78b7-rplwg 
  144  oc label namespaces network-policy network-123=network-policy-123
  145  ./display-project-info.sh 
  146  oc rsh test-54d78b7-rplwg 
  147  oc get nodes
  148  ll
  149  cd
  150  lab start network-svccerts
  151  cd DO280/labs/network-svccerts/
  152  pwd
  153  ll
  154  oc project network-svccerts
  155  oc get pods
  156  oc logs server-854655dd57-v4rdx
  157  oc get svc
  158  oc get deploy
  159  oc get secret 
  160  oc annotate service server    service.beta.openshift.io/serving-cert-secret-name=server-secret
  161  oc get secret 
  162  ll
  163  oc extract secret/server-secret --to=.
  164  oc get pods
  165  vim server-secret.yaml 
  166  oc patch deployment/server --filename server-secret.yaml 
  167  oc patch deployment/server --patch server-secret.yaml 
  168  vim server-secret.yaml 
  169  oc patch deployment/server --patch-file server-secret.yaml 
  170  oc get pods
  171  oc get secret
  172  ll
  173  oc get pods 
  174  oc get secret 
  175  vim server-secret.yaml 
  176  ll
  177  oc get pods
  178  oc rsh no-ca-bundle 
  179  ll
  180  vim client.yaml 
  181  oc get secret 
  182  cp -rpv ../../solutions/network-svccerts/client.yaml client-2.yaml 
  183  vim client-2.yaml 
  184  vim -O client.yaml client-2.yaml 
  185  vim client.yaml 
  186  oc get cm 
  187   oc create configmap ca-bundle
  188  oc get cm 
  189   oc get configmap ca-bundle -o yaml
  190  oc annotate cm ca-bundle    service.beta.openshift.io/inject-cabundle=true
  191   oc get configmap ca-bundle -o yaml
  192  vim client-2.yaml 
  193  vim client.yaml 
  194  oc get cm
  195  oc extract cm/ca-bundle --to=.
  196  vim client.yaml 
  197  ll
  198  grep -ir trusted-ca-cp 
  199  grep -ir trusted-ca
  200  #oc apply -f client.yaml 
  201  oc get pods
  202  oc apply -f client.yaml 
  203  oc get pods
  204  oc rsh client-747f554b5b-vwgtz 
  205  oc get pods 
  206  oc project -q
  207  oc version
  208  cd
  209  cd -
  210  ll
  211  mkdir GIT 
  212  cd GIT/
  213  pwd
  214  ll
  215  git clone https://github.com/cprakash2118/kubernetes-projects
  216  tree
  217  oc version 
  218  kubectl get nodes
  219  oc get nodes
  220  oc whoami --show-console 
  221  oc get oauth -o yaml 
  222  oc get users
  223  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
  224  oc whoami -t 
  225  oc get nodes
  226  oc whoami -t
  227  oc login --token=sha256~awTZYpsvzBvRaYrDpjTT4UlMB72C852TE_88eANRrzA --server=https://api.ocp4.example.com:6443
  228  oc projects
  229  oc create namespace dmoe01 
  230  oc project -q
  231  oc project dmoe01 
  232  oc get pods
  233  oc new-app --name test httpd:latest 
  234  oc get nodes
  235  oc get pods
  236  oc get svc 
  237  oc get all 
  238  oc get svc -o yaml 
  239  oc adm top nodes
  240  oc login --token=sha256~awTZYpsvzBvRaYrDpjTT4UlMB72C852TE_88eANRrzA --server=https://api.ocp4.example.com:6443
  241  oc new-project ns-demo02
  242  oc get all
  243  oc new-app --name myapp httpd:latest 
  244  oc get pods
  245  oc create serviceaccount myapp-sa 
  246  oc get scc |less
  247  oc adm policy add-scc-to-user privileged -z myapp-sa 
  248  oc edit deployment myapp 
  249  oc get pods 
  250  oc rsh myapp-6896958f48-pk6jt 
  251  oc edit deployment myapp 
  252  oc rsh myapp-6896958f48-pk6jt 
  253  oc get pdos 
  254  oc get pods
  255  oc rsh myapp-65586b5749-txmks 
  256  oc get pods
  257  oc get svc 
  258  oc describe svc 
  259  oc get route 
  260  oc expose service myapp 
  261  oc get route 
  262  curl http://myapp-ns-demo02.apps.ocp4.example.com
  263  oc get svc 
  264  oc edit svc myapp 
  265  oc get svc 
  266  oc get nodes -o wide 
  267  curl http://myapp-ns-demo02.apps.ocp4.example.com
  268  curl http://192.168.50.10:30438
  269  oc get svc 
  270  oc edit svc 
  271  oc get svc 
  272  oc get og,ip,sub,csv -n metallb-system 
  273  oc whoami --show-console 
  274  oc get packagemanifests.packages.operators.coreos.com 
  275  oc project metallb-system 
  276  oc get all 
  277  oc get ipaddresspools.metallb.io 
  278  oc edit ipaddresspools.metallb.io 
  279  oc get pods 
  280  oc get pods -n ns-demo02 
  281  oc get pods -n ns-demo02 -o wide 
  282  oc get network -o yaml 
  283  oc get pods -n ns-demo02 -o wide 
  284  oc get network -o yaml 
  285  oc edit ipaddresspools.metallb.io 
  286  oc get nodes -o wide 
  287  ssh root@utility 
  288  oc get pods 
  289  oc project ns-demo02 
  290  oc get pods 
  291  oc get svc
  292  oc describe pod myapp-65586b5749-txmks 
  293  oc get pods 
  294  oc logs myapp-65586b5749-txmks 
  295  oc get svc 
  296  oc describe svc 
  297  oc get pods
  298  oc get svc 
  299  oc new-app --name test httpd:latest 
  300  oc get pods
  301  oc get svc 
  302  nslookup test.apps.ocp4.example.com
  303  ssh test.apps.ocp4.example.com -l root
  304  oc get pods 
  305  oc get svc 
  306  oc edit svc test 
  307  oc get svc 
  308  oc new-app --name web httpd:latest 
  309  oc get pods 
  310  oc get svc 
  311  oc edit svc web 
  312  oc get svc 
  313  oc project metallb-system 
  314  oc get ipaddresspools.metallb.io 
  315  oc edit ipaddresspools.metallb.io 
  316  oc project ns-demo02 
  317  oc get svc 
  318   lab start non-http-lb
  319  cd DO280/labs/non-http-lb/
  320  pwd
  321  ll
  322  oc new-project non-http-lb
  323  oc project -q
  324  vim virtual-rtsp-1.yaml 
  325  oc apply -f virtual-rtsp-1.yaml 
  326  oc get pods 
  327  oc get pods
  328  oc get deploy 
  329  poc get rs
  330  oc get rs
  331  oc get svc 
  332  oc get deployment
  333  oc get svc 
  334   oc expose deployment/virtual-rtsp-1   --type=LoadBalancer --target-port=8554
  335  oc get svc 
  336   totem rtsp://192.168.50.20:8554/stream
  337   totem rtsp://192.168.50.23:8554/stream
  338  oc delete project ns-demo02 
  339  oc delete svc virtual-rtsp-1 
  340  oc get svc 
  341   oc expose deployment/virtual-rtsp-1   --type=LoadBalancer --target-port=8554
  342  oc get svc 
  343   totem rtsp://192.168.50.20:8554/stream
  344  ll
  345  oc apply -f virtual-rtsp-2.yaml 
  346  oc get pods 
  347  oc get svc 
  348   oc expose deployment/virtual-rtsp-2   --type=LoadBalancer --target-port=8554
  349  oc get svc 
  350   totem rtsp://192.168.50.21:8554/stream
  351  ssh root@utility 
  352  oc get svc 
  353  ping 192.168.50.20
  354  ll
  355  oc get pods -o wide 
  356   totem rtsp://192.168.50.21:8554/stream
  357  oc project metallb-system 
  358  oc edit ipaddresspools.metallb.io 
  359  ll
  360  cp -rpv virtual-rtsp-1.yaml virtual-rtsp-1-same.yaml 
  361  vim virtual-rtsp-1-same.yaml 
  362  oc apply -f virtual-rtsp-1-same.yaml 
  363  oc get pods
  364  oc delete -f virtual-rtsp-1-same.yaml 
  365  oc project non-http-lb 
  366  oc project -q 
  367  oc get pods
  368  oc get svc 
  369  oc apply -f virtual-rtsp-1-same.yaml 
  370  oc get pods
  371  oc get svc 
  372  # oc expose deployment/virtual-rtsp-2   --type=LoadBalancer --target-port=8554
  373  oc get deploy
  374  oc expose deployment/virtual-rtsp-1-same   --type=LoadBalancer --target-port=8554
  375  oc get pods
  376  oc get svc 
  377  oc project metallb-system 
  378  oc edit ipaddresspools.metallb.io 
  379  oc get svc 
  380  oc project non-http-lb 
  381  oc get pods
  382  oc get svc 
  383   totem rtsp://192.168.50.20:8554/stream
  384   totem rtsp://192.168.50.21:8554/stream
  385  oc get pods 
  386  #oc expose deployment/virtual-rtsp-1-same   --type=LoadBalancer --target-port=8554
  387  ll
  388  oc get pods
  389  oc apply -f virtual-rtsp-3.yaml 
  390  oc get pods 
  391  oc get svc 
  392  oc expose deployment/virtual-rtsp-3   --type=LoadBalancer --target-port=8554
  393  oc get svc 
  394  cd
  395  lab start non-http-multus
  396  ssh core@192.168.50.10
  397   oc new-project non-http-multus
  398  oc project -q 
  399  cd DO280/labs/non-http-multus/
  400  pwd
  401  ll
  402  vim deployment.yaml 
  403  oc get all
  404  oc apply -f deployment.yaml 
  405  oc get pods 
  406  oc get events
  407  vim deployment.yaml 
  408  oc get pods 
  409  oc describe pod database-79c4689c6b-p9xtl 
  410  oc projects 
  411  oc projects  | grep demo
  412  oc projects  | grep non
  413  oc delete project non-http-lb
  414  oc get pods 
  415  ssh core@192.168.50.10
  416  ping 192.168.50.10
  417  ping 192.168.51.10
  418  route -n 
  419  hostname -I 
  420  ping 192.168.51.10
  421  ssh root@utility 
  422  ll
  423  vim network-attachment-definition.yaml 
  424  vim deployment.yaml 
  425  vim network-attachment-definition.yaml 
  426  diff network-attachment-definition.yaml ../../solutions/non-http-multus/network-attachment-definition.yaml 
  427  vim network-attachment-definition.yaml 
  428  ssh root@utility  
  429  ping 192.168.51.10
  430  ssh core@192.168.50.10
  431  vim network-attachment-definition.yaml 
  432  oc create -f network-attachment-definition.yaml 
  433  vim network-attachment-definition.yaml 
  434  oc create -f network-attachment-definition.yaml 
  435  oc get nad 
  436  oc get network-attachment-definitions.k8s.cni.cncf.io 
  437  vim deployment.yaml 
  438  oc apply -f deployment.yaml 
  439  oc get all 
  440  oc get pods database-b5fc4f749-jrpwr  -o jsonpath='{.metadata.annotations.k8s\.v1\.cni\.cncf\.io/network-status}'
  441  ping 192.168.51.10
  442  ssh root@utility 
  443  oc login -u admin -p redhatocp https://api.ocp4.example.com:6443 
  444  oc whoami 
  445  oc get nodes
  446  oc version 
  447  mkdir work 
  448  cd work/
  449  pwd
  450  ll
  451  helm create BookMyShow 
  452  tree
  453  ll
  454  tree
  455  mkdir tmp
  456  cd tmp/
  457  pwd
  458  ll
  459  oc login -u admin -p redhat
  460  oc login -u user1 -p redhat
  461  htpasswd -c -B -b htpasswd-file user1 redhat 
  462  ll
  463  for x in {1..10}; do htpasswd -B -b htpasswd-file user$x redhat; done
  464  cat htpasswd-file 
  465  oc create secret generic secret-devops --from-file htpasswd=htpasswd-file -n openshift-config --dry-run client -o yaml > htpasswd-secret-devops.yaml 
  466  oc create secret generic secret-devops --from-file htpasswd=htpasswd-file -n openshift-config --dry-run client  > htpasswd-secret-devops.yaml 
  467  oc create secret generic secret-devops --from-file htpasswd=htpasswd-file -n openshift-config --dry-run=client -o yaml   > htpasswd-secret-devops.yaml 
  468  vim htpasswd-secret-devops.yaml 
  469  echo "dXNlcjE6JDJ5JDA1JDR4dmlmUzNJVm1MNlhDRjZ3ZURDYS5pUnJXUmF5bHl6b1hTNHAudFdtT3djc044cjlJY1J1CnVzZXIyOiQyeSQwNSRlVGRPSzlQR2I1bmNxeWVkM0d0Y3V1MUJKeW5OdnpyQjNlMHRzM2J2UVZpYjZQaXpXT1g4Twp1c2VyMzokMnkkMDUkUDBkYnpQMTBlMUlnajFtT1hsT0QyLmFPOFF0aWtKSHR3elFwWUpxN0V1MmVONWcuNlZyT0cKdXNlcjQ6JDJ5JDA1JDVLMXp1RTdYOFZvSVVwNml2a1lwOC5FNmhzSEIyRlQzZW1ZaUNEdjhHTzVITllESldNZ0J5CnVzZXI1OiQyeSQwNSRiTUQ5aTk2NEZZNW1XWU10a2F1NkN1aFdRN2hQZVZiLnR1YmI0Lzl5ajVEYy9LR3RhTUxSRwp1c2VyNjokMnkkMDUkdEUwck5Kc3NvUnJQLmxsdVp0M09mLnYuMWVyU2xvY3QyZlpEZGhnMTZWQVcxeFRDc2pGQmkKdXNlcjc6JDJ5JDA1JGtmYUhaRnZ6YXF5QXBoMFlqamRWRnVGT25LVHVCUGR1OUw2N1BRNldrZWVxMDJqc3M1QWQ2CnVzZXI4OiQyeSQwNSRlRHQxWGwvUHRvaUliZldNY1AwZk51UlQ1aUNUYkEyM2oybTI3ZEg2WFo5cUNhLzVxVlB4Vwp1c2VyOTokMnkkMDUkOHo1U1R5b0VRakxhOU9vLnJjdEZYT3BFdVp1V010VFBnQmlXTHJZZ3hCajF6Q3ZXbExWR0sKdXNlcjEwOiQyeSQwNSRyNWlrNUJiZlJHSFZ0OUt5MXQxMXN1Tjk1a2VCV21jelhtYUV2SDdBRmt6QWkybWlTZDdp" | base64 -d 
  470  ll
  471  oc create namespace booking --dry-run=client -o yaml > namespace-booking.yaml 
  472  ll
  473  oc get oauth/cluster -o yaml > oauth.yaml 
  474  vim oauth.yaml 
  475  ll
  476  vim kustomization.yaml 
  477  mkdir myauth-account
  478  ll
  479  mv htpasswd-secret-devops.yaml kustomization.yaml namespace-booking.yaml oauth.yaml myauth-account/
  480  ll
  481  oc login -u user1 -p redhat 
  482  oc apply -k myauth-account/
  483  oc get pods -n openshift-authentication
  484  oc logs oauth-openshift-77d84f5b87-jjd9h -n openshift-authentication
  485  oc get pods -n openshift-authentication
  486  for x in {1..10}; do oc login -u user$x -p redhat; done
  487  oc login -u admin -p redhat
  488  oc login -u admin -p redhatocp
  489  oc get users 
  490  tree
  491  cd ..
  492  ll
  493  tree BookMyShow/
  494  tree
  495  tree BookMyShow/
  496  vim BookMyShow/Chart.yaml 
  497  helm show chart BookMyShow 
  498  vim BookMyShow/Chart.yaml 
  499  helm show chart BookMyShow 
  500  vim BookMyShow/Chart.yaml 
  501  helm show chart BookMyShow 
  502  vim BookMyShow/values.yaml 
  503  helm show values BookMyShow/
  504  which helm 
  505  mv /usr/local/bin/helm /var/tmp/
  506  sudo mv /usr/local/bin/helm /var/tmp/
  507  helm 
  508  curl -fsSL -o get_helm.sh https://raw.githubusercontent.com/helm/helm/main/scripts/get-helm-3
  509  ll
  510  chmod 755 get_helm.sh 
  511  ./get_helm.sh 
  512  helm version 
  513  /var/tmp/helm version 
  514  oc whoami --show-console 
  515  helm  version 
  516  helm repo list 
  517  helm repo cp-do280-helm-repo https://helm.ocp4.example.com/charts 
  518  lab start packaged-charts 
  519  helm repo cp-do280-helm-repo https://helm.ocp4.example.com/charts 
  520  #helm repo add cp-do280-helm-repo https://helm.ocp4.example.com/charts ;
  521  helm --help |less
  522  helm repo --help |less
  523  helm repo add cp-do280-helm-repo https://helm.ocp4.example.com/charts 
  524  helm repo add cp-do280-helm-repo http://helm.ocp4.example.com/charts 
  525  helm repo list 
  526  helm search repo --versions
  527  helm show chart cp-do280-helm-repo/etherpad --version 0.0.6
  528  helm show chart cp-do280-helm-repo/etherpad --version 0.0.7
  529  helm show values cp-do280-helm-repo/etherpad --version 0.0.7
  530  helm show values cp-do280-helm-repo/etherpad --version 0.0.6
  531  oc new-project ns-helm-demo
  532  oc project -q
  533  oc get all
  534  helm search repo --versions 
  535  #helm install cp-do280-helm-repo/etherpad 
  536  helm show values cp-do280-helm-repo/etherpad --version 0.0.6
  537  helm show values cp-do280-helm-repo/etherpad --version 0.0.6 |less
  538  vim my-values.yaml
  539  nslookup registry.ocp4.example.com
  540  ssh root@192.168.50.50
  541  vim my-values.yaml
  542  helm search repo --versins 
  543  helm search repo --versions 
  544  helm install cp-do280-helm-repo/etherpad -f my-values.yaml --version 0.0.6
  545  helm install gmail cp-do280-helm-repo/etherpad -f my-values.yaml --version 0.0.6
  546  oc get pods
  547  vim my-values.yaml 
  548  helm install gmail cp-do280-helm-repo/etherpad -f my-values.yaml --version 0.0.6
  549  helm --help |less
  550  helm uninstall gamil 
  551  helm uninstall gmail 
  552  oc get pods
  553  helm install gmail cp-do280-helm-repo/etherpad -f my-values.yaml --version 0.0.6
  554  oc get pods
  555  oc rsh gmail-etherpad-864cb87df9-x2wck 
  556  oc get deployment gmail-etherpad -o yaml > mydeployment.yaml 
  557  vim mydeployment.yaml 
  558  oc create serviceaccount myapp-sa 
  559  oc get scc --help |less
  560  oc get scc |less
  561  oc adm policy add-scc-to-user privileged -z myapp-sa 
  562  vim mydeployment.yaml 
  563  oc get pods
  564  oc rsh gmail-etherpad-864cb87df9-x2wck 
  565  oc apply -f mydeployment.yaml 
  566  oc get pods 
  567  oc rsh gmail-etherpad-c56554f8d-mnwrp 
  568  oc get pods
  569  oc get route
  570  helm repo list 
  571  helm repo add metallb-anyname https://metallb.github.io/metallb
  572  helm repo list 
  573  helm search repolist --version 
  574  helm search repolist --versions
  575  helm search repolist 
  576  helm search repo
  577  helm search repo --versions 
  578  oc project -q
  579  oc get all
  580  ll
  581  vim my-values.yaml 
  582  #lab start packaged-charts 
  583  #lab finish packaged-charts 
  584  cd 
  585  lab finish packaged-charts 
  586  oc projects | grep packaged-charts-production
  587  mkdir GIT
  588  cd GIT/
  589  pwd
  590  ll
  591  git clone https://github.com/cprakash2118/test-01
  592  tree
  593  history > test-01/history-day-8.txx
