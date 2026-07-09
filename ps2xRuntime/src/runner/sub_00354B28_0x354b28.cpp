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

// Function: sub_00354B28
// Address: 0x354b28 - 0x354fd0
void sub_00354B28_0x354b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00354B28_0x354b28");
#endif

    switch (ctx->pc) {
        case 0x354b28u: goto label_354b28;
        case 0x354b2cu: goto label_354b2c;
        case 0x354b30u: goto label_354b30;
        case 0x354b34u: goto label_354b34;
        case 0x354b38u: goto label_354b38;
        case 0x354b3cu: goto label_354b3c;
        case 0x354b40u: goto label_354b40;
        case 0x354b44u: goto label_354b44;
        case 0x354b48u: goto label_354b48;
        case 0x354b4cu: goto label_354b4c;
        case 0x354b50u: goto label_354b50;
        case 0x354b54u: goto label_354b54;
        case 0x354b58u: goto label_354b58;
        case 0x354b5cu: goto label_354b5c;
        case 0x354b60u: goto label_354b60;
        case 0x354b64u: goto label_354b64;
        case 0x354b68u: goto label_354b68;
        case 0x354b6cu: goto label_354b6c;
        case 0x354b70u: goto label_354b70;
        case 0x354b74u: goto label_354b74;
        case 0x354b78u: goto label_354b78;
        case 0x354b7cu: goto label_354b7c;
        case 0x354b80u: goto label_354b80;
        case 0x354b84u: goto label_354b84;
        case 0x354b88u: goto label_354b88;
        case 0x354b8cu: goto label_354b8c;
        case 0x354b90u: goto label_354b90;
        case 0x354b94u: goto label_354b94;
        case 0x354b98u: goto label_354b98;
        case 0x354b9cu: goto label_354b9c;
        case 0x354ba0u: goto label_354ba0;
        case 0x354ba4u: goto label_354ba4;
        case 0x354ba8u: goto label_354ba8;
        case 0x354bacu: goto label_354bac;
        case 0x354bb0u: goto label_354bb0;
        case 0x354bb4u: goto label_354bb4;
        case 0x354bb8u: goto label_354bb8;
        case 0x354bbcu: goto label_354bbc;
        case 0x354bc0u: goto label_354bc0;
        case 0x354bc4u: goto label_354bc4;
        case 0x354bc8u: goto label_354bc8;
        case 0x354bccu: goto label_354bcc;
        case 0x354bd0u: goto label_354bd0;
        case 0x354bd4u: goto label_354bd4;
        case 0x354bd8u: goto label_354bd8;
        case 0x354bdcu: goto label_354bdc;
        case 0x354be0u: goto label_354be0;
        case 0x354be4u: goto label_354be4;
        case 0x354be8u: goto label_354be8;
        case 0x354becu: goto label_354bec;
        case 0x354bf0u: goto label_354bf0;
        case 0x354bf4u: goto label_354bf4;
        case 0x354bf8u: goto label_354bf8;
        case 0x354bfcu: goto label_354bfc;
        case 0x354c00u: goto label_354c00;
        case 0x354c04u: goto label_354c04;
        case 0x354c08u: goto label_354c08;
        case 0x354c0cu: goto label_354c0c;
        case 0x354c10u: goto label_354c10;
        case 0x354c14u: goto label_354c14;
        case 0x354c18u: goto label_354c18;
        case 0x354c1cu: goto label_354c1c;
        case 0x354c20u: goto label_354c20;
        case 0x354c24u: goto label_354c24;
        case 0x354c28u: goto label_354c28;
        case 0x354c2cu: goto label_354c2c;
        case 0x354c30u: goto label_354c30;
        case 0x354c34u: goto label_354c34;
        case 0x354c38u: goto label_354c38;
        case 0x354c3cu: goto label_354c3c;
        case 0x354c40u: goto label_354c40;
        case 0x354c44u: goto label_354c44;
        case 0x354c48u: goto label_354c48;
        case 0x354c4cu: goto label_354c4c;
        case 0x354c50u: goto label_354c50;
        case 0x354c54u: goto label_354c54;
        case 0x354c58u: goto label_354c58;
        case 0x354c5cu: goto label_354c5c;
        case 0x354c60u: goto label_354c60;
        case 0x354c64u: goto label_354c64;
        case 0x354c68u: goto label_354c68;
        case 0x354c6cu: goto label_354c6c;
        case 0x354c70u: goto label_354c70;
        case 0x354c74u: goto label_354c74;
        case 0x354c78u: goto label_354c78;
        case 0x354c7cu: goto label_354c7c;
        case 0x354c80u: goto label_354c80;
        case 0x354c84u: goto label_354c84;
        case 0x354c88u: goto label_354c88;
        case 0x354c8cu: goto label_354c8c;
        case 0x354c90u: goto label_354c90;
        case 0x354c94u: goto label_354c94;
        case 0x354c98u: goto label_354c98;
        case 0x354c9cu: goto label_354c9c;
        case 0x354ca0u: goto label_354ca0;
        case 0x354ca4u: goto label_354ca4;
        case 0x354ca8u: goto label_354ca8;
        case 0x354cacu: goto label_354cac;
        case 0x354cb0u: goto label_354cb0;
        case 0x354cb4u: goto label_354cb4;
        case 0x354cb8u: goto label_354cb8;
        case 0x354cbcu: goto label_354cbc;
        case 0x354cc0u: goto label_354cc0;
        case 0x354cc4u: goto label_354cc4;
        case 0x354cc8u: goto label_354cc8;
        case 0x354cccu: goto label_354ccc;
        case 0x354cd0u: goto label_354cd0;
        case 0x354cd4u: goto label_354cd4;
        case 0x354cd8u: goto label_354cd8;
        case 0x354cdcu: goto label_354cdc;
        case 0x354ce0u: goto label_354ce0;
        case 0x354ce4u: goto label_354ce4;
        case 0x354ce8u: goto label_354ce8;
        case 0x354cecu: goto label_354cec;
        case 0x354cf0u: goto label_354cf0;
        case 0x354cf4u: goto label_354cf4;
        case 0x354cf8u: goto label_354cf8;
        case 0x354cfcu: goto label_354cfc;
        case 0x354d00u: goto label_354d00;
        case 0x354d04u: goto label_354d04;
        case 0x354d08u: goto label_354d08;
        case 0x354d0cu: goto label_354d0c;
        case 0x354d10u: goto label_354d10;
        case 0x354d14u: goto label_354d14;
        case 0x354d18u: goto label_354d18;
        case 0x354d1cu: goto label_354d1c;
        case 0x354d20u: goto label_354d20;
        case 0x354d24u: goto label_354d24;
        case 0x354d28u: goto label_354d28;
        case 0x354d2cu: goto label_354d2c;
        case 0x354d30u: goto label_354d30;
        case 0x354d34u: goto label_354d34;
        case 0x354d38u: goto label_354d38;
        case 0x354d3cu: goto label_354d3c;
        case 0x354d40u: goto label_354d40;
        case 0x354d44u: goto label_354d44;
        case 0x354d48u: goto label_354d48;
        case 0x354d4cu: goto label_354d4c;
        case 0x354d50u: goto label_354d50;
        case 0x354d54u: goto label_354d54;
        case 0x354d58u: goto label_354d58;
        case 0x354d5cu: goto label_354d5c;
        case 0x354d60u: goto label_354d60;
        case 0x354d64u: goto label_354d64;
        case 0x354d68u: goto label_354d68;
        case 0x354d6cu: goto label_354d6c;
        case 0x354d70u: goto label_354d70;
        case 0x354d74u: goto label_354d74;
        case 0x354d78u: goto label_354d78;
        case 0x354d7cu: goto label_354d7c;
        case 0x354d80u: goto label_354d80;
        case 0x354d84u: goto label_354d84;
        case 0x354d88u: goto label_354d88;
        case 0x354d8cu: goto label_354d8c;
        case 0x354d90u: goto label_354d90;
        case 0x354d94u: goto label_354d94;
        case 0x354d98u: goto label_354d98;
        case 0x354d9cu: goto label_354d9c;
        case 0x354da0u: goto label_354da0;
        case 0x354da4u: goto label_354da4;
        case 0x354da8u: goto label_354da8;
        case 0x354dacu: goto label_354dac;
        case 0x354db0u: goto label_354db0;
        case 0x354db4u: goto label_354db4;
        case 0x354db8u: goto label_354db8;
        case 0x354dbcu: goto label_354dbc;
        case 0x354dc0u: goto label_354dc0;
        case 0x354dc4u: goto label_354dc4;
        case 0x354dc8u: goto label_354dc8;
        case 0x354dccu: goto label_354dcc;
        case 0x354dd0u: goto label_354dd0;
        case 0x354dd4u: goto label_354dd4;
        case 0x354dd8u: goto label_354dd8;
        case 0x354ddcu: goto label_354ddc;
        case 0x354de0u: goto label_354de0;
        case 0x354de4u: goto label_354de4;
        case 0x354de8u: goto label_354de8;
        case 0x354decu: goto label_354dec;
        case 0x354df0u: goto label_354df0;
        case 0x354df4u: goto label_354df4;
        case 0x354df8u: goto label_354df8;
        case 0x354dfcu: goto label_354dfc;
        case 0x354e00u: goto label_354e00;
        case 0x354e04u: goto label_354e04;
        case 0x354e08u: goto label_354e08;
        case 0x354e0cu: goto label_354e0c;
        case 0x354e10u: goto label_354e10;
        case 0x354e14u: goto label_354e14;
        case 0x354e18u: goto label_354e18;
        case 0x354e1cu: goto label_354e1c;
        case 0x354e20u: goto label_354e20;
        case 0x354e24u: goto label_354e24;
        case 0x354e28u: goto label_354e28;
        case 0x354e2cu: goto label_354e2c;
        case 0x354e30u: goto label_354e30;
        case 0x354e34u: goto label_354e34;
        case 0x354e38u: goto label_354e38;
        case 0x354e3cu: goto label_354e3c;
        case 0x354e40u: goto label_354e40;
        case 0x354e44u: goto label_354e44;
        case 0x354e48u: goto label_354e48;
        case 0x354e4cu: goto label_354e4c;
        case 0x354e50u: goto label_354e50;
        case 0x354e54u: goto label_354e54;
        case 0x354e58u: goto label_354e58;
        case 0x354e5cu: goto label_354e5c;
        case 0x354e60u: goto label_354e60;
        case 0x354e64u: goto label_354e64;
        case 0x354e68u: goto label_354e68;
        case 0x354e6cu: goto label_354e6c;
        case 0x354e70u: goto label_354e70;
        case 0x354e74u: goto label_354e74;
        case 0x354e78u: goto label_354e78;
        case 0x354e7cu: goto label_354e7c;
        case 0x354e80u: goto label_354e80;
        case 0x354e84u: goto label_354e84;
        case 0x354e88u: goto label_354e88;
        case 0x354e8cu: goto label_354e8c;
        case 0x354e90u: goto label_354e90;
        case 0x354e94u: goto label_354e94;
        case 0x354e98u: goto label_354e98;
        case 0x354e9cu: goto label_354e9c;
        case 0x354ea0u: goto label_354ea0;
        case 0x354ea4u: goto label_354ea4;
        case 0x354ea8u: goto label_354ea8;
        case 0x354eacu: goto label_354eac;
        case 0x354eb0u: goto label_354eb0;
        case 0x354eb4u: goto label_354eb4;
        case 0x354eb8u: goto label_354eb8;
        case 0x354ebcu: goto label_354ebc;
        case 0x354ec0u: goto label_354ec0;
        case 0x354ec4u: goto label_354ec4;
        case 0x354ec8u: goto label_354ec8;
        case 0x354eccu: goto label_354ecc;
        case 0x354ed0u: goto label_354ed0;
        case 0x354ed4u: goto label_354ed4;
        case 0x354ed8u: goto label_354ed8;
        case 0x354edcu: goto label_354edc;
        case 0x354ee0u: goto label_354ee0;
        case 0x354ee4u: goto label_354ee4;
        case 0x354ee8u: goto label_354ee8;
        case 0x354eecu: goto label_354eec;
        case 0x354ef0u: goto label_354ef0;
        case 0x354ef4u: goto label_354ef4;
        case 0x354ef8u: goto label_354ef8;
        case 0x354efcu: goto label_354efc;
        case 0x354f00u: goto label_354f00;
        case 0x354f04u: goto label_354f04;
        case 0x354f08u: goto label_354f08;
        case 0x354f0cu: goto label_354f0c;
        case 0x354f10u: goto label_354f10;
        case 0x354f14u: goto label_354f14;
        case 0x354f18u: goto label_354f18;
        case 0x354f1cu: goto label_354f1c;
        case 0x354f20u: goto label_354f20;
        case 0x354f24u: goto label_354f24;
        case 0x354f28u: goto label_354f28;
        case 0x354f2cu: goto label_354f2c;
        case 0x354f30u: goto label_354f30;
        case 0x354f34u: goto label_354f34;
        case 0x354f38u: goto label_354f38;
        case 0x354f3cu: goto label_354f3c;
        case 0x354f40u: goto label_354f40;
        case 0x354f44u: goto label_354f44;
        case 0x354f48u: goto label_354f48;
        case 0x354f4cu: goto label_354f4c;
        case 0x354f50u: goto label_354f50;
        case 0x354f54u: goto label_354f54;
        case 0x354f58u: goto label_354f58;
        case 0x354f5cu: goto label_354f5c;
        case 0x354f60u: goto label_354f60;
        case 0x354f64u: goto label_354f64;
        case 0x354f68u: goto label_354f68;
        case 0x354f6cu: goto label_354f6c;
        case 0x354f70u: goto label_354f70;
        case 0x354f74u: goto label_354f74;
        case 0x354f78u: goto label_354f78;
        case 0x354f7cu: goto label_354f7c;
        case 0x354f80u: goto label_354f80;
        case 0x354f84u: goto label_354f84;
        case 0x354f88u: goto label_354f88;
        case 0x354f8cu: goto label_354f8c;
        case 0x354f90u: goto label_354f90;
        case 0x354f94u: goto label_354f94;
        case 0x354f98u: goto label_354f98;
        case 0x354f9cu: goto label_354f9c;
        case 0x354fa0u: goto label_354fa0;
        case 0x354fa4u: goto label_354fa4;
        case 0x354fa8u: goto label_354fa8;
        case 0x354facu: goto label_354fac;
        case 0x354fb0u: goto label_354fb0;
        case 0x354fb4u: goto label_354fb4;
        case 0x354fb8u: goto label_354fb8;
        case 0x354fbcu: goto label_354fbc;
        case 0x354fc0u: goto label_354fc0;
        case 0x354fc4u: goto label_354fc4;
        case 0x354fc8u: goto label_354fc8;
        case 0x354fccu: goto label_354fcc;
        default: break;
    }

    ctx->pc = 0x354b28u;

label_354b28:
    // 0x354b28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x354b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_354b2c:
    // 0x354b2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x354b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_354b30:
    // 0x354b30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x354b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354b34:
    // 0x354b34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x354b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_354b38:
    // 0x354b38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x354b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_354b3c:
    // 0x354b3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x354b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354b40:
    // 0x354b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354b44:
    // 0x354b44: 0xc1196ec  jal         func_465BB0
label_354b48:
    if (ctx->pc == 0x354B48u) {
        ctx->pc = 0x354B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B44u;
        // 0x354b48: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B4Cu;
        goto label_354b4c;
    }
    ctx->pc = 0x354B44u;
    SET_GPR_U32(ctx, 31, 0x354B4Cu);
    ctx->pc = 0x354B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354B44u;
    // 0x354b48: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x354B44u, 0x354B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354B4Cu;
label_354b4c:
    // 0x354b4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354b50:
    // 0x354b50: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_354b54:
    // 0x354b54: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x354b54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_354b58:
    // 0x354b58: 0x246392e0  addiu       $v1, $v1, -0x6D20
    ctx->pc = 0x354b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939360));
label_354b5c:
    // 0x354b5c: 0x244292c0  addiu       $v0, $v0, -0x6D40
    ctx->pc = 0x354b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939328));
label_354b60:
    // 0x354b60: 0x24e79310  addiu       $a3, $a3, -0x6CF0
    ctx->pc = 0x354b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939408));
label_354b64:
    // 0x354b64: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x354b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_354b68:
    // 0x354b68: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x354b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_354b6c:
    // 0x354b6c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x354b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_354b70:
    // 0x354b70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x354b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_354b74:
    // 0x354b74: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x354b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_354b78:
    // 0x354b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354b7c:
    // 0x354b7c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x354b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_354b80:
    // 0x354b80: 0x34a56561  ori         $a1, $a1, 0x6561
    ctx->pc = 0x354b80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
label_354b84:
    // 0x354b84: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x354b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_354b88:
    // 0x354b88: 0xc119724  jal         func_465C90
label_354b8c:
    if (ctx->pc == 0x354B8Cu) {
        ctx->pc = 0x354B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354B88u;
        // 0x354b8c: 0xae070004  sw          $a3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354B90u;
        goto label_354b90;
    }
    ctx->pc = 0x354B88u;
    SET_GPR_U32(ctx, 31, 0x354B90u);
    ctx->pc = 0x354B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354B88u;
    // 0x354b8c: 0xae070004  sw          $a3, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x354B88u, 0x354B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354B90u;
label_354b90:
    // 0x354b90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x354b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354b94:
    // 0x354b94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x354b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354b98:
    // 0x354b98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x354b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354b9c:
    // 0x354b9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x354b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354ba0:
    // 0x354ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354ba4:
    // 0x354ba4: 0x3e00008  jr          $ra
label_354ba8:
    if (ctx->pc == 0x354BA8u) {
        ctx->pc = 0x354BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BA4u;
        // 0x354ba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354BACu;
        goto label_354bac;
    }
    ctx->pc = 0x354BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BA4u;
        // 0x354ba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354BACu;
label_354bac:
    // 0x354bac: 0x0  nop
    ctx->pc = 0x354bacu;
    // NOP
label_354bb0:
    // 0x354bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354bb4:
    // 0x354bb4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_354bb8:
    // 0x354bb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_354bbc:
    // 0x354bbc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354bc0:
    // 0x354bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354bc4:
    // 0x354bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x354bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354bc8:
    // 0x354bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354bcc:
    // 0x354bcc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x354bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_354bd0:
    // 0x354bd0: 0x244292e0  addiu       $v0, $v0, -0x6D20
    ctx->pc = 0x354bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939360));
label_354bd4:
    // 0x354bd4: 0x246392c0  addiu       $v1, $v1, -0x6D40
    ctx->pc = 0x354bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939328));
label_354bd8:
    // 0x354bd8: 0x24849310  addiu       $a0, $a0, -0x6CF0
    ctx->pc = 0x354bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939408));
label_354bdc:
    // 0x354bdc: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x354bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_354be0:
    // 0x354be0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x354be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354be4:
    // 0x354be4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x354be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_354be8:
    // 0x354be8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x354be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_354bec:
    // 0x354bec: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_354bf0:
    if (ctx->pc == 0x354BF0u) {
        ctx->pc = 0x354BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BECu;
        // 0x354bf0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354BF4u;
        goto label_354bf4;
    }
    ctx->pc = 0x354BECu;
    {
        const bool branch_taken_0x354bec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x354BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BECu;
        // 0x354bf0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354bec) {
            ctx->pc = 0x354BFCu;
            goto label_354bfc;
        }
    }
    ctx->pc = 0x354BF4u;
label_354bf4:
    // 0x354bf4: 0xc115d3c  jal         func_4574F0
label_354bf8:
    if (ctx->pc == 0x354BF8u) {
        ctx->pc = 0x354BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354BF4u;
        // 0x354bf8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354BFCu;
        goto label_354bfc;
    }
    ctx->pc = 0x354BF4u;
    SET_GPR_U32(ctx, 31, 0x354BFCu);
    ctx->pc = 0x354BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354BF4u;
    // 0x354bf8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x354BF4u, 0x354BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354BFCu;
label_354bfc:
    // 0x354bfc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_354c00:
    // 0x354c00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354c04:
    // 0x354c04: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x354c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
label_354c08:
    // 0x354c08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354c0c:
    // 0x354c0c: 0xc119704  jal         func_465C10
label_354c10:
    if (ctx->pc == 0x354C10u) {
        ctx->pc = 0x354C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C0Cu;
        // 0x354c10: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C14u;
        goto label_354c14;
    }
    ctx->pc = 0x354C0Cu;
    SET_GPR_U32(ctx, 31, 0x354C14u);
    ctx->pc = 0x354C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C0Cu;
    // 0x354c10: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354C0Cu, 0x354C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C14u;
label_354c14:
    // 0x354c14: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x354c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_354c18:
    // 0x354c18: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_354c1c:
    if (ctx->pc == 0x354C1Cu) {
        ctx->pc = 0x354C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C18u;
        // 0x354c1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C20u;
        goto label_354c20;
    }
    ctx->pc = 0x354C18u;
    {
        const bool branch_taken_0x354c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x354c18) {
            ctx->pc = 0x354C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x354C18u;
            // 0x354c1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354C2Cu;
            goto label_354c2c;
        }
    }
    ctx->pc = 0x354C20u;
label_354c20:
    // 0x354c20: 0xc115cfa  jal         func_4573E8
label_354c24:
    if (ctx->pc == 0x354C24u) {
        ctx->pc = 0x354C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C20u;
        // 0x354c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C28u;
        goto label_354c28;
    }
    ctx->pc = 0x354C20u;
    SET_GPR_U32(ctx, 31, 0x354C28u);
    ctx->pc = 0x354C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C20u;
    // 0x354c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x354C20u, 0x354C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C28u;
label_354c28:
    // 0x354c28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354c2c:
    // 0x354c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354c30:
    // 0x354c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354c34:
    // 0x354c34: 0x3e00008  jr          $ra
label_354c38:
    if (ctx->pc == 0x354C38u) {
        ctx->pc = 0x354C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C34u;
        // 0x354c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C3Cu;
        goto label_354c3c;
    }
    ctx->pc = 0x354C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C34u;
        // 0x354c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354C3Cu;
label_354c3c:
    // 0x354c3c: 0x0  nop
    ctx->pc = 0x354c3cu;
    // NOP
label_354c40:
    // 0x354c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354c44:
    // 0x354c44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_354c48:
    // 0x354c48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354c4c:
    // 0x354c4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354c50:
    // 0x354c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354c54:
    // 0x354c54: 0xc115ad6  jal         func_456B58
label_354c58:
    if (ctx->pc == 0x354C58u) {
        ctx->pc = 0x354C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C54u;
        // 0x354c58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C5Cu;
        goto label_354c5c;
    }
    ctx->pc = 0x354C54u;
    SET_GPR_U32(ctx, 31, 0x354C5Cu);
    ctx->pc = 0x354C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C54u;
    // 0x354c58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x354C54u, 0x354C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C5Cu;
label_354c5c:
    // 0x354c5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354c60:
    // 0x354c60: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354c64:
    // 0x354c64: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354c68:
    // 0x354c68: 0xa0f809  jalr        $a1
label_354c6c:
    if (ctx->pc == 0x354C6Cu) {
        ctx->pc = 0x354C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C68u;
        // 0x354c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C70u;
        goto label_354c70;
    }
    ctx->pc = 0x354C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354C70u);
        ctx->pc = 0x354C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C68u;
        // 0x354c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354C68u, 0x354C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354C70u;
label_354c70:
    // 0x354c70: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_354c74:
    if (ctx->pc == 0x354C74u) {
        ctx->pc = 0x354C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C70u;
        // 0x354c74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C78u;
        goto label_354c78;
    }
    ctx->pc = 0x354C70u;
    {
        const bool branch_taken_0x354c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C70u;
        // 0x354c74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c70) {
            ctx->pc = 0x354CCCu;
            goto label_354ccc;
        }
    }
    ctx->pc = 0x354C78u;
label_354c78:
    // 0x354c78: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x354c78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_354c7c:
    // 0x354c7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354c80:
    // 0x354c80: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x354c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_354c84:
    // 0x354c84: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354c88:
    // 0x354c88: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354c8c:
    // 0x354c8c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354c90:
    // 0x354c90: 0x60f809  jalr        $v1
label_354c94:
    if (ctx->pc == 0x354C94u) {
        ctx->pc = 0x354C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C90u;
        // 0x354c94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C98u;
        goto label_354c98;
    }
    ctx->pc = 0x354C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354C98u);
        ctx->pc = 0x354C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C90u;
        // 0x354c94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354C90u, 0x354C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354C98u;
label_354c98:
    // 0x354c98: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x354c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_354c9c:
    // 0x354c9c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_354ca0:
    if (ctx->pc == 0x354CA0u) {
        ctx->pc = 0x354CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C9Cu;
        // 0x354ca0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CA4u;
        goto label_354ca4;
    }
    ctx->pc = 0x354C9Cu;
    {
        const bool branch_taken_0x354c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C9Cu;
        // 0x354ca0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c9c) {
            ctx->pc = 0x354CECu;
            goto label_354cec;
        }
    }
    ctx->pc = 0x354CA4u;
label_354ca4:
    // 0x354ca4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x354ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354ca8:
    // 0x354ca8: 0x3c062b67  lui         $a2, 0x2B67
    ctx->pc = 0x354ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11111 << 16));
label_354cac:
    // 0x354cac: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x354cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_354cb0:
    // 0x354cb0: 0x34c6616d  ori         $a2, $a2, 0x616D
    ctx->pc = 0x354cb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
label_354cb4:
    // 0x354cb4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x354cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_354cb8:
    // 0x354cb8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x354cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_354cbc:
    // 0x354cbc: 0xc0d5d16  jal         func_357458
label_354cc0:
    if (ctx->pc == 0x354CC0u) {
        ctx->pc = 0x354CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CBCu;
        // 0x354cc0: 0x8ce40014  lw          $a0, 0x14($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CC4u;
        goto label_354cc4;
    }
    ctx->pc = 0x354CBCu;
    SET_GPR_U32(ctx, 31, 0x354CC4u);
    ctx->pc = 0x354CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354CBCu;
    // 0x354cc0: 0x8ce40014  lw          $a0, 0x14($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x354CBCu, 0x354CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354CC4u;
label_354cc4:
    // 0x354cc4: 0x1000000a  b           . + 4 + (0xA << 2)
label_354cc8:
    if (ctx->pc == 0x354CC8u) {
        ctx->pc = 0x354CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CC4u;
        // 0x354cc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CCCu;
        goto label_354ccc;
    }
    ctx->pc = 0x354CC4u;
    {
        const bool branch_taken_0x354cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CC4u;
        // 0x354cc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354cc4) {
            ctx->pc = 0x354CF0u;
            goto label_354cf0;
        }
    }
    ctx->pc = 0x354CCCu;
label_354ccc:
    // 0x354ccc: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x354cccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_354cd0:
    // 0x354cd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354cd4:
    // 0x354cd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354cd8:
    // 0x354cd8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354cdc:
    // 0x354cdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ce0:
    // 0x354ce0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354ce4:
    // 0x354ce4: 0x60f809  jalr        $v1
label_354ce8:
    if (ctx->pc == 0x354CE8u) {
        ctx->pc = 0x354CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CE4u;
        // 0x354ce8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CECu;
        goto label_354cec;
    }
    ctx->pc = 0x354CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354CECu);
        ctx->pc = 0x354CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CE4u;
        // 0x354ce8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354CE4u, 0x354CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354CECu;
label_354cec:
    // 0x354cec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354cf0:
    // 0x354cf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354cf4:
    // 0x354cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354cf8:
    // 0x354cf8: 0x3e00008  jr          $ra
label_354cfc:
    if (ctx->pc == 0x354CFCu) {
        ctx->pc = 0x354CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CF8u;
        // 0x354cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D00u;
        goto label_354d00;
    }
    ctx->pc = 0x354CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CF8u;
        // 0x354cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354D00u;
label_354d00:
    // 0x354d00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x354d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_354d04:
    // 0x354d04: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x354d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_354d08:
    // 0x354d08: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x354d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_354d0c:
    // 0x354d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354d10:
    // 0x354d10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x354d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_354d14:
    // 0x354d14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x354d14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354d18:
    // 0x354d18: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x354d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_354d1c:
    // 0x354d1c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x354d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_354d20:
    // 0x354d20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x354d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_354d24:
    // 0x354d24: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x354d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_354d28:
    // 0x354d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354d2c:
    // 0x354d2c: 0xc115ad6  jal         func_456B58
label_354d30:
    if (ctx->pc == 0x354D30u) {
        ctx->pc = 0x354D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D2Cu;
        // 0x354d30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D34u;
        goto label_354d34;
    }
    ctx->pc = 0x354D2Cu;
    SET_GPR_U32(ctx, 31, 0x354D34u);
    ctx->pc = 0x354D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354D2Cu;
    // 0x354d30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x354D2Cu, 0x354D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354D34u;
label_354d34:
    // 0x354d34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354d38:
    // 0x354d38: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354d38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354d3c:
    // 0x354d3c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354d40:
    // 0x354d40: 0xa0f809  jalr        $a1
label_354d44:
    if (ctx->pc == 0x354D44u) {
        ctx->pc = 0x354D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D40u;
        // 0x354d44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D48u;
        goto label_354d48;
    }
    ctx->pc = 0x354D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354D48u);
        ctx->pc = 0x354D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D40u;
        // 0x354d44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354D40u, 0x354D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354D48u;
label_354d48:
    // 0x354d48: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x354d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_354d4c:
    // 0x354d4c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_354d50:
    if (ctx->pc == 0x354D50u) {
        ctx->pc = 0x354D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D4Cu;
        // 0x354d50: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D54u;
        goto label_354d54;
    }
    ctx->pc = 0x354D4Cu;
    {
        const bool branch_taken_0x354d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x354D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D4Cu;
        // 0x354d50: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d4c) {
            ctx->pc = 0x354D6Cu;
            goto label_354d6c;
        }
    }
    ctx->pc = 0x354D54u;
label_354d54:
    // 0x354d54: 0x3c027572  lui         $v0, 0x7572
    ctx->pc = 0x354d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30066 << 16));
label_354d58:
    // 0x354d58: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x354d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_354d5c:
    // 0x354d5c: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
label_354d60:
    if (ctx->pc == 0x354D60u) {
        ctx->pc = 0x354D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D5Cu;
        // 0x354d60: 0x8ea8001c  lw          $t0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D64u;
        goto label_354d64;
    }
    ctx->pc = 0x354D5Cu;
    {
        const bool branch_taken_0x354d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D5Cu;
        // 0x354d60: 0x8ea8001c  lw          $t0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d5c) {
            ctx->pc = 0x354EB0u;
            goto label_354eb0;
        }
    }
    ctx->pc = 0x354D64u;
label_354d64:
    // 0x354d64: 0x1000005c  b           . + 4 + (0x5C << 2)
label_354d68:
    if (ctx->pc == 0x354D68u) {
        ctx->pc = 0x354D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D64u;
        // 0x354d68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D6Cu;
        goto label_354d6c;
    }
    ctx->pc = 0x354D64u;
    {
        const bool branch_taken_0x354d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D64u;
        // 0x354d68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d64) {
            ctx->pc = 0x354ED8u;
            goto label_354ed8;
        }
    }
    ctx->pc = 0x354D6Cu;
label_354d6c:
    // 0x354d6c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x354d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_354d70:
    // 0x354d70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x354d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_354d74:
    // 0x354d74: 0xc0f7284  jal         func_3DCA10
label_354d78:
    if (ctx->pc == 0x354D78u) {
        ctx->pc = 0x354D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D74u;
        // 0x354d78: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D7Cu;
        goto label_354d7c;
    }
    ctx->pc = 0x354D74u;
    SET_GPR_U32(ctx, 31, 0x354D7Cu);
    ctx->pc = 0x354D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354D74u;
    // 0x354d78: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x354D74u, 0x354D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354D7Cu;
label_354d7c:
    // 0x354d7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x354d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354d80:
    // 0x354d80: 0xc0f73f0  jal         func_3DCFC0
label_354d84:
    if (ctx->pc == 0x354D84u) {
        ctx->pc = 0x354D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D80u;
        // 0x354d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D88u;
        goto label_354d88;
    }
    ctx->pc = 0x354D80u;
    SET_GPR_U32(ctx, 31, 0x354D88u);
    ctx->pc = 0x354D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354D80u;
    // 0x354d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x354D80u, 0x354D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354D88u;
label_354d88:
    // 0x354d88: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_354d8c:
    if (ctx->pc == 0x354D8Cu) {
        ctx->pc = 0x354D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D88u;
        // 0x354d8c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D90u;
        goto label_354d90;
    }
    ctx->pc = 0x354D88u;
    {
        const bool branch_taken_0x354d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D88u;
        // 0x354d8c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d88) {
            ctx->pc = 0x354E38u;
            goto label_354e38;
        }
    }
    ctx->pc = 0x354D90u;
label_354d90:
    // 0x354d90: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x354d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354d94:
    // 0x354d94: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x354d94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_354d98:
    // 0x354d98: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x354d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354d9c:
    // 0x354d9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x354d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_354da0:
    // 0x354da0: 0xc117a02  jal         func_45E808
label_354da4:
    if (ctx->pc == 0x354DA4u) {
        ctx->pc = 0x354DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DA0u;
        // 0x354da4: 0x8c740014  lw          $s4, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DA8u;
        goto label_354da8;
    }
    ctx->pc = 0x354DA0u;
    SET_GPR_U32(ctx, 31, 0x354DA8u);
    ctx->pc = 0x354DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DA0u;
    // 0x354da4: 0x8c740014  lw          $s4, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354DA0u, 0x354DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DA8u;
label_354da8:
    // 0x354da8: 0xc117170  jal         func_45C5C0
label_354dac:
    if (ctx->pc == 0x354DACu) {
        ctx->pc = 0x354DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DA8u;
        // 0x354dac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DB0u;
        goto label_354db0;
    }
    ctx->pc = 0x354DA8u;
    SET_GPR_U32(ctx, 31, 0x354DB0u);
    ctx->pc = 0x354DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DA8u;
    // 0x354dac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354DA8u, 0x354DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DB0u;
label_354db0:
    // 0x354db0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354db4:
    // 0x354db4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354db8:
    // 0x354db8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354dbc:
    // 0x354dbc: 0xc115ce6  jal         func_457398
label_354dc0:
    if (ctx->pc == 0x354DC0u) {
        ctx->pc = 0x354DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DBCu;
        // 0x354dc0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DC4u;
        goto label_354dc4;
    }
    ctx->pc = 0x354DBCu;
    SET_GPR_U32(ctx, 31, 0x354DC4u);
    ctx->pc = 0x354DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DBCu;
    // 0x354dc0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x354DBCu, 0x354DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DC4u;
label_354dc4:
    // 0x354dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354dc8:
    // 0x354dc8: 0x8eb20020  lw          $s2, 0x20($s5)
    ctx->pc = 0x354dc8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_354dcc:
    // 0x354dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354dd0:
    // 0x354dd0: 0xc115cd0  jal         func_457340
label_354dd4:
    if (ctx->pc == 0x354DD4u) {
        ctx->pc = 0x354DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DD0u;
        // 0x354dd4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DD8u;
        goto label_354dd8;
    }
    ctx->pc = 0x354DD0u;
    SET_GPR_U32(ctx, 31, 0x354DD8u);
    ctx->pc = 0x354DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DD0u;
    // 0x354dd4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x354DD0u, 0x354DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DD8u;
label_354dd8:
    // 0x354dd8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x354dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_354ddc:
    // 0x354ddc: 0x24635af8  addiu       $v1, $v1, 0x5AF8
    ctx->pc = 0x354ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23288));
label_354de0:
    // 0x354de0: 0xc117170  jal         func_45C5C0
label_354de4:
    if (ctx->pc == 0x354DE4u) {
        ctx->pc = 0x354DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DE0u;
        // 0x354de4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DE8u;
        goto label_354de8;
    }
    ctx->pc = 0x354DE0u;
    SET_GPR_U32(ctx, 31, 0x354DE8u);
    ctx->pc = 0x354DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DE0u;
    // 0x354de4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354DE0u, 0x354DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DE8u;
label_354de8:
    // 0x354de8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354dec:
    // 0x354dec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354df0:
    // 0x354df0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x354df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354df4:
    // 0x354df4: 0xc116ece  jal         func_45BB38
label_354df8:
    if (ctx->pc == 0x354DF8u) {
        ctx->pc = 0x354DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DF4u;
        // 0x354df8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DFCu;
        goto label_354dfc;
    }
    ctx->pc = 0x354DF4u;
    SET_GPR_U32(ctx, 31, 0x354DFCu);
    ctx->pc = 0x354DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DF4u;
    // 0x354df8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x354DF4u, 0x354DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DFCu;
label_354dfc:
    // 0x354dfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x354dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354e00:
    // 0x354e00: 0xc117a4c  jal         func_45E930
label_354e04:
    if (ctx->pc == 0x354E04u) {
        ctx->pc = 0x354E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E00u;
        // 0x354e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E08u;
        goto label_354e08;
    }
    ctx->pc = 0x354E00u;
    SET_GPR_U32(ctx, 31, 0x354E08u);
    ctx->pc = 0x354E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E00u;
    // 0x354e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x354E00u, 0x354E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E08u;
label_354e08:
    // 0x354e08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e0c:
    // 0x354e0c: 0x8ea40024  lw          $a0, 0x24($s5)
    ctx->pc = 0x354e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_354e10:
    // 0x354e10: 0xc115d5a  jal         func_457568
label_354e14:
    if (ctx->pc == 0x354E14u) {
        ctx->pc = 0x354E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E10u;
        // 0x354e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E18u;
        goto label_354e18;
    }
    ctx->pc = 0x354E10u;
    SET_GPR_U32(ctx, 31, 0x354E18u);
    ctx->pc = 0x354E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E10u;
    // 0x354e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x354E10u, 0x354E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E18u;
label_354e18:
    // 0x354e18: 0x3c062b67  lui         $a2, 0x2B67
    ctx->pc = 0x354e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11111 << 16));
label_354e1c:
    // 0x354e1c: 0xaeb00024  sw          $s0, 0x24($s5)
    ctx->pc = 0x354e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 16));
label_354e20:
    // 0x354e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x354e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_354e24:
    // 0x354e24: 0x26a50018  addiu       $a1, $s5, 0x18
    ctx->pc = 0x354e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
label_354e28:
    // 0x354e28: 0xc0d5ce8  jal         func_3573A0
label_354e2c:
    if (ctx->pc == 0x354E2Cu) {
        ctx->pc = 0x354E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E28u;
        // 0x354e2c: 0x34c6616d  ori         $a2, $a2, 0x616D (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E30u;
        goto label_354e30;
    }
    ctx->pc = 0x354E28u;
    SET_GPR_U32(ctx, 31, 0x354E30u);
    ctx->pc = 0x354E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E28u;
    // 0x354e2c: 0x34c6616d  ori         $a2, $a2, 0x616D (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x354E28u, 0x354E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E30u;
label_354e30:
    // 0x354e30: 0x10000031  b           . + 4 + (0x31 << 2)
label_354e34:
    if (ctx->pc == 0x354E34u) {
        ctx->pc = 0x354E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E30u;
        // 0x354e34: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E38u;
        goto label_354e38;
    }
    ctx->pc = 0x354E30u;
    {
        const bool branch_taken_0x354e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E30u;
        // 0x354e34: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e30) {
            ctx->pc = 0x354EF8u;
            goto label_354ef8;
        }
    }
    ctx->pc = 0x354E38u;
label_354e38:
    // 0x354e38: 0xc117a02  jal         func_45E808
label_354e3c:
    if (ctx->pc == 0x354E3Cu) {
        ctx->pc = 0x354E40u;
        goto label_354e40;
    }
    ctx->pc = 0x354E38u;
    SET_GPR_U32(ctx, 31, 0x354E40u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354E38u, 0x354E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E40u;
label_354e40:
    // 0x354e40: 0xc117170  jal         func_45C5C0
label_354e44:
    if (ctx->pc == 0x354E44u) {
        ctx->pc = 0x354E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E40u;
        // 0x354e44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E48u;
        goto label_354e48;
    }
    ctx->pc = 0x354E40u;
    SET_GPR_U32(ctx, 31, 0x354E48u);
    ctx->pc = 0x354E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E40u;
    // 0x354e44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354E40u, 0x354E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E48u;
label_354e48:
    // 0x354e48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e4c:
    // 0x354e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354e50:
    // 0x354e50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354e54:
    // 0x354e54: 0xc115ce6  jal         func_457398
label_354e58:
    if (ctx->pc == 0x354E58u) {
        ctx->pc = 0x354E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E54u;
        // 0x354e58: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E5Cu;
        goto label_354e5c;
    }
    ctx->pc = 0x354E54u;
    SET_GPR_U32(ctx, 31, 0x354E5Cu);
    ctx->pc = 0x354E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E54u;
    // 0x354e58: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x354E54u, 0x354E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E5Cu;
label_354e5c:
    // 0x354e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e60:
    // 0x354e60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354e64:
    // 0x354e64: 0xc115cd0  jal         func_457340
label_354e68:
    if (ctx->pc == 0x354E68u) {
        ctx->pc = 0x354E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E64u;
        // 0x354e68: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E6Cu;
        goto label_354e6c;
    }
    ctx->pc = 0x354E64u;
    SET_GPR_U32(ctx, 31, 0x354E6Cu);
    ctx->pc = 0x354E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E64u;
    // 0x354e68: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x354E64u, 0x354E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E6Cu;
label_354e6c:
    // 0x354e6c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x354e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_354e70:
    // 0x354e70: 0x24635af8  addiu       $v1, $v1, 0x5AF8
    ctx->pc = 0x354e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23288));
label_354e74:
    // 0x354e74: 0xc117170  jal         func_45C5C0
label_354e78:
    if (ctx->pc == 0x354E78u) {
        ctx->pc = 0x354E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E74u;
        // 0x354e78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E7Cu;
        goto label_354e7c;
    }
    ctx->pc = 0x354E74u;
    SET_GPR_U32(ctx, 31, 0x354E7Cu);
    ctx->pc = 0x354E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E74u;
    // 0x354e78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354E74u, 0x354E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E7Cu;
label_354e7c:
    // 0x354e7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e80:
    // 0x354e80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354e84:
    // 0x354e84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x354e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354e88:
    // 0x354e88: 0xc116ece  jal         func_45BB38
label_354e8c:
    if (ctx->pc == 0x354E8Cu) {
        ctx->pc = 0x354E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E88u;
        // 0x354e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E90u;
        goto label_354e90;
    }
    ctx->pc = 0x354E88u;
    SET_GPR_U32(ctx, 31, 0x354E90u);
    ctx->pc = 0x354E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E88u;
    // 0x354e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x354E88u, 0x354E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E90u;
label_354e90:
    // 0x354e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x354e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_354e94:
    // 0x354e94: 0xc117a4c  jal         func_45E930
label_354e98:
    if (ctx->pc == 0x354E98u) {
        ctx->pc = 0x354E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E94u;
        // 0x354e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E9Cu;
        goto label_354e9c;
    }
    ctx->pc = 0x354E94u;
    SET_GPR_U32(ctx, 31, 0x354E9Cu);
    ctx->pc = 0x354E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E94u;
    // 0x354e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x354E94u, 0x354E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E9Cu;
label_354e9c:
    // 0x354e9c: 0x8ea8001c  lw          $t0, 0x1C($s5)
    ctx->pc = 0x354e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_354ea0:
    // 0x354ea0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354ea4:
    // 0x354ea4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x354ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_354ea8:
    // 0x354ea8: 0x10000004  b           . + 4 + (0x4 << 2)
label_354eac:
    if (ctx->pc == 0x354EACu) {
        ctx->pc = 0x354EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EA8u;
        // 0x354eac: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EB0u;
        goto label_354eb0;
    }
    ctx->pc = 0x354EA8u;
    {
        const bool branch_taken_0x354ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EA8u;
        // 0x354eac: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354ea8) {
            ctx->pc = 0x354EBCu;
            goto label_354ebc;
        }
    }
    ctx->pc = 0x354EB0u;
label_354eb0:
    // 0x354eb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x354eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_354eb4:
    // 0x354eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354eb8:
    // 0x354eb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354eb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354ebc:
    // 0x354ebc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354ec0:
    // 0x354ec0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ec4:
    // 0x354ec4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354ec8:
    // 0x354ec8: 0x60f809  jalr        $v1
label_354ecc:
    if (ctx->pc == 0x354ECCu) {
        ctx->pc = 0x354ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EC8u;
        // 0x354ecc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ED0u;
        goto label_354ed0;
    }
    ctx->pc = 0x354EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354ED0u);
        ctx->pc = 0x354ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EC8u;
        // 0x354ecc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EC8u, 0x354ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354ED0u;
label_354ed0:
    // 0x354ed0: 0x10000009  b           . + 4 + (0x9 << 2)
label_354ed4:
    if (ctx->pc == 0x354ED4u) {
        ctx->pc = 0x354ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ED0u;
        // 0x354ed4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ED8u;
        goto label_354ed8;
    }
    ctx->pc = 0x354ED0u;
    {
        const bool branch_taken_0x354ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ED0u;
        // 0x354ed4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354ed0) {
            ctx->pc = 0x354EF8u;
            goto label_354ef8;
        }
    }
    ctx->pc = 0x354ED8u;
label_354ed8:
    // 0x354ed8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354edc:
    // 0x354edc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354ee0:
    // 0x354ee0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354ee4:
    // 0x354ee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ee8:
    // 0x354ee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354eec:
    // 0x354eec: 0x60f809  jalr        $v1
label_354ef0:
    if (ctx->pc == 0x354EF0u) {
        ctx->pc = 0x354EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EECu;
        // 0x354ef0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EF4u;
        goto label_354ef4;
    }
    ctx->pc = 0x354EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354EF4u);
        ctx->pc = 0x354EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EECu;
        // 0x354ef0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EECu, 0x354EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354EF4u;
label_354ef4:
    // 0x354ef4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x354ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_354ef8:
    // 0x354ef8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x354ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_354efc:
    // 0x354efc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x354efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_354f00:
    // 0x354f00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x354f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_354f04:
    // 0x354f04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x354f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_354f08:
    // 0x354f08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x354f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354f0c:
    // 0x354f0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x354f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354f10:
    // 0x354f10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x354f10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354f14:
    // 0x354f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354f18:
    // 0x354f18: 0x3e00008  jr          $ra
label_354f1c:
    if (ctx->pc == 0x354F1Cu) {
        ctx->pc = 0x354F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F18u;
        // 0x354f1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F20u;
        goto label_354f20;
    }
    ctx->pc = 0x354F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F18u;
        // 0x354f1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354F20u;
label_354f20:
    // 0x354f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354f24:
    // 0x354f24: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x354f24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354f28:
    // 0x354f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354f2c:
    // 0x354f2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_354f30:
    // 0x354f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x354f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354f34:
    // 0x354f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354f38:
    // 0x354f38: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x354f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_354f3c:
    // 0x354f3c: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x354f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_354f40:
    // 0x354f40: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x354f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_354f44:
    // 0x354f44: 0xc0d30c2  jal         func_34C308
label_354f48:
    if (ctx->pc == 0x354F48u) {
        ctx->pc = 0x354F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F44u;
        // 0x354f48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F4Cu;
        goto label_354f4c;
    }
    ctx->pc = 0x354F44u;
    SET_GPR_U32(ctx, 31, 0x354F4Cu);
    ctx->pc = 0x354F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F44u;
    // 0x354f48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x354F44u, 0x354F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F4Cu;
label_354f4c:
    // 0x354f4c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x354f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_354f50:
    // 0x354f50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x354f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354f54:
    // 0x354f54: 0xc116f22  jal         func_45BC88
label_354f58:
    if (ctx->pc == 0x354F58u) {
        ctx->pc = 0x354F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F54u;
        // 0x354f58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F5Cu;
        goto label_354f5c;
    }
    ctx->pc = 0x354F54u;
    SET_GPR_U32(ctx, 31, 0x354F5Cu);
    ctx->pc = 0x354F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F54u;
    // 0x354f58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x354F54u, 0x354F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F5Cu;
label_354f5c:
    // 0x354f5c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x354f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_354f60:
    // 0x354f60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x354f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_354f64:
    // 0x354f64: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_354f68:
    if (ctx->pc == 0x354F68u) {
        ctx->pc = 0x354F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F64u;
        // 0x354f68: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F6Cu;
        goto label_354f6c;
    }
    ctx->pc = 0x354F64u;
    {
        const bool branch_taken_0x354f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F64u;
        // 0x354f68: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354f64) {
            ctx->pc = 0x354FBCu;
            goto label_354fbc;
        }
    }
    ctx->pc = 0x354F6Cu;
label_354f6c:
    // 0x354f6c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x354f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354f70:
    // 0x354f70: 0x3c062b67  lui         $a2, 0x2B67
    ctx->pc = 0x354f70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11111 << 16));
label_354f74:
    // 0x354f74: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x354f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_354f78:
    // 0x354f78: 0x34c6616d  ori         $a2, $a2, 0x616D
    ctx->pc = 0x354f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
label_354f7c:
    // 0x354f7c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x354f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354f80:
    // 0x354f80: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x354f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_354f84:
    // 0x354f84: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x354f84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_354f88:
    // 0x354f88: 0xc0d5d16  jal         func_357458
label_354f8c:
    if (ctx->pc == 0x354F8Cu) {
        ctx->pc = 0x354F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F88u;
        // 0x354f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F90u;
        goto label_354f90;
    }
    ctx->pc = 0x354F88u;
    SET_GPR_U32(ctx, 31, 0x354F90u);
    ctx->pc = 0x354F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F88u;
    // 0x354f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x354F88u, 0x354F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F90u;
label_354f90:
    // 0x354f90: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x354f90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_354f94:
    // 0x354f94: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x354f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_354f98:
    // 0x354f98: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x354f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_354f9c:
    // 0x354f9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x354f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354fa0:
    // 0x354fa0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354fa4:
    // 0x354fa4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354fa8:
    // 0x354fa8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354fac:
    // 0x354fac: 0x60f809  jalr        $v1
label_354fb0:
    if (ctx->pc == 0x354FB0u) {
        ctx->pc = 0x354FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FACu;
        // 0x354fb0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FB4u;
        goto label_354fb4;
    }
    ctx->pc = 0x354FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354FB4u);
        ctx->pc = 0x354FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FACu;
        // 0x354fb0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354FACu, 0x354FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354FB4u;
label_354fb4:
    // 0x354fb4: 0xc119750  jal         func_465D40
label_354fb8:
    if (ctx->pc == 0x354FB8u) {
        ctx->pc = 0x354FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FB4u;
        // 0x354fb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FBCu;
        goto label_354fbc;
    }
    ctx->pc = 0x354FB4u;
    SET_GPR_U32(ctx, 31, 0x354FBCu);
    ctx->pc = 0x354FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354FB4u;
    // 0x354fb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x354FB4u, 0x354FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354FBCu;
label_354fbc:
    // 0x354fbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354fc0:
    // 0x354fc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354fc4:
    // 0x354fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354fc8:
    // 0x354fc8: 0x3e00008  jr          $ra
label_354fcc:
    if (ctx->pc == 0x354FCCu) {
        ctx->pc = 0x354FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FC8u;
        // 0x354fcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FD0u;
        goto label_fallthrough_0x354fc8;
    }
    ctx->pc = 0x354FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FC8u;
        // 0x354fcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354fc8:
    ctx->pc = 0x354FD0u;
}
