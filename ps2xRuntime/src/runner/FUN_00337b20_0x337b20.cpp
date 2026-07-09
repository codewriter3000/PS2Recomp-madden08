#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00337b20
// Address: 0x337b20 - 0x3380a8
void FUN_00337b20_0x337b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00337b20_0x337b20");
#endif

    switch (ctx->pc) {
        case 0x337b20u: goto label_337b20;
        case 0x337b24u: goto label_337b24;
        case 0x337b28u: goto label_337b28;
        case 0x337b2cu: goto label_337b2c;
        case 0x337b30u: goto label_337b30;
        case 0x337b34u: goto label_337b34;
        case 0x337b38u: goto label_337b38;
        case 0x337b3cu: goto label_337b3c;
        case 0x337b40u: goto label_337b40;
        case 0x337b44u: goto label_337b44;
        case 0x337b48u: goto label_337b48;
        case 0x337b4cu: goto label_337b4c;
        case 0x337b50u: goto label_337b50;
        case 0x337b54u: goto label_337b54;
        case 0x337b58u: goto label_337b58;
        case 0x337b5cu: goto label_337b5c;
        case 0x337b60u: goto label_337b60;
        case 0x337b64u: goto label_337b64;
        case 0x337b68u: goto label_337b68;
        case 0x337b6cu: goto label_337b6c;
        case 0x337b70u: goto label_337b70;
        case 0x337b74u: goto label_337b74;
        case 0x337b78u: goto label_337b78;
        case 0x337b7cu: goto label_337b7c;
        case 0x337b80u: goto label_337b80;
        case 0x337b84u: goto label_337b84;
        case 0x337b88u: goto label_337b88;
        case 0x337b8cu: goto label_337b8c;
        case 0x337b90u: goto label_337b90;
        case 0x337b94u: goto label_337b94;
        case 0x337b98u: goto label_337b98;
        case 0x337b9cu: goto label_337b9c;
        case 0x337ba0u: goto label_337ba0;
        case 0x337ba4u: goto label_337ba4;
        case 0x337ba8u: goto label_337ba8;
        case 0x337bacu: goto label_337bac;
        case 0x337bb0u: goto label_337bb0;
        case 0x337bb4u: goto label_337bb4;
        case 0x337bb8u: goto label_337bb8;
        case 0x337bbcu: goto label_337bbc;
        case 0x337bc0u: goto label_337bc0;
        case 0x337bc4u: goto label_337bc4;
        case 0x337bc8u: goto label_337bc8;
        case 0x337bccu: goto label_337bcc;
        case 0x337bd0u: goto label_337bd0;
        case 0x337bd4u: goto label_337bd4;
        case 0x337bd8u: goto label_337bd8;
        case 0x337bdcu: goto label_337bdc;
        case 0x337be0u: goto label_337be0;
        case 0x337be4u: goto label_337be4;
        case 0x337be8u: goto label_337be8;
        case 0x337becu: goto label_337bec;
        case 0x337bf0u: goto label_337bf0;
        case 0x337bf4u: goto label_337bf4;
        case 0x337bf8u: goto label_337bf8;
        case 0x337bfcu: goto label_337bfc;
        case 0x337c00u: goto label_337c00;
        case 0x337c04u: goto label_337c04;
        case 0x337c08u: goto label_337c08;
        case 0x337c0cu: goto label_337c0c;
        case 0x337c10u: goto label_337c10;
        case 0x337c14u: goto label_337c14;
        case 0x337c18u: goto label_337c18;
        case 0x337c1cu: goto label_337c1c;
        case 0x337c20u: goto label_337c20;
        case 0x337c24u: goto label_337c24;
        case 0x337c28u: goto label_337c28;
        case 0x337c2cu: goto label_337c2c;
        case 0x337c30u: goto label_337c30;
        case 0x337c34u: goto label_337c34;
        case 0x337c38u: goto label_337c38;
        case 0x337c3cu: goto label_337c3c;
        case 0x337c40u: goto label_337c40;
        case 0x337c44u: goto label_337c44;
        case 0x337c48u: goto label_337c48;
        case 0x337c4cu: goto label_337c4c;
        case 0x337c50u: goto label_337c50;
        case 0x337c54u: goto label_337c54;
        case 0x337c58u: goto label_337c58;
        case 0x337c5cu: goto label_337c5c;
        case 0x337c60u: goto label_337c60;
        case 0x337c64u: goto label_337c64;
        case 0x337c68u: goto label_337c68;
        case 0x337c6cu: goto label_337c6c;
        case 0x337c70u: goto label_337c70;
        case 0x337c74u: goto label_337c74;
        case 0x337c78u: goto label_337c78;
        case 0x337c7cu: goto label_337c7c;
        case 0x337c80u: goto label_337c80;
        case 0x337c84u: goto label_337c84;
        case 0x337c88u: goto label_337c88;
        case 0x337c8cu: goto label_337c8c;
        case 0x337c90u: goto label_337c90;
        case 0x337c94u: goto label_337c94;
        case 0x337c98u: goto label_337c98;
        case 0x337c9cu: goto label_337c9c;
        case 0x337ca0u: goto label_337ca0;
        case 0x337ca4u: goto label_337ca4;
        case 0x337ca8u: goto label_337ca8;
        case 0x337cacu: goto label_337cac;
        case 0x337cb0u: goto label_337cb0;
        case 0x337cb4u: goto label_337cb4;
        case 0x337cb8u: goto label_337cb8;
        case 0x337cbcu: goto label_337cbc;
        case 0x337cc0u: goto label_337cc0;
        case 0x337cc4u: goto label_337cc4;
        case 0x337cc8u: goto label_337cc8;
        case 0x337cccu: goto label_337ccc;
        case 0x337cd0u: goto label_337cd0;
        case 0x337cd4u: goto label_337cd4;
        case 0x337cd8u: goto label_337cd8;
        case 0x337cdcu: goto label_337cdc;
        case 0x337ce0u: goto label_337ce0;
        case 0x337ce4u: goto label_337ce4;
        case 0x337ce8u: goto label_337ce8;
        case 0x337cecu: goto label_337cec;
        case 0x337cf0u: goto label_337cf0;
        case 0x337cf4u: goto label_337cf4;
        case 0x337cf8u: goto label_337cf8;
        case 0x337cfcu: goto label_337cfc;
        case 0x337d00u: goto label_337d00;
        case 0x337d04u: goto label_337d04;
        case 0x337d08u: goto label_337d08;
        case 0x337d0cu: goto label_337d0c;
        case 0x337d10u: goto label_337d10;
        case 0x337d14u: goto label_337d14;
        case 0x337d18u: goto label_337d18;
        case 0x337d1cu: goto label_337d1c;
        case 0x337d20u: goto label_337d20;
        case 0x337d24u: goto label_337d24;
        case 0x337d28u: goto label_337d28;
        case 0x337d2cu: goto label_337d2c;
        case 0x337d30u: goto label_337d30;
        case 0x337d34u: goto label_337d34;
        case 0x337d38u: goto label_337d38;
        case 0x337d3cu: goto label_337d3c;
        case 0x337d40u: goto label_337d40;
        case 0x337d44u: goto label_337d44;
        case 0x337d48u: goto label_337d48;
        case 0x337d4cu: goto label_337d4c;
        case 0x337d50u: goto label_337d50;
        case 0x337d54u: goto label_337d54;
        case 0x337d58u: goto label_337d58;
        case 0x337d5cu: goto label_337d5c;
        case 0x337d60u: goto label_337d60;
        case 0x337d64u: goto label_337d64;
        case 0x337d68u: goto label_337d68;
        case 0x337d6cu: goto label_337d6c;
        case 0x337d70u: goto label_337d70;
        case 0x337d74u: goto label_337d74;
        case 0x337d78u: goto label_337d78;
        case 0x337d7cu: goto label_337d7c;
        case 0x337d80u: goto label_337d80;
        case 0x337d84u: goto label_337d84;
        case 0x337d88u: goto label_337d88;
        case 0x337d8cu: goto label_337d8c;
        case 0x337d90u: goto label_337d90;
        case 0x337d94u: goto label_337d94;
        case 0x337d98u: goto label_337d98;
        case 0x337d9cu: goto label_337d9c;
        case 0x337da0u: goto label_337da0;
        case 0x337da4u: goto label_337da4;
        case 0x337da8u: goto label_337da8;
        case 0x337dacu: goto label_337dac;
        case 0x337db0u: goto label_337db0;
        case 0x337db4u: goto label_337db4;
        case 0x337db8u: goto label_337db8;
        case 0x337dbcu: goto label_337dbc;
        case 0x337dc0u: goto label_337dc0;
        case 0x337dc4u: goto label_337dc4;
        case 0x337dc8u: goto label_337dc8;
        case 0x337dccu: goto label_337dcc;
        case 0x337dd0u: goto label_337dd0;
        case 0x337dd4u: goto label_337dd4;
        case 0x337dd8u: goto label_337dd8;
        case 0x337ddcu: goto label_337ddc;
        case 0x337de0u: goto label_337de0;
        case 0x337de4u: goto label_337de4;
        case 0x337de8u: goto label_337de8;
        case 0x337decu: goto label_337dec;
        case 0x337df0u: goto label_337df0;
        case 0x337df4u: goto label_337df4;
        case 0x337df8u: goto label_337df8;
        case 0x337dfcu: goto label_337dfc;
        case 0x337e00u: goto label_337e00;
        case 0x337e04u: goto label_337e04;
        case 0x337e08u: goto label_337e08;
        case 0x337e0cu: goto label_337e0c;
        case 0x337e10u: goto label_337e10;
        case 0x337e14u: goto label_337e14;
        case 0x337e18u: goto label_337e18;
        case 0x337e1cu: goto label_337e1c;
        case 0x337e20u: goto label_337e20;
        case 0x337e24u: goto label_337e24;
        case 0x337e28u: goto label_337e28;
        case 0x337e2cu: goto label_337e2c;
        case 0x337e30u: goto label_337e30;
        case 0x337e34u: goto label_337e34;
        case 0x337e38u: goto label_337e38;
        case 0x337e3cu: goto label_337e3c;
        case 0x337e40u: goto label_337e40;
        case 0x337e44u: goto label_337e44;
        case 0x337e48u: goto label_337e48;
        case 0x337e4cu: goto label_337e4c;
        case 0x337e50u: goto label_337e50;
        case 0x337e54u: goto label_337e54;
        case 0x337e58u: goto label_337e58;
        case 0x337e5cu: goto label_337e5c;
        case 0x337e60u: goto label_337e60;
        case 0x337e64u: goto label_337e64;
        case 0x337e68u: goto label_337e68;
        case 0x337e6cu: goto label_337e6c;
        case 0x337e70u: goto label_337e70;
        case 0x337e74u: goto label_337e74;
        case 0x337e78u: goto label_337e78;
        case 0x337e7cu: goto label_337e7c;
        case 0x337e80u: goto label_337e80;
        case 0x337e84u: goto label_337e84;
        case 0x337e88u: goto label_337e88;
        case 0x337e8cu: goto label_337e8c;
        case 0x337e90u: goto label_337e90;
        case 0x337e94u: goto label_337e94;
        case 0x337e98u: goto label_337e98;
        case 0x337e9cu: goto label_337e9c;
        case 0x337ea0u: goto label_337ea0;
        case 0x337ea4u: goto label_337ea4;
        case 0x337ea8u: goto label_337ea8;
        case 0x337eacu: goto label_337eac;
        case 0x337eb0u: goto label_337eb0;
        case 0x337eb4u: goto label_337eb4;
        case 0x337eb8u: goto label_337eb8;
        case 0x337ebcu: goto label_337ebc;
        case 0x337ec0u: goto label_337ec0;
        case 0x337ec4u: goto label_337ec4;
        case 0x337ec8u: goto label_337ec8;
        case 0x337eccu: goto label_337ecc;
        case 0x337ed0u: goto label_337ed0;
        case 0x337ed4u: goto label_337ed4;
        case 0x337ed8u: goto label_337ed8;
        case 0x337edcu: goto label_337edc;
        case 0x337ee0u: goto label_337ee0;
        case 0x337ee4u: goto label_337ee4;
        case 0x337ee8u: goto label_337ee8;
        case 0x337eecu: goto label_337eec;
        case 0x337ef0u: goto label_337ef0;
        case 0x337ef4u: goto label_337ef4;
        case 0x337ef8u: goto label_337ef8;
        case 0x337efcu: goto label_337efc;
        case 0x337f00u: goto label_337f00;
        case 0x337f04u: goto label_337f04;
        case 0x337f08u: goto label_337f08;
        case 0x337f0cu: goto label_337f0c;
        case 0x337f10u: goto label_337f10;
        case 0x337f14u: goto label_337f14;
        case 0x337f18u: goto label_337f18;
        case 0x337f1cu: goto label_337f1c;
        case 0x337f20u: goto label_337f20;
        case 0x337f24u: goto label_337f24;
        case 0x337f28u: goto label_337f28;
        case 0x337f2cu: goto label_337f2c;
        case 0x337f30u: goto label_337f30;
        case 0x337f34u: goto label_337f34;
        case 0x337f38u: goto label_337f38;
        case 0x337f3cu: goto label_337f3c;
        case 0x337f40u: goto label_337f40;
        case 0x337f44u: goto label_337f44;
        case 0x337f48u: goto label_337f48;
        case 0x337f4cu: goto label_337f4c;
        case 0x337f50u: goto label_337f50;
        case 0x337f54u: goto label_337f54;
        case 0x337f58u: goto label_337f58;
        case 0x337f5cu: goto label_337f5c;
        case 0x337f60u: goto label_337f60;
        case 0x337f64u: goto label_337f64;
        case 0x337f68u: goto label_337f68;
        case 0x337f6cu: goto label_337f6c;
        case 0x337f70u: goto label_337f70;
        case 0x337f74u: goto label_337f74;
        case 0x337f78u: goto label_337f78;
        case 0x337f7cu: goto label_337f7c;
        case 0x337f80u: goto label_337f80;
        case 0x337f84u: goto label_337f84;
        case 0x337f88u: goto label_337f88;
        case 0x337f8cu: goto label_337f8c;
        case 0x337f90u: goto label_337f90;
        case 0x337f94u: goto label_337f94;
        case 0x337f98u: goto label_337f98;
        case 0x337f9cu: goto label_337f9c;
        case 0x337fa0u: goto label_337fa0;
        case 0x337fa4u: goto label_337fa4;
        case 0x337fa8u: goto label_337fa8;
        case 0x337facu: goto label_337fac;
        case 0x337fb0u: goto label_337fb0;
        case 0x337fb4u: goto label_337fb4;
        case 0x337fb8u: goto label_337fb8;
        case 0x337fbcu: goto label_337fbc;
        case 0x337fc0u: goto label_337fc0;
        case 0x337fc4u: goto label_337fc4;
        case 0x337fc8u: goto label_337fc8;
        case 0x337fccu: goto label_337fcc;
        case 0x337fd0u: goto label_337fd0;
        case 0x337fd4u: goto label_337fd4;
        case 0x337fd8u: goto label_337fd8;
        case 0x337fdcu: goto label_337fdc;
        case 0x337fe0u: goto label_337fe0;
        case 0x337fe4u: goto label_337fe4;
        case 0x337fe8u: goto label_337fe8;
        case 0x337fecu: goto label_337fec;
        case 0x337ff0u: goto label_337ff0;
        case 0x337ff4u: goto label_337ff4;
        case 0x337ff8u: goto label_337ff8;
        case 0x337ffcu: goto label_337ffc;
        case 0x338000u: goto label_338000;
        case 0x338004u: goto label_338004;
        case 0x338008u: goto label_338008;
        case 0x33800cu: goto label_33800c;
        case 0x338010u: goto label_338010;
        case 0x338014u: goto label_338014;
        case 0x338018u: goto label_338018;
        case 0x33801cu: goto label_33801c;
        case 0x338020u: goto label_338020;
        case 0x338024u: goto label_338024;
        case 0x338028u: goto label_338028;
        case 0x33802cu: goto label_33802c;
        case 0x338030u: goto label_338030;
        case 0x338034u: goto label_338034;
        case 0x338038u: goto label_338038;
        case 0x33803cu: goto label_33803c;
        case 0x338040u: goto label_338040;
        case 0x338044u: goto label_338044;
        case 0x338048u: goto label_338048;
        case 0x33804cu: goto label_33804c;
        case 0x338050u: goto label_338050;
        case 0x338054u: goto label_338054;
        case 0x338058u: goto label_338058;
        case 0x33805cu: goto label_33805c;
        case 0x338060u: goto label_338060;
        case 0x338064u: goto label_338064;
        case 0x338068u: goto label_338068;
        case 0x33806cu: goto label_33806c;
        case 0x338070u: goto label_338070;
        case 0x338074u: goto label_338074;
        case 0x338078u: goto label_338078;
        case 0x33807cu: goto label_33807c;
        case 0x338080u: goto label_338080;
        case 0x338084u: goto label_338084;
        case 0x338088u: goto label_338088;
        case 0x33808cu: goto label_33808c;
        case 0x338090u: goto label_338090;
        case 0x338094u: goto label_338094;
        case 0x338098u: goto label_338098;
        case 0x33809cu: goto label_33809c;
        case 0x3380a0u: goto label_3380a0;
        case 0x3380a4u: goto label_3380a4;
        default: break;
    }

    ctx->pc = 0x337b20u;

label_337b20:
    // 0x337b20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x337b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_337b24:
    // 0x337b24: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x337b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_337b28:
    // 0x337b28: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x337b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_337b2c:
    // 0x337b2c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x337b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_337b30:
    // 0x337b30: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x337b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_337b34:
    // 0x337b34: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x337b34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_337b38:
    // 0x337b38: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x337b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_337b3c:
    // 0x337b3c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x337b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_337b40:
    // 0x337b40: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x337b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_337b44:
    // 0x337b44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x337b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_337b48:
    // 0x337b48: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x337b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_337b4c:
    // 0x337b4c: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
label_337b50:
    if (ctx->pc == 0x337B50u) {
        ctx->pc = 0x337B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B4Cu;
        // 0x337b50: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B54u;
        goto label_337b54;
    }
    ctx->pc = 0x337B4Cu;
    {
        const bool branch_taken_0x337b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B4Cu;
        // 0x337b50: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337b4c) {
            ctx->pc = 0x337C70u;
            goto label_337c70;
        }
    }
    ctx->pc = 0x337B54u;
label_337b54:
    // 0x337b54: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x337b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
label_337b58:
    // 0x337b58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_337b5c:
    if (ctx->pc == 0x337B5Cu) {
        ctx->pc = 0x337B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B58u;
        // 0x337b5c: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B60u;
        goto label_337b60;
    }
    ctx->pc = 0x337B58u;
    {
        const bool branch_taken_0x337b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337b58) {
            ctx->pc = 0x337B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337B58u;
            // 0x337b5c: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337B70u;
            goto label_337b70;
        }
    }
    ctx->pc = 0x337B60u;
label_337b60:
    // 0x337b60: 0x10600123  beqz        $v1, . + 4 + (0x123 << 2)
label_337b64:
    if (ctx->pc == 0x337B64u) {
        ctx->pc = 0x337B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B60u;
        // 0x337b64: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B68u;
        goto label_337b68;
    }
    ctx->pc = 0x337B60u;
    {
        const bool branch_taken_0x337b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x337B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B60u;
        // 0x337b64: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337b60) {
            ctx->pc = 0x337FF0u;
            goto label_337ff0;
        }
    }
    ctx->pc = 0x337B68u;
label_337b68:
    // 0x337b68: 0x10000148  b           . + 4 + (0x148 << 2)
label_337b6c:
    if (ctx->pc == 0x337B6Cu) {
        ctx->pc = 0x337B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B68u;
        // 0x337b6c: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B70u;
        goto label_337b70;
    }
    ctx->pc = 0x337B68u;
    {
        const bool branch_taken_0x337b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B68u;
        // 0x337b6c: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337b68) {
            ctx->pc = 0x33808Cu;
            goto label_33808c;
        }
    }
    ctx->pc = 0x337B70u;
label_337b70:
    // 0x337b70: 0x14620145  bne         $v1, $v0, . + 4 + (0x145 << 2)
label_337b74:
    if (ctx->pc == 0x337B74u) {
        ctx->pc = 0x337B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B70u;
        // 0x337b74: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B78u;
        goto label_337b78;
    }
    ctx->pc = 0x337B70u;
    {
        const bool branch_taken_0x337b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B70u;
        // 0x337b74: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337b70) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x337B78u;
label_337b78:
    // 0x337b78: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x337b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_337b7c:
    // 0x337b7c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x337b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_337b80:
    // 0x337b80: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_337b84:
    if (ctx->pc == 0x337B84u) {
        ctx->pc = 0x337B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B80u;
        // 0x337b84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B88u;
        goto label_337b88;
    }
    ctx->pc = 0x337B80u;
    {
        const bool branch_taken_0x337b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B80u;
        // 0x337b84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337b80) {
            ctx->pc = 0x337B98u;
            goto label_337b98;
        }
    }
    ctx->pc = 0x337B88u;
label_337b88:
    // 0x337b88: 0xae600098  sw          $zero, 0x98($s3)
    ctx->pc = 0x337b88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 0));
label_337b8c:
    // 0x337b8c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x337b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_337b90:
    // 0x337b90: 0x10000002  b           . + 4 + (0x2 << 2)
label_337b94:
    if (ctx->pc == 0x337B94u) {
        ctx->pc = 0x337B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B90u;
        // 0x337b94: 0xac623028  sw          $v0, 0x3028($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337B98u;
        goto label_337b98;
    }
    ctx->pc = 0x337B90u;
    {
        const bool branch_taken_0x337b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337B90u;
        // 0x337b94: 0xac623028  sw          $v0, 0x3028($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337b90) {
            ctx->pc = 0x337B9Cu;
            goto label_337b9c;
        }
    }
    ctx->pc = 0x337B98u;
label_337b98:
    // 0x337b98: 0xae620098  sw          $v0, 0x98($s3)
    ctx->pc = 0x337b98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 2));
label_337b9c:
    // 0x337b9c: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x337b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_337ba0:
    // 0x337ba0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x337ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_337ba4:
    // 0x337ba4: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
label_337ba8:
    if (ctx->pc == 0x337BA8u) {
        ctx->pc = 0x337BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BA4u;
        // 0x337ba8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337BACu;
        goto label_337bac;
    }
    ctx->pc = 0x337BA4u;
    {
        const bool branch_taken_0x337ba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x337BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BA4u;
        // 0x337ba8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337ba4) {
            ctx->pc = 0x337BF4u;
            goto label_337bf4;
        }
    }
    ctx->pc = 0x337BACu;
label_337bac:
    // 0x337bac: 0x8e630084  lw          $v1, 0x84($s3)
    ctx->pc = 0x337bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
label_337bb0:
    // 0x337bb0: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x337bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_337bb4:
    // 0x337bb4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_337bb8:
    if (ctx->pc == 0x337BB8u) {
        ctx->pc = 0x337BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BB4u;
        // 0x337bb8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337BBCu;
        goto label_337bbc;
    }
    ctx->pc = 0x337BB4u;
    {
        const bool branch_taken_0x337bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BB4u;
        // 0x337bb8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337bb4) {
            ctx->pc = 0x337BF4u;
            goto label_337bf4;
        }
    }
    ctx->pc = 0x337BBCu;
label_337bbc:
    // 0x337bbc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x337bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_337bc0:
    // 0x337bc0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x337bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_337bc4:
    // 0x337bc4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_337bc8:
    if (ctx->pc == 0x337BC8u) {
        ctx->pc = 0x337BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BC4u;
        // 0x337bc8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337BCCu;
        goto label_337bcc;
    }
    ctx->pc = 0x337BC4u;
    {
        const bool branch_taken_0x337bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BC4u;
        // 0x337bc8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337bc4) {
            ctx->pc = 0x337BF4u;
            goto label_337bf4;
        }
    }
    ctx->pc = 0x337BCCu;
label_337bcc:
    // 0x337bcc: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x337bccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_337bd0:
    // 0x337bd0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x337bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_337bd4:
    // 0x337bd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337bd8:
    // 0x337bd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x337bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337bdc:
    // 0x337bdc: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x337bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_337be0:
    // 0x337be0: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x337be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_337be4:
    // 0x337be4: 0x60f809  jalr        $v1
label_337be8:
    if (ctx->pc == 0x337BE8u) {
        ctx->pc = 0x337BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BE4u;
        // 0x337be8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337BECu;
        goto label_337bec;
    }
    ctx->pc = 0x337BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337BECu);
        ctx->pc = 0x337BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BE4u;
        // 0x337be8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337BE4u, 0x337BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337BECu;
label_337bec:
    // 0x337bec: 0x10000126  b           . + 4 + (0x126 << 2)
label_337bf0:
    if (ctx->pc == 0x337BF0u) {
        ctx->pc = 0x337BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BECu;
        // 0x337bf0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337BF4u;
        goto label_337bf4;
    }
    ctx->pc = 0x337BECu;
    {
        const bool branch_taken_0x337bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BECu;
        // 0x337bf0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337bec) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x337BF4u;
label_337bf4:
    // 0x337bf4: 0x8c433028  lw          $v1, 0x3028($v0)
    ctx->pc = 0x337bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12328)));
label_337bf8:
    // 0x337bf8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_337bfc:
    if (ctx->pc == 0x337BFCu) {
        ctx->pc = 0x337BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BF8u;
        // 0x337bfc: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C00u;
        goto label_337c00;
    }
    ctx->pc = 0x337BF8u;
    {
        const bool branch_taken_0x337bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x337BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BF8u;
        // 0x337bfc: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337bf8) {
            ctx->pc = 0x337C5Cu;
            goto label_337c5c;
        }
    }
    ctx->pc = 0x337C00u;
label_337c00:
    // 0x337c00: 0x8e630084  lw          $v1, 0x84($s3)
    ctx->pc = 0x337c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
label_337c04:
    // 0x337c04: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
label_337c08:
    if (ctx->pc == 0x337C08u) {
        ctx->pc = 0x337C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C04u;
        // 0x337c08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C0Cu;
        goto label_337c0c;
    }
    ctx->pc = 0x337C04u;
    {
        const bool branch_taken_0x337c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x337c04) {
            ctx->pc = 0x337C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337C04u;
            // 0x337c08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337C60u;
            goto label_337c60;
        }
    }
    ctx->pc = 0x337C0Cu;
label_337c0c:
    // 0x337c0c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x337c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_337c10:
    // 0x337c10: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_337c14:
    if (ctx->pc == 0x337C14u) {
        ctx->pc = 0x337C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C10u;
        // 0x337c14: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C18u;
        goto label_337c18;
    }
    ctx->pc = 0x337C10u;
    {
        const bool branch_taken_0x337c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x337C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C10u;
        // 0x337c14: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c10) {
            ctx->pc = 0x337C28u;
            goto label_337c28;
        }
    }
    ctx->pc = 0x337C18u;
label_337c18:
    // 0x337c18: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_337c1c:
    if (ctx->pc == 0x337C1Cu) {
        ctx->pc = 0x337C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C18u;
        // 0x337c1c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C20u;
        goto label_337c20;
    }
    ctx->pc = 0x337C18u;
    {
        const bool branch_taken_0x337c18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x337C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C18u;
        // 0x337c1c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c18) {
            ctx->pc = 0x337C28u;
            goto label_337c28;
        }
    }
    ctx->pc = 0x337C20u;
label_337c20:
    // 0x337c20: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
label_337c24:
    if (ctx->pc == 0x337C24u) {
        ctx->pc = 0x337C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C20u;
        // 0x337c24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C28u;
        goto label_337c28;
    }
    ctx->pc = 0x337C20u;
    {
        const bool branch_taken_0x337c20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x337C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C20u;
        // 0x337c24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c20) {
            ctx->pc = 0x337C60u;
            goto label_337c60;
        }
    }
    ctx->pc = 0x337C28u;
label_337c28:
    // 0x337c28: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x337c28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_337c2c:
    // 0x337c2c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x337c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_337c30:
    // 0x337c30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x337c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337c34:
    // 0x337c34: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x337c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_337c38:
    // 0x337c38: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x337c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337c3c:
    // 0x337c3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337c40:
    // 0x337c40: 0xac82302c  sw          $v0, 0x302C($a0)
    ctx->pc = 0x337c40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12332), GPR_U32(ctx, 2));
label_337c44:
    // 0x337c44: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x337c44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_337c48:
    // 0x337c48: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x337c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_337c4c:
    // 0x337c4c: 0x40f809  jalr        $v0
label_337c50:
    if (ctx->pc == 0x337C50u) {
        ctx->pc = 0x337C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C4Cu;
        // 0x337c50: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C54u;
        goto label_337c54;
    }
    ctx->pc = 0x337C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x337C54u);
        ctx->pc = 0x337C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C4Cu;
        // 0x337c50: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337C4Cu, 0x337C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337C54u;
label_337c54:
    // 0x337c54: 0x1000010c  b           . + 4 + (0x10C << 2)
label_337c58:
    if (ctx->pc == 0x337C58u) {
        ctx->pc = 0x337C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C54u;
        // 0x337c58: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C5Cu;
        goto label_337c5c;
    }
    ctx->pc = 0x337C54u;
    {
        const bool branch_taken_0x337c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C54u;
        // 0x337c58: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c54) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x337C5Cu;
label_337c5c:
    // 0x337c5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337c60:
    // 0x337c60: 0xc0ce152  jal         func_338548
label_337c64:
    if (ctx->pc == 0x337C64u) {
        ctx->pc = 0x337C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C60u;
        // 0x337c64: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C68u;
        goto label_337c68;
    }
    ctx->pc = 0x337C60u;
    SET_GPR_U32(ctx, 31, 0x337C68u);
    ctx->pc = 0x337C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C60u;
    // 0x337c64: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x337C60u, 0x337C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C68u;
label_337c68:
    // 0x337c68: 0x10000107  b           . + 4 + (0x107 << 2)
label_337c6c:
    if (ctx->pc == 0x337C6Cu) {
        ctx->pc = 0x337C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C68u;
        // 0x337c6c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C70u;
        goto label_337c70;
    }
    ctx->pc = 0x337C68u;
    {
        const bool branch_taken_0x337c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C68u;
        // 0x337c6c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c68) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x337C70u;
label_337c70:
    // 0x337c70: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x337c70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337c74:
    // 0x337c74: 0x8e630084  lw          $v1, 0x84($s3)
    ctx->pc = 0x337c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
label_337c78:
    // 0x337c78: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x337c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_337c7c:
    // 0x337c7c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_337c80:
    if (ctx->pc == 0x337C80u) {
        ctx->pc = 0x337C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C7Cu;
        // 0x337c80: 0xae750098  sw          $s5, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C84u;
        goto label_337c84;
    }
    ctx->pc = 0x337C7Cu;
    {
        const bool branch_taken_0x337c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C7Cu;
        // 0x337c80: 0xae750098  sw          $s5, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c7c) {
            ctx->pc = 0x337C98u;
            goto label_337c98;
        }
    }
    ctx->pc = 0x337C84u;
label_337c84:
    // 0x337c84: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x337c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_337c88:
    // 0x337c88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337c8c:
    // 0x337c8c: 0xac403028  sw          $zero, 0x3028($v0)
    ctx->pc = 0x337c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12328), GPR_U32(ctx, 0));
label_337c90:
    // 0x337c90: 0x10000078  b           . + 4 + (0x78 << 2)
label_337c94:
    if (ctx->pc == 0x337C94u) {
        ctx->pc = 0x337C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C90u;
        // 0x337c94: 0xae600080  sw          $zero, 0x80($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337C98u;
        goto label_337c98;
    }
    ctx->pc = 0x337C90u;
    {
        const bool branch_taken_0x337c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C90u;
        // 0x337c94: 0xae600080  sw          $zero, 0x80($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c90) {
            ctx->pc = 0x337E74u;
            goto label_337e74;
        }
    }
    ctx->pc = 0x337C98u;
label_337c98:
    // 0x337c98: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x337c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_337c9c:
    // 0x337c9c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_337ca0:
    if (ctx->pc == 0x337CA0u) {
        ctx->pc = 0x337CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C9Cu;
        // 0x337ca0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337CA4u;
        goto label_337ca4;
    }
    ctx->pc = 0x337C9Cu;
    {
        const bool branch_taken_0x337c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x337CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C9Cu;
        // 0x337ca0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c9c) {
            ctx->pc = 0x337CB8u;
            goto label_337cb8;
        }
    }
    ctx->pc = 0x337CA4u;
label_337ca4:
    // 0x337ca4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x337ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_337ca8:
    // 0x337ca8: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
label_337cac:
    if (ctx->pc == 0x337CACu) {
        ctx->pc = 0x337CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CA8u;
        // 0x337cac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337CB0u;
        goto label_337cb0;
    }
    ctx->pc = 0x337CA8u;
    {
        const bool branch_taken_0x337ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x337CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CA8u;
        // 0x337cac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337ca8) {
            ctx->pc = 0x337E48u;
            goto label_337e48;
        }
    }
    ctx->pc = 0x337CB0u;
label_337cb0:
    // 0x337cb0: 0x10000003  b           . + 4 + (0x3 << 2)
label_337cb4:
    if (ctx->pc == 0x337CB4u) {
        ctx->pc = 0x337CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CB0u;
        // 0x337cb4: 0x8e620174  lw          $v0, 0x174($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337CB8u;
        goto label_337cb8;
    }
    ctx->pc = 0x337CB0u;
    {
        const bool branch_taken_0x337cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CB0u;
        // 0x337cb4: 0x8e620174  lw          $v0, 0x174($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337cb0) {
            ctx->pc = 0x337CC0u;
            goto label_337cc0;
        }
    }
    ctx->pc = 0x337CB8u;
label_337cb8:
    // 0x337cb8: 0xae75015c  sw          $s5, 0x15C($s3)
    ctx->pc = 0x337cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 348), GPR_U32(ctx, 21));
label_337cbc:
    // 0x337cbc: 0x8e620174  lw          $v0, 0x174($s3)
    ctx->pc = 0x337cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_337cc0:
    // 0x337cc0: 0x8e630170  lw          $v1, 0x170($s3)
    ctx->pc = 0x337cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_337cc4:
    // 0x337cc4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x337cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_337cc8:
    // 0x337cc8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_337ccc:
    if (ctx->pc == 0x337CCCu) {
        ctx->pc = 0x337CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CC8u;
        // 0x337ccc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337CD0u;
        goto label_337cd0;
    }
    ctx->pc = 0x337CC8u;
    {
        const bool branch_taken_0x337cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x337CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CC8u;
        // 0x337ccc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337cc8) {
            ctx->pc = 0x337D40u;
            goto label_337d40;
        }
    }
    ctx->pc = 0x337CD0u;
label_337cd0:
    // 0x337cd0: 0x3c060007  lui         $a2, 0x7
    ctx->pc = 0x337cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)7 << 16));
label_337cd4:
    // 0x337cd4: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x337cd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
label_337cd8:
    // 0x337cd8: 0xc0ccf36  jal         func_333CD8
label_337cdc:
    if (ctx->pc == 0x337CDCu) {
        ctx->pc = 0x337CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337CD8u;
        // 0x337cdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337CE0u;
        goto label_337ce0;
    }
    ctx->pc = 0x337CD8u;
    SET_GPR_U32(ctx, 31, 0x337CE0u);
    ctx->pc = 0x337CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337CD8u;
    // 0x337cdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x337CD8u, 0x337CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337CE0u;
label_337ce0:
    // 0x337ce0: 0x267000dc  addiu       $s0, $s3, 0xDC
    ctx->pc = 0x337ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 220));
label_337ce4:
    // 0x337ce4: 0x8e630174  lw          $v1, 0x174($s3)
    ctx->pc = 0x337ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_337ce8:
    // 0x337ce8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x337ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_337cec:
    // 0x337cec: 0x8e66016c  lw          $a2, 0x16C($s3)
    ctx->pc = 0x337cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_337cf0:
    // 0x337cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x337cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_337cf4:
    // 0x337cf4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x337cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_337cf8:
    // 0x337cf8: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x337cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
label_337cfc:
    // 0x337cfc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x337cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_337d00:
    // 0x337d00: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x337d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_337d04:
    // 0x337d04: 0xae630174  sw          $v1, 0x174($s3)
    ctx->pc = 0x337d04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 372), GPR_U32(ctx, 3));
label_337d08:
    // 0x337d08: 0x2666005e  addiu       $a2, $s3, 0x5E
    ctx->pc = 0x337d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 94));
label_337d0c:
    // 0x337d0c: 0xc1eb8be  jal         func_7AE2F8
label_337d10:
    if (ctx->pc == 0x337D10u) {
        ctx->pc = 0x337D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D0Cu;
        // 0x337d10: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337D14u;
        goto label_337d14;
    }
    ctx->pc = 0x337D0Cu;
    SET_GPR_U32(ctx, 31, 0x337D14u);
    ctx->pc = 0x337D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337D0Cu;
    // 0x337d10: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x337D0Cu, 0x337D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337D14u;
label_337d14:
    // 0x337d14: 0xae7001b8  sw          $s0, 0x1B8($s3)
    ctx->pc = 0x337d14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 440), GPR_U32(ctx, 16));
label_337d18:
    // 0x337d18: 0x26650074  addiu       $a1, $s3, 0x74
    ctx->pc = 0x337d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
label_337d1c:
    // 0x337d1c: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x337d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_337d20:
    // 0x337d20: 0x26660128  addiu       $a2, $s3, 0x128
    ctx->pc = 0x337d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
label_337d24:
    // 0x337d24: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x337d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337d28:
    // 0x337d28: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x337d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_337d2c:
    // 0x337d2c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x337d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_337d30:
    // 0x337d30: 0x60f809  jalr        $v1
label_337d34:
    if (ctx->pc == 0x337D34u) {
        ctx->pc = 0x337D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D30u;
        // 0x337d34: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337D38u;
        goto label_337d38;
    }
    ctx->pc = 0x337D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337D38u);
        ctx->pc = 0x337D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D30u;
        // 0x337d34: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337D30u, 0x337D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337D38u;
label_337d38:
    // 0x337d38: 0x1000009d  b           . + 4 + (0x9D << 2)
label_337d3c:
    if (ctx->pc == 0x337D3Cu) {
        ctx->pc = 0x337D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D38u;
        // 0x337d3c: 0x8e62007c  lw          $v0, 0x7C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337D40u;
        goto label_337d40;
    }
    ctx->pc = 0x337D38u;
    {
        const bool branch_taken_0x337d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D38u;
        // 0x337d3c: 0x8e62007c  lw          $v0, 0x7C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337d38) {
            ctx->pc = 0x337FB0u;
            goto label_337fb0;
        }
    }
    ctx->pc = 0x337D40u;
label_337d40:
    // 0x337d40: 0x3c060007  lui         $a2, 0x7
    ctx->pc = 0x337d40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)7 << 16));
label_337d44:
    // 0x337d44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337d48:
    // 0x337d48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337d4c:
    // 0x337d4c: 0xc0ccf36  jal         func_333CD8
label_337d50:
    if (ctx->pc == 0x337D50u) {
        ctx->pc = 0x337D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D4Cu;
        // 0x337d50: 0x34c60001  ori         $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x337D54u;
        goto label_337d54;
    }
    ctx->pc = 0x337D4Cu;
    SET_GPR_U32(ctx, 31, 0x337D54u);
    ctx->pc = 0x337D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337D4Cu;
    // 0x337d50: 0x34c60001  ori         $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x337D4Cu, 0x337D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337D54u;
label_337d54:
    // 0x337d54: 0x8e62015c  lw          $v0, 0x15C($s3)
    ctx->pc = 0x337d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 348)));
label_337d58:
    // 0x337d58: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_337d5c:
    if (ctx->pc == 0x337D5Cu) {
        ctx->pc = 0x337D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D58u;
        // 0x337d5c: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337D60u;
        goto label_337d60;
    }
    ctx->pc = 0x337D58u;
    {
        const bool branch_taken_0x337d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x337D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D58u;
        // 0x337d5c: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337d58) {
            ctx->pc = 0x337DB4u;
            goto label_337db4;
        }
    }
    ctx->pc = 0x337D60u;
label_337d60:
    // 0x337d60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x337d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_337d64:
    // 0x337d64: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x337d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_337d68:
    // 0x337d68: 0x2610d6b8  addiu       $s0, $s0, -0x2948
    ctx->pc = 0x337d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956728));
label_337d6c:
    // 0x337d6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x337d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_337d70:
    // 0x337d70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337d74:
    // 0x337d74: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x337d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_337d78:
    // 0x337d78: 0x24120022  addiu       $s2, $zero, 0x22
    ctx->pc = 0x337d78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_337d7c:
    // 0x337d7c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x337d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_337d80:
    // 0x337d80: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x337d80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_337d84:
    // 0x337d84: 0xa7a00038  sh          $zero, 0x38($sp)
    ctx->pc = 0x337d84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 0));
label_337d88:
    // 0x337d88: 0xa7a0003a  sh          $zero, 0x3A($sp)
    ctx->pc = 0x337d88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 0));
label_337d8c:
    // 0x337d8c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x337d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_337d90:
    // 0x337d90: 0xc0ce294  jal         func_338A50
label_337d94:
    if (ctx->pc == 0x337D94u) {
        ctx->pc = 0x337D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D90u;
        // 0x337d94: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337D98u;
        goto label_337d98;
    }
    ctx->pc = 0x337D90u;
    SET_GPR_U32(ctx, 31, 0x337D98u);
    ctx->pc = 0x337D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337D90u;
    // 0x337d94: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A50u, 0x337D90u, 0x337D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337D98u;
label_337d98:
    // 0x337d98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337d9c:
    // 0x337d9c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x337d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_337da0:
    // 0x337da0: 0xc1eb53a  jal         func_7AD4E8
label_337da4:
    if (ctx->pc == 0x337DA4u) {
        ctx->pc = 0x337DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DA0u;
        // 0x337da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337DA8u;
        goto label_337da8;
    }
    ctx->pc = 0x337DA0u;
    SET_GPR_U32(ctx, 31, 0x337DA8u);
    ctx->pc = 0x337DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337DA0u;
    // 0x337da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x337DA0u, 0x337DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337DA8u;
label_337da8:
    // 0x337da8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x337da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_337dac:
    // 0x337dac: 0x10000015  b           . + 4 + (0x15 << 2)
label_337db0:
    if (ctx->pc == 0x337DB0u) {
        ctx->pc = 0x337DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DACu;
        // 0x337db0: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337DB4u;
        goto label_337db4;
    }
    ctx->pc = 0x337DACu;
    {
        const bool branch_taken_0x337dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DACu;
        // 0x337db0: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337dac) {
            ctx->pc = 0x337E04u;
            goto label_337e04;
        }
    }
    ctx->pc = 0x337DB4u;
label_337db4:
    // 0x337db4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x337db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_337db8:
    // 0x337db8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x337db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_337dbc:
    // 0x337dbc: 0x2610d6b8  addiu       $s0, $s0, -0x2948
    ctx->pc = 0x337dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956728));
label_337dc0:
    // 0x337dc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x337dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_337dc4:
    // 0x337dc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337dc8:
    // 0x337dc8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x337dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_337dcc:
    // 0x337dcc: 0x24120021  addiu       $s2, $zero, 0x21
    ctx->pc = 0x337dccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_337dd0:
    // 0x337dd0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x337dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_337dd4:
    // 0x337dd4: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x337dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_337dd8:
    // 0x337dd8: 0xa7a00038  sh          $zero, 0x38($sp)
    ctx->pc = 0x337dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 0));
label_337ddc:
    // 0x337ddc: 0xa7a0003a  sh          $zero, 0x3A($sp)
    ctx->pc = 0x337ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 0));
label_337de0:
    // 0x337de0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x337de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_337de4:
    // 0x337de4: 0xc0ce294  jal         func_338A50
label_337de8:
    if (ctx->pc == 0x337DE8u) {
        ctx->pc = 0x337DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DE4u;
        // 0x337de8: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337DECu;
        goto label_337dec;
    }
    ctx->pc = 0x337DE4u;
    SET_GPR_U32(ctx, 31, 0x337DECu);
    ctx->pc = 0x337DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337DE4u;
    // 0x337de8: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A50u, 0x337DE4u, 0x337DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337DECu;
label_337dec:
    // 0x337dec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337df0:
    // 0x337df0: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x337df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_337df4:
    // 0x337df4: 0xc1eb53a  jal         func_7AD4E8
label_337df8:
    if (ctx->pc == 0x337DF8u) {
        ctx->pc = 0x337DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DF4u;
        // 0x337df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337DFCu;
        goto label_337dfc;
    }
    ctx->pc = 0x337DF4u;
    SET_GPR_U32(ctx, 31, 0x337DFCu);
    ctx->pc = 0x337DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337DF4u;
    // 0x337df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x337DF4u, 0x337DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337DFCu;
label_337dfc:
    // 0x337dfc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x337dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_337e00:
    // 0x337e00: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x337e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_337e04:
    // 0x337e04: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x337e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
label_337e08:
    // 0x337e08: 0xc0ce344  jal         func_338D10
label_337e0c:
    if (ctx->pc == 0x337E0Cu) {
        ctx->pc = 0x337E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E08u;
        // 0x337e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E10u;
        goto label_337e10;
    }
    ctx->pc = 0x337E08u;
    SET_GPR_U32(ctx, 31, 0x337E10u);
    ctx->pc = 0x337E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E08u;
    // 0x337e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x337E08u, 0x337E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E10u;
label_337e10:
    // 0x337e10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337e14:
    // 0x337e14: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x337e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_337e18:
    // 0x337e18: 0xc0ce29c  jal         func_338A70
label_337e1c:
    if (ctx->pc == 0x337E1Cu) {
        ctx->pc = 0x337E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E18u;
        // 0x337e1c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E20u;
        goto label_337e20;
    }
    ctx->pc = 0x337E18u;
    SET_GPR_U32(ctx, 31, 0x337E20u);
    ctx->pc = 0x337E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E18u;
    // 0x337e1c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x337E18u, 0x337E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E20u;
label_337e20:
    // 0x337e20: 0xae600088  sw          $zero, 0x88($s3)
    ctx->pc = 0x337e20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 136), GPR_U32(ctx, 0));
label_337e24:
    // 0x337e24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337e28:
    // 0x337e28: 0xc0ce152  jal         func_338548
label_337e2c:
    if (ctx->pc == 0x337E2Cu) {
        ctx->pc = 0x337E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E28u;
        // 0x337e2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E30u;
        goto label_337e30;
    }
    ctx->pc = 0x337E28u;
    SET_GPR_U32(ctx, 31, 0x337E30u);
    ctx->pc = 0x337E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E28u;
    // 0x337e2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x337E28u, 0x337E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E30u;
label_337e30:
    // 0x337e30: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x337e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
label_337e34:
    // 0x337e34: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x337e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_337e38:
    // 0x337e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x337e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337e3c:
    // 0x337e3c: 0xac620e68  sw          $v0, 0xE68($v1)
    ctx->pc = 0x337e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3688), GPR_U32(ctx, 2));
label_337e40:
    // 0x337e40: 0x1000005a  b           . + 4 + (0x5A << 2)
label_337e44:
    if (ctx->pc == 0x337E44u) {
        ctx->pc = 0x337E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E40u;
        // 0x337e44: 0xac600df4  sw          $zero, 0xDF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E48u;
        goto label_337e48;
    }
    ctx->pc = 0x337E40u;
    {
        const bool branch_taken_0x337e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E40u;
        // 0x337e44: 0xac600df4  sw          $zero, 0xDF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337e40) {
            ctx->pc = 0x337FACu;
            goto label_337fac;
        }
    }
    ctx->pc = 0x337E48u;
label_337e48:
    // 0x337e48: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
label_337e4c:
    if (ctx->pc == 0x337E4Cu) {
        ctx->pc = 0x337E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E48u;
        // 0x337e4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E50u;
        goto label_337e50;
    }
    ctx->pc = 0x337E48u;
    {
        const bool branch_taken_0x337e48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x337E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E48u;
        // 0x337e4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337e48) {
            ctx->pc = 0x337EB4u;
            goto label_337eb4;
        }
    }
    ctx->pc = 0x337E50u;
label_337e50:
    // 0x337e50: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x337e50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
label_337e54:
    // 0x337e54: 0xac403028  sw          $zero, 0x3028($v0)
    ctx->pc = 0x337e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12328), GPR_U32(ctx, 0));
label_337e58:
    // 0x337e58: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x337e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
label_337e5c:
    // 0x337e5c: 0xae600080  sw          $zero, 0x80($s3)
    ctx->pc = 0x337e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 0));
label_337e60:
    // 0x337e60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337e64:
    // 0x337e64: 0xae600084  sw          $zero, 0x84($s3)
    ctx->pc = 0x337e64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
label_337e68:
    // 0x337e68: 0xc0ccf36  jal         func_333CD8
label_337e6c:
    if (ctx->pc == 0x337E6Cu) {
        ctx->pc = 0x337E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E68u;
        // 0x337e6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E70u;
        goto label_337e70;
    }
    ctx->pc = 0x337E68u;
    SET_GPR_U32(ctx, 31, 0x337E70u);
    ctx->pc = 0x337E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E68u;
    // 0x337e6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x337E68u, 0x337E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E70u;
label_337e70:
    // 0x337e70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337e74:
    // 0x337e74: 0xc0ccf76  jal         func_333DD8
label_337e78:
    if (ctx->pc == 0x337E78u) {
        ctx->pc = 0x337E7Cu;
        goto label_337e7c;
    }
    ctx->pc = 0x337E74u;
    SET_GPR_U32(ctx, 31, 0x337E7Cu);
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x337E74u, 0x337E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E7Cu;
label_337e7c:
    // 0x337e7c: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x337e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_337e80:
    // 0x337e80: 0xc0ccf88  jal         func_333E20
label_337e84:
    if (ctx->pc == 0x337E84u) {
        ctx->pc = 0x337E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E80u;
        // 0x337e84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E88u;
        goto label_337e88;
    }
    ctx->pc = 0x337E80u;
    SET_GPR_U32(ctx, 31, 0x337E88u);
    ctx->pc = 0x337E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E80u;
    // 0x337e84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E20u, 0x337E80u, 0x337E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E88u;
label_337e88:
    // 0x337e88: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x337e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_337e8c:
    // 0x337e8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x337e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337e90:
    // 0x337e90: 0xc0ccfa2  jal         func_333E88
label_337e94:
    if (ctx->pc == 0x337E94u) {
        ctx->pc = 0x337E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E90u;
        // 0x337e94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337E98u;
        goto label_337e98;
    }
    ctx->pc = 0x337E90u;
    SET_GPR_U32(ctx, 31, 0x337E98u);
    ctx->pc = 0x337E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E90u;
    // 0x337e94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x337E90u, 0x337E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E98u;
label_337e98:
    // 0x337e98: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x337e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_337e9c:
    // 0x337e9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x337e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_337ea0:
    // 0x337ea0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x337ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337ea4:
    // 0x337ea4: 0xc0cd338  jal         func_334CE0
label_337ea8:
    if (ctx->pc == 0x337EA8u) {
        ctx->pc = 0x337EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337EA4u;
        // 0x337ea8: 0x266700e9  addiu       $a3, $s3, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337EACu;
        goto label_337eac;
    }
    ctx->pc = 0x337EA4u;
    SET_GPR_U32(ctx, 31, 0x337EACu);
    ctx->pc = 0x337EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337EA4u;
    // 0x337ea8: 0x266700e9  addiu       $a3, $s3, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x337EA4u, 0x337EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337EACu;
label_337eac:
    // 0x337eac: 0x10000040  b           . + 4 + (0x40 << 2)
label_337eb0:
    if (ctx->pc == 0x337EB0u) {
        ctx->pc = 0x337EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337EACu;
        // 0x337eb0: 0x8e62007c  lw          $v0, 0x7C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337EB4u;
        goto label_337eb4;
    }
    ctx->pc = 0x337EACu;
    {
        const bool branch_taken_0x337eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337EACu;
        // 0x337eb0: 0x8e62007c  lw          $v0, 0x7C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337eac) {
            ctx->pc = 0x337FB0u;
            goto label_337fb0;
        }
    }
    ctx->pc = 0x337EB4u;
label_337eb4:
    // 0x337eb4: 0x3c060007  lui         $a2, 0x7
    ctx->pc = 0x337eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)7 << 16));
label_337eb8:
    // 0x337eb8: 0xac403028  sw          $zero, 0x3028($v0)
    ctx->pc = 0x337eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12328), GPR_U32(ctx, 0));
label_337ebc:
    // 0x337ebc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337ec0:
    // 0x337ec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337ec4:
    // 0x337ec4: 0xc0ccf36  jal         func_333CD8
label_337ec8:
    if (ctx->pc == 0x337EC8u) {
        ctx->pc = 0x337EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337EC4u;
        // 0x337ec8: 0x34c60001  ori         $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x337ECCu;
        goto label_337ecc;
    }
    ctx->pc = 0x337EC4u;
    SET_GPR_U32(ctx, 31, 0x337ECCu);
    ctx->pc = 0x337EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337EC4u;
    // 0x337ec8: 0x34c60001  ori         $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x337EC4u, 0x337ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337ECCu;
label_337ecc:
    // 0x337ecc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x337eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_337ed0:
    // 0x337ed0: 0x8c43302c  lw          $v1, 0x302C($v0)
    ctx->pc = 0x337ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12332)));
label_337ed4:
    // 0x337ed4: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
label_337ed8:
    if (ctx->pc == 0x337ED8u) {
        ctx->pc = 0x337ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337ED4u;
        // 0x337ed8: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337EDCu;
        goto label_337edc;
    }
    ctx->pc = 0x337ED4u;
    {
        const bool branch_taken_0x337ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x337ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337ED4u;
        // 0x337ed8: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337ed4) {
            ctx->pc = 0x337F6Cu;
            goto label_337f6c;
        }
    }
    ctx->pc = 0x337EDCu;
label_337edc:
    // 0x337edc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x337edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_337ee0:
    // 0x337ee0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x337ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_337ee4:
    // 0x337ee4: 0x2610d6b8  addiu       $s0, $s0, -0x2948
    ctx->pc = 0x337ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956728));
label_337ee8:
    // 0x337ee8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x337ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_337eec:
    // 0x337eec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337ef0:
    // 0x337ef0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x337ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_337ef4:
    // 0x337ef4: 0x24120021  addiu       $s2, $zero, 0x21
    ctx->pc = 0x337ef4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_337ef8:
    // 0x337ef8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x337ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_337efc:
    // 0x337efc: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x337efcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_337f00:
    // 0x337f00: 0xa7a00038  sh          $zero, 0x38($sp)
    ctx->pc = 0x337f00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 0));
label_337f04:
    // 0x337f04: 0xa7a0003a  sh          $zero, 0x3A($sp)
    ctx->pc = 0x337f04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 0));
label_337f08:
    // 0x337f08: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x337f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_337f0c:
    // 0x337f0c: 0xc0ce294  jal         func_338A50
label_337f10:
    if (ctx->pc == 0x337F10u) {
        ctx->pc = 0x337F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F0Cu;
        // 0x337f10: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F14u;
        goto label_337f14;
    }
    ctx->pc = 0x337F0Cu;
    SET_GPR_U32(ctx, 31, 0x337F14u);
    ctx->pc = 0x337F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F0Cu;
    // 0x337f10: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A50u, 0x337F0Cu, 0x337F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F14u;
label_337f14:
    // 0x337f14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337f18:
    // 0x337f18: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x337f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_337f1c:
    // 0x337f1c: 0xc1eb53a  jal         func_7AD4E8
label_337f20:
    if (ctx->pc == 0x337F20u) {
        ctx->pc = 0x337F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F1Cu;
        // 0x337f20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F24u;
        goto label_337f24;
    }
    ctx->pc = 0x337F1Cu;
    SET_GPR_U32(ctx, 31, 0x337F24u);
    ctx->pc = 0x337F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F1Cu;
    // 0x337f20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x337F1Cu, 0x337F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F24u;
label_337f24:
    // 0x337f24: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x337f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_337f28:
    // 0x337f28: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x337f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_337f2c:
    // 0x337f2c: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x337f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
label_337f30:
    // 0x337f30: 0xc0ce344  jal         func_338D10
label_337f34:
    if (ctx->pc == 0x337F34u) {
        ctx->pc = 0x337F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F30u;
        // 0x337f34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F38u;
        goto label_337f38;
    }
    ctx->pc = 0x337F30u;
    SET_GPR_U32(ctx, 31, 0x337F38u);
    ctx->pc = 0x337F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F30u;
    // 0x337f34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x337F30u, 0x337F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F38u;
label_337f38:
    // 0x337f38: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x337f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_337f3c:
    // 0x337f3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x337f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_337f40:
    // 0x337f40: 0xc0ce29c  jal         func_338A70
label_337f44:
    if (ctx->pc == 0x337F44u) {
        ctx->pc = 0x337F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F40u;
        // 0x337f44: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F48u;
        goto label_337f48;
    }
    ctx->pc = 0x337F40u;
    SET_GPR_U32(ctx, 31, 0x337F48u);
    ctx->pc = 0x337F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F40u;
    // 0x337f44: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x337F40u, 0x337F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F48u;
label_337f48:
    // 0x337f48: 0xae600088  sw          $zero, 0x88($s3)
    ctx->pc = 0x337f48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 136), GPR_U32(ctx, 0));
label_337f4c:
    // 0x337f4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337f50:
    // 0x337f50: 0xc0ce152  jal         func_338548
label_337f54:
    if (ctx->pc == 0x337F54u) {
        ctx->pc = 0x337F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F50u;
        // 0x337f54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F58u;
        goto label_337f58;
    }
    ctx->pc = 0x337F50u;
    SET_GPR_U32(ctx, 31, 0x337F58u);
    ctx->pc = 0x337F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F50u;
    // 0x337f54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x337F50u, 0x337F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F58u;
label_337f58:
    // 0x337f58: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x337f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_337f5c:
    // 0x337f5c: 0xac550e68  sw          $s5, 0xE68($v0)
    ctx->pc = 0x337f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3688), GPR_U32(ctx, 21));
label_337f60:
    // 0x337f60: 0xac400df4  sw          $zero, 0xDF4($v0)
    ctx->pc = 0x337f60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3572), GPR_U32(ctx, 0));
label_337f64:
    // 0x337f64: 0x10000011  b           . + 4 + (0x11 << 2)
label_337f68:
    if (ctx->pc == 0x337F68u) {
        ctx->pc = 0x337F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F64u;
        // 0x337f68: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F6Cu;
        goto label_337f6c;
    }
    ctx->pc = 0x337F64u;
    {
        const bool branch_taken_0x337f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F64u;
        // 0x337f68: 0xafb00070  sw          $s0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337f64) {
            ctx->pc = 0x337FACu;
            goto label_337fac;
        }
    }
    ctx->pc = 0x337F6Cu;
label_337f6c:
    // 0x337f6c: 0xae600080  sw          $zero, 0x80($s3)
    ctx->pc = 0x337f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 0));
label_337f70:
    // 0x337f70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x337f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_337f74:
    // 0x337f74: 0xc0ccf76  jal         func_333DD8
label_337f78:
    if (ctx->pc == 0x337F78u) {
        ctx->pc = 0x337F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F74u;
        // 0x337f78: 0xae600084  sw          $zero, 0x84($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F7Cu;
        goto label_337f7c;
    }
    ctx->pc = 0x337F74u;
    SET_GPR_U32(ctx, 31, 0x337F7Cu);
    ctx->pc = 0x337F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F74u;
    // 0x337f78: 0xae600084  sw          $zero, 0x84($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x337F74u, 0x337F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F7Cu;
label_337f7c:
    // 0x337f7c: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x337f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_337f80:
    // 0x337f80: 0xc0ccf88  jal         func_333E20
label_337f84:
    if (ctx->pc == 0x337F84u) {
        ctx->pc = 0x337F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F80u;
        // 0x337f84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F88u;
        goto label_337f88;
    }
    ctx->pc = 0x337F80u;
    SET_GPR_U32(ctx, 31, 0x337F88u);
    ctx->pc = 0x337F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F80u;
    // 0x337f84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E20u, 0x337F80u, 0x337F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F88u;
label_337f88:
    // 0x337f88: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x337f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_337f8c:
    // 0x337f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x337f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337f90:
    // 0x337f90: 0xc0ccfa2  jal         func_333E88
label_337f94:
    if (ctx->pc == 0x337F94u) {
        ctx->pc = 0x337F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337F90u;
        // 0x337f94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337F98u;
        goto label_337f98;
    }
    ctx->pc = 0x337F90u;
    SET_GPR_U32(ctx, 31, 0x337F98u);
    ctx->pc = 0x337F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F90u;
    // 0x337f94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x337F90u, 0x337F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F98u;
label_337f98:
    // 0x337f98: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x337f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_337f9c:
    // 0x337f9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x337f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_337fa0:
    // 0x337fa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x337fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337fa4:
    // 0x337fa4: 0xc0cd338  jal         func_334CE0
label_337fa8:
    if (ctx->pc == 0x337FA8u) {
        ctx->pc = 0x337FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FA4u;
        // 0x337fa8: 0x266700e9  addiu       $a3, $s3, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FACu;
        goto label_337fac;
    }
    ctx->pc = 0x337FA4u;
    SET_GPR_U32(ctx, 31, 0x337FACu);
    ctx->pc = 0x337FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337FA4u;
    // 0x337fa8: 0x266700e9  addiu       $a3, $s3, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x337FA4u, 0x337FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337FACu;
label_337fac:
    // 0x337fac: 0x8e62007c  lw          $v0, 0x7C($s3)
    ctx->pc = 0x337facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
label_337fb0:
    // 0x337fb0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_337fb4:
    if (ctx->pc == 0x337FB4u) {
        ctx->pc = 0x337FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FB0u;
        // 0x337fb4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FB8u;
        goto label_337fb8;
    }
    ctx->pc = 0x337FB0u;
    {
        const bool branch_taken_0x337fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x337FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FB0u;
        // 0x337fb4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337fb0) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x337FB8u;
label_337fb8:
    // 0x337fb8: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x337fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_337fbc:
    // 0x337fbc: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x337fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_337fc0:
    // 0x337fc0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x337fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_337fc4:
    // 0x337fc4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_337fc8:
    if (ctx->pc == 0x337FC8u) {
        ctx->pc = 0x337FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FC4u;
        // 0x337fc8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FCCu;
        goto label_337fcc;
    }
    ctx->pc = 0x337FC4u;
    {
        const bool branch_taken_0x337fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FC4u;
        // 0x337fc8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337fc4) {
            ctx->pc = 0x337FE0u;
            goto label_337fe0;
        }
    }
    ctx->pc = 0x337FCCu;
label_337fcc:
    // 0x337fcc: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_337fd0:
    if (ctx->pc == 0x337FD0u) {
        ctx->pc = 0x337FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FCCu;
        // 0x337fd0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FD4u;
        goto label_337fd4;
    }
    ctx->pc = 0x337FCCu;
    {
        const bool branch_taken_0x337fcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x337FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FCCu;
        // 0x337fd0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337fcc) {
            ctx->pc = 0x337FE0u;
            goto label_337fe0;
        }
    }
    ctx->pc = 0x337FD4u;
label_337fd4:
    // 0x337fd4: 0x8c43302c  lw          $v1, 0x302C($v0)
    ctx->pc = 0x337fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12332)));
label_337fd8:
    // 0x337fd8: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
label_337fdc:
    if (ctx->pc == 0x337FDCu) {
        ctx->pc = 0x337FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FD8u;
        // 0x337fdc: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FE0u;
        goto label_337fe0;
    }
    ctx->pc = 0x337FD8u;
    {
        const bool branch_taken_0x337fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x337FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FD8u;
        // 0x337fdc: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337fd8) {
            ctx->pc = 0x33808Cu;
            goto label_33808c;
        }
    }
    ctx->pc = 0x337FE0u;
label_337fe0:
    // 0x337fe0: 0xc0ce1e6  jal         func_338798
label_337fe4:
    if (ctx->pc == 0x337FE4u) {
        ctx->pc = 0x337FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FE0u;
        // 0x337fe4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FE8u;
        goto label_337fe8;
    }
    ctx->pc = 0x337FE0u;
    SET_GPR_U32(ctx, 31, 0x337FE8u);
    ctx->pc = 0x337FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337FE0u;
    // 0x337fe4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x337FE0u, 0x337FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337FE8u;
label_337fe8:
    // 0x337fe8: 0x10000027  b           . + 4 + (0x27 << 2)
label_337fec:
    if (ctx->pc == 0x337FECu) {
        ctx->pc = 0x337FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FE8u;
        // 0x337fec: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FF0u;
        goto label_337ff0;
    }
    ctx->pc = 0x337FE8u;
    {
        const bool branch_taken_0x337fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FE8u;
        // 0x337fec: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337fe8) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x337FF0u;
label_337ff0:
    // 0x337ff0: 0x8e620088  lw          $v0, 0x88($s3)
    ctx->pc = 0x337ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
label_337ff4:
    // 0x337ff4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_337ff8:
    if (ctx->pc == 0x337FF8u) {
        ctx->pc = 0x337FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FF4u;
        // 0x337ff8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337FFCu;
        goto label_337ffc;
    }
    ctx->pc = 0x337FF4u;
    {
        const bool branch_taken_0x337ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FF4u;
        // 0x337ff8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337ff4) {
            ctx->pc = 0x338010u;
            goto label_338010;
        }
    }
    ctx->pc = 0x337FFCu;
label_337ffc:
    // 0x337ffc: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x337ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_338000:
    // 0x338000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338004:
    // 0x338004: 0xac620e68  sw          $v0, 0xE68($v1)
    ctx->pc = 0x338004u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3688), GPR_U32(ctx, 2));
label_338008:
    // 0x338008: 0x1000001e  b           . + 4 + (0x1E << 2)
label_33800c:
    if (ctx->pc == 0x33800Cu) {
        ctx->pc = 0x33800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338008u;
        // 0x33800c: 0xac600df4  sw          $zero, 0xDF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338010u;
        goto label_338010;
    }
    ctx->pc = 0x338008u;
    {
        const bool branch_taken_0x338008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338008u;
        // 0x33800c: 0xac600df4  sw          $zero, 0xDF4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 3572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338008) {
            ctx->pc = 0x338084u;
            goto label_338084;
        }
    }
    ctx->pc = 0x338010u;
label_338010:
    // 0x338010: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x338010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_338014:
    // 0x338014: 0xac403028  sw          $zero, 0x3028($v0)
    ctx->pc = 0x338014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12328), GPR_U32(ctx, 0));
label_338018:
    // 0x338018: 0xae600080  sw          $zero, 0x80($s3)
    ctx->pc = 0x338018u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 128), GPR_U32(ctx, 0));
label_33801c:
    // 0x33801c: 0xc0ccf76  jal         func_333DD8
label_338020:
    if (ctx->pc == 0x338020u) {
        ctx->pc = 0x338020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33801Cu;
        // 0x338020: 0xae600084  sw          $zero, 0x84($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338024u;
        goto label_338024;
    }
    ctx->pc = 0x33801Cu;
    SET_GPR_U32(ctx, 31, 0x338024u);
    ctx->pc = 0x338020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33801Cu;
    // 0x338020: 0xae600084  sw          $zero, 0x84($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x33801Cu, 0x338024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338024u;
label_338024:
    // 0x338024: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x338024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_338028:
    // 0x338028: 0x8c62302c  lw          $v0, 0x302C($v1)
    ctx->pc = 0x338028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12332)));
label_33802c:
    // 0x33802c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_338030:
    if (ctx->pc == 0x338030u) {
        ctx->pc = 0x338030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33802Cu;
        // 0x338030: 0x266700e9  addiu       $a3, $s3, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338034u;
        goto label_338034;
    }
    ctx->pc = 0x33802Cu;
    {
        const bool branch_taken_0x33802c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33802Cu;
        // 0x338030: 0x266700e9  addiu       $a3, $s3, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33802c) {
            ctx->pc = 0x338050u;
            goto label_338050;
        }
    }
    ctx->pc = 0x338034u;
label_338034:
    // 0x338034: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x338034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_338038:
    // 0x338038: 0xac60302c  sw          $zero, 0x302C($v1)
    ctx->pc = 0x338038u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12332), GPR_U32(ctx, 0));
label_33803c:
    // 0x33803c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33803cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338040:
    // 0x338040: 0xc0cd338  jal         func_334CE0
label_338044:
    if (ctx->pc == 0x338044u) {
        ctx->pc = 0x338044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338040u;
        // 0x338044: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338048u;
        goto label_338048;
    }
    ctx->pc = 0x338040u;
    SET_GPR_U32(ctx, 31, 0x338048u);
    ctx->pc = 0x338044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338040u;
    // 0x338044: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x338040u, 0x338048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338048u;
label_338048:
    // 0x338048: 0x1000000f  b           . + 4 + (0xF << 2)
label_33804c:
    if (ctx->pc == 0x33804Cu) {
        ctx->pc = 0x33804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338048u;
        // 0x33804c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338050u;
        goto label_338050;
    }
    ctx->pc = 0x338048u;
    {
        const bool branch_taken_0x338048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338048u;
        // 0x33804c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338048) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x338050u;
label_338050:
    // 0x338050: 0x8e62015c  lw          $v0, 0x15C($s3)
    ctx->pc = 0x338050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 348)));
label_338054:
    // 0x338054: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_338058:
    if (ctx->pc == 0x338058u) {
        ctx->pc = 0x338058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338054u;
        // 0x338058: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33805Cu;
        goto label_33805c;
    }
    ctx->pc = 0x338054u;
    {
        const bool branch_taken_0x338054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338054u;
        // 0x338058: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338054) {
            ctx->pc = 0x338070u;
            goto label_338070;
        }
    }
    ctx->pc = 0x33805Cu;
label_33805c:
    // 0x33805c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x33805cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_338060:
    // 0x338060: 0xc0cd338  jal         func_334CE0
label_338064:
    if (ctx->pc == 0x338064u) {
        ctx->pc = 0x338064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338060u;
        // 0x338064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338068u;
        goto label_338068;
    }
    ctx->pc = 0x338060u;
    SET_GPR_U32(ctx, 31, 0x338068u);
    ctx->pc = 0x338064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338060u;
    // 0x338064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x338060u, 0x338068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338068u;
label_338068:
    // 0x338068: 0x10000007  b           . + 4 + (0x7 << 2)
label_33806c:
    if (ctx->pc == 0x33806Cu) {
        ctx->pc = 0x33806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338068u;
        // 0x33806c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338070u;
        goto label_338070;
    }
    ctx->pc = 0x338068u;
    {
        const bool branch_taken_0x338068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338068u;
        // 0x33806c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338068) {
            ctx->pc = 0x338088u;
            goto label_338088;
        }
    }
    ctx->pc = 0x338070u;
label_338070:
    // 0x338070: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x338070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_338074:
    // 0x338074: 0x266700e9  addiu       $a3, $s3, 0xE9
    ctx->pc = 0x338074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 233));
label_338078:
    // 0x338078: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x338078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33807c:
    // 0x33807c: 0xc0cd338  jal         func_334CE0
label_338080:
    if (ctx->pc == 0x338080u) {
        ctx->pc = 0x338080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33807Cu;
        // 0x338080: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338084u;
        goto label_338084;
    }
    ctx->pc = 0x33807Cu;
    SET_GPR_U32(ctx, 31, 0x338084u);
    ctx->pc = 0x338080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33807Cu;
    // 0x338080: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x33807Cu, 0x338084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338084u;
label_338084:
    // 0x338084: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x338084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_338088:
    // 0x338088: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x338088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_33808c:
    // 0x33808c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x33808cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_338090:
    // 0x338090: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x338090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_338094:
    // 0x338094: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x338094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_338098:
    // 0x338098: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x338098u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33809c:
    // 0x33809c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x33809cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3380a0:
    // 0x3380a0: 0x3e00008  jr          $ra
label_3380a4:
    if (ctx->pc == 0x3380A4u) {
        ctx->pc = 0x3380A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380A0u;
        // 0x3380a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3380A8u;
        goto label_fallthrough_0x3380a0;
    }
    ctx->pc = 0x3380A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3380A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380A0u;
        // 0x3380a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3380A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3380a0:
    ctx->pc = 0x3380A8u;
}
