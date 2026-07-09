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

// Function: FUN_00805b80
// Address: 0x805b80 - 0x806078
void FUN_00805b80_0x805b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00805b80_0x805b80");
#endif

    switch (ctx->pc) {
        case 0x805b80u: goto label_805b80;
        case 0x805b84u: goto label_805b84;
        case 0x805b88u: goto label_805b88;
        case 0x805b8cu: goto label_805b8c;
        case 0x805b90u: goto label_805b90;
        case 0x805b94u: goto label_805b94;
        case 0x805b98u: goto label_805b98;
        case 0x805b9cu: goto label_805b9c;
        case 0x805ba0u: goto label_805ba0;
        case 0x805ba4u: goto label_805ba4;
        case 0x805ba8u: goto label_805ba8;
        case 0x805bacu: goto label_805bac;
        case 0x805bb0u: goto label_805bb0;
        case 0x805bb4u: goto label_805bb4;
        case 0x805bb8u: goto label_805bb8;
        case 0x805bbcu: goto label_805bbc;
        case 0x805bc0u: goto label_805bc0;
        case 0x805bc4u: goto label_805bc4;
        case 0x805bc8u: goto label_805bc8;
        case 0x805bccu: goto label_805bcc;
        case 0x805bd0u: goto label_805bd0;
        case 0x805bd4u: goto label_805bd4;
        case 0x805bd8u: goto label_805bd8;
        case 0x805bdcu: goto label_805bdc;
        case 0x805be0u: goto label_805be0;
        case 0x805be4u: goto label_805be4;
        case 0x805be8u: goto label_805be8;
        case 0x805becu: goto label_805bec;
        case 0x805bf0u: goto label_805bf0;
        case 0x805bf4u: goto label_805bf4;
        case 0x805bf8u: goto label_805bf8;
        case 0x805bfcu: goto label_805bfc;
        case 0x805c00u: goto label_805c00;
        case 0x805c04u: goto label_805c04;
        case 0x805c08u: goto label_805c08;
        case 0x805c0cu: goto label_805c0c;
        case 0x805c10u: goto label_805c10;
        case 0x805c14u: goto label_805c14;
        case 0x805c18u: goto label_805c18;
        case 0x805c1cu: goto label_805c1c;
        case 0x805c20u: goto label_805c20;
        case 0x805c24u: goto label_805c24;
        case 0x805c28u: goto label_805c28;
        case 0x805c2cu: goto label_805c2c;
        case 0x805c30u: goto label_805c30;
        case 0x805c34u: goto label_805c34;
        case 0x805c38u: goto label_805c38;
        case 0x805c3cu: goto label_805c3c;
        case 0x805c40u: goto label_805c40;
        case 0x805c44u: goto label_805c44;
        case 0x805c48u: goto label_805c48;
        case 0x805c4cu: goto label_805c4c;
        case 0x805c50u: goto label_805c50;
        case 0x805c54u: goto label_805c54;
        case 0x805c58u: goto label_805c58;
        case 0x805c5cu: goto label_805c5c;
        case 0x805c60u: goto label_805c60;
        case 0x805c64u: goto label_805c64;
        case 0x805c68u: goto label_805c68;
        case 0x805c6cu: goto label_805c6c;
        case 0x805c70u: goto label_805c70;
        case 0x805c74u: goto label_805c74;
        case 0x805c78u: goto label_805c78;
        case 0x805c7cu: goto label_805c7c;
        case 0x805c80u: goto label_805c80;
        case 0x805c84u: goto label_805c84;
        case 0x805c88u: goto label_805c88;
        case 0x805c8cu: goto label_805c8c;
        case 0x805c90u: goto label_805c90;
        case 0x805c94u: goto label_805c94;
        case 0x805c98u: goto label_805c98;
        case 0x805c9cu: goto label_805c9c;
        case 0x805ca0u: goto label_805ca0;
        case 0x805ca4u: goto label_805ca4;
        case 0x805ca8u: goto label_805ca8;
        case 0x805cacu: goto label_805cac;
        case 0x805cb0u: goto label_805cb0;
        case 0x805cb4u: goto label_805cb4;
        case 0x805cb8u: goto label_805cb8;
        case 0x805cbcu: goto label_805cbc;
        case 0x805cc0u: goto label_805cc0;
        case 0x805cc4u: goto label_805cc4;
        case 0x805cc8u: goto label_805cc8;
        case 0x805cccu: goto label_805ccc;
        case 0x805cd0u: goto label_805cd0;
        case 0x805cd4u: goto label_805cd4;
        case 0x805cd8u: goto label_805cd8;
        case 0x805cdcu: goto label_805cdc;
        case 0x805ce0u: goto label_805ce0;
        case 0x805ce4u: goto label_805ce4;
        case 0x805ce8u: goto label_805ce8;
        case 0x805cecu: goto label_805cec;
        case 0x805cf0u: goto label_805cf0;
        case 0x805cf4u: goto label_805cf4;
        case 0x805cf8u: goto label_805cf8;
        case 0x805cfcu: goto label_805cfc;
        case 0x805d00u: goto label_805d00;
        case 0x805d04u: goto label_805d04;
        case 0x805d08u: goto label_805d08;
        case 0x805d0cu: goto label_805d0c;
        case 0x805d10u: goto label_805d10;
        case 0x805d14u: goto label_805d14;
        case 0x805d18u: goto label_805d18;
        case 0x805d1cu: goto label_805d1c;
        case 0x805d20u: goto label_805d20;
        case 0x805d24u: goto label_805d24;
        case 0x805d28u: goto label_805d28;
        case 0x805d2cu: goto label_805d2c;
        case 0x805d30u: goto label_805d30;
        case 0x805d34u: goto label_805d34;
        case 0x805d38u: goto label_805d38;
        case 0x805d3cu: goto label_805d3c;
        case 0x805d40u: goto label_805d40;
        case 0x805d44u: goto label_805d44;
        case 0x805d48u: goto label_805d48;
        case 0x805d4cu: goto label_805d4c;
        case 0x805d50u: goto label_805d50;
        case 0x805d54u: goto label_805d54;
        case 0x805d58u: goto label_805d58;
        case 0x805d5cu: goto label_805d5c;
        case 0x805d60u: goto label_805d60;
        case 0x805d64u: goto label_805d64;
        case 0x805d68u: goto label_805d68;
        case 0x805d6cu: goto label_805d6c;
        case 0x805d70u: goto label_805d70;
        case 0x805d74u: goto label_805d74;
        case 0x805d78u: goto label_805d78;
        case 0x805d7cu: goto label_805d7c;
        case 0x805d80u: goto label_805d80;
        case 0x805d84u: goto label_805d84;
        case 0x805d88u: goto label_805d88;
        case 0x805d8cu: goto label_805d8c;
        case 0x805d90u: goto label_805d90;
        case 0x805d94u: goto label_805d94;
        case 0x805d98u: goto label_805d98;
        case 0x805d9cu: goto label_805d9c;
        case 0x805da0u: goto label_805da0;
        case 0x805da4u: goto label_805da4;
        case 0x805da8u: goto label_805da8;
        case 0x805dacu: goto label_805dac;
        case 0x805db0u: goto label_805db0;
        case 0x805db4u: goto label_805db4;
        case 0x805db8u: goto label_805db8;
        case 0x805dbcu: goto label_805dbc;
        case 0x805dc0u: goto label_805dc0;
        case 0x805dc4u: goto label_805dc4;
        case 0x805dc8u: goto label_805dc8;
        case 0x805dccu: goto label_805dcc;
        case 0x805dd0u: goto label_805dd0;
        case 0x805dd4u: goto label_805dd4;
        case 0x805dd8u: goto label_805dd8;
        case 0x805ddcu: goto label_805ddc;
        case 0x805de0u: goto label_805de0;
        case 0x805de4u: goto label_805de4;
        case 0x805de8u: goto label_805de8;
        case 0x805decu: goto label_805dec;
        case 0x805df0u: goto label_805df0;
        case 0x805df4u: goto label_805df4;
        case 0x805df8u: goto label_805df8;
        case 0x805dfcu: goto label_805dfc;
        case 0x805e00u: goto label_805e00;
        case 0x805e04u: goto label_805e04;
        case 0x805e08u: goto label_805e08;
        case 0x805e0cu: goto label_805e0c;
        case 0x805e10u: goto label_805e10;
        case 0x805e14u: goto label_805e14;
        case 0x805e18u: goto label_805e18;
        case 0x805e1cu: goto label_805e1c;
        case 0x805e20u: goto label_805e20;
        case 0x805e24u: goto label_805e24;
        case 0x805e28u: goto label_805e28;
        case 0x805e2cu: goto label_805e2c;
        case 0x805e30u: goto label_805e30;
        case 0x805e34u: goto label_805e34;
        case 0x805e38u: goto label_805e38;
        case 0x805e3cu: goto label_805e3c;
        case 0x805e40u: goto label_805e40;
        case 0x805e44u: goto label_805e44;
        case 0x805e48u: goto label_805e48;
        case 0x805e4cu: goto label_805e4c;
        case 0x805e50u: goto label_805e50;
        case 0x805e54u: goto label_805e54;
        case 0x805e58u: goto label_805e58;
        case 0x805e5cu: goto label_805e5c;
        case 0x805e60u: goto label_805e60;
        case 0x805e64u: goto label_805e64;
        case 0x805e68u: goto label_805e68;
        case 0x805e6cu: goto label_805e6c;
        case 0x805e70u: goto label_805e70;
        case 0x805e74u: goto label_805e74;
        case 0x805e78u: goto label_805e78;
        case 0x805e7cu: goto label_805e7c;
        case 0x805e80u: goto label_805e80;
        case 0x805e84u: goto label_805e84;
        case 0x805e88u: goto label_805e88;
        case 0x805e8cu: goto label_805e8c;
        case 0x805e90u: goto label_805e90;
        case 0x805e94u: goto label_805e94;
        case 0x805e98u: goto label_805e98;
        case 0x805e9cu: goto label_805e9c;
        case 0x805ea0u: goto label_805ea0;
        case 0x805ea4u: goto label_805ea4;
        case 0x805ea8u: goto label_805ea8;
        case 0x805eacu: goto label_805eac;
        case 0x805eb0u: goto label_805eb0;
        case 0x805eb4u: goto label_805eb4;
        case 0x805eb8u: goto label_805eb8;
        case 0x805ebcu: goto label_805ebc;
        case 0x805ec0u: goto label_805ec0;
        case 0x805ec4u: goto label_805ec4;
        case 0x805ec8u: goto label_805ec8;
        case 0x805eccu: goto label_805ecc;
        case 0x805ed0u: goto label_805ed0;
        case 0x805ed4u: goto label_805ed4;
        case 0x805ed8u: goto label_805ed8;
        case 0x805edcu: goto label_805edc;
        case 0x805ee0u: goto label_805ee0;
        case 0x805ee4u: goto label_805ee4;
        case 0x805ee8u: goto label_805ee8;
        case 0x805eecu: goto label_805eec;
        case 0x805ef0u: goto label_805ef0;
        case 0x805ef4u: goto label_805ef4;
        case 0x805ef8u: goto label_805ef8;
        case 0x805efcu: goto label_805efc;
        case 0x805f00u: goto label_805f00;
        case 0x805f04u: goto label_805f04;
        case 0x805f08u: goto label_805f08;
        case 0x805f0cu: goto label_805f0c;
        case 0x805f10u: goto label_805f10;
        case 0x805f14u: goto label_805f14;
        case 0x805f18u: goto label_805f18;
        case 0x805f1cu: goto label_805f1c;
        case 0x805f20u: goto label_805f20;
        case 0x805f24u: goto label_805f24;
        case 0x805f28u: goto label_805f28;
        case 0x805f2cu: goto label_805f2c;
        case 0x805f30u: goto label_805f30;
        case 0x805f34u: goto label_805f34;
        case 0x805f38u: goto label_805f38;
        case 0x805f3cu: goto label_805f3c;
        case 0x805f40u: goto label_805f40;
        case 0x805f44u: goto label_805f44;
        case 0x805f48u: goto label_805f48;
        case 0x805f4cu: goto label_805f4c;
        case 0x805f50u: goto label_805f50;
        case 0x805f54u: goto label_805f54;
        case 0x805f58u: goto label_805f58;
        case 0x805f5cu: goto label_805f5c;
        case 0x805f60u: goto label_805f60;
        case 0x805f64u: goto label_805f64;
        case 0x805f68u: goto label_805f68;
        case 0x805f6cu: goto label_805f6c;
        case 0x805f70u: goto label_805f70;
        case 0x805f74u: goto label_805f74;
        case 0x805f78u: goto label_805f78;
        case 0x805f7cu: goto label_805f7c;
        case 0x805f80u: goto label_805f80;
        case 0x805f84u: goto label_805f84;
        case 0x805f88u: goto label_805f88;
        case 0x805f8cu: goto label_805f8c;
        case 0x805f90u: goto label_805f90;
        case 0x805f94u: goto label_805f94;
        case 0x805f98u: goto label_805f98;
        case 0x805f9cu: goto label_805f9c;
        case 0x805fa0u: goto label_805fa0;
        case 0x805fa4u: goto label_805fa4;
        case 0x805fa8u: goto label_805fa8;
        case 0x805facu: goto label_805fac;
        case 0x805fb0u: goto label_805fb0;
        case 0x805fb4u: goto label_805fb4;
        case 0x805fb8u: goto label_805fb8;
        case 0x805fbcu: goto label_805fbc;
        case 0x805fc0u: goto label_805fc0;
        case 0x805fc4u: goto label_805fc4;
        case 0x805fc8u: goto label_805fc8;
        case 0x805fccu: goto label_805fcc;
        case 0x805fd0u: goto label_805fd0;
        case 0x805fd4u: goto label_805fd4;
        case 0x805fd8u: goto label_805fd8;
        case 0x805fdcu: goto label_805fdc;
        case 0x805fe0u: goto label_805fe0;
        case 0x805fe4u: goto label_805fe4;
        case 0x805fe8u: goto label_805fe8;
        case 0x805fecu: goto label_805fec;
        case 0x805ff0u: goto label_805ff0;
        case 0x805ff4u: goto label_805ff4;
        case 0x805ff8u: goto label_805ff8;
        case 0x805ffcu: goto label_805ffc;
        case 0x806000u: goto label_806000;
        case 0x806004u: goto label_806004;
        case 0x806008u: goto label_806008;
        case 0x80600cu: goto label_80600c;
        case 0x806010u: goto label_806010;
        case 0x806014u: goto label_806014;
        case 0x806018u: goto label_806018;
        case 0x80601cu: goto label_80601c;
        case 0x806020u: goto label_806020;
        case 0x806024u: goto label_806024;
        case 0x806028u: goto label_806028;
        case 0x80602cu: goto label_80602c;
        case 0x806030u: goto label_806030;
        case 0x806034u: goto label_806034;
        case 0x806038u: goto label_806038;
        case 0x80603cu: goto label_80603c;
        case 0x806040u: goto label_806040;
        case 0x806044u: goto label_806044;
        case 0x806048u: goto label_806048;
        case 0x80604cu: goto label_80604c;
        case 0x806050u: goto label_806050;
        case 0x806054u: goto label_806054;
        case 0x806058u: goto label_806058;
        case 0x80605cu: goto label_80605c;
        case 0x806060u: goto label_806060;
        case 0x806064u: goto label_806064;
        case 0x806068u: goto label_806068;
        case 0x80606cu: goto label_80606c;
        case 0x806070u: goto label_806070;
        case 0x806074u: goto label_806074;
        default: break;
    }

    ctx->pc = 0x805b80u;

label_805b80:
    // 0x805b80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x805b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_805b84:
    // 0x805b84: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x805b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_805b88:
    // 0x805b88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x805b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_805b8c:
    // 0x805b8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x805b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_805b90:
    // 0x805b90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x805b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_805b94:
    // 0x805b94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x805b94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_805b98:
    // 0x805b98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x805b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_805b9c:
    // 0x805b9c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x805b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_805ba0:
    // 0x805ba0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x805ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_805ba4:
    // 0x805ba4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x805ba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_805ba8:
    // 0x805ba8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_805bac:
    if (ctx->pc == 0x805BACu) {
        ctx->pc = 0x805BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805BA8u;
        // 0x805bac: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805BB0u;
        goto label_805bb0;
    }
    ctx->pc = 0x805BA8u;
    {
        const bool branch_taken_0x805ba8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x805BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805BA8u;
        // 0x805bac: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ba8) {
            ctx->pc = 0x805BBCu;
            goto label_805bbc;
        }
    }
    ctx->pc = 0x805BB0u;
label_805bb0:
    // 0x805bb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x805bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_805bb4:
    // 0x805bb4: 0x10000128  b           . + 4 + (0x128 << 2)
label_805bb8:
    if (ctx->pc == 0x805BB8u) {
        ctx->pc = 0x805BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805BB4u;
        // 0x805bb8: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805BBCu;
        goto label_805bbc;
    }
    ctx->pc = 0x805BB4u;
    {
        const bool branch_taken_0x805bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805BB4u;
        // 0x805bb8: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805bb4) {
            ctx->pc = 0x806058u;
            goto label_806058;
        }
    }
    ctx->pc = 0x805BBCu;
label_805bbc:
    // 0x805bbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x805bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_805bc0:
    // 0x805bc0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x805bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_805bc4:
    // 0x805bc4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x805bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_805bc8:
    // 0x805bc8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x805bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_805bcc:
    // 0x805bcc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x805bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_805bd0:
    // 0x805bd0: 0x2c82000c  sltiu       $v0, $a0, 0xC
    ctx->pc = 0x805bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_805bd4:
    // 0x805bd4: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
label_805bd8:
    if (ctx->pc == 0x805BD8u) {
        ctx->pc = 0x805BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805BD4u;
        // 0x805bd8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805BDCu;
        goto label_805bdc;
    }
    ctx->pc = 0x805BD4u;
    {
        const bool branch_taken_0x805bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x805BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805BD4u;
        // 0x805bd8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805bd4) {
            ctx->pc = 0x805DB4u;
            goto label_805db4;
        }
    }
    ctx->pc = 0x805BDCu;
label_805bdc:
    // 0x805bdc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x805bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_805be0:
    // 0x805be0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x805be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_805be4:
    // 0x805be4: 0x24421b90  addiu       $v0, $v0, 0x1B90
    ctx->pc = 0x805be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7056));
label_805be8:
    // 0x805be8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x805be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_805bec:
    // 0x805bec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x805becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_805bf0:
    // 0x805bf0: 0x800008  jr          $a0
label_805bf4:
    if (ctx->pc == 0x805BF4u) {
        ctx->pc = 0x805BF8u;
        goto label_805bf8;
    }
    ctx->pc = 0x805BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x805BF8u: goto label_805bf8;
            case 0x805CB8u: goto label_805cb8;
            case 0x805CF0u: goto label_805cf0;
            case 0x805D2Cu: goto label_805d2c;
            case 0x805DACu: goto label_805dac;
            case 0x805DB4u: goto label_805db4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805BF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x805BF8u;
label_805bf8:
    // 0x805bf8: 0xde230008  ld          $v1, 0x8($s1)
    ctx->pc = 0x805bf8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 8)));
label_805bfc:
    // 0x805bfc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x805bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_805c00:
    // 0x805c00: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x805c00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_805c04:
    // 0x805c04: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x805c04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_805c08:
    // 0x805c08: 0x3203f  dsra32      $a0, $v1, 0
    ctx->pc = 0x805c08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 3) >> (32 + 0));
label_805c0c:
    // 0x805c0c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x805c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_805c10:
    // 0x805c10: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x805c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_805c14:
    // 0x805c14: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x805c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_805c18:
    // 0x805c18: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x805c18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_805c1c:
    // 0x805c1c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x805c1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_805c20:
    // 0x805c20: 0x75100  sll         $t2, $a3, 4
    ctx->pc = 0x805c20u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_805c24:
    // 0x805c24: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x805c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_805c28:
    // 0x805c28: 0x12a1021  addu        $v0, $t1, $t2
    ctx->pc = 0x805c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_805c2c:
    // 0x805c2c: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x805c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_805c30:
    // 0x805c30: 0x8c48004c  lw          $t0, 0x4C($v0)
    ctx->pc = 0x805c30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_805c34:
    // 0x805c34: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x805c34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_805c38:
    // 0x805c38: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
label_805c3c:
    if (ctx->pc == 0x805C3Cu) {
        ctx->pc = 0x805C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C38u;
        // 0x805c3c: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805C40u;
        goto label_805c40;
    }
    ctx->pc = 0x805C38u;
    {
        const bool branch_taken_0x805c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x805C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C38u;
        // 0x805c3c: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805c38) {
            ctx->pc = 0x805C48u;
            goto label_805c48;
        }
    }
    ctx->pc = 0x805C40u;
label_805c40:
    // 0x805c40: 0x10000060  b           . + 4 + (0x60 << 2)
label_805c44:
    if (ctx->pc == 0x805C44u) {
        ctx->pc = 0x805C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C40u;
        // 0x805c44: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805C48u;
        goto label_805c48;
    }
    ctx->pc = 0x805C40u;
    {
        const bool branch_taken_0x805c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C40u;
        // 0x805c44: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805c40) {
            ctx->pc = 0x805DC4u;
            goto label_805dc4;
        }
    }
    ctx->pc = 0x805C48u;
label_805c48:
    // 0x805c48: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x805c48u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_805c4c:
    // 0x805c4c: 0x2d050002  sltiu       $a1, $t0, 0x2
    ctx->pc = 0x805c4cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_805c50:
    // 0x805c50: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x805c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
label_805c54:
    // 0x805c54: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x805c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_805c58:
    // 0x805c58: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x805c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_805c5c:
    // 0x805c5c: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
label_805c60:
    if (ctx->pc == 0x805C60u) {
        ctx->pc = 0x805C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C5Cu;
        // 0x805c60: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805C64u;
        goto label_805c64;
    }
    ctx->pc = 0x805C5Cu;
    {
        const bool branch_taken_0x805c5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x805C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C5Cu;
        // 0x805c60: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805c5c) {
            ctx->pc = 0x805C90u;
            goto label_805c90;
        }
    }
    ctx->pc = 0x805C64u;
label_805c64:
    // 0x805c64: 0x12a1021  addu        $v0, $t1, $t2
    ctx->pc = 0x805c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_805c68:
    // 0x805c68: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x805c68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_805c6c:
    // 0x805c6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x805c6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805c70:
    // 0x805c70: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x805c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_805c74:
    // 0x805c74: 0x8c650050  lw          $a1, 0x50($v1)
    ctx->pc = 0x805c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_805c78:
    // 0x805c78: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x805c78u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_805c7c:
    // 0x805c7c: 0x8c460058  lw          $a2, 0x58($v0)
    ctx->pc = 0x805c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_805c80:
    // 0x805c80: 0xc200c73  jal         func_8031CC
label_805c84:
    if (ctx->pc == 0x805C84u) {
        ctx->pc = 0x805C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C80u;
        // 0x805c84: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x805C88u;
        goto label_805c88;
    }
    ctx->pc = 0x805C80u;
    SET_GPR_U32(ctx, 31, 0x805C88u);
    ctx->pc = 0x805C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805C80u;
    // 0x805c84: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x805C80u, 0x805C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805C88u;
label_805c88:
    // 0x805c88: 0x1000004f  b           . + 4 + (0x4F << 2)
label_805c8c:
    if (ctx->pc == 0x805C8Cu) {
        ctx->pc = 0x805C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C88u;
        // 0x805c8c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805C90u;
        goto label_805c90;
    }
    ctx->pc = 0x805C88u;
    {
        const bool branch_taken_0x805c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805C88u;
        // 0x805c8c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805c88) {
            ctx->pc = 0x805DC8u;
            goto label_805dc8;
        }
    }
    ctx->pc = 0x805C90u;
label_805c90:
    // 0x805c90: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x805c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_805c94:
    // 0x805c94: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x805c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_805c98:
    // 0x805c98: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x805c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_805c9c:
    // 0x805c9c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x805c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_805ca0:
    // 0x805ca0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x805ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_805ca4:
    // 0x805ca4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x805ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_805ca8:
    // 0x805ca8: 0x8c830058  lw          $v1, 0x58($a0)
    ctx->pc = 0x805ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_805cac:
    // 0x805cac: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x805cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_805cb0:
    // 0x805cb0: 0x10000044  b           . + 4 + (0x44 << 2)
label_805cb4:
    if (ctx->pc == 0x805CB4u) {
        ctx->pc = 0x805CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CB0u;
        // 0x805cb4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805CB8u;
        goto label_805cb8;
    }
    ctx->pc = 0x805CB0u;
    {
        const bool branch_taken_0x805cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CB0u;
        // 0x805cb4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805cb0) {
            ctx->pc = 0x805DC4u;
            goto label_805dc4;
        }
    }
    ctx->pc = 0x805CB8u;
label_805cb8:
    // 0x805cb8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x805cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_805cbc:
    // 0x805cbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x805cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_805cc0:
    // 0x805cc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x805cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_805cc4:
    // 0x805cc4: 0xc2016e0  jal         func_805B80
label_805cc8:
    if (ctx->pc == 0x805CC8u) {
        ctx->pc = 0x805CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CC4u;
        // 0x805cc8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805CCCu;
        goto label_805ccc;
    }
    ctx->pc = 0x805CC4u;
    SET_GPR_U32(ctx, 31, 0x805CCCu);
    ctx->pc = 0x805CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805CC4u;
    // 0x805cc8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    goto label_805b80;
    ctx->pc = 0x805CCCu;
label_805ccc:
    // 0x805ccc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x805cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_805cd0:
    // 0x805cd0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805cd4:
    // 0x805cd4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_805cd8:
    if (ctx->pc == 0x805CD8u) {
        ctx->pc = 0x805CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CD4u;
        // 0x805cd8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805CDCu;
        goto label_805cdc;
    }
    ctx->pc = 0x805CD4u;
    {
        const bool branch_taken_0x805cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CD4u;
        // 0x805cd8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805cd4) {
            ctx->pc = 0x805D24u;
            goto label_805d24;
        }
    }
    ctx->pc = 0x805CDCu;
label_805cdc:
    // 0x805cdc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x805cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805ce0:
    // 0x805ce0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x805ce0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_805ce4:
    // 0x805ce4: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x805ce4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_805ce8:
    // 0x805ce8: 0x1000000e  b           . + 4 + (0xE << 2)
label_805cec:
    if (ctx->pc == 0x805CECu) {
        ctx->pc = 0x805CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CE8u;
        // 0x805cec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805CF0u;
        goto label_805cf0;
    }
    ctx->pc = 0x805CE8u;
    {
        const bool branch_taken_0x805ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CE8u;
        // 0x805cec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ce8) {
            ctx->pc = 0x805D24u;
            goto label_805d24;
        }
    }
    ctx->pc = 0x805CF0u;
label_805cf0:
    // 0x805cf0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x805cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_805cf4:
    // 0x805cf4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x805cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_805cf8:
    // 0x805cf8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x805cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_805cfc:
    // 0x805cfc: 0xc2016e0  jal         func_805B80
label_805d00:
    if (ctx->pc == 0x805D00u) {
        ctx->pc = 0x805D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805CFCu;
        // 0x805d00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D04u;
        goto label_805d04;
    }
    ctx->pc = 0x805CFCu;
    SET_GPR_U32(ctx, 31, 0x805D04u);
    ctx->pc = 0x805D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805CFCu;
    // 0x805d00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    goto label_805b80;
    ctx->pc = 0x805D04u;
label_805d04:
    // 0x805d04: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x805d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_805d08:
    // 0x805d08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805d0c:
    // 0x805d0c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_805d10:
    if (ctx->pc == 0x805D10u) {
        ctx->pc = 0x805D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D0Cu;
        // 0x805d10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D14u;
        goto label_805d14;
    }
    ctx->pc = 0x805D0Cu;
    {
        const bool branch_taken_0x805d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D0Cu;
        // 0x805d10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d0c) {
            ctx->pc = 0x805D24u;
            goto label_805d24;
        }
    }
    ctx->pc = 0x805D14u;
label_805d14:
    // 0x805d14: 0xc1e0fae  jal         func_783EB8
label_805d18:
    if (ctx->pc == 0x805D18u) {
        ctx->pc = 0x805D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D14u;
        // 0x805d18: 0xc7ac0008  lwc1        $f12, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D1Cu;
        goto label_805d1c;
    }
    ctx->pc = 0x805D14u;
    SET_GPR_U32(ctx, 31, 0x805D1Cu);
    ctx->pc = 0x805D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805D14u;
    // 0x805d18: 0xc7ac0008  lwc1        $f12, 0x8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805D14u, 0x805D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805D1Cu;
label_805d1c:
    // 0x805d1c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x805d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_805d20:
    // 0x805d20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805d24:
    // 0x805d24: 0x10000027  b           . + 4 + (0x27 << 2)
label_805d28:
    if (ctx->pc == 0x805D28u) {
        ctx->pc = 0x805D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D24u;
        // 0x805d28: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D2Cu;
        goto label_805d2c;
    }
    ctx->pc = 0x805D24u;
    {
        const bool branch_taken_0x805d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D24u;
        // 0x805d28: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d24) {
            ctx->pc = 0x805DC4u;
            goto label_805dc4;
        }
    }
    ctx->pc = 0x805D2Cu;
label_805d2c:
    // 0x805d2c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x805d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_805d30:
    // 0x805d30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x805d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_805d34:
    // 0x805d34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x805d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_805d38:
    // 0x805d38: 0xc2016e0  jal         func_805B80
label_805d3c:
    if (ctx->pc == 0x805D3Cu) {
        ctx->pc = 0x805D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D38u;
        // 0x805d3c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D40u;
        goto label_805d40;
    }
    ctx->pc = 0x805D38u;
    SET_GPR_U32(ctx, 31, 0x805D40u);
    ctx->pc = 0x805D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805D38u;
    // 0x805d3c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    goto label_805b80;
    ctx->pc = 0x805D40u;
label_805d40:
    // 0x805d40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x805d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_805d44:
    // 0x805d44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x805d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805d48:
    // 0x805d48: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_805d4c:
    if (ctx->pc == 0x805D4Cu) {
        ctx->pc = 0x805D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D48u;
        // 0x805d4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D50u;
        goto label_805d50;
    }
    ctx->pc = 0x805D48u;
    {
        const bool branch_taken_0x805d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D48u;
        // 0x805d4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d48) {
            ctx->pc = 0x805D64u;
            goto label_805d64;
        }
    }
    ctx->pc = 0x805D50u;
label_805d50:
    // 0x805d50: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x805d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_805d54:
    // 0x805d54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805d54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805d58:
    // 0x805d58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805d58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805d5c:
    // 0x805d5c: 0x10000010  b           . + 4 + (0x10 << 2)
label_805d60:
    if (ctx->pc == 0x805D60u) {
        ctx->pc = 0x805D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D5Cu;
        // 0x805d60: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D64u;
        goto label_805d64;
    }
    ctx->pc = 0x805D5Cu;
    {
        const bool branch_taken_0x805d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D5Cu;
        // 0x805d60: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d5c) {
            ctx->pc = 0x805DA0u;
            goto label_805da0;
        }
    }
    ctx->pc = 0x805D64u;
label_805d64:
    // 0x805d64: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_805d68:
    if (ctx->pc == 0x805D68u) {
        ctx->pc = 0x805D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D64u;
        // 0x805d68: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D6Cu;
        goto label_805d6c;
    }
    ctx->pc = 0x805D64u;
    {
        const bool branch_taken_0x805d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D64u;
        // 0x805d68: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d64) {
            ctx->pc = 0x805DA4u;
            goto label_805da4;
        }
    }
    ctx->pc = 0x805D6Cu;
label_805d6c:
    // 0x805d6c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x805d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_805d70:
    // 0x805d70: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805d74:
    if (ctx->pc == 0x805D74u) {
        ctx->pc = 0x805D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D70u;
        // 0x805d74: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D78u;
        goto label_805d78;
    }
    ctx->pc = 0x805D70u;
    {
        const bool branch_taken_0x805d70 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D70u;
        // 0x805d74: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d70) {
            ctx->pc = 0x805D88u;
            goto label_805d88;
        }
    }
    ctx->pc = 0x805D78u;
label_805d78:
    // 0x805d78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805d78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805d7c:
    // 0x805d7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805d7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805d80:
    // 0x805d80: 0x10000007  b           . + 4 + (0x7 << 2)
label_805d84:
    if (ctx->pc == 0x805D84u) {
        ctx->pc = 0x805D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D80u;
        // 0x805d84: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805D88u;
        goto label_805d88;
    }
    ctx->pc = 0x805D80u;
    {
        const bool branch_taken_0x805d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805D80u;
        // 0x805d84: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x805d80) {
            ctx->pc = 0x805DA0u;
            goto label_805da0;
        }
    }
    ctx->pc = 0x805D88u;
label_805d88:
    // 0x805d88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805d8c:
    // 0x805d8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805d90:
    // 0x805d90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805d90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805d94:
    // 0x805d94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805d94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805d98:
    // 0x805d98: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x805d98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_805d9c:
    // 0x805d9c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x805d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_805da0:
    // 0x805da0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805da4:
    // 0x805da4: 0x10000007  b           . + 4 + (0x7 << 2)
label_805da8:
    if (ctx->pc == 0x805DA8u) {
        ctx->pc = 0x805DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805DA4u;
        // 0x805da8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805DACu;
        goto label_805dac;
    }
    ctx->pc = 0x805DA4u;
    {
        const bool branch_taken_0x805da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805DA4u;
        // 0x805da8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805da4) {
            ctx->pc = 0x805DC4u;
            goto label_805dc4;
        }
    }
    ctx->pc = 0x805DACu;
label_805dac:
    // 0x805dac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x805dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_805db0:
    // 0x805db0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x805db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_805db4:
    // 0x805db4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x805db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_805db8:
    // 0x805db8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x805db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_805dbc:
    // 0x805dbc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x805dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_805dc0:
    // 0x805dc0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x805dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_805dc4:
    // 0x805dc4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x805dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_805dc8:
    // 0x805dc8: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
label_805dcc:
    if (ctx->pc == 0x805DCCu) {
        ctx->pc = 0x805DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805DC8u;
        // 0x805dcc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805DD0u;
        goto label_805dd0;
    }
    ctx->pc = 0x805DC8u;
    {
        const bool branch_taken_0x805dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x805DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805DC8u;
        // 0x805dcc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805dc8) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805DD0u;
label_805dd0:
    // 0x805dd0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x805dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_805dd4:
    // 0x805dd4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x805dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_805dd8:
    // 0x805dd8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x805dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_805ddc:
    // 0x805ddc: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x805ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_805de0:
    // 0x805de0: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
label_805de4:
    if (ctx->pc == 0x805DE4u) {
        ctx->pc = 0x805DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805DE0u;
        // 0x805de4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805DE8u;
        goto label_805de8;
    }
    ctx->pc = 0x805DE0u;
    {
        const bool branch_taken_0x805de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x805DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805DE0u;
        // 0x805de4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805de0) {
            ctx->pc = 0x80600Cu;
            goto label_80600c;
        }
    }
    ctx->pc = 0x805DE8u;
label_805de8:
    // 0x805de8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x805de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_805dec:
    // 0x805dec: 0x24421bc0  addiu       $v0, $v0, 0x1BC0
    ctx->pc = 0x805decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7104));
label_805df0:
    // 0x805df0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x805df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_805df4:
    // 0x805df4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x805df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_805df8:
    // 0x805df8: 0x800008  jr          $a0
label_805dfc:
    if (ctx->pc == 0x805DFCu) {
        ctx->pc = 0x805E00u;
        goto label_805e00;
    }
    ctx->pc = 0x805DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x805E00u: goto label_805e00;
            case 0x805ED8u: goto label_805ed8;
            case 0x805EECu: goto label_805eec;
            case 0x805F2Cu: goto label_805f2c;
            case 0x805F70u: goto label_805f70;
            case 0x805FF4u: goto label_805ff4;
            case 0x80600Cu: goto label_80600c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805DF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x805E00u;
label_805e00:
    // 0x805e00: 0xde230018  ld          $v1, 0x18($s1)
    ctx->pc = 0x805e00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 24)));
label_805e04:
    // 0x805e04: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x805e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_805e08:
    // 0x805e08: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x805e08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_805e0c:
    // 0x805e0c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x805e0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_805e10:
    // 0x805e10: 0x3203f  dsra32      $a0, $v1, 0
    ctx->pc = 0x805e10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 3) >> (32 + 0));
label_805e14:
    // 0x805e14: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x805e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_805e18:
    // 0x805e18: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x805e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_805e1c:
    // 0x805e1c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x805e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_805e20:
    // 0x805e20: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x805e20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_805e24:
    // 0x805e24: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x805e24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_805e28:
    // 0x805e28: 0x75100  sll         $t2, $a3, 4
    ctx->pc = 0x805e28u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_805e2c:
    // 0x805e2c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x805e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_805e30:
    // 0x805e30: 0x12a1021  addu        $v0, $t1, $t2
    ctx->pc = 0x805e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_805e34:
    // 0x805e34: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x805e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
label_805e38:
    // 0x805e38: 0x8c48004c  lw          $t0, 0x4C($v0)
    ctx->pc = 0x805e38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_805e3c:
    // 0x805e3c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x805e3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_805e40:
    // 0x805e40: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
label_805e44:
    if (ctx->pc == 0x805E44u) {
        ctx->pc = 0x805E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E40u;
        // 0x805e44: 0xafa80010  sw          $t0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805E48u;
        goto label_805e48;
    }
    ctx->pc = 0x805E40u;
    {
        const bool branch_taken_0x805e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x805E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E40u;
        // 0x805e44: 0xafa80010  sw          $t0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805e40) {
            ctx->pc = 0x805E54u;
            goto label_805e54;
        }
    }
    ctx->pc = 0x805E48u;
label_805e48:
    // 0x805e48: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x805e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_805e4c:
    // 0x805e4c: 0x10000074  b           . + 4 + (0x74 << 2)
label_805e50:
    if (ctx->pc == 0x805E50u) {
        ctx->pc = 0x805E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E4Cu;
        // 0x805e50: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805E54u;
        goto label_805e54;
    }
    ctx->pc = 0x805E4Cu;
    {
        const bool branch_taken_0x805e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E4Cu;
        // 0x805e50: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805e4c) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805E54u;
label_805e54:
    // 0x805e54: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x805e54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_805e58:
    // 0x805e58: 0x2d050002  sltiu       $a1, $t0, 0x2
    ctx->pc = 0x805e58u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_805e5c:
    // 0x805e5c: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x805e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
label_805e60:
    // 0x805e60: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x805e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_805e64:
    // 0x805e64: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x805e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_805e68:
    // 0x805e68: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
label_805e6c:
    if (ctx->pc == 0x805E6Cu) {
        ctx->pc = 0x805E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E68u;
        // 0x805e6c: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805E70u;
        goto label_805e70;
    }
    ctx->pc = 0x805E68u;
    {
        const bool branch_taken_0x805e68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x805E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E68u;
        // 0x805e6c: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805e68) {
            ctx->pc = 0x805E9Cu;
            goto label_805e9c;
        }
    }
    ctx->pc = 0x805E70u;
label_805e70:
    // 0x805e70: 0x12a1021  addu        $v0, $t1, $t2
    ctx->pc = 0x805e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_805e74:
    // 0x805e74: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x805e74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_805e78:
    // 0x805e78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x805e78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805e7c:
    // 0x805e7c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x805e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_805e80:
    // 0x805e80: 0x8c650050  lw          $a1, 0x50($v1)
    ctx->pc = 0x805e80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_805e84:
    // 0x805e84: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x805e84u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_805e88:
    // 0x805e88: 0x8c460058  lw          $a2, 0x58($v0)
    ctx->pc = 0x805e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_805e8c:
    // 0x805e8c: 0xc200c73  jal         func_8031CC
label_805e90:
    if (ctx->pc == 0x805E90u) {
        ctx->pc = 0x805E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E8Cu;
        // 0x805e90: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805E94u;
        goto label_805e94;
    }
    ctx->pc = 0x805E8Cu;
    SET_GPR_U32(ctx, 31, 0x805E94u);
    ctx->pc = 0x805E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805E8Cu;
    // 0x805e90: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x805E8Cu, 0x805E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805E94u;
label_805e94:
    // 0x805e94: 0x10000062  b           . + 4 + (0x62 << 2)
label_805e98:
    if (ctx->pc == 0x805E98u) {
        ctx->pc = 0x805E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E94u;
        // 0x805e98: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805E9Cu;
        goto label_805e9c;
    }
    ctx->pc = 0x805E94u;
    {
        const bool branch_taken_0x805e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805E94u;
        // 0x805e98: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805e94) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805E9Cu;
label_805e9c:
    // 0x805e9c: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x805e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_805ea0:
    // 0x805ea0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x805ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_805ea4:
    // 0x805ea4: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x805ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_805ea8:
    // 0x805ea8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x805ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_805eac:
    // 0x805eac: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x805eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_805eb0:
    // 0x805eb0: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x805eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_805eb4:
    // 0x805eb4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x805eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_805eb8:
    // 0x805eb8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x805eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_805ebc:
    // 0x805ebc: 0x8ca30058  lw          $v1, 0x58($a1)
    ctx->pc = 0x805ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
label_805ec0:
    // 0x805ec0: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x805ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_805ec4:
    // 0x805ec4: 0x44202b  sltu        $a0, $v0, $a0
    ctx->pc = 0x805ec4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_805ec8:
    // 0x805ec8: 0x10800055  beqz        $a0, . + 4 + (0x55 << 2)
label_805ecc:
    if (ctx->pc == 0x805ECCu) {
        ctx->pc = 0x805ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805EC8u;
        // 0x805ecc: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805ED0u;
        goto label_805ed0;
    }
    ctx->pc = 0x805EC8u;
    {
        const bool branch_taken_0x805ec8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x805ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805EC8u;
        // 0x805ecc: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ec8) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805ED0u;
label_805ed0:
    // 0x805ed0: 0x10000053  b           . + 4 + (0x53 << 2)
label_805ed4:
    if (ctx->pc == 0x805ED4u) {
        ctx->pc = 0x805ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805ED0u;
        // 0x805ed4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805ED8u;
        goto label_805ed8;
    }
    ctx->pc = 0x805ED0u;
    {
        const bool branch_taken_0x805ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805ED0u;
        // 0x805ed4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ed0) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805ED8u;
label_805ed8:
    // 0x805ed8: 0xde220018  ld          $v0, 0x18($s1)
    ctx->pc = 0x805ed8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 24)));
label_805edc:
    // 0x805edc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x805edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_805ee0:
    // 0x805ee0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x805ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_805ee4:
    // 0x805ee4: 0x1000004e  b           . + 4 + (0x4E << 2)
label_805ee8:
    if (ctx->pc == 0x805EE8u) {
        ctx->pc = 0x805EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805EE4u;
        // 0x805ee8: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805EECu;
        goto label_805eec;
    }
    ctx->pc = 0x805EE4u;
    {
        const bool branch_taken_0x805ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805EE4u;
        // 0x805ee8: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ee4) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805EECu;
label_805eec:
    // 0x805eec: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x805eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_805ef0:
    // 0x805ef0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x805ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_805ef4:
    // 0x805ef4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x805ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805ef8:
    // 0x805ef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x805ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805efc:
    // 0x805efc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x805efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_805f00:
    // 0x805f00: 0xc2016e0  jal         func_805B80
label_805f04:
    if (ctx->pc == 0x805F04u) {
        ctx->pc = 0x805F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F00u;
        // 0x805f04: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F08u;
        goto label_805f08;
    }
    ctx->pc = 0x805F00u;
    SET_GPR_U32(ctx, 31, 0x805F08u);
    ctx->pc = 0x805F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805F00u;
    // 0x805f04: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    goto label_805b80;
    ctx->pc = 0x805F08u;
label_805f08:
    // 0x805f08: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x805f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_805f0c:
    // 0x805f0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805f10:
    // 0x805f10: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_805f14:
    if (ctx->pc == 0x805F14u) {
        ctx->pc = 0x805F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F10u;
        // 0x805f14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F18u;
        goto label_805f18;
    }
    ctx->pc = 0x805F10u;
    {
        const bool branch_taken_0x805f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F10u;
        // 0x805f14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805f10) {
            ctx->pc = 0x805F68u;
            goto label_805f68;
        }
    }
    ctx->pc = 0x805F18u;
label_805f18:
    // 0x805f18: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x805f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805f1c:
    // 0x805f1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x805f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_805f20:
    // 0x805f20: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x805f20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_805f24:
    // 0x805f24: 0x10000010  b           . + 4 + (0x10 << 2)
label_805f28:
    if (ctx->pc == 0x805F28u) {
        ctx->pc = 0x805F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F24u;
        // 0x805f28: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F2Cu;
        goto label_805f2c;
    }
    ctx->pc = 0x805F24u;
    {
        const bool branch_taken_0x805f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F24u;
        // 0x805f28: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805f24) {
            ctx->pc = 0x805F68u;
            goto label_805f68;
        }
    }
    ctx->pc = 0x805F2Cu;
label_805f2c:
    // 0x805f2c: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x805f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_805f30:
    // 0x805f30: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x805f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_805f34:
    // 0x805f34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x805f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805f38:
    // 0x805f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x805f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805f3c:
    // 0x805f3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x805f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_805f40:
    // 0x805f40: 0xc2016e0  jal         func_805B80
label_805f44:
    if (ctx->pc == 0x805F44u) {
        ctx->pc = 0x805F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F40u;
        // 0x805f44: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F48u;
        goto label_805f48;
    }
    ctx->pc = 0x805F40u;
    SET_GPR_U32(ctx, 31, 0x805F48u);
    ctx->pc = 0x805F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805F40u;
    // 0x805f44: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    goto label_805b80;
    ctx->pc = 0x805F48u;
label_805f48:
    // 0x805f48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x805f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_805f4c:
    // 0x805f4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805f50:
    // 0x805f50: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_805f54:
    if (ctx->pc == 0x805F54u) {
        ctx->pc = 0x805F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F50u;
        // 0x805f54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F58u;
        goto label_805f58;
    }
    ctx->pc = 0x805F50u;
    {
        const bool branch_taken_0x805f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F50u;
        // 0x805f54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805f50) {
            ctx->pc = 0x805F68u;
            goto label_805f68;
        }
    }
    ctx->pc = 0x805F58u;
label_805f58:
    // 0x805f58: 0xc1e0fae  jal         func_783EB8
label_805f5c:
    if (ctx->pc == 0x805F5Cu) {
        ctx->pc = 0x805F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F58u;
        // 0x805f5c: 0xc7ac0018  lwc1        $f12, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F60u;
        goto label_805f60;
    }
    ctx->pc = 0x805F58u;
    SET_GPR_U32(ctx, 31, 0x805F60u);
    ctx->pc = 0x805F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805F58u;
    // 0x805f5c: 0xc7ac0018  lwc1        $f12, 0x18($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805F58u, 0x805F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805F60u;
label_805f60:
    // 0x805f60: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x805f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_805f64:
    // 0x805f64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_805f68:
    // 0x805f68: 0x1000002d  b           . + 4 + (0x2D << 2)
label_805f6c:
    if (ctx->pc == 0x805F6Cu) {
        ctx->pc = 0x805F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F68u;
        // 0x805f6c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F70u;
        goto label_805f70;
    }
    ctx->pc = 0x805F68u;
    {
        const bool branch_taken_0x805f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F68u;
        // 0x805f6c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805f68) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805F70u;
label_805f70:
    // 0x805f70: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x805f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_805f74:
    // 0x805f74: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x805f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_805f78:
    // 0x805f78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x805f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805f7c:
    // 0x805f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x805f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_805f80:
    // 0x805f80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x805f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_805f84:
    // 0x805f84: 0xc2016e0  jal         func_805B80
label_805f88:
    if (ctx->pc == 0x805F88u) {
        ctx->pc = 0x805F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F84u;
        // 0x805f88: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F8Cu;
        goto label_805f8c;
    }
    ctx->pc = 0x805F84u;
    SET_GPR_U32(ctx, 31, 0x805F8Cu);
    ctx->pc = 0x805F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805F84u;
    // 0x805f88: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    goto label_805b80;
    ctx->pc = 0x805F8Cu;
label_805f8c:
    // 0x805f8c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x805f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_805f90:
    // 0x805f90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x805f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_805f94:
    // 0x805f94: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_805f98:
    if (ctx->pc == 0x805F98u) {
        ctx->pc = 0x805F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F94u;
        // 0x805f98: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805F9Cu;
        goto label_805f9c;
    }
    ctx->pc = 0x805F94u;
    {
        const bool branch_taken_0x805f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805F94u;
        // 0x805f98: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805f94) {
            ctx->pc = 0x805FACu;
            goto label_805fac;
        }
    }
    ctx->pc = 0x805F9Cu;
label_805f9c:
    // 0x805f9c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x805f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_805fa0:
    // 0x805fa0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805fa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805fa4:
    // 0x805fa4: 0x10000010  b           . + 4 + (0x10 << 2)
label_805fa8:
    if (ctx->pc == 0x805FA8u) {
        ctx->pc = 0x805FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FA4u;
        // 0x805fa8: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805FACu;
        goto label_805fac;
    }
    ctx->pc = 0x805FA4u;
    {
        const bool branch_taken_0x805fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FA4u;
        // 0x805fa8: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x805fa4) {
            ctx->pc = 0x805FE8u;
            goto label_805fe8;
        }
    }
    ctx->pc = 0x805FACu;
label_805fac:
    // 0x805fac: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_805fb0:
    if (ctx->pc == 0x805FB0u) {
        ctx->pc = 0x805FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FACu;
        // 0x805fb0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805FB4u;
        goto label_805fb4;
    }
    ctx->pc = 0x805FACu;
    {
        const bool branch_taken_0x805fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x805FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FACu;
        // 0x805fb0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805fac) {
            ctx->pc = 0x805FECu;
            goto label_805fec;
        }
    }
    ctx->pc = 0x805FB4u;
label_805fb4:
    // 0x805fb4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x805fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_805fb8:
    // 0x805fb8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_805fbc:
    if (ctx->pc == 0x805FBCu) {
        ctx->pc = 0x805FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FB8u;
        // 0x805fbc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805FC0u;
        goto label_805fc0;
    }
    ctx->pc = 0x805FB8u;
    {
        const bool branch_taken_0x805fb8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FB8u;
        // 0x805fbc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805fb8) {
            ctx->pc = 0x805FD0u;
            goto label_805fd0;
        }
    }
    ctx->pc = 0x805FC0u;
label_805fc0:
    // 0x805fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805fc4:
    // 0x805fc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805fc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805fc8:
    // 0x805fc8: 0x10000007  b           . + 4 + (0x7 << 2)
label_805fcc:
    if (ctx->pc == 0x805FCCu) {
        ctx->pc = 0x805FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FC8u;
        // 0x805fcc: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x805FD0u;
        goto label_805fd0;
    }
    ctx->pc = 0x805FC8u;
    {
        const bool branch_taken_0x805fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FC8u;
        // 0x805fcc: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x805fc8) {
            ctx->pc = 0x805FE8u;
            goto label_805fe8;
        }
    }
    ctx->pc = 0x805FD0u;
label_805fd0:
    // 0x805fd0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_805fd4:
    // 0x805fd4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_805fd8:
    // 0x805fd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_805fdc:
    // 0x805fdc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805fdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_805fe0:
    // 0x805fe0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x805fe0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_805fe4:
    // 0x805fe4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x805fe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_805fe8:
    // 0x805fe8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x805fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_805fec:
    // 0x805fec: 0x1000000c  b           . + 4 + (0xC << 2)
label_805ff0:
    if (ctx->pc == 0x805FF0u) {
        ctx->pc = 0x805FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FECu;
        // 0x805ff0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x805FF4u;
        goto label_805ff4;
    }
    ctx->pc = 0x805FECu;
    {
        const bool branch_taken_0x805fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805FECu;
        // 0x805ff0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805fec) {
            ctx->pc = 0x806020u;
            goto label_806020;
        }
    }
    ctx->pc = 0x805FF4u;
label_805ff4:
    // 0x805ff4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x805ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_805ff8:
    // 0x805ff8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x805ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_805ffc:
    // 0x805ffc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x805ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_806000:
    // 0x806000: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_806004:
    if (ctx->pc == 0x806004u) {
        ctx->pc = 0x806004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806000u;
        // 0x806004: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806008u;
        goto label_806008;
    }
    ctx->pc = 0x806000u;
    {
        const bool branch_taken_0x806000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806000u;
        // 0x806004: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806000) {
            ctx->pc = 0x80600Cu;
            goto label_80600c;
        }
    }
    ctx->pc = 0x806008u;
label_806008:
    // 0x806008: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x806008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_80600c:
    // 0x80600c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x80600cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_806010:
    // 0x806010: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x806010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_806014:
    // 0x806014: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x806014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_806018:
    // 0x806018: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x806018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_80601c:
    // 0x80601c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x80601cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_806020:
    // 0x806020: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x806020u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_806024:
    // 0x806024: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x806024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_806028:
    // 0x806028: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x806028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80602c:
    // 0x80602c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x80602cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_806030:
    // 0x806030: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x806030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_806034:
    // 0x806034: 0x24e7d448  addiu       $a3, $a3, -0x2BB8
    ctx->pc = 0x806034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956104));
label_806038:
    // 0x806038: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x806038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_80603c:
    // 0x80603c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80603cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_806040:
    // 0x806040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x806040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_806044:
    // 0x806044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x806044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_806048:
    // 0x806048: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x806048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_80604c:
    // 0x80604c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80604cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_806050:
    // 0x806050: 0x60f809  jalr        $v1
label_806054:
    if (ctx->pc == 0x806054u) {
        ctx->pc = 0x806054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806050u;
        // 0x806054: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806058u;
        goto label_806058;
    }
    ctx->pc = 0x806050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x806058u);
        ctx->pc = 0x806054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806050u;
        // 0x806054: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806050u, 0x806058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x806058u;
label_806058:
    // 0x806058: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x806058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_80605c:
    // 0x80605c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x80605cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_806060:
    // 0x806060: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x806060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_806064:
    // 0x806064: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x806064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_806068:
    // 0x806068: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x806068u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80606c:
    // 0x80606c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x80606cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_806070:
    // 0x806070: 0x3e00008  jr          $ra
label_806074:
    if (ctx->pc == 0x806074u) {
        ctx->pc = 0x806074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806070u;
        // 0x806074: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x806078u;
        goto label_fallthrough_0x806070;
    }
    ctx->pc = 0x806070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806070u;
        // 0x806074: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x806070:
    ctx->pc = 0x806078u;
}
