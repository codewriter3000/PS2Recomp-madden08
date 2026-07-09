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

// Function: sub_003F1B70
// Address: 0x3f1b70 - 0x3f1ee8
void sub_003F1B70_0x3f1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1B70_0x3f1b70");
#endif

    switch (ctx->pc) {
        case 0x3f1b70u: goto label_3f1b70;
        case 0x3f1b74u: goto label_3f1b74;
        case 0x3f1b78u: goto label_3f1b78;
        case 0x3f1b7cu: goto label_3f1b7c;
        case 0x3f1b80u: goto label_3f1b80;
        case 0x3f1b84u: goto label_3f1b84;
        case 0x3f1b88u: goto label_3f1b88;
        case 0x3f1b8cu: goto label_3f1b8c;
        case 0x3f1b90u: goto label_3f1b90;
        case 0x3f1b94u: goto label_3f1b94;
        case 0x3f1b98u: goto label_3f1b98;
        case 0x3f1b9cu: goto label_3f1b9c;
        case 0x3f1ba0u: goto label_3f1ba0;
        case 0x3f1ba4u: goto label_3f1ba4;
        case 0x3f1ba8u: goto label_3f1ba8;
        case 0x3f1bacu: goto label_3f1bac;
        case 0x3f1bb0u: goto label_3f1bb0;
        case 0x3f1bb4u: goto label_3f1bb4;
        case 0x3f1bb8u: goto label_3f1bb8;
        case 0x3f1bbcu: goto label_3f1bbc;
        case 0x3f1bc0u: goto label_3f1bc0;
        case 0x3f1bc4u: goto label_3f1bc4;
        case 0x3f1bc8u: goto label_3f1bc8;
        case 0x3f1bccu: goto label_3f1bcc;
        case 0x3f1bd0u: goto label_3f1bd0;
        case 0x3f1bd4u: goto label_3f1bd4;
        case 0x3f1bd8u: goto label_3f1bd8;
        case 0x3f1bdcu: goto label_3f1bdc;
        case 0x3f1be0u: goto label_3f1be0;
        case 0x3f1be4u: goto label_3f1be4;
        case 0x3f1be8u: goto label_3f1be8;
        case 0x3f1becu: goto label_3f1bec;
        case 0x3f1bf0u: goto label_3f1bf0;
        case 0x3f1bf4u: goto label_3f1bf4;
        case 0x3f1bf8u: goto label_3f1bf8;
        case 0x3f1bfcu: goto label_3f1bfc;
        case 0x3f1c00u: goto label_3f1c00;
        case 0x3f1c04u: goto label_3f1c04;
        case 0x3f1c08u: goto label_3f1c08;
        case 0x3f1c0cu: goto label_3f1c0c;
        case 0x3f1c10u: goto label_3f1c10;
        case 0x3f1c14u: goto label_3f1c14;
        case 0x3f1c18u: goto label_3f1c18;
        case 0x3f1c1cu: goto label_3f1c1c;
        case 0x3f1c20u: goto label_3f1c20;
        case 0x3f1c24u: goto label_3f1c24;
        case 0x3f1c28u: goto label_3f1c28;
        case 0x3f1c2cu: goto label_3f1c2c;
        case 0x3f1c30u: goto label_3f1c30;
        case 0x3f1c34u: goto label_3f1c34;
        case 0x3f1c38u: goto label_3f1c38;
        case 0x3f1c3cu: goto label_3f1c3c;
        case 0x3f1c40u: goto label_3f1c40;
        case 0x3f1c44u: goto label_3f1c44;
        case 0x3f1c48u: goto label_3f1c48;
        case 0x3f1c4cu: goto label_3f1c4c;
        case 0x3f1c50u: goto label_3f1c50;
        case 0x3f1c54u: goto label_3f1c54;
        case 0x3f1c58u: goto label_3f1c58;
        case 0x3f1c5cu: goto label_3f1c5c;
        case 0x3f1c60u: goto label_3f1c60;
        case 0x3f1c64u: goto label_3f1c64;
        case 0x3f1c68u: goto label_3f1c68;
        case 0x3f1c6cu: goto label_3f1c6c;
        case 0x3f1c70u: goto label_3f1c70;
        case 0x3f1c74u: goto label_3f1c74;
        case 0x3f1c78u: goto label_3f1c78;
        case 0x3f1c7cu: goto label_3f1c7c;
        case 0x3f1c80u: goto label_3f1c80;
        case 0x3f1c84u: goto label_3f1c84;
        case 0x3f1c88u: goto label_3f1c88;
        case 0x3f1c8cu: goto label_3f1c8c;
        case 0x3f1c90u: goto label_3f1c90;
        case 0x3f1c94u: goto label_3f1c94;
        case 0x3f1c98u: goto label_3f1c98;
        case 0x3f1c9cu: goto label_3f1c9c;
        case 0x3f1ca0u: goto label_3f1ca0;
        case 0x3f1ca4u: goto label_3f1ca4;
        case 0x3f1ca8u: goto label_3f1ca8;
        case 0x3f1cacu: goto label_3f1cac;
        case 0x3f1cb0u: goto label_3f1cb0;
        case 0x3f1cb4u: goto label_3f1cb4;
        case 0x3f1cb8u: goto label_3f1cb8;
        case 0x3f1cbcu: goto label_3f1cbc;
        case 0x3f1cc0u: goto label_3f1cc0;
        case 0x3f1cc4u: goto label_3f1cc4;
        case 0x3f1cc8u: goto label_3f1cc8;
        case 0x3f1cccu: goto label_3f1ccc;
        case 0x3f1cd0u: goto label_3f1cd0;
        case 0x3f1cd4u: goto label_3f1cd4;
        case 0x3f1cd8u: goto label_3f1cd8;
        case 0x3f1cdcu: goto label_3f1cdc;
        case 0x3f1ce0u: goto label_3f1ce0;
        case 0x3f1ce4u: goto label_3f1ce4;
        case 0x3f1ce8u: goto label_3f1ce8;
        case 0x3f1cecu: goto label_3f1cec;
        case 0x3f1cf0u: goto label_3f1cf0;
        case 0x3f1cf4u: goto label_3f1cf4;
        case 0x3f1cf8u: goto label_3f1cf8;
        case 0x3f1cfcu: goto label_3f1cfc;
        case 0x3f1d00u: goto label_3f1d00;
        case 0x3f1d04u: goto label_3f1d04;
        case 0x3f1d08u: goto label_3f1d08;
        case 0x3f1d0cu: goto label_3f1d0c;
        case 0x3f1d10u: goto label_3f1d10;
        case 0x3f1d14u: goto label_3f1d14;
        case 0x3f1d18u: goto label_3f1d18;
        case 0x3f1d1cu: goto label_3f1d1c;
        case 0x3f1d20u: goto label_3f1d20;
        case 0x3f1d24u: goto label_3f1d24;
        case 0x3f1d28u: goto label_3f1d28;
        case 0x3f1d2cu: goto label_3f1d2c;
        case 0x3f1d30u: goto label_3f1d30;
        case 0x3f1d34u: goto label_3f1d34;
        case 0x3f1d38u: goto label_3f1d38;
        case 0x3f1d3cu: goto label_3f1d3c;
        case 0x3f1d40u: goto label_3f1d40;
        case 0x3f1d44u: goto label_3f1d44;
        case 0x3f1d48u: goto label_3f1d48;
        case 0x3f1d4cu: goto label_3f1d4c;
        case 0x3f1d50u: goto label_3f1d50;
        case 0x3f1d54u: goto label_3f1d54;
        case 0x3f1d58u: goto label_3f1d58;
        case 0x3f1d5cu: goto label_3f1d5c;
        case 0x3f1d60u: goto label_3f1d60;
        case 0x3f1d64u: goto label_3f1d64;
        case 0x3f1d68u: goto label_3f1d68;
        case 0x3f1d6cu: goto label_3f1d6c;
        case 0x3f1d70u: goto label_3f1d70;
        case 0x3f1d74u: goto label_3f1d74;
        case 0x3f1d78u: goto label_3f1d78;
        case 0x3f1d7cu: goto label_3f1d7c;
        case 0x3f1d80u: goto label_3f1d80;
        case 0x3f1d84u: goto label_3f1d84;
        case 0x3f1d88u: goto label_3f1d88;
        case 0x3f1d8cu: goto label_3f1d8c;
        case 0x3f1d90u: goto label_3f1d90;
        case 0x3f1d94u: goto label_3f1d94;
        case 0x3f1d98u: goto label_3f1d98;
        case 0x3f1d9cu: goto label_3f1d9c;
        case 0x3f1da0u: goto label_3f1da0;
        case 0x3f1da4u: goto label_3f1da4;
        case 0x3f1da8u: goto label_3f1da8;
        case 0x3f1dacu: goto label_3f1dac;
        case 0x3f1db0u: goto label_3f1db0;
        case 0x3f1db4u: goto label_3f1db4;
        case 0x3f1db8u: goto label_3f1db8;
        case 0x3f1dbcu: goto label_3f1dbc;
        case 0x3f1dc0u: goto label_3f1dc0;
        case 0x3f1dc4u: goto label_3f1dc4;
        case 0x3f1dc8u: goto label_3f1dc8;
        case 0x3f1dccu: goto label_3f1dcc;
        case 0x3f1dd0u: goto label_3f1dd0;
        case 0x3f1dd4u: goto label_3f1dd4;
        case 0x3f1dd8u: goto label_3f1dd8;
        case 0x3f1ddcu: goto label_3f1ddc;
        case 0x3f1de0u: goto label_3f1de0;
        case 0x3f1de4u: goto label_3f1de4;
        case 0x3f1de8u: goto label_3f1de8;
        case 0x3f1decu: goto label_3f1dec;
        case 0x3f1df0u: goto label_3f1df0;
        case 0x3f1df4u: goto label_3f1df4;
        case 0x3f1df8u: goto label_3f1df8;
        case 0x3f1dfcu: goto label_3f1dfc;
        case 0x3f1e00u: goto label_3f1e00;
        case 0x3f1e04u: goto label_3f1e04;
        case 0x3f1e08u: goto label_3f1e08;
        case 0x3f1e0cu: goto label_3f1e0c;
        case 0x3f1e10u: goto label_3f1e10;
        case 0x3f1e14u: goto label_3f1e14;
        case 0x3f1e18u: goto label_3f1e18;
        case 0x3f1e1cu: goto label_3f1e1c;
        case 0x3f1e20u: goto label_3f1e20;
        case 0x3f1e24u: goto label_3f1e24;
        case 0x3f1e28u: goto label_3f1e28;
        case 0x3f1e2cu: goto label_3f1e2c;
        case 0x3f1e30u: goto label_3f1e30;
        case 0x3f1e34u: goto label_3f1e34;
        case 0x3f1e38u: goto label_3f1e38;
        case 0x3f1e3cu: goto label_3f1e3c;
        case 0x3f1e40u: goto label_3f1e40;
        case 0x3f1e44u: goto label_3f1e44;
        case 0x3f1e48u: goto label_3f1e48;
        case 0x3f1e4cu: goto label_3f1e4c;
        case 0x3f1e50u: goto label_3f1e50;
        case 0x3f1e54u: goto label_3f1e54;
        case 0x3f1e58u: goto label_3f1e58;
        case 0x3f1e5cu: goto label_3f1e5c;
        case 0x3f1e60u: goto label_3f1e60;
        case 0x3f1e64u: goto label_3f1e64;
        case 0x3f1e68u: goto label_3f1e68;
        case 0x3f1e6cu: goto label_3f1e6c;
        case 0x3f1e70u: goto label_3f1e70;
        case 0x3f1e74u: goto label_3f1e74;
        case 0x3f1e78u: goto label_3f1e78;
        case 0x3f1e7cu: goto label_3f1e7c;
        case 0x3f1e80u: goto label_3f1e80;
        case 0x3f1e84u: goto label_3f1e84;
        case 0x3f1e88u: goto label_3f1e88;
        case 0x3f1e8cu: goto label_3f1e8c;
        case 0x3f1e90u: goto label_3f1e90;
        case 0x3f1e94u: goto label_3f1e94;
        case 0x3f1e98u: goto label_3f1e98;
        case 0x3f1e9cu: goto label_3f1e9c;
        case 0x3f1ea0u: goto label_3f1ea0;
        case 0x3f1ea4u: goto label_3f1ea4;
        case 0x3f1ea8u: goto label_3f1ea8;
        case 0x3f1eacu: goto label_3f1eac;
        case 0x3f1eb0u: goto label_3f1eb0;
        case 0x3f1eb4u: goto label_3f1eb4;
        case 0x3f1eb8u: goto label_3f1eb8;
        case 0x3f1ebcu: goto label_3f1ebc;
        case 0x3f1ec0u: goto label_3f1ec0;
        case 0x3f1ec4u: goto label_3f1ec4;
        case 0x3f1ec8u: goto label_3f1ec8;
        case 0x3f1eccu: goto label_3f1ecc;
        case 0x3f1ed0u: goto label_3f1ed0;
        case 0x3f1ed4u: goto label_3f1ed4;
        case 0x3f1ed8u: goto label_3f1ed8;
        case 0x3f1edcu: goto label_3f1edc;
        case 0x3f1ee0u: goto label_3f1ee0;
        case 0x3f1ee4u: goto label_3f1ee4;
        default: break;
    }

    ctx->pc = 0x3f1b70u;

label_3f1b70:
    // 0x3f1b70: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x3f1b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
label_3f1b74:
    // 0x3f1b74: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x3f1b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
label_3f1b78:
    // 0x3f1b78: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x3f1b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
label_3f1b7c:
    // 0x3f1b7c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3f1b7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f1b80:
    // 0x3f1b80: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x3f1b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
label_3f1b84:
    // 0x3f1b84: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3f1b84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f1b88:
    // 0x3f1b88: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x3f1b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
label_3f1b8c:
    // 0x3f1b8c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3f1b8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3f1b90:
    // 0x3f1b90: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x3f1b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
label_3f1b94:
    // 0x3f1b94: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3f1b94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f1b98:
    // 0x3f1b98: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x3f1b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
label_3f1b9c:
    // 0x3f1b9c: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x3f1b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
label_3f1ba0:
    // 0x3f1ba0: 0x7fb70170  sq          $s7, 0x170($sp)
    ctx->pc = 0x3f1ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 23));
label_3f1ba4:
    // 0x3f1ba4: 0x7fbe0160  sq          $fp, 0x160($sp)
    ctx->pc = 0x3f1ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 30));
label_3f1ba8:
    // 0x3f1ba8: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x3f1ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
label_3f1bac:
    // 0x3f1bac: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x3f1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_3f1bb0:
    // 0x3f1bb0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_3f1bb4:
    if (ctx->pc == 0x3F1BB4u) {
        ctx->pc = 0x3F1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BB0u;
        // 0x3f1bb4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1BB8u;
        goto label_3f1bb8;
    }
    ctx->pc = 0x3F1BB0u;
    {
        const bool branch_taken_0x3f1bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BB0u;
        // 0x3f1bb4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1bb0) {
            ctx->pc = 0x3F1C64u;
            goto label_3f1c64;
        }
    }
    ctx->pc = 0x3F1BB8u;
label_3f1bb8:
    // 0x3f1bb8: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x3f1bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3f1bbc:
    // 0x3f1bbc: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3f1bbcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
label_3f1bc0:
    // 0x3f1bc0: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3f1bc0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
label_3f1bc4:
    // 0x3f1bc4: 0x26b0005c  addiu       $s0, $s5, 0x5C
    ctx->pc = 0x3f1bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
label_3f1bc8:
    // 0x3f1bc8: 0x92020110  lbu         $v0, 0x110($s0)
    ctx->pc = 0x3f1bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 272)));
label_3f1bcc:
    // 0x3f1bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f1bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1bd0:
    // 0x3f1bd0: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
label_3f1bd4:
    if (ctx->pc == 0x3F1BD4u) {
        ctx->pc = 0x3F1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BD0u;
        // 0x3f1bd4: 0x8ea20018  lw          $v0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1BD8u;
        goto label_3f1bd8;
    }
    ctx->pc = 0x3F1BD0u;
    {
        const bool branch_taken_0x3f1bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f1bd0) {
            ctx->pc = 0x3F1BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1BD0u;
            // 0x3f1bd4: 0x8ea20018  lw          $v0, 0x18($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1C54u;
            goto label_3f1c54;
        }
    }
    ctx->pc = 0x3F1BD8u;
label_3f1bd8:
    // 0x3f1bd8: 0x27b20110  addiu       $s2, $sp, 0x110
    ctx->pc = 0x3f1bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_3f1bdc:
    // 0x3f1bdc: 0x8ea2546c  lw          $v0, 0x546C($s5)
    ctx->pc = 0x3f1bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 21612)));
label_3f1be0:
    // 0x3f1be0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3f1be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3f1be4:
    // 0x3f1be4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f1be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1be8:
    // 0x3f1be8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f1be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1bec:
    // 0x3f1bec: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x3f1becu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3f1bf0:
    // 0x3f1bf0: 0x40f809  jalr        $v0
label_3f1bf4:
    if (ctx->pc == 0x3F1BF4u) {
        ctx->pc = 0x3F1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BF0u;
        // 0x3f1bf4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1BF8u;
        goto label_3f1bf8;
    }
    ctx->pc = 0x3F1BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F1BF8u);
        ctx->pc = 0x3F1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BF0u;
        // 0x3f1bf4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1BF0u, 0x3F1BF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F1BF8u;
label_3f1bf8:
    // 0x3f1bf8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3f1bfc:
    if (ctx->pc == 0x3F1BFCu) {
        ctx->pc = 0x3F1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BF8u;
        // 0x3f1bfc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C00u;
        goto label_3f1c00;
    }
    ctx->pc = 0x3F1BF8u;
    {
        const bool branch_taken_0x3f1bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1BF8u;
        // 0x3f1bfc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1bf8) {
            ctx->pc = 0x3F1C50u;
            goto label_3f1c50;
        }
    }
    ctx->pc = 0x3F1C00u;
label_3f1c00:
    // 0x3f1c00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f1c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c04:
    // 0x3f1c04: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3f1c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3f1c08:
    // 0x3f1c08: 0xc0f7ff6  jal         func_3DFFD8
label_3f1c0c:
    if (ctx->pc == 0x3F1C0Cu) {
        ctx->pc = 0x3F1C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C08u;
        // 0x3f1c0c: 0x27c619c0  addiu       $a2, $fp, 0x19C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 6592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C10u;
        goto label_3f1c10;
    }
    ctx->pc = 0x3F1C08u;
    SET_GPR_U32(ctx, 31, 0x3F1C10u);
    ctx->pc = 0x3F1C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1C08u;
    // 0x3f1c0c: 0x27c619c0  addiu       $a2, $fp, 0x19C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 6592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F1C08u, 0x3F1C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1C10u;
label_3f1c10:
    // 0x3f1c10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f1c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c14:
    // 0x3f1c14: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3f1c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3f1c18:
    // 0x3f1c18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f1c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c1c:
    // 0x3f1c1c: 0xc0f7584  jal         func_3DD610
label_3f1c20:
    if (ctx->pc == 0x3F1C20u) {
        ctx->pc = 0x3F1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C1Cu;
        // 0x3f1c20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C24u;
        goto label_3f1c24;
    }
    ctx->pc = 0x3F1C1Cu;
    SET_GPR_U32(ctx, 31, 0x3F1C24u);
    ctx->pc = 0x3F1C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1C1Cu;
    // 0x3f1c20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F1C1Cu, 0x3F1C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1C24u;
label_3f1c24:
    // 0x3f1c24: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f1c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c28:
    // 0x3f1c28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f1c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c2c:
    // 0x3f1c2c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3f1c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3f1c30:
    // 0x3f1c30: 0xc0f7ff6  jal         func_3DFFD8
label_3f1c34:
    if (ctx->pc == 0x3F1C34u) {
        ctx->pc = 0x3F1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C30u;
        // 0x3f1c34: 0x26e619c8  addiu       $a2, $s7, 0x19C8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 6600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C38u;
        goto label_3f1c38;
    }
    ctx->pc = 0x3F1C30u;
    SET_GPR_U32(ctx, 31, 0x3F1C38u);
    ctx->pc = 0x3F1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1C30u;
    // 0x3f1c34: 0x26e619c8  addiu       $a2, $s7, 0x19C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 6600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F1C30u, 0x3F1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1C38u;
label_3f1c38:
    // 0x3f1c38: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3f1c38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3f1c3c:
    // 0x3f1c3c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f1c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c40:
    // 0x3f1c40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f1c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c44:
    // 0x3f1c44: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3f1c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3f1c48:
    // 0x3f1c48: 0xc0f7584  jal         func_3DD610
label_3f1c4c:
    if (ctx->pc == 0x3F1C4Cu) {
        ctx->pc = 0x3F1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C48u;
        // 0x3f1c4c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C50u;
        goto label_3f1c50;
    }
    ctx->pc = 0x3F1C48u;
    SET_GPR_U32(ctx, 31, 0x3F1C50u);
    ctx->pc = 0x3F1C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1C48u;
    // 0x3f1c4c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F1C48u, 0x3F1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1C50u;
label_3f1c50:
    // 0x3f1c50: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x3f1c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_3f1c54:
    // 0x3f1c54: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3f1c54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3f1c58:
    // 0x3f1c58: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3f1c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3f1c5c:
    // 0x3f1c5c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_3f1c60:
    if (ctx->pc == 0x3F1C60u) {
        ctx->pc = 0x3F1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C5Cu;
        // 0x3f1c60: 0x26100151  addiu       $s0, $s0, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 337));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C64u;
        goto label_3f1c64;
    }
    ctx->pc = 0x3F1C5Cu;
    {
        const bool branch_taken_0x3f1c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C5Cu;
        // 0x3f1c60: 0x26100151  addiu       $s0, $s0, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 337));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1c5c) {
            ctx->pc = 0x3F1BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1bc8;
        }
    }
    ctx->pc = 0x3F1C64u;
label_3f1c64:
    // 0x3f1c64: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x3f1c64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3f1c68:
    // 0x3f1c68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3f1c6c:
    if (ctx->pc == 0x3F1C6Cu) {
        ctx->pc = 0x3F1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C68u;
        // 0x3f1c6c: 0x3c056172  lui         $a1, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C70u;
        goto label_3f1c70;
    }
    ctx->pc = 0x3F1C68u;
    {
        const bool branch_taken_0x3f1c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C68u;
        // 0x3f1c6c: 0x3c056172  lui         $a1, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1c68) {
            ctx->pc = 0x3F1C88u;
            goto label_3f1c88;
        }
    }
    ctx->pc = 0x3F1C70u;
label_3f1c70:
    // 0x3f1c70: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3f1c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c74:
    // 0x3f1c74: 0x34a56f6d  ori         $a1, $a1, 0x6F6D
    ctx->pc = 0x3f1c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
label_3f1c78:
    // 0x3f1c78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3f1c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c7c:
    // 0x3f1c7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f1c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f1c80:
    // 0x3f1c80: 0xc0f5786  jal         func_3D5E18
label_3f1c84:
    if (ctx->pc == 0x3F1C84u) {
        ctx->pc = 0x3F1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1C80u;
        // 0x3f1c84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1C88u;
        goto label_3f1c88;
    }
    ctx->pc = 0x3F1C80u;
    SET_GPR_U32(ctx, 31, 0x3F1C88u);
    ctx->pc = 0x3F1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1C80u;
    // 0x3f1c84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F1C80u, 0x3F1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1C88u;
label_3f1c88:
    // 0x3f1c88: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x3f1c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_3f1c8c:
    // 0x3f1c8c: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x3f1c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_3f1c90:
    // 0x3f1c90: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x3f1c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_3f1c94:
    // 0x3f1c94: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x3f1c94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_3f1c98:
    // 0x3f1c98: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x3f1c98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_3f1c9c:
    // 0x3f1c9c: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x3f1c9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_3f1ca0:
    // 0x3f1ca0: 0x7bb60180  lq          $s6, 0x180($sp)
    ctx->pc = 0x3f1ca0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3f1ca4:
    // 0x3f1ca4: 0x7bb70170  lq          $s7, 0x170($sp)
    ctx->pc = 0x3f1ca4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3f1ca8:
    // 0x3f1ca8: 0x7bbe0160  lq          $fp, 0x160($sp)
    ctx->pc = 0x3f1ca8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3f1cac:
    // 0x3f1cac: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x3f1cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_3f1cb0:
    // 0x3f1cb0: 0x3e00008  jr          $ra
label_3f1cb4:
    if (ctx->pc == 0x3F1CB4u) {
        ctx->pc = 0x3F1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1CB0u;
        // 0x3f1cb4: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1CB8u;
        goto label_3f1cb8;
    }
    ctx->pc = 0x3F1CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1CB0u;
        // 0x3f1cb4: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1CB8u;
label_3f1cb8:
    // 0x3f1cb8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3f1cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3f1cbc:
    // 0x3f1cbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f1cc0:
    // 0x3f1cc0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3f1cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3f1cc4:
    // 0x3f1cc4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3f1cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3f1cc8:
    // 0x3f1cc8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3f1cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3f1ccc:
    // 0x3f1ccc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3f1cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3f1cd0:
    // 0x3f1cd0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3f1cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3f1cd4:
    // 0x3f1cd4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3f1cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3f1cd8:
    // 0x3f1cd8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3f1cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_3f1cdc:
    // 0x3f1cdc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3f1cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_3f1ce0:
    // 0x3f1ce0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3f1ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_3f1ce4:
    // 0x3f1ce4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x3f1ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_3f1ce8:
    // 0x3f1ce8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3f1ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3f1cec:
    // 0x3f1cec: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x3f1cecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_3f1cf0:
    // 0x3f1cf0: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x3f1cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
label_3f1cf4:
    // 0x3f1cf4: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x3f1cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_3f1cf8:
    // 0x3f1cf8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x3f1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3f1cfc:
    // 0x3f1cfc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_3f1d00:
    if (ctx->pc == 0x3F1D00u) {
        ctx->pc = 0x3F1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1CFCu;
        // 0x3f1d00: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D04u;
        goto label_3f1d04;
    }
    ctx->pc = 0x3F1CFCu;
    {
        const bool branch_taken_0x3f1cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1CFCu;
        // 0x3f1d00: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1cfc) {
            ctx->pc = 0x3F1D18u;
            goto label_3f1d18;
        }
    }
    ctx->pc = 0x3F1D04u;
label_3f1d04:
    // 0x3f1d04: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3f1d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3f1d08:
    // 0x3f1d08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_3f1d0c:
    if (ctx->pc == 0x3F1D0Cu) {
        ctx->pc = 0x3F1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D08u;
        // 0x3f1d0c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D10u;
        goto label_3f1d10;
    }
    ctx->pc = 0x3F1D08u;
    {
        const bool branch_taken_0x3f1d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D08u;
        // 0x3f1d0c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d08) {
            ctx->pc = 0x3F1D20u;
            goto label_3f1d20;
        }
    }
    ctx->pc = 0x3F1D10u;
label_3f1d10:
    // 0x3f1d10: 0x10000005  b           . + 4 + (0x5 << 2)
label_3f1d14:
    if (ctx->pc == 0x3F1D14u) {
        ctx->pc = 0x3F1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D10u;
        // 0x3f1d14: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D18u;
        goto label_3f1d18;
    }
    ctx->pc = 0x3F1D10u;
    {
        const bool branch_taken_0x3f1d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D10u;
        // 0x3f1d14: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d10) {
            ctx->pc = 0x3F1D28u;
            goto label_3f1d28;
        }
    }
    ctx->pc = 0x3F1D18u;
label_3f1d18:
    // 0x3f1d18: 0x10000003  b           . + 4 + (0x3 << 2)
label_3f1d1c:
    if (ctx->pc == 0x3F1D1Cu) {
        ctx->pc = 0x3F1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D18u;
        // 0x3f1d1c: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D20u;
        goto label_3f1d20;
    }
    ctx->pc = 0x3F1D18u;
    {
        const bool branch_taken_0x3f1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D18u;
        // 0x3f1d1c: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d18) {
            ctx->pc = 0x3F1D28u;
            goto label_3f1d28;
        }
    }
    ctx->pc = 0x3F1D20u;
label_3f1d20:
    // 0x3f1d20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f1d24:
    // 0x3f1d24: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3f1d24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3f1d28:
    // 0x3f1d28: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x3f1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_3f1d2c:
    // 0x3f1d2c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3f1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3f1d30:
    // 0x3f1d30: 0x5440004d  bnel        $v0, $zero, . + 4 + (0x4D << 2)
label_3f1d34:
    if (ctx->pc == 0x3F1D34u) {
        ctx->pc = 0x3F1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D30u;
        // 0x3f1d34: 0x8e885464  lw          $t0, 0x5464($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21604)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D38u;
        goto label_3f1d38;
    }
    ctx->pc = 0x3F1D30u;
    {
        const bool branch_taken_0x3f1d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f1d30) {
            ctx->pc = 0x3F1D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1D30u;
            // 0x3f1d34: 0x8e885464  lw          $t0, 0x5464($s4) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21604)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1E68u;
            goto label_3f1e68;
        }
    }
    ctx->pc = 0x3F1D38u;
label_3f1d38:
    // 0x3f1d38: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x3f1d38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_3f1d3c:
    // 0x3f1d3c: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3f1d40:
    if (ctx->pc == 0x3F1D40u) {
        ctx->pc = 0x3F1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D3Cu;
        // 0x3f1d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D44u;
        goto label_3f1d44;
    }
    ctx->pc = 0x3F1D3Cu;
    {
        const bool branch_taken_0x3f1d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D3Cu;
        // 0x3f1d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d3c) {
            ctx->pc = 0x3F1E38u;
            goto label_3f1e38;
        }
    }
    ctx->pc = 0x3F1D44u;
label_3f1d44:
    // 0x3f1d44: 0x0  nop
    ctx->pc = 0x3f1d44u;
    // NOP
label_3f1d48:
    // 0x3f1d48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d4c:
    // 0x3f1d4c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x3f1d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f1d50:
    // 0x3f1d50: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3f1d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3f1d54:
    // 0x3f1d54: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x3f1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3f1d58:
    // 0x3f1d58: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f1d58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3f1d5c:
    // 0x3f1d5c: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f1d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
label_3f1d60:
    // 0x3f1d60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f1d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d64:
    // 0x3f1d64: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f1d64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3f1d68:
    // 0x3f1d68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3f1d6c:
    // 0x3f1d6c: 0x261e0001  addiu       $fp, $s0, 0x1
    ctx->pc = 0x3f1d6cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3f1d70:
    // 0x3f1d70: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x3f1d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_3f1d74:
    // 0x3f1d74: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x3f1d74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
label_3f1d78:
    // 0x3f1d78: 0x2839821  addu        $s3, $s4, $v1
    ctx->pc = 0x3f1d78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_3f1d7c:
    // 0x3f1d7c: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x3f1d7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f1d80:
    // 0x3f1d80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3f1d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d84:
    // 0x3f1d84: 0xc0f7b0c  jal         func_3DEC30
label_3f1d88:
    if (ctx->pc == 0x3F1D88u) {
        ctx->pc = 0x3F1D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D84u;
        // 0x3f1d88: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D8Cu;
        goto label_3f1d8c;
    }
    ctx->pc = 0x3F1D84u;
    SET_GPR_U32(ctx, 31, 0x3F1D8Cu);
    ctx->pc = 0x3F1D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1D84u;
    // 0x3f1d88: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1D84u, 0x3F1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1D8Cu;
label_3f1d8c:
    // 0x3f1d8c: 0x267000d0  addiu       $s0, $s3, 0xD0
    ctx->pc = 0x3f1d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 208));
label_3f1d90:
    // 0x3f1d90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d94:
    // 0x3f1d94: 0x26650050  addiu       $a1, $s3, 0x50
    ctx->pc = 0x3f1d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
label_3f1d98:
    // 0x3f1d98: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3f1d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3f1d9c:
    // 0x3f1d9c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f1d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3f1da0:
    // 0x3f1da0: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f1da0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
label_3f1da4:
    // 0x3f1da4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f1da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1da8:
    // 0x3f1da8: 0xc0f7b0c  jal         func_3DEC30
label_3f1dac:
    if (ctx->pc == 0x3F1DACu) {
        ctx->pc = 0x3F1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DA8u;
        // 0x3f1dac: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1DB0u;
        goto label_3f1db0;
    }
    ctx->pc = 0x3F1DA8u;
    SET_GPR_U32(ctx, 31, 0x3F1DB0u);
    ctx->pc = 0x3F1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1DA8u;
    // 0x3f1dac: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1DA8u, 0x3F1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1DB0u;
label_3f1db0:
    // 0x3f1db0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x3f1db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f1db4:
    // 0x3f1db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1db8:
    // 0x3f1db8: 0x26650040  addiu       $a1, $s3, 0x40
    ctx->pc = 0x3f1db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_3f1dbc:
    // 0x3f1dbc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3f1dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3f1dc0:
    // 0x3f1dc0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f1dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3f1dc4:
    // 0x3f1dc4: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f1dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
label_3f1dc8:
    // 0x3f1dc8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3f1dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f1dcc:
    // 0x3f1dcc: 0xc0f7b0c  jal         func_3DEC30
label_3f1dd0:
    if (ctx->pc == 0x3F1DD0u) {
        ctx->pc = 0x3F1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DCCu;
        // 0x3f1dd0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1DD4u;
        goto label_3f1dd4;
    }
    ctx->pc = 0x3F1DCCu;
    SET_GPR_U32(ctx, 31, 0x3F1DD4u);
    ctx->pc = 0x3F1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1DCCu;
    // 0x3f1dd0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1DCCu, 0x3F1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1DD4u;
label_3f1dd4:
    // 0x3f1dd4: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x3f1dd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3f1dd8:
    // 0x3f1dd8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3f1dd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3f1ddc:
    // 0x3f1ddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f1ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1de0:
    // 0x3f1de0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1de4:
    // 0x3f1de4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f1de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3f1de8:
    // 0x3f1de8: 0x26e719d8  addiu       $a3, $s7, 0x19D8
    ctx->pc = 0x3f1de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 6616));
label_3f1dec:
    // 0x3f1dec: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f1decu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3f1df0:
    // 0x3f1df0: 0xc0f7b0c  jal         func_3DEC30
label_3f1df4:
    if (ctx->pc == 0x3F1DF4u) {
        ctx->pc = 0x3F1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DF0u;
        // 0x3f1df4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1DF8u;
        goto label_3f1df8;
    }
    ctx->pc = 0x3F1DF0u;
    SET_GPR_U32(ctx, 31, 0x3F1DF8u);
    ctx->pc = 0x3F1DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1DF0u;
    // 0x3f1df4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1DF0u, 0x3F1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1DF8u;
label_3f1df8:
    // 0x3f1df8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3f1df8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3f1dfc:
    // 0x3f1dfc: 0x621fff6  bgez        $s1, . + 4 + (-0xA << 2)
label_3f1e00:
    if (ctx->pc == 0x3F1E00u) {
        ctx->pc = 0x3F1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DFCu;
        // 0x3f1e00: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E04u;
        goto label_3f1e04;
    }
    ctx->pc = 0x3F1DFCu;
    {
        const bool branch_taken_0x3f1dfc = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3F1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DFCu;
        // 0x3f1e00: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1dfc) {
            ctx->pc = 0x3F1DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1dd8;
        }
    }
    ctx->pc = 0x3F1E04u;
label_3f1e04:
    // 0x3f1e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e08:
    // 0x3f1e08: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3f1e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e0c:
    // 0x3f1e0c: 0x26e719d8  addiu       $a3, $s7, 0x19D8
    ctx->pc = 0x3f1e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 6616));
label_3f1e10:
    // 0x3f1e10: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3f1e10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e14:
    // 0x3f1e14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3f1e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f1e18:
    // 0x3f1e18: 0xc0f7b0c  jal         func_3DEC30
label_3f1e1c:
    if (ctx->pc == 0x3F1E1Cu) {
        ctx->pc = 0x3F1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E18u;
        // 0x3f1e1c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E20u;
        goto label_3f1e20;
    }
    ctx->pc = 0x3F1E18u;
    SET_GPR_U32(ctx, 31, 0x3F1E20u);
    ctx->pc = 0x3F1E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1E18u;
    // 0x3f1e1c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1E18u, 0x3F1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1E20u;
label_3f1e20:
    // 0x3f1e20: 0x83a30020  lb          $v1, 0x20($sp)
    ctx->pc = 0x3f1e20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_3f1e24:
    // 0x3f1e24: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x3f1e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_3f1e28:
    // 0x3f1e28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_3f1e2c:
    if (ctx->pc == 0x3F1E2Cu) {
        ctx->pc = 0x3F1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E28u;
        // 0x3f1e2c: 0x3c0802d  daddu       $s0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E30u;
        goto label_3f1e30;
    }
    ctx->pc = 0x3F1E28u;
    {
        const bool branch_taken_0x3f1e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E28u;
        // 0x3f1e2c: 0x3c0802d  daddu       $s0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e28) {
            ctx->pc = 0x3F1E38u;
            goto label_3f1e38;
        }
    }
    ctx->pc = 0x3F1E30u;
label_3f1e30:
    // 0x3f1e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f1e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1e34:
    // 0x3f1e34: 0xa2630150  sb          $v1, 0x150($s3)
    ctx->pc = 0x3f1e34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 336), (uint8_t)GPR_U32(ctx, 3));
label_3f1e38:
    // 0x3f1e38: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x3f1e38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
label_3f1e3c:
    // 0x3f1e3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3f1e40:
    if (ctx->pc == 0x3F1E40u) {
        ctx->pc = 0x3F1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E3Cu;
        // 0x3f1e40: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E44u;
        goto label_3f1e44;
    }
    ctx->pc = 0x3F1E3Cu;
    {
        const bool branch_taken_0x3f1e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E3Cu;
        // 0x3f1e40: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e3c) {
            ctx->pc = 0x3F1E64u;
            goto label_3f1e64;
        }
    }
    ctx->pc = 0x3F1E44u;
label_3f1e44:
    // 0x3f1e44: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3f1e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3f1e48:
    // 0x3f1e48: 0x246519d0  addiu       $a1, $v1, 0x19D0
    ctx->pc = 0x3f1e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6608));
label_3f1e4c:
    // 0x3f1e4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f1e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e50:
    // 0x3f1e50: 0xc0f72ce  jal         func_3DCB38
label_3f1e54:
    if (ctx->pc == 0x3F1E54u) {
        ctx->pc = 0x3F1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E50u;
        // 0x3f1e54: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E58u;
        goto label_3f1e58;
    }
    ctx->pc = 0x3F1E50u;
    SET_GPR_U32(ctx, 31, 0x3F1E58u);
    ctx->pc = 0x3F1E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1E50u;
    // 0x3f1e54: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3F1E50u, 0x3F1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1E58u;
label_3f1e58:
    // 0x3f1e58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f1e58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e5c:
    // 0x3f1e5c: 0x1640ffba  bnez        $s2, . + 4 + (-0x46 << 2)
label_3f1e60:
    if (ctx->pc == 0x3F1E60u) {
        ctx->pc = 0x3F1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E5Cu;
        // 0x3f1e60: 0x24020151  addiu       $v0, $zero, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E64u;
        goto label_3f1e64;
    }
    ctx->pc = 0x3F1E5Cu;
    {
        const bool branch_taken_0x3f1e5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E5Cu;
        // 0x3f1e60: 0x24020151  addiu       $v0, $zero, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e5c) {
            ctx->pc = 0x3F1D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1d48;
        }
    }
    ctx->pc = 0x3F1E64u;
label_3f1e64:
    // 0x3f1e64: 0x8e885464  lw          $t0, 0x5464($s4)
    ctx->pc = 0x3f1e64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21604)));
label_3f1e68:
    // 0x3f1e68: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_3f1e6c:
    if (ctx->pc == 0x3F1E6Cu) {
        ctx->pc = 0x3F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E68u;
        // 0x3f1e6c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E70u;
        goto label_3f1e70;
    }
    ctx->pc = 0x3F1E68u;
    {
        const bool branch_taken_0x3f1e68 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E68u;
        // 0x3f1e6c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e68) {
            ctx->pc = 0x3F1EA4u;
            goto label_3f1ea4;
        }
    }
    ctx->pc = 0x3F1E70u;
label_3f1e70:
    // 0x3f1e70: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3f1e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3f1e74:
    // 0x3f1e74: 0x8e84545c  lw          $a0, 0x545C($s4)
    ctx->pc = 0x3f1e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21596)));
label_3f1e78:
    // 0x3f1e78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f1e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e7c:
    // 0x3f1e7c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3f1e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3f1e80:
    // 0x3f1e80: 0x3c03726c  lui         $v1, 0x726C
    ctx->pc = 0x3f1e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29292 << 16));
label_3f1e84:
    // 0x3f1e84: 0x8e865468  lw          $a2, 0x5468($s4)
    ctx->pc = 0x3f1e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21608)));
label_3f1e88:
    // 0x3f1e88: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x3f1e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
label_3f1e8c:
    // 0x3f1e8c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x3f1e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_3f1e90:
    // 0x3f1e90: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f1e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_3f1e94:
    // 0x3f1e94: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x3f1e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_3f1e98:
    // 0x3f1e98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f1e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3f1e9c:
    // 0x3f1e9c: 0x100f809  jalr        $t0
label_3f1ea0:
    if (ctx->pc == 0x3F1EA0u) {
        ctx->pc = 0x3F1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E9Cu;
        // 0x3f1ea0: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1EA4u;
        goto label_3f1ea4;
    }
    ctx->pc = 0x3F1E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x3F1EA4u);
        ctx->pc = 0x3F1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E9Cu;
        // 0x3f1ea0: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1E9Cu, 0x3F1EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F1EA4u;
label_3f1ea4:
    // 0x3f1ea4: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x3f1ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3f1ea8:
    // 0x3f1ea8: 0xc0fc6dc  jal         func_3F1B70
label_3f1eac:
    if (ctx->pc == 0x3F1EACu) {
        ctx->pc = 0x3F1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1EA8u;
        // 0x3f1eac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1EB0u;
        goto label_3f1eb0;
    }
    ctx->pc = 0x3F1EA8u;
    SET_GPR_U32(ctx, 31, 0x3F1EB0u);
    ctx->pc = 0x3F1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1EA8u;
    // 0x3f1eac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1B70u;
    goto label_3f1b70;
    ctx->pc = 0x3F1EB0u;
label_3f1eb0:
    // 0x3f1eb0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x3f1eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_3f1eb4:
    // 0x3f1eb4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3f1eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3f1eb8:
    // 0x3f1eb8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3f1eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3f1ebc:
    // 0x3f1ebc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3f1ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3f1ec0:
    // 0x3f1ec0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3f1ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3f1ec4:
    // 0x3f1ec4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3f1ec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3f1ec8:
    // 0x3f1ec8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3f1ec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3f1ecc:
    // 0x3f1ecc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3f1eccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3f1ed0:
    // 0x3f1ed0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3f1ed0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3f1ed4:
    // 0x3f1ed4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x3f1ed4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3f1ed8:
    // 0x3f1ed8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3f1ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3f1edc:
    // 0x3f1edc: 0x3e00008  jr          $ra
label_3f1ee0:
    if (ctx->pc == 0x3F1EE0u) {
        ctx->pc = 0x3F1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1EDCu;
        // 0x3f1ee0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1EE4u;
        goto label_3f1ee4;
    }
    ctx->pc = 0x3F1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1EDCu;
        // 0x3f1ee0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1EE4u;
label_3f1ee4:
    // 0x3f1ee4: 0x0  nop
    ctx->pc = 0x3f1ee4u;
    // NOP
}
