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

// Function: FUN_001d0b40
// Address: 0x1d0b40 - 0x1d0ef0
void FUN_001d0b40_0x1d0b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d0b40_0x1d0b40");
#endif

    switch (ctx->pc) {
        case 0x1d0b40u: goto label_1d0b40;
        case 0x1d0b44u: goto label_1d0b44;
        case 0x1d0b48u: goto label_1d0b48;
        case 0x1d0b4cu: goto label_1d0b4c;
        case 0x1d0b50u: goto label_1d0b50;
        case 0x1d0b54u: goto label_1d0b54;
        case 0x1d0b58u: goto label_1d0b58;
        case 0x1d0b5cu: goto label_1d0b5c;
        case 0x1d0b60u: goto label_1d0b60;
        case 0x1d0b64u: goto label_1d0b64;
        case 0x1d0b68u: goto label_1d0b68;
        case 0x1d0b6cu: goto label_1d0b6c;
        case 0x1d0b70u: goto label_1d0b70;
        case 0x1d0b74u: goto label_1d0b74;
        case 0x1d0b78u: goto label_1d0b78;
        case 0x1d0b7cu: goto label_1d0b7c;
        case 0x1d0b80u: goto label_1d0b80;
        case 0x1d0b84u: goto label_1d0b84;
        case 0x1d0b88u: goto label_1d0b88;
        case 0x1d0b8cu: goto label_1d0b8c;
        case 0x1d0b90u: goto label_1d0b90;
        case 0x1d0b94u: goto label_1d0b94;
        case 0x1d0b98u: goto label_1d0b98;
        case 0x1d0b9cu: goto label_1d0b9c;
        case 0x1d0ba0u: goto label_1d0ba0;
        case 0x1d0ba4u: goto label_1d0ba4;
        case 0x1d0ba8u: goto label_1d0ba8;
        case 0x1d0bacu: goto label_1d0bac;
        case 0x1d0bb0u: goto label_1d0bb0;
        case 0x1d0bb4u: goto label_1d0bb4;
        case 0x1d0bb8u: goto label_1d0bb8;
        case 0x1d0bbcu: goto label_1d0bbc;
        case 0x1d0bc0u: goto label_1d0bc0;
        case 0x1d0bc4u: goto label_1d0bc4;
        case 0x1d0bc8u: goto label_1d0bc8;
        case 0x1d0bccu: goto label_1d0bcc;
        case 0x1d0bd0u: goto label_1d0bd0;
        case 0x1d0bd4u: goto label_1d0bd4;
        case 0x1d0bd8u: goto label_1d0bd8;
        case 0x1d0bdcu: goto label_1d0bdc;
        case 0x1d0be0u: goto label_1d0be0;
        case 0x1d0be4u: goto label_1d0be4;
        case 0x1d0be8u: goto label_1d0be8;
        case 0x1d0becu: goto label_1d0bec;
        case 0x1d0bf0u: goto label_1d0bf0;
        case 0x1d0bf4u: goto label_1d0bf4;
        case 0x1d0bf8u: goto label_1d0bf8;
        case 0x1d0bfcu: goto label_1d0bfc;
        case 0x1d0c00u: goto label_1d0c00;
        case 0x1d0c04u: goto label_1d0c04;
        case 0x1d0c08u: goto label_1d0c08;
        case 0x1d0c0cu: goto label_1d0c0c;
        case 0x1d0c10u: goto label_1d0c10;
        case 0x1d0c14u: goto label_1d0c14;
        case 0x1d0c18u: goto label_1d0c18;
        case 0x1d0c1cu: goto label_1d0c1c;
        case 0x1d0c20u: goto label_1d0c20;
        case 0x1d0c24u: goto label_1d0c24;
        case 0x1d0c28u: goto label_1d0c28;
        case 0x1d0c2cu: goto label_1d0c2c;
        case 0x1d0c30u: goto label_1d0c30;
        case 0x1d0c34u: goto label_1d0c34;
        case 0x1d0c38u: goto label_1d0c38;
        case 0x1d0c3cu: goto label_1d0c3c;
        case 0x1d0c40u: goto label_1d0c40;
        case 0x1d0c44u: goto label_1d0c44;
        case 0x1d0c48u: goto label_1d0c48;
        case 0x1d0c4cu: goto label_1d0c4c;
        case 0x1d0c50u: goto label_1d0c50;
        case 0x1d0c54u: goto label_1d0c54;
        case 0x1d0c58u: goto label_1d0c58;
        case 0x1d0c5cu: goto label_1d0c5c;
        case 0x1d0c60u: goto label_1d0c60;
        case 0x1d0c64u: goto label_1d0c64;
        case 0x1d0c68u: goto label_1d0c68;
        case 0x1d0c6cu: goto label_1d0c6c;
        case 0x1d0c70u: goto label_1d0c70;
        case 0x1d0c74u: goto label_1d0c74;
        case 0x1d0c78u: goto label_1d0c78;
        case 0x1d0c7cu: goto label_1d0c7c;
        case 0x1d0c80u: goto label_1d0c80;
        case 0x1d0c84u: goto label_1d0c84;
        case 0x1d0c88u: goto label_1d0c88;
        case 0x1d0c8cu: goto label_1d0c8c;
        case 0x1d0c90u: goto label_1d0c90;
        case 0x1d0c94u: goto label_1d0c94;
        case 0x1d0c98u: goto label_1d0c98;
        case 0x1d0c9cu: goto label_1d0c9c;
        case 0x1d0ca0u: goto label_1d0ca0;
        case 0x1d0ca4u: goto label_1d0ca4;
        case 0x1d0ca8u: goto label_1d0ca8;
        case 0x1d0cacu: goto label_1d0cac;
        case 0x1d0cb0u: goto label_1d0cb0;
        case 0x1d0cb4u: goto label_1d0cb4;
        case 0x1d0cb8u: goto label_1d0cb8;
        case 0x1d0cbcu: goto label_1d0cbc;
        case 0x1d0cc0u: goto label_1d0cc0;
        case 0x1d0cc4u: goto label_1d0cc4;
        case 0x1d0cc8u: goto label_1d0cc8;
        case 0x1d0cccu: goto label_1d0ccc;
        case 0x1d0cd0u: goto label_1d0cd0;
        case 0x1d0cd4u: goto label_1d0cd4;
        case 0x1d0cd8u: goto label_1d0cd8;
        case 0x1d0cdcu: goto label_1d0cdc;
        case 0x1d0ce0u: goto label_1d0ce0;
        case 0x1d0ce4u: goto label_1d0ce4;
        case 0x1d0ce8u: goto label_1d0ce8;
        case 0x1d0cecu: goto label_1d0cec;
        case 0x1d0cf0u: goto label_1d0cf0;
        case 0x1d0cf4u: goto label_1d0cf4;
        case 0x1d0cf8u: goto label_1d0cf8;
        case 0x1d0cfcu: goto label_1d0cfc;
        case 0x1d0d00u: goto label_1d0d00;
        case 0x1d0d04u: goto label_1d0d04;
        case 0x1d0d08u: goto label_1d0d08;
        case 0x1d0d0cu: goto label_1d0d0c;
        case 0x1d0d10u: goto label_1d0d10;
        case 0x1d0d14u: goto label_1d0d14;
        case 0x1d0d18u: goto label_1d0d18;
        case 0x1d0d1cu: goto label_1d0d1c;
        case 0x1d0d20u: goto label_1d0d20;
        case 0x1d0d24u: goto label_1d0d24;
        case 0x1d0d28u: goto label_1d0d28;
        case 0x1d0d2cu: goto label_1d0d2c;
        case 0x1d0d30u: goto label_1d0d30;
        case 0x1d0d34u: goto label_1d0d34;
        case 0x1d0d38u: goto label_1d0d38;
        case 0x1d0d3cu: goto label_1d0d3c;
        case 0x1d0d40u: goto label_1d0d40;
        case 0x1d0d44u: goto label_1d0d44;
        case 0x1d0d48u: goto label_1d0d48;
        case 0x1d0d4cu: goto label_1d0d4c;
        case 0x1d0d50u: goto label_1d0d50;
        case 0x1d0d54u: goto label_1d0d54;
        case 0x1d0d58u: goto label_1d0d58;
        case 0x1d0d5cu: goto label_1d0d5c;
        case 0x1d0d60u: goto label_1d0d60;
        case 0x1d0d64u: goto label_1d0d64;
        case 0x1d0d68u: goto label_1d0d68;
        case 0x1d0d6cu: goto label_1d0d6c;
        case 0x1d0d70u: goto label_1d0d70;
        case 0x1d0d74u: goto label_1d0d74;
        case 0x1d0d78u: goto label_1d0d78;
        case 0x1d0d7cu: goto label_1d0d7c;
        case 0x1d0d80u: goto label_1d0d80;
        case 0x1d0d84u: goto label_1d0d84;
        case 0x1d0d88u: goto label_1d0d88;
        case 0x1d0d8cu: goto label_1d0d8c;
        case 0x1d0d90u: goto label_1d0d90;
        case 0x1d0d94u: goto label_1d0d94;
        case 0x1d0d98u: goto label_1d0d98;
        case 0x1d0d9cu: goto label_1d0d9c;
        case 0x1d0da0u: goto label_1d0da0;
        case 0x1d0da4u: goto label_1d0da4;
        case 0x1d0da8u: goto label_1d0da8;
        case 0x1d0dacu: goto label_1d0dac;
        case 0x1d0db0u: goto label_1d0db0;
        case 0x1d0db4u: goto label_1d0db4;
        case 0x1d0db8u: goto label_1d0db8;
        case 0x1d0dbcu: goto label_1d0dbc;
        case 0x1d0dc0u: goto label_1d0dc0;
        case 0x1d0dc4u: goto label_1d0dc4;
        case 0x1d0dc8u: goto label_1d0dc8;
        case 0x1d0dccu: goto label_1d0dcc;
        case 0x1d0dd0u: goto label_1d0dd0;
        case 0x1d0dd4u: goto label_1d0dd4;
        case 0x1d0dd8u: goto label_1d0dd8;
        case 0x1d0ddcu: goto label_1d0ddc;
        case 0x1d0de0u: goto label_1d0de0;
        case 0x1d0de4u: goto label_1d0de4;
        case 0x1d0de8u: goto label_1d0de8;
        case 0x1d0decu: goto label_1d0dec;
        case 0x1d0df0u: goto label_1d0df0;
        case 0x1d0df4u: goto label_1d0df4;
        case 0x1d0df8u: goto label_1d0df8;
        case 0x1d0dfcu: goto label_1d0dfc;
        case 0x1d0e00u: goto label_1d0e00;
        case 0x1d0e04u: goto label_1d0e04;
        case 0x1d0e08u: goto label_1d0e08;
        case 0x1d0e0cu: goto label_1d0e0c;
        case 0x1d0e10u: goto label_1d0e10;
        case 0x1d0e14u: goto label_1d0e14;
        case 0x1d0e18u: goto label_1d0e18;
        case 0x1d0e1cu: goto label_1d0e1c;
        case 0x1d0e20u: goto label_1d0e20;
        case 0x1d0e24u: goto label_1d0e24;
        case 0x1d0e28u: goto label_1d0e28;
        case 0x1d0e2cu: goto label_1d0e2c;
        case 0x1d0e30u: goto label_1d0e30;
        case 0x1d0e34u: goto label_1d0e34;
        case 0x1d0e38u: goto label_1d0e38;
        case 0x1d0e3cu: goto label_1d0e3c;
        case 0x1d0e40u: goto label_1d0e40;
        case 0x1d0e44u: goto label_1d0e44;
        case 0x1d0e48u: goto label_1d0e48;
        case 0x1d0e4cu: goto label_1d0e4c;
        case 0x1d0e50u: goto label_1d0e50;
        case 0x1d0e54u: goto label_1d0e54;
        case 0x1d0e58u: goto label_1d0e58;
        case 0x1d0e5cu: goto label_1d0e5c;
        case 0x1d0e60u: goto label_1d0e60;
        case 0x1d0e64u: goto label_1d0e64;
        case 0x1d0e68u: goto label_1d0e68;
        case 0x1d0e6cu: goto label_1d0e6c;
        case 0x1d0e70u: goto label_1d0e70;
        case 0x1d0e74u: goto label_1d0e74;
        case 0x1d0e78u: goto label_1d0e78;
        case 0x1d0e7cu: goto label_1d0e7c;
        case 0x1d0e80u: goto label_1d0e80;
        case 0x1d0e84u: goto label_1d0e84;
        case 0x1d0e88u: goto label_1d0e88;
        case 0x1d0e8cu: goto label_1d0e8c;
        case 0x1d0e90u: goto label_1d0e90;
        case 0x1d0e94u: goto label_1d0e94;
        case 0x1d0e98u: goto label_1d0e98;
        case 0x1d0e9cu: goto label_1d0e9c;
        case 0x1d0ea0u: goto label_1d0ea0;
        case 0x1d0ea4u: goto label_1d0ea4;
        case 0x1d0ea8u: goto label_1d0ea8;
        case 0x1d0eacu: goto label_1d0eac;
        case 0x1d0eb0u: goto label_1d0eb0;
        case 0x1d0eb4u: goto label_1d0eb4;
        case 0x1d0eb8u: goto label_1d0eb8;
        case 0x1d0ebcu: goto label_1d0ebc;
        case 0x1d0ec0u: goto label_1d0ec0;
        case 0x1d0ec4u: goto label_1d0ec4;
        case 0x1d0ec8u: goto label_1d0ec8;
        case 0x1d0eccu: goto label_1d0ecc;
        case 0x1d0ed0u: goto label_1d0ed0;
        case 0x1d0ed4u: goto label_1d0ed4;
        case 0x1d0ed8u: goto label_1d0ed8;
        case 0x1d0edcu: goto label_1d0edc;
        case 0x1d0ee0u: goto label_1d0ee0;
        case 0x1d0ee4u: goto label_1d0ee4;
        case 0x1d0ee8u: goto label_1d0ee8;
        case 0x1d0eecu: goto label_1d0eec;
        default: break;
    }

    ctx->pc = 0x1d0b40u;

label_1d0b40:
    // 0x1d0b40: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1d0b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_1d0b44:
    // 0x1d0b44: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1d0b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_1d0b48:
    // 0x1d0b48: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1d0b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_1d0b4c:
    // 0x1d0b4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d0b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b50:
    // 0x1d0b50: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1d0b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_1d0b54:
    // 0x1d0b54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d0b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b58:
    // 0x1d0b58: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1d0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_1d0b5c:
    // 0x1d0b5c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x1d0b5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1d0b60:
    // 0x1d0b60: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1d0b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_1d0b64:
    // 0x1d0b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b68:
    // 0x1d0b68: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1d0b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_1d0b6c:
    // 0x1d0b6c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d0b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_1d0b70:
    // 0x1d0b70: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1d0b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_1d0b74:
    // 0x1d0b74: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1d0b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_1d0b78:
    // 0x1d0b78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d0b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1d0b7c:
    // 0x1d0b7c: 0xc0743bc  jal         func_1D0EF0
label_1d0b80:
    if (ctx->pc == 0x1D0B80u) {
        ctx->pc = 0x1D0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B7Cu;
        // 0x1d0b80: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B84u;
        goto label_1d0b84;
    }
    ctx->pc = 0x1D0B7Cu;
    SET_GPR_U32(ctx, 31, 0x1D0B84u);
    ctx->pc = 0x1D0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B7Cu;
    // 0x1d0b80: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x1D0B7Cu, 0x1D0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B84u;
label_1d0b84:
    // 0x1d0b84: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d0b88:
    // 0x1d0b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b8c:
    // 0x1d0b8c: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1d0b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
label_1d0b90:
    // 0x1d0b90: 0xc1ff91c  jal         func_7FE470
label_1d0b94:
    if (ctx->pc == 0x1D0B94u) {
        ctx->pc = 0x1D0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B90u;
        // 0x1d0b94: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B98u;
        goto label_1d0b98;
    }
    ctx->pc = 0x1D0B90u;
    SET_GPR_U32(ctx, 31, 0x1D0B98u);
    ctx->pc = 0x1D0B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B90u;
    // 0x1d0b94: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0B90u, 0x1D0B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B98u;
label_1d0b98:
    // 0x1d0b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b9c:
    // 0x1d0b9c: 0x160000c8  bnez        $s0, . + 4 + (0xC8 << 2)
label_1d0ba0:
    if (ctx->pc == 0x1D0BA0u) {
        ctx->pc = 0x1D0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B9Cu;
        // 0x1d0ba0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BA4u;
        goto label_1d0ba4;
    }
    ctx->pc = 0x1D0B9Cu;
    {
        const bool branch_taken_0x1d0b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B9Cu;
        // 0x1d0ba0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b9c) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0BA4u;
label_1d0ba4:
    // 0x1d0ba4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1d0ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1d0ba8:
    // 0x1d0ba8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1d0ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1d0bac:
    // 0x1d0bac: 0x144000c4  bnez        $v0, . + 4 + (0xC4 << 2)
label_1d0bb0:
    if (ctx->pc == 0x1D0BB0u) {
        ctx->pc = 0x1D0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BACu;
        // 0x1d0bb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BB4u;
        goto label_1d0bb4;
    }
    ctx->pc = 0x1D0BACu;
    {
        const bool branch_taken_0x1d0bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BACu;
        // 0x1d0bb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0bac) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0BB4u;
label_1d0bb4:
    // 0x1d0bb4: 0x9382d7dd  lbu         $v0, -0x2823($gp)
    ctx->pc = 0x1d0bb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957021)));
label_1d0bb8:
    // 0x1d0bb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_1d0bbc:
    if (ctx->pc == 0x1D0BBCu) {
        ctx->pc = 0x1D0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BB8u;
        // 0x1d0bbc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BC0u;
        goto label_1d0bc0;
    }
    ctx->pc = 0x1D0BB8u;
    {
        const bool branch_taken_0x1d0bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BB8u;
        // 0x1d0bbc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0bb8) {
            ctx->pc = 0x1D0BD4u;
            goto label_1d0bd4;
        }
    }
    ctx->pc = 0x1D0BC0u;
label_1d0bc0:
    // 0x1d0bc0: 0xc073f80  jal         func_1CFE00
label_1d0bc4:
    if (ctx->pc == 0x1D0BC4u) {
        ctx->pc = 0x1D0BC8u;
        goto label_1d0bc8;
    }
    ctx->pc = 0x1D0BC0u;
    SET_GPR_U32(ctx, 31, 0x1D0BC8u);
    ctx->pc = 0x1CFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFE00u, 0x1D0BC0u, 0x1D0BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BC8u;
label_1d0bc8:
    // 0x1d0bc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0bcc:
    // 0x1d0bcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0bd0:
    // 0x1d0bd0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1d0bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_1d0bd4:
    // 0x1d0bd4: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
label_1d0bd8:
    if (ctx->pc == 0x1D0BD8u) {
        ctx->pc = 0x1D0BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BD4u;
        // 0x1d0bd8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BDCu;
        goto label_1d0bdc;
    }
    ctx->pc = 0x1D0BD4u;
    {
        const bool branch_taken_0x1d0bd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BD4u;
        // 0x1d0bd8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0bd4) {
            ctx->pc = 0x1D0C30u;
            goto label_1d0c30;
        }
    }
    ctx->pc = 0x1D0BDCu;
label_1d0bdc:
    // 0x1d0bdc: 0xc0718de  jal         func_1C6378
label_1d0be0:
    if (ctx->pc == 0x1D0BE0u) {
        ctx->pc = 0x1D0BE4u;
        goto label_1d0be4;
    }
    ctx->pc = 0x1D0BDCu;
    SET_GPR_U32(ctx, 31, 0x1D0BE4u);
    ctx->pc = 0x1C6378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6378u, 0x1D0BDCu, 0x1D0BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BE4u;
label_1d0be4:
    // 0x1d0be4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d0be8:
    if (ctx->pc == 0x1D0BE8u) {
        ctx->pc = 0x1D0BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BE4u;
        // 0x1d0be8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BECu;
        goto label_1d0bec;
    }
    ctx->pc = 0x1D0BE4u;
    {
        const bool branch_taken_0x1d0be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BE4u;
        // 0x1d0be8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0be4) {
            ctx->pc = 0x1D0BFCu;
            goto label_1d0bfc;
        }
    }
    ctx->pc = 0x1D0BECu;
label_1d0bec:
    // 0x1d0bec: 0xc07179e  jal         func_1C5E78
label_1d0bf0:
    if (ctx->pc == 0x1D0BF0u) {
        ctx->pc = 0x1D0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BECu;
        // 0x1d0bf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BF4u;
        goto label_1d0bf4;
    }
    ctx->pc = 0x1D0BECu;
    SET_GPR_U32(ctx, 31, 0x1D0BF4u);
    ctx->pc = 0x1D0BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0BECu;
    // 0x1d0bf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x1D0BECu, 0x1D0BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BF4u;
label_1d0bf4:
    // 0x1d0bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0bf8:
    // 0x1d0bf8: 0x2e1e0001  sltiu       $fp, $s0, 0x1
    ctx->pc = 0x1d0bf8u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d0bfc:
    // 0x1d0bfc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_1d0c00:
    if (ctx->pc == 0x1D0C00u) {
        ctx->pc = 0x1D0C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BFCu;
        // 0x1d0c00: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0C04u;
        goto label_1d0c04;
    }
    ctx->pc = 0x1D0BFCu;
    {
        const bool branch_taken_0x1d0bfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BFCu;
        // 0x1d0c00: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0bfc) {
            ctx->pc = 0x1D0C30u;
            goto label_1d0c30;
        }
    }
    ctx->pc = 0x1D0C04u;
label_1d0c04:
    // 0x1d0c04: 0xf3102b  sltu        $v0, $a3, $s3
    ctx->pc = 0x1d0c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1d0c08:
    // 0x1d0c08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1d0c0c:
    if (ctx->pc == 0x1D0C0Cu) {
        ctx->pc = 0x1D0C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C08u;
        // 0x1d0c0c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0C10u;
        goto label_1d0c10;
    }
    ctx->pc = 0x1D0C08u;
    {
        const bool branch_taken_0x1d0c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C08u;
        // 0x1d0c0c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0c08) {
            ctx->pc = 0x1D0C1Cu;
            goto label_1d0c1c;
        }
    }
    ctx->pc = 0x1D0C10u;
label_1d0c10:
    // 0x1d0c10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0c14:
    // 0x1d0c14: 0x16820006  bne         $s4, $v0, . + 4 + (0x6 << 2)
label_1d0c18:
    if (ctx->pc == 0x1D0C18u) {
        ctx->pc = 0x1D0C1Cu;
        goto label_1d0c1c;
    }
    ctx->pc = 0x1D0C14u;
    {
        const bool branch_taken_0x1d0c14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0c14) {
            ctx->pc = 0x1D0C30u;
            goto label_1d0c30;
        }
    }
    ctx->pc = 0x1D0C1Cu;
label_1d0c1c:
    // 0x1d0c1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c20:
    // 0x1d0c20: 0x24a556b0  addiu       $a1, $a1, 0x56B0
    ctx->pc = 0x1d0c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22192));
label_1d0c24:
    // 0x1d0c24: 0xc1ff91c  jal         func_7FE470
label_1d0c28:
    if (ctx->pc == 0x1D0C28u) {
        ctx->pc = 0x1D0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C24u;
        // 0x1d0c28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0C2Cu;
        goto label_1d0c2c;
    }
    ctx->pc = 0x1D0C24u;
    SET_GPR_U32(ctx, 31, 0x1D0C2Cu);
    ctx->pc = 0x1D0C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C24u;
    // 0x1d0c28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0C24u, 0x1D0C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C2Cu;
label_1d0c2c:
    // 0x1d0c2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c30:
    // 0x1d0c30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d0c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1d0c34:
    // 0x1d0c34: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1d0c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1d0c38:
    // 0x1d0c38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d0c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1d0c3c:
    // 0x1d0c3c: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1d0c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
label_1d0c40:
    // 0x1d0c40: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1d0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1d0c44:
    // 0x1d0c44: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_1d0c48:
    if (ctx->pc == 0x1D0C48u) {
        ctx->pc = 0x1D0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C44u;
        // 0x1d0c48: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0C4Cu;
        goto label_1d0c4c;
    }
    ctx->pc = 0x1D0C44u;
    {
        const bool branch_taken_0x1d0c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C44u;
        // 0x1d0c48: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0c44) {
            ctx->pc = 0x1D0C88u;
            goto label_1d0c88;
        }
    }
    ctx->pc = 0x1D0C4Cu;
label_1d0c4c:
    // 0x1d0c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0c50:
    // 0x1d0c50: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d0c54:
    // 0x1d0c54: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1d0c54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1d0c58:
    // 0x1d0c58: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d0c5c:
    // 0x1d0c5c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d0c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1d0c60:
    // 0x1d0c60: 0x24a556e8  addiu       $a1, $a1, 0x56E8
    ctx->pc = 0x1d0c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22248));
label_1d0c64:
    // 0x1d0c64: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d0c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1d0c68:
    // 0x1d0c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c6c:
    // 0x1d0c6c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d0c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1d0c70:
    // 0x1d0c70: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1d0c70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c74:
    // 0x1d0c74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d0c74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c78:
    // 0x1d0c78: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x1d0c78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d0c7c:
    // 0x1d0c7c: 0xc1ff91c  jal         func_7FE470
label_1d0c80:
    if (ctx->pc == 0x1D0C80u) {
        ctx->pc = 0x1D0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C7Cu;
        // 0x1d0c80: 0x240b0006  addiu       $t3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0C84u;
        goto label_1d0c84;
    }
    ctx->pc = 0x1D0C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D0C84u);
    ctx->pc = 0x1D0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C7Cu;
    // 0x1d0c80: 0x240b0006  addiu       $t3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0C7Cu, 0x1D0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C84u;
label_1d0c84:
    // 0x1d0c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c88:
    // 0x1d0c88: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
label_1d0c8c:
    if (ctx->pc == 0x1D0C8Cu) {
        ctx->pc = 0x1D0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C88u;
        // 0x1d0c8c: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0C90u;
        goto label_1d0c90;
    }
    ctx->pc = 0x1D0C88u;
    {
        const bool branch_taken_0x1d0c88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C88u;
        // 0x1d0c8c: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0c88) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0C90u;
label_1d0c90:
    // 0x1d0c90: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1d0c90u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
label_1d0c94:
    // 0x1d0c94: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1d0c94u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
label_1d0c98:
    // 0x1d0c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0c9c:
    // 0x1d0c9c: 0x0  nop
    ctx->pc = 0x1d0c9cu;
    // NOP
label_1d0ca0:
    // 0x1d0ca0: 0x26e557d0  addiu       $a1, $s7, 0x57D0
    ctx->pc = 0x1d0ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 22480));
label_1d0ca4:
    // 0x1d0ca4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d0ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1d0ca8:
    // 0x1d0ca8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1d0ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_1d0cac:
    // 0x1d0cac: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1d0cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_1d0cb0:
    // 0x1d0cb0: 0xc1ff91c  jal         func_7FE470
label_1d0cb4:
    if (ctx->pc == 0x1D0CB4u) {
        ctx->pc = 0x1D0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CB0u;
        // 0x1d0cb4: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CB8u;
        goto label_1d0cb8;
    }
    ctx->pc = 0x1D0CB0u;
    SET_GPR_U32(ctx, 31, 0x1D0CB8u);
    ctx->pc = 0x1D0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0CB0u;
    // 0x1d0cb4: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0CB0u, 0x1D0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CB8u;
label_1d0cb8:
    // 0x1d0cb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0cbc:
    // 0x1d0cbc: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
label_1d0cc0:
    if (ctx->pc == 0x1D0CC0u) {
        ctx->pc = 0x1D0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CBCu;
        // 0x1d0cc0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CC4u;
        goto label_1d0cc4;
    }
    ctx->pc = 0x1D0CBCu;
    {
        const bool branch_taken_0x1d0cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CBCu;
        // 0x1d0cc0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0cbc) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0CC4u;
label_1d0cc4:
    // 0x1d0cc4: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
label_1d0cc8:
    if (ctx->pc == 0x1D0CC8u) {
        ctx->pc = 0x1D0CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CC4u;
        // 0x1d0cc8: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CCCu;
        goto label_1d0ccc;
    }
    ctx->pc = 0x1D0CC4u;
    {
        const bool branch_taken_0x1d0cc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CC4u;
        // 0x1d0cc8: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0cc4) {
            ctx->pc = 0x1D0D1Cu;
            goto label_1d0d1c;
        }
    }
    ctx->pc = 0x1D0CCCu;
label_1d0ccc:
    // 0x1d0ccc: 0x10510014  beq         $v0, $s1, . + 4 + (0x14 << 2)
label_1d0cd0:
    if (ctx->pc == 0x1D0CD0u) {
        ctx->pc = 0x1D0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CCCu;
        // 0x1d0cd0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CD4u;
        goto label_1d0cd4;
    }
    ctx->pc = 0x1D0CCCu;
    {
        const bool branch_taken_0x1d0ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1D0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CCCu;
        // 0x1d0cd0: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ccc) {
            ctx->pc = 0x1D0D20u;
            goto label_1d0d20;
        }
    }
    ctx->pc = 0x1D0CD4u;
label_1d0cd4:
    // 0x1d0cd4: 0xc069af0  jal         func_1A6BC0
label_1d0cd8:
    if (ctx->pc == 0x1D0CD8u) {
        ctx->pc = 0x1D0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CD4u;
        // 0x1d0cd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CDCu;
        goto label_1d0cdc;
    }
    ctx->pc = 0x1D0CD4u;
    SET_GPR_U32(ctx, 31, 0x1D0CDCu);
    ctx->pc = 0x1D0CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0CD4u;
    // 0x1d0cd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x1D0CD4u, 0x1D0CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CDCu;
label_1d0cdc:
    // 0x1d0cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0ce0:
    // 0x1d0ce0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
label_1d0ce4:
    if (ctx->pc == 0x1D0CE4u) {
        ctx->pc = 0x1D0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CE0u;
        // 0x1d0ce4: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CE8u;
        goto label_1d0ce8;
    }
    ctx->pc = 0x1D0CE0u;
    {
        const bool branch_taken_0x1d0ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CE0u;
        // 0x1d0ce4: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ce0) {
            ctx->pc = 0x1D0D20u;
            goto label_1d0d20;
        }
    }
    ctx->pc = 0x1D0CE8u;
label_1d0ce8:
    // 0x1d0ce8: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1d0ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1d0cec:
    // 0x1d0cec: 0xf3102b  sltu        $v0, $a3, $s3
    ctx->pc = 0x1d0cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1d0cf0:
    // 0x1d0cf0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1d0cf4:
    if (ctx->pc == 0x1D0CF4u) {
        ctx->pc = 0x1D0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CF0u;
        // 0x1d0cf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0CF8u;
        goto label_1d0cf8;
    }
    ctx->pc = 0x1D0CF0u;
    {
        const bool branch_taken_0x1d0cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0cf0) {
            ctx->pc = 0x1D0CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0CF0u;
            // 0x1d0cf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0D08u;
            goto label_1d0d08;
        }
    }
    ctx->pc = 0x1D0CF8u;
label_1d0cf8:
    // 0x1d0cf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0cfc:
    // 0x1d0cfc: 0x16820008  bne         $s4, $v0, . + 4 + (0x8 << 2)
label_1d0d00:
    if (ctx->pc == 0x1D0D00u) {
        ctx->pc = 0x1D0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CFCu;
        // 0x1d0d00: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D04u;
        goto label_1d0d04;
    }
    ctx->pc = 0x1D0CFCu;
    {
        const bool branch_taken_0x1d0cfc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CFCu;
        // 0x1d0d00: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0cfc) {
            ctx->pc = 0x1D0D20u;
            goto label_1d0d20;
        }
    }
    ctx->pc = 0x1D0D04u;
label_1d0d04:
    // 0x1d0d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0d08:
    // 0x1d0d08: 0x26c55810  addiu       $a1, $s6, 0x5810
    ctx->pc = 0x1d0d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 22544));
label_1d0d0c:
    // 0x1d0d0c: 0xc1ff91c  jal         func_7FE470
label_1d0d10:
    if (ctx->pc == 0x1D0D10u) {
        ctx->pc = 0x1D0D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D0Cu;
        // 0x1d0d10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D14u;
        goto label_1d0d14;
    }
    ctx->pc = 0x1D0D0Cu;
    SET_GPR_U32(ctx, 31, 0x1D0D14u);
    ctx->pc = 0x1D0D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0D0Cu;
    // 0x1d0d10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0D0Cu, 0x1D0D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D14u;
label_1d0d14:
    // 0x1d0d14: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x1d0d14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
label_1d0d18:
    // 0x1d0d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0d1c:
    // 0x1d0d1c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1d0d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0d20:
    // 0x1d0d20: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_1d0d24:
    if (ctx->pc == 0x1D0D24u) {
        ctx->pc = 0x1D0D28u;
        goto label_1d0d28;
    }
    ctx->pc = 0x1D0D20u;
    {
        const bool branch_taken_0x1d0d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d20) {
            ctx->pc = 0x1D0D98u;
            goto label_1d0d98;
        }
    }
    ctx->pc = 0x1D0D28u;
label_1d0d28:
    // 0x1d0d28: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
label_1d0d2c:
    if (ctx->pc == 0x1D0D2Cu) {
        ctx->pc = 0x1D0D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D28u;
        // 0x1d0d2c: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D30u;
        goto label_1d0d30;
    }
    ctx->pc = 0x1D0D28u;
    {
        const bool branch_taken_0x1d0d28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D28u;
        // 0x1d0d2c: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d28) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0D30u;
label_1d0d30:
    // 0x1d0d30: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1d0d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1d0d34:
    // 0x1d0d34: 0xc074298  jal         func_1D0A60
label_1d0d38:
    if (ctx->pc == 0x1D0D38u) {
        ctx->pc = 0x1D0D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D34u;
        // 0x1d0d38: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D3Cu;
        goto label_1d0d3c;
    }
    ctx->pc = 0x1D0D34u;
    SET_GPR_U32(ctx, 31, 0x1D0D3Cu);
    ctx->pc = 0x1D0D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0D34u;
    // 0x1d0d38: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x1D0D34u, 0x1D0D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D3Cu;
label_1d0d3c:
    // 0x1d0d3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0d40:
    // 0x1d0d40: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
label_1d0d44:
    if (ctx->pc == 0x1D0D44u) {
        ctx->pc = 0x1D0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D40u;
        // 0x1d0d44: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D48u;
        goto label_1d0d48;
    }
    ctx->pc = 0x1D0D40u;
    {
        const bool branch_taken_0x1d0d40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D40u;
        // 0x1d0d44: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d40) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0D48u;
label_1d0d48:
    // 0x1d0d48: 0xc0743be  jal         func_1D0EF8
label_1d0d4c:
    if (ctx->pc == 0x1D0D4Cu) {
        ctx->pc = 0x1D0D50u;
        goto label_1d0d50;
    }
    ctx->pc = 0x1D0D48u;
    SET_GPR_U32(ctx, 31, 0x1D0D50u);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x1D0D48u, 0x1D0D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D50u;
label_1d0d50:
    // 0x1d0d50: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d0d50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0d54:
    // 0x1d0d54: 0x16a00010  bnez        $s5, . + 4 + (0x10 << 2)
label_1d0d58:
    if (ctx->pc == 0x1D0D58u) {
        ctx->pc = 0x1D0D5Cu;
        goto label_1d0d5c;
    }
    ctx->pc = 0x1D0D54u;
    {
        const bool branch_taken_0x1d0d54 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d54) {
            ctx->pc = 0x1D0D98u;
            goto label_1d0d98;
        }
    }
    ctx->pc = 0x1D0D5Cu;
label_1d0d5c:
    // 0x1d0d5c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_1d0d60:
    if (ctx->pc == 0x1D0D60u) {
        ctx->pc = 0x1D0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D5Cu;
        // 0x1d0d60: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D64u;
        goto label_1d0d64;
    }
    ctx->pc = 0x1D0D5Cu;
    {
        const bool branch_taken_0x1d0d5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D5Cu;
        // 0x1d0d60: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d5c) {
            ctx->pc = 0x1D0D70u;
            goto label_1d0d70;
        }
    }
    ctx->pc = 0x1D0D64u;
label_1d0d64:
    // 0x1d0d64: 0x240f809  jalr        $s2
label_1d0d68:
    if (ctx->pc == 0x1D0D68u) {
        ctx->pc = 0x1D0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D64u;
        // 0x1d0d68: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D6Cu;
        goto label_1d0d6c;
    }
    ctx->pc = 0x1D0D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x1D0D6Cu);
        ctx->pc = 0x1D0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D64u;
        // 0x1d0d68: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0D64u, 0x1D0D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0D6Cu;
label_1d0d6c:
    // 0x1d0d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0d70:
    // 0x1d0d70: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_1d0d74:
    if (ctx->pc == 0x1D0D74u) {
        ctx->pc = 0x1D0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D70u;
        // 0x1d0d74: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D78u;
        goto label_1d0d78;
    }
    ctx->pc = 0x1D0D70u;
    {
        const bool branch_taken_0x1d0d70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D70u;
        // 0x1d0d74: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d70) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0D78u;
label_1d0d78:
    // 0x1d0d78: 0xc19b5a0  jal         func_66D680
label_1d0d7c:
    if (ctx->pc == 0x1D0D7Cu) {
        ctx->pc = 0x1D0D80u;
        goto label_1d0d80;
    }
    ctx->pc = 0x1D0D78u;
    SET_GPR_U32(ctx, 31, 0x1D0D80u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1D0D78u, 0x1D0D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D80u;
label_1d0d80:
    // 0x1d0d80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0d84:
    // 0x1d0d84: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_1d0d88:
    if (ctx->pc == 0x1D0D88u) {
        ctx->pc = 0x1D0D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D84u;
        // 0x1d0d88: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0D8Cu;
        goto label_1d0d8c;
    }
    ctx->pc = 0x1D0D84u;
    {
        const bool branch_taken_0x1d0d84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D84u;
        // 0x1d0d88: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d84) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0D8Cu;
label_1d0d8c:
    // 0x1d0d8c: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x1d0d8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
label_1d0d90:
    // 0x1d0d90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d0d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1d0d94:
    // 0x1d0d94: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x1d0d94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_1d0d98:
    // 0x1d0d98: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_1d0d9c:
    if (ctx->pc == 0x1D0D9Cu) {
        ctx->pc = 0x1D0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D98u;
        // 0x1d0d9c: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DA0u;
        goto label_1d0da0;
    }
    ctx->pc = 0x1D0D98u;
    {
        const bool branch_taken_0x1d0d98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0D98u;
        // 0x1d0d9c: 0x8fb10028  lw          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0d98) {
            ctx->pc = 0x1D0DA8u;
            goto label_1d0da8;
        }
    }
    ctx->pc = 0x1D0DA0u;
label_1d0da0:
    // 0x1d0da0: 0x12a0ffbf  beqz        $s5, . + 4 + (-0x41 << 2)
label_1d0da4:
    if (ctx->pc == 0x1D0DA4u) {
        ctx->pc = 0x1D0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DA0u;
        // 0x1d0da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DA8u;
        goto label_1d0da8;
    }
    ctx->pc = 0x1D0DA0u;
    {
        const bool branch_taken_0x1d0da0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DA0u;
        // 0x1d0da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0da0) {
            ctx->pc = 0x1D0CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d0ca0;
        }
    }
    ctx->pc = 0x1D0DA8u;
label_1d0da8:
    // 0x1d0da8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1d0dac:
    if (ctx->pc == 0x1D0DACu) {
        ctx->pc = 0x1D0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DA8u;
        // 0x1d0dac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DB0u;
        goto label_1d0db0;
    }
    ctx->pc = 0x1D0DA8u;
    {
        const bool branch_taken_0x1d0da8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DA8u;
        // 0x1d0dac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0da8) {
            ctx->pc = 0x1D0DCCu;
            goto label_1d0dcc;
        }
    }
    ctx->pc = 0x1D0DB0u;
label_1d0db0:
    // 0x1d0db0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d0db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1d0db4:
    // 0x1d0db4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1d0db8:
    if (ctx->pc == 0x1D0DB8u) {
        ctx->pc = 0x1D0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DB4u;
        // 0x1d0db8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DBCu;
        goto label_1d0dbc;
    }
    ctx->pc = 0x1D0DB4u;
    {
        const bool branch_taken_0x1d0db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DB4u;
        // 0x1d0db8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0db4) {
            ctx->pc = 0x1D0DCCu;
            goto label_1d0dcc;
        }
    }
    ctx->pc = 0x1D0DBCu;
label_1d0dbc:
    // 0x1d0dbc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1d0dc0:
    if (ctx->pc == 0x1D0DC0u) {
        ctx->pc = 0x1D0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DBCu;
        // 0x1d0dc0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DC4u;
        goto label_1d0dc4;
    }
    ctx->pc = 0x1D0DBCu;
    {
        const bool branch_taken_0x1d0dbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DBCu;
        // 0x1d0dc0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0dbc) {
            ctx->pc = 0x1D0DCCu;
            goto label_1d0dcc;
        }
    }
    ctx->pc = 0x1D0DC4u;
label_1d0dc4:
    // 0x1d0dc4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1d0dc8:
    if (ctx->pc == 0x1D0DC8u) {
        ctx->pc = 0x1D0DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DC4u;
        // 0x1d0dc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DCCu;
        goto label_1d0dcc;
    }
    ctx->pc = 0x1D0DC4u;
    {
        const bool branch_taken_0x1d0dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DC4u;
        // 0x1d0dc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0dc4) {
            ctx->pc = 0x1D0DD4u;
            goto label_1d0dd4;
        }
    }
    ctx->pc = 0x1D0DCCu;
label_1d0dcc:
    // 0x1d0dcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0dd0:
    // 0x1d0dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0dd4:
    // 0x1d0dd4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_1d0dd8:
    if (ctx->pc == 0x1D0DD8u) {
        ctx->pc = 0x1D0DDCu;
        goto label_1d0ddc;
    }
    ctx->pc = 0x1D0DD4u;
    {
        const bool branch_taken_0x1d0dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0dd4) {
            ctx->pc = 0x1D0DF0u;
            goto label_1d0df0;
        }
    }
    ctx->pc = 0x1D0DDCu;
label_1d0ddc:
    // 0x1d0ddc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_1d0de0:
    if (ctx->pc == 0x1D0DE0u) {
        ctx->pc = 0x1D0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DDCu;
        // 0x1d0de0: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DE4u;
        goto label_1d0de4;
    }
    ctx->pc = 0x1D0DDCu;
    {
        const bool branch_taken_0x1d0ddc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DDCu;
        // 0x1d0de0: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ddc) {
            ctx->pc = 0x1D0DF0u;
            goto label_1d0df0;
        }
    }
    ctx->pc = 0x1D0DE4u;
label_1d0de4:
    // 0x1d0de4: 0x240f809  jalr        $s2
label_1d0de8:
    if (ctx->pc == 0x1D0DE8u) {
        ctx->pc = 0x1D0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DE4u;
        // 0x1d0de8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0DECu;
        goto label_1d0dec;
    }
    ctx->pc = 0x1D0DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x1D0DECu);
        ctx->pc = 0x1D0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DE4u;
        // 0x1d0de8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0DE4u, 0x1D0DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0DECu;
label_1d0dec:
    // 0x1d0dec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0df0:
    // 0x1d0df0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1d0df4:
    if (ctx->pc == 0x1D0DF4u) {
        ctx->pc = 0x1D0DF8u;
        goto label_1d0df8;
    }
    ctx->pc = 0x1D0DF0u;
    {
        const bool branch_taken_0x1d0df0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0df0) {
            ctx->pc = 0x1D0E04u;
            goto label_1d0e04;
        }
    }
    ctx->pc = 0x1D0DF8u;
label_1d0df8:
    // 0x1d0df8: 0xc19b5a0  jal         func_66D680
label_1d0dfc:
    if (ctx->pc == 0x1D0DFCu) {
        ctx->pc = 0x1D0E00u;
        goto label_1d0e00;
    }
    ctx->pc = 0x1D0DF8u;
    SET_GPR_U32(ctx, 31, 0x1D0E00u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1D0DF8u, 0x1D0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E00u;
label_1d0e00:
    // 0x1d0e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0e04:
    // 0x1d0e04: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1d0e08:
    if (ctx->pc == 0x1D0E08u) {
        ctx->pc = 0x1D0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E04u;
        // 0x1d0e08: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E0Cu;
        goto label_1d0e0c;
    }
    ctx->pc = 0x1D0E04u;
    {
        const bool branch_taken_0x1d0e04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E04u;
        // 0x1d0e08: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e04) {
            ctx->pc = 0x1D0E28u;
            goto label_1d0e28;
        }
    }
    ctx->pc = 0x1D0E0Cu;
label_1d0e0c:
    // 0x1d0e0c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d0e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1d0e10:
    // 0x1d0e10: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1d0e14:
    if (ctx->pc == 0x1D0E14u) {
        ctx->pc = 0x1D0E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E10u;
        // 0x1d0e14: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E18u;
        goto label_1d0e18;
    }
    ctx->pc = 0x1D0E10u;
    {
        const bool branch_taken_0x1d0e10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E10u;
        // 0x1d0e14: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e10) {
            ctx->pc = 0x1D0E28u;
            goto label_1d0e28;
        }
    }
    ctx->pc = 0x1D0E18u;
label_1d0e18:
    // 0x1d0e18: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1d0e1c:
    if (ctx->pc == 0x1D0E1Cu) {
        ctx->pc = 0x1D0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E18u;
        // 0x1d0e1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E20u;
        goto label_1d0e20;
    }
    ctx->pc = 0x1D0E18u;
    {
        const bool branch_taken_0x1d0e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E18u;
        // 0x1d0e1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e18) {
            ctx->pc = 0x1D0E28u;
            goto label_1d0e28;
        }
    }
    ctx->pc = 0x1D0E20u;
label_1d0e20:
    // 0x1d0e20: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1d0e24:
    if (ctx->pc == 0x1D0E24u) {
        ctx->pc = 0x1D0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E20u;
        // 0x1d0e24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E28u;
        goto label_1d0e28;
    }
    ctx->pc = 0x1D0E20u;
    {
        const bool branch_taken_0x1d0e20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E20u;
        // 0x1d0e24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e20) {
            ctx->pc = 0x1D0E30u;
            goto label_1d0e30;
        }
    }
    ctx->pc = 0x1D0E28u;
label_1d0e28:
    // 0x1d0e28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0e2c:
    // 0x1d0e2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0e30:
    // 0x1d0e30: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1d0e34:
    if (ctx->pc == 0x1D0E34u) {
        ctx->pc = 0x1D0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E30u;
        // 0x1d0e34: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E38u;
        goto label_1d0e38;
    }
    ctx->pc = 0x1D0E30u;
    {
        const bool branch_taken_0x1d0e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E30u;
        // 0x1d0e34: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e30) {
            ctx->pc = 0x1D0E50u;
            goto label_1d0e50;
        }
    }
    ctx->pc = 0x1D0E38u;
label_1d0e38:
    // 0x1d0e38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1d0e3c:
    if (ctx->pc == 0x1D0E3Cu) {
        ctx->pc = 0x1D0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E38u;
        // 0x1d0e3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E40u;
        goto label_1d0e40;
    }
    ctx->pc = 0x1D0E38u;
    {
        const bool branch_taken_0x1d0e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E38u;
        // 0x1d0e3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e38) {
            ctx->pc = 0x1D0E60u;
            goto label_1d0e60;
        }
    }
    ctx->pc = 0x1D0E40u;
label_1d0e40:
    // 0x1d0e40: 0xc1ff972  jal         func_7FE5C8
label_1d0e44:
    if (ctx->pc == 0x1D0E44u) {
        ctx->pc = 0x1D0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E40u;
        // 0x1d0e44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E48u;
        goto label_1d0e48;
    }
    ctx->pc = 0x1D0E40u;
    SET_GPR_U32(ctx, 31, 0x1D0E48u);
    ctx->pc = 0x1D0E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E40u;
    // 0x1d0e44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D0E40u, 0x1D0E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E48u;
label_1d0e48:
    // 0x1d0e48: 0x10000005  b           . + 4 + (0x5 << 2)
label_1d0e4c:
    if (ctx->pc == 0x1D0E4Cu) {
        ctx->pc = 0x1D0E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E48u;
        // 0x1d0e4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E50u;
        goto label_1d0e50;
    }
    ctx->pc = 0x1D0E48u;
    {
        const bool branch_taken_0x1d0e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E48u;
        // 0x1d0e4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e48) {
            ctx->pc = 0x1D0E60u;
            goto label_1d0e60;
        }
    }
    ctx->pc = 0x1D0E50u;
label_1d0e50:
    // 0x1d0e50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d0e54:
    if (ctx->pc == 0x1D0E54u) {
        ctx->pc = 0x1D0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E50u;
        // 0x1d0e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E58u;
        goto label_1d0e58;
    }
    ctx->pc = 0x1D0E50u;
    {
        const bool branch_taken_0x1d0e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E50u;
        // 0x1d0e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e50) {
            ctx->pc = 0x1D0E64u;
            goto label_1d0e64;
        }
    }
    ctx->pc = 0x1D0E58u;
label_1d0e58:
    // 0x1d0e58: 0xc1ff972  jal         func_7FE5C8
label_1d0e5c:
    if (ctx->pc == 0x1D0E5Cu) {
        ctx->pc = 0x1D0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E58u;
        // 0x1d0e5c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E60u;
        goto label_1d0e60;
    }
    ctx->pc = 0x1D0E58u;
    SET_GPR_U32(ctx, 31, 0x1D0E60u);
    ctx->pc = 0x1D0E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E58u;
    // 0x1d0e5c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D0E58u, 0x1D0E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E60u;
label_1d0e60:
    // 0x1d0e60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0e64:
    // 0x1d0e64: 0x17c2000a  bne         $fp, $v0, . + 4 + (0xA << 2)
label_1d0e68:
    if (ctx->pc == 0x1D0E68u) {
        ctx->pc = 0x1D0E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E64u;
        // 0x1d0e68: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E6Cu;
        goto label_1d0e6c;
    }
    ctx->pc = 0x1D0E64u;
    {
        const bool branch_taken_0x1d0e64 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E64u;
        // 0x1d0e68: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e64) {
            ctx->pc = 0x1D0E90u;
            goto label_1d0e90;
        }
    }
    ctx->pc = 0x1D0E6Cu;
label_1d0e6c:
    // 0x1d0e6c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1d0e70:
    if (ctx->pc == 0x1D0E70u) {
        ctx->pc = 0x1D0E74u;
        goto label_1d0e74;
    }
    ctx->pc = 0x1D0E6Cu;
    {
        const bool branch_taken_0x1d0e6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e6c) {
            ctx->pc = 0x1D0E84u;
            goto label_1d0e84;
        }
    }
    ctx->pc = 0x1D0E74u;
label_1d0e74:
    // 0x1d0e74: 0xc071884  jal         func_1C6210
label_1d0e78:
    if (ctx->pc == 0x1D0E78u) {
        ctx->pc = 0x1D0E7Cu;
        goto label_1d0e7c;
    }
    ctx->pc = 0x1D0E74u;
    SET_GPR_U32(ctx, 31, 0x1D0E7Cu);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x1D0E74u, 0x1D0E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E7Cu;
label_1d0e7c:
    // 0x1d0e7c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1d0e80:
    if (ctx->pc == 0x1D0E80u) {
        ctx->pc = 0x1D0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E7Cu;
        // 0x1d0e80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E84u;
        goto label_1d0e84;
    }
    ctx->pc = 0x1D0E7Cu;
    {
        const bool branch_taken_0x1d0e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E7Cu;
        // 0x1d0e80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e7c) {
            ctx->pc = 0x1D0E8Cu;
            goto label_1d0e8c;
        }
    }
    ctx->pc = 0x1D0E84u;
label_1d0e84:
    // 0x1d0e84: 0xc071884  jal         func_1C6210
label_1d0e88:
    if (ctx->pc == 0x1D0E88u) {
        ctx->pc = 0x1D0E8Cu;
        goto label_1d0e8c;
    }
    ctx->pc = 0x1D0E84u;
    SET_GPR_U32(ctx, 31, 0x1D0E8Cu);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x1D0E84u, 0x1D0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E8Cu;
label_1d0e8c:
    // 0x1d0e8c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d0e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1d0e90:
    // 0x1d0e90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0e94:
    // 0x1d0e94: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_1d0e98:
    if (ctx->pc == 0x1D0E98u) {
        ctx->pc = 0x1D0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E94u;
        // 0x1d0e98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0E9Cu;
        goto label_1d0e9c;
    }
    ctx->pc = 0x1D0E94u;
    {
        const bool branch_taken_0x1d0e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0E94u;
        // 0x1d0e98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0e94) {
            ctx->pc = 0x1D0EC0u;
            goto label_1d0ec0;
        }
    }
    ctx->pc = 0x1D0E9Cu;
label_1d0e9c:
    // 0x1d0e9c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1d0ea0:
    if (ctx->pc == 0x1D0EA0u) {
        ctx->pc = 0x1D0EA4u;
        goto label_1d0ea4;
    }
    ctx->pc = 0x1D0E9Cu;
    {
        const bool branch_taken_0x1d0e9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0e9c) {
            ctx->pc = 0x1D0EB4u;
            goto label_1d0eb4;
        }
    }
    ctx->pc = 0x1D0EA4u;
label_1d0ea4:
    // 0x1d0ea4: 0xc073fb4  jal         func_1CFED0
label_1d0ea8:
    if (ctx->pc == 0x1D0EA8u) {
        ctx->pc = 0x1D0EACu;
        goto label_1d0eac;
    }
    ctx->pc = 0x1D0EA4u;
    SET_GPR_U32(ctx, 31, 0x1D0EACu);
    ctx->pc = 0x1CFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFED0u, 0x1D0EA4u, 0x1D0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EACu;
label_1d0eac:
    // 0x1d0eac: 0x10000003  b           . + 4 + (0x3 << 2)
label_1d0eb0:
    if (ctx->pc == 0x1D0EB0u) {
        ctx->pc = 0x1D0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EACu;
        // 0x1d0eb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0EB4u;
        goto label_1d0eb4;
    }
    ctx->pc = 0x1D0EACu;
    {
        const bool branch_taken_0x1d0eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EACu;
        // 0x1d0eb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0eac) {
            ctx->pc = 0x1D0EBCu;
            goto label_1d0ebc;
        }
    }
    ctx->pc = 0x1D0EB4u;
label_1d0eb4:
    // 0x1d0eb4: 0xc073fb4  jal         func_1CFED0
label_1d0eb8:
    if (ctx->pc == 0x1D0EB8u) {
        ctx->pc = 0x1D0EBCu;
        goto label_1d0ebc;
    }
    ctx->pc = 0x1D0EB4u;
    SET_GPR_U32(ctx, 31, 0x1D0EBCu);
    ctx->pc = 0x1CFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFED0u, 0x1D0EB4u, 0x1D0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EBCu;
label_1d0ebc:
    // 0x1d0ebc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d0ebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d0ec0:
    // 0x1d0ec0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1d0ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1d0ec4:
    // 0x1d0ec4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1d0ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1d0ec8:
    // 0x1d0ec8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1d0ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1d0ecc:
    // 0x1d0ecc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1d0eccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1d0ed0:
    // 0x1d0ed0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1d0ed0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1d0ed4:
    // 0x1d0ed4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1d0ed4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1d0ed8:
    // 0x1d0ed8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d0ed8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1d0edc:
    // 0x1d0edc: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1d0edcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1d0ee0:
    // 0x1d0ee0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1d0ee0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1d0ee4:
    // 0x1d0ee4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d0ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1d0ee8:
    // 0x1d0ee8: 0x3e00008  jr          $ra
label_1d0eec:
    if (ctx->pc == 0x1D0EECu) {
        ctx->pc = 0x1D0EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EE8u;
        // 0x1d0eec: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0EF0u;
        goto label_fallthrough_0x1d0ee8;
    }
    ctx->pc = 0x1D0EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EE8u;
        // 0x1d0eec: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d0ee8:
    ctx->pc = 0x1D0EF0u;
}
