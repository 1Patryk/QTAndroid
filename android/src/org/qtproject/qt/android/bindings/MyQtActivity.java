package org.qtproject.qt.android.bindings;

import android.os.Bundle;
import android.view.WindowManager;

public class MyQtActivity extends org.qtproject.qt.android.bindings.QtActivity {
    @Override
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);

        getWindow().setFlags(
            WindowManager.LayoutParams.FLAG_DRAWS_SYSTEM_BAR_BACKGROUNDS,
            WindowManager.LayoutParams.FLAG_DRAWS_SYSTEM_BAR_BACKGROUNDS
        );
    }
}