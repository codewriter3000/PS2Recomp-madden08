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

// Function: FUN_00332b50
// Address: 0x332b50 - 0x332df0
void FUN_00332b50_0x332b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00332b50_0x332b50");
#endif

    switch (ctx->pc) {
        case 0x332b50u: goto label_332b50;
        case 0x332b54u: goto label_332b54;
        case 0x332b58u: goto label_332b58;
        case 0x332b5cu: goto label_332b5c;
        case 0x332b60u: goto label_332b60;
        case 0x332b64u: goto label_332b64;
        case 0x332b68u: goto label_332b68;
        case 0x332b6cu: goto label_332b6c;
        case 0x332b70u: goto label_332b70;
        case 0x332b74u: goto label_332b74;
        case 0x332b78u: goto label_332b78;
        case 0x332b7cu: goto label_332b7c;
        case 0x332b80u: goto label_332b80;
        case 0x332b84u: goto label_332b84;
        case 0x332b88u: goto label_332b88;
        case 0x332b8cu: goto label_332b8c;
        case 0x332b90u: goto label_332b90;
        case 0x332b94u: goto label_332b94;
        case 0x332b98u: goto label_332b98;
        case 0x332b9cu: goto label_332b9c;
        case 0x332ba0u: goto label_332ba0;
        case 0x332ba4u: goto label_332ba4;
        case 0x332ba8u: goto label_332ba8;
        case 0x332bacu: goto label_332bac;
        case 0x332bb0u: goto label_332bb0;
        case 0x332bb4u: goto label_332bb4;
        case 0x332bb8u: goto label_332bb8;
        case 0x332bbcu: goto label_332bbc;
        case 0x332bc0u: goto label_332bc0;
        case 0x332bc4u: goto label_332bc4;
        case 0x332bc8u: goto label_332bc8;
        case 0x332bccu: goto label_332bcc;
        case 0x332bd0u: goto label_332bd0;
        case 0x332bd4u: goto label_332bd4;
        case 0x332bd8u: goto label_332bd8;
        case 0x332bdcu: goto label_332bdc;
        case 0x332be0u: goto label_332be0;
        case 0x332be4u: goto label_332be4;
        case 0x332be8u: goto label_332be8;
        case 0x332becu: goto label_332bec;
        case 0x332bf0u: goto label_332bf0;
        case 0x332bf4u: goto label_332bf4;
        case 0x332bf8u: goto label_332bf8;
        case 0x332bfcu: goto label_332bfc;
        case 0x332c00u: goto label_332c00;
        case 0x332c04u: goto label_332c04;
        case 0x332c08u: goto label_332c08;
        case 0x332c0cu: goto label_332c0c;
        case 0x332c10u: goto label_332c10;
        case 0x332c14u: goto label_332c14;
        case 0x332c18u: goto label_332c18;
        case 0x332c1cu: goto label_332c1c;
        case 0x332c20u: goto label_332c20;
        case 0x332c24u: goto label_332c24;
        case 0x332c28u: goto label_332c28;
        case 0x332c2cu: goto label_332c2c;
        case 0x332c30u: goto label_332c30;
        case 0x332c34u: goto label_332c34;
        case 0x332c38u: goto label_332c38;
        case 0x332c3cu: goto label_332c3c;
        case 0x332c40u: goto label_332c40;
        case 0x332c44u: goto label_332c44;
        case 0x332c48u: goto label_332c48;
        case 0x332c4cu: goto label_332c4c;
        case 0x332c50u: goto label_332c50;
        case 0x332c54u: goto label_332c54;
        case 0x332c58u: goto label_332c58;
        case 0x332c5cu: goto label_332c5c;
        case 0x332c60u: goto label_332c60;
        case 0x332c64u: goto label_332c64;
        case 0x332c68u: goto label_332c68;
        case 0x332c6cu: goto label_332c6c;
        case 0x332c70u: goto label_332c70;
        case 0x332c74u: goto label_332c74;
        case 0x332c78u: goto label_332c78;
        case 0x332c7cu: goto label_332c7c;
        case 0x332c80u: goto label_332c80;
        case 0x332c84u: goto label_332c84;
        case 0x332c88u: goto label_332c88;
        case 0x332c8cu: goto label_332c8c;
        case 0x332c90u: goto label_332c90;
        case 0x332c94u: goto label_332c94;
        case 0x332c98u: goto label_332c98;
        case 0x332c9cu: goto label_332c9c;
        case 0x332ca0u: goto label_332ca0;
        case 0x332ca4u: goto label_332ca4;
        case 0x332ca8u: goto label_332ca8;
        case 0x332cacu: goto label_332cac;
        case 0x332cb0u: goto label_332cb0;
        case 0x332cb4u: goto label_332cb4;
        case 0x332cb8u: goto label_332cb8;
        case 0x332cbcu: goto label_332cbc;
        case 0x332cc0u: goto label_332cc0;
        case 0x332cc4u: goto label_332cc4;
        case 0x332cc8u: goto label_332cc8;
        case 0x332cccu: goto label_332ccc;
        case 0x332cd0u: goto label_332cd0;
        case 0x332cd4u: goto label_332cd4;
        case 0x332cd8u: goto label_332cd8;
        case 0x332cdcu: goto label_332cdc;
        case 0x332ce0u: goto label_332ce0;
        case 0x332ce4u: goto label_332ce4;
        case 0x332ce8u: goto label_332ce8;
        case 0x332cecu: goto label_332cec;
        case 0x332cf0u: goto label_332cf0;
        case 0x332cf4u: goto label_332cf4;
        case 0x332cf8u: goto label_332cf8;
        case 0x332cfcu: goto label_332cfc;
        case 0x332d00u: goto label_332d00;
        case 0x332d04u: goto label_332d04;
        case 0x332d08u: goto label_332d08;
        case 0x332d0cu: goto label_332d0c;
        case 0x332d10u: goto label_332d10;
        case 0x332d14u: goto label_332d14;
        case 0x332d18u: goto label_332d18;
        case 0x332d1cu: goto label_332d1c;
        case 0x332d20u: goto label_332d20;
        case 0x332d24u: goto label_332d24;
        case 0x332d28u: goto label_332d28;
        case 0x332d2cu: goto label_332d2c;
        case 0x332d30u: goto label_332d30;
        case 0x332d34u: goto label_332d34;
        case 0x332d38u: goto label_332d38;
        case 0x332d3cu: goto label_332d3c;
        case 0x332d40u: goto label_332d40;
        case 0x332d44u: goto label_332d44;
        case 0x332d48u: goto label_332d48;
        case 0x332d4cu: goto label_332d4c;
        case 0x332d50u: goto label_332d50;
        case 0x332d54u: goto label_332d54;
        case 0x332d58u: goto label_332d58;
        case 0x332d5cu: goto label_332d5c;
        case 0x332d60u: goto label_332d60;
        case 0x332d64u: goto label_332d64;
        case 0x332d68u: goto label_332d68;
        case 0x332d6cu: goto label_332d6c;
        case 0x332d70u: goto label_332d70;
        case 0x332d74u: goto label_332d74;
        case 0x332d78u: goto label_332d78;
        case 0x332d7cu: goto label_332d7c;
        case 0x332d80u: goto label_332d80;
        case 0x332d84u: goto label_332d84;
        case 0x332d88u: goto label_332d88;
        case 0x332d8cu: goto label_332d8c;
        case 0x332d90u: goto label_332d90;
        case 0x332d94u: goto label_332d94;
        case 0x332d98u: goto label_332d98;
        case 0x332d9cu: goto label_332d9c;
        case 0x332da0u: goto label_332da0;
        case 0x332da4u: goto label_332da4;
        case 0x332da8u: goto label_332da8;
        case 0x332dacu: goto label_332dac;
        case 0x332db0u: goto label_332db0;
        case 0x332db4u: goto label_332db4;
        case 0x332db8u: goto label_332db8;
        case 0x332dbcu: goto label_332dbc;
        case 0x332dc0u: goto label_332dc0;
        case 0x332dc4u: goto label_332dc4;
        case 0x332dc8u: goto label_332dc8;
        case 0x332dccu: goto label_332dcc;
        case 0x332dd0u: goto label_332dd0;
        case 0x332dd4u: goto label_332dd4;
        case 0x332dd8u: goto label_332dd8;
        case 0x332ddcu: goto label_332ddc;
        case 0x332de0u: goto label_332de0;
        case 0x332de4u: goto label_332de4;
        case 0x332de8u: goto label_332de8;
        case 0x332decu: goto label_332dec;
        default: break;
    }

    ctx->pc = 0x332b50u;

label_332b50:
    // 0x332b50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x332b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_332b54:
    // 0x332b54: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x332b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_332b58:
    // 0x332b58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x332b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_332b5c:
    // 0x332b5c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x332b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_332b60:
    // 0x332b60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x332b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_332b64:
    // 0x332b64: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x332b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_332b68:
    // 0x332b68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x332b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_332b6c:
    // 0x332b6c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x332b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_332b70:
    // 0x332b70: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x332b70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_332b74:
    // 0x332b74: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x332b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_332b78:
    // 0x332b78: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x332b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_332b7c:
    // 0x332b7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x332b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_332b80:
    // 0x332b80: 0xc0ccaa8  jal         func_332AA0
label_332b84:
    if (ctx->pc == 0x332B84u) {
        ctx->pc = 0x332B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B80u;
        // 0x332b84: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332B88u;
        goto label_332b88;
    }
    ctx->pc = 0x332B80u;
    SET_GPR_U32(ctx, 31, 0x332B88u);
    ctx->pc = 0x332B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332B80u;
    // 0x332b84: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332AA0u, 0x332B80u, 0x332B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332B88u;
label_332b88:
    // 0x332b88: 0xc0ccc88  jal         func_333220
label_332b8c:
    if (ctx->pc == 0x332B8Cu) {
        ctx->pc = 0x332B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B88u;
        // 0x332b8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332B90u;
        goto label_332b90;
    }
    ctx->pc = 0x332B88u;
    SET_GPR_U32(ctx, 31, 0x332B90u);
    ctx->pc = 0x332B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332B88u;
    // 0x332b8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333220u, 0x332B88u, 0x332B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332B90u;
label_332b90:
    // 0x332b90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x332b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_332b94:
    // 0x332b94: 0xc1f06a8  jal         func_7C1AA0
label_332b98:
    if (ctx->pc == 0x332B98u) {
        ctx->pc = 0x332B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332B94u;
        // 0x332b98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332B9Cu;
        goto label_332b9c;
    }
    ctx->pc = 0x332B94u;
    SET_GPR_U32(ctx, 31, 0x332B9Cu);
    ctx->pc = 0x332B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332B94u;
    // 0x332b98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x332B94u, 0x332B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332B9Cu;
label_332b9c:
    // 0x332b9c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x332b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_332ba0:
    // 0x332ba0: 0xc1f0674  jal         func_7C19D0
label_332ba4:
    if (ctx->pc == 0x332BA4u) {
        ctx->pc = 0x332BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332BA0u;
        // 0x332ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332BA8u;
        goto label_332ba8;
    }
    ctx->pc = 0x332BA0u;
    SET_GPR_U32(ctx, 31, 0x332BA8u);
    ctx->pc = 0x332BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BA0u;
    // 0x332ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x332BA0u, 0x332BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BA8u;
label_332ba8:
    // 0x332ba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x332ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_332bac:
    // 0x332bac: 0xc1f0636  jal         func_7C18D8
label_332bb0:
    if (ctx->pc == 0x332BB0u) {
        ctx->pc = 0x332BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332BACu;
        // 0x332bb0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332BB4u;
        goto label_332bb4;
    }
    ctx->pc = 0x332BACu;
    SET_GPR_U32(ctx, 31, 0x332BB4u);
    ctx->pc = 0x332BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BACu;
    // 0x332bb0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x332BACu, 0x332BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BB4u;
label_332bb4:
    // 0x332bb4: 0xc1f07f6  jal         func_7C1FD8
label_332bb8:
    if (ctx->pc == 0x332BB8u) {
        ctx->pc = 0x332BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332BB4u;
        // 0x332bb8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332BBCu;
        goto label_332bbc;
    }
    ctx->pc = 0x332BB4u;
    SET_GPR_U32(ctx, 31, 0x332BBCu);
    ctx->pc = 0x332BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BB4u;
    // 0x332bb8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x332BB4u, 0x332BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BBCu;
label_332bbc:
    // 0x332bbc: 0xc0cca2c  jal         func_3328B0
label_332bc0:
    if (ctx->pc == 0x332BC0u) {
        ctx->pc = 0x332BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332BBCu;
        // 0x332bc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332BC4u;
        goto label_332bc4;
    }
    ctx->pc = 0x332BBCu;
    SET_GPR_U32(ctx, 31, 0x332BC4u);
    ctx->pc = 0x332BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BBCu;
    // 0x332bc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3328B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3328B0u, 0x332BBCu, 0x332BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BC4u;
label_332bc4:
    // 0x332bc4: 0xc0cae78  jal         func_32B9E0
label_332bc8:
    if (ctx->pc == 0x332BC8u) {
        ctx->pc = 0x332BCCu;
        goto label_332bcc;
    }
    ctx->pc = 0x332BC4u;
    SET_GPR_U32(ctx, 31, 0x332BCCu);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x332BC4u, 0x332BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BCCu;
label_332bcc:
    // 0x332bcc: 0xc1f032c  jal         func_7C0CB0
label_332bd0:
    if (ctx->pc == 0x332BD0u) {
        ctx->pc = 0x332BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332BCCu;
        // 0x332bd0: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332BD4u;
        goto label_332bd4;
    }
    ctx->pc = 0x332BCCu;
    SET_GPR_U32(ctx, 31, 0x332BD4u);
    ctx->pc = 0x332BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BCCu;
    // 0x332bd0: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x332BCCu, 0x332BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BD4u;
label_332bd4:
    // 0x332bd4: 0xc1f0332  jal         func_7C0CC8
label_332bd8:
    if (ctx->pc == 0x332BD8u) {
        ctx->pc = 0x332BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332BD4u;
        // 0x332bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332BDCu;
        goto label_332bdc;
    }
    ctx->pc = 0x332BD4u;
    SET_GPR_U32(ctx, 31, 0x332BDCu);
    ctx->pc = 0x332BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332BD4u;
    // 0x332bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x332BD4u, 0x332BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332BDCu;
label_332bdc:
    // 0x332bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x332bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_332be0:
    // 0x332be0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x332be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_332be4:
    // 0x332be4: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x332be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_332be8:
    // 0x332be8: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x332be8u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_332bec:
    // 0x332bec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x332becu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_332bf0:
    // 0x332bf0: 0x3402c009  ori         $v0, $zero, 0xC009
    ctx->pc = 0x332bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
label_332bf4:
    // 0x332bf4: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x332bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_332bf8:
    // 0x332bf8: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x332bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_332bfc:
    // 0x332bfc: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x332bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
label_332c00:
    // 0x332c00: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x332c00u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
label_332c04:
    // 0x332c04: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x332c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_332c08:
    // 0x332c08: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x332c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_332c0c:
    // 0x332c0c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x332c0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_332c10:
    // 0x332c10: 0x92440002  lbu         $a0, 0x2($s2)
    ctx->pc = 0x332c10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_332c14:
    // 0x332c14: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x332c14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_332c18:
    // 0x332c18: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x332c18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_332c1c:
    // 0x332c1c: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x332c1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_332c20:
    // 0x332c20: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x332c20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_332c24:
    // 0x332c24: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x332c24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_332c28:
    // 0x332c28: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x332c28u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332c2c:
    // 0x332c2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x332c2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_332c30:
    // 0x332c30: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x332c30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332c34:
    // 0x332c34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x332c34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332c38:
    // 0x332c38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x332c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_332c3c:
    // 0x332c3c: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x332c3cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332c40:
    // 0x332c40: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332c40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332c44:
    // 0x332c44: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x332c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_332c48:
    // 0x332c48: 0xdbbc0000  lqc2        $vf28, 0x0($sp)
    ctx->pc = 0x332c48u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332c4c:
    // 0x332c4c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x332c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332c50:
    // 0x332c50: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x332c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_332c54:
    // 0x332c54: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332c58:
    // 0x332c58: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x332c58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332c5c:
    // 0x332c5c: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x332c5cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332c60:
    // 0x332c60: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x332c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332c64:
    // 0x332c64: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x332c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_332c68:
    // 0x332c68: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332c68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332c6c:
    // 0x332c6c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x332c6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332c70:
    // 0x332c70: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x332c70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332c74:
    // 0x332c74: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332c74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332c78:
    // 0x332c78: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332c78u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332c7c:
    // 0x332c7c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332c7cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332c80:
    // 0x332c80: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332c80u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332c84:
    // 0x332c84: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332c84u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332c88:
    // 0x332c88: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332c88u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332c8c:
    // 0x332c8c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332c8cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332c90:
    // 0x332c90: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x332c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332c94:
    // 0x332c94: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x332c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_332c98:
    // 0x332c98: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332c9c:
    // 0x332c9c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x332c9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332ca0:
    // 0x332ca0: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x332ca0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332ca4:
    // 0x332ca4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x332ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332ca8:
    // 0x332ca8: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x332ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_332cac:
    // 0x332cac: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332cacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332cb0:
    // 0x332cb0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x332cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332cb4:
    // 0x332cb4: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x332cb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332cb8:
    // 0x332cb8: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332cb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332cbc:
    // 0x332cbc: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332cbcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332cc0:
    // 0x332cc0: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332cc0u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332cc4:
    // 0x332cc4: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332cc4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332cc8:
    // 0x332cc8: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332cc8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332ccc:
    // 0x332ccc: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332cccu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332cd0:
    // 0x332cd0: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332cd0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332cd4:
    // 0x332cd4: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x332cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332cd8:
    // 0x332cd8: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x332cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_332cdc:
    // 0x332cdc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332cdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332ce0:
    // 0x332ce0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x332ce0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332ce4:
    // 0x332ce4: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x332ce4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332ce8:
    // 0x332ce8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x332ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332cec:
    // 0x332cec: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x332cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_332cf0:
    // 0x332cf0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332cf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332cf4:
    // 0x332cf4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x332cf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332cf8:
    // 0x332cf8: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x332cf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332cfc:
    // 0x332cfc: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332cfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332d00:
    // 0x332d00: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332d00u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332d04:
    // 0x332d04: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332d04u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332d08:
    // 0x332d08: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332d08u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332d0c:
    // 0x332d0c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332d0cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332d10:
    // 0x332d10: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332d10u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332d14:
    // 0x332d14: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332d14u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332d18:
    // 0x332d18: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x332d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332d1c:
    // 0x332d1c: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x332d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_332d20:
    // 0x332d20: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332d24:
    // 0x332d24: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x332d24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332d28:
    // 0x332d28: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x332d28u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332d2c:
    // 0x332d2c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x332d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_332d30:
    // 0x332d30: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x332d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_332d34:
    // 0x332d34: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332d38:
    // 0x332d38: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x332d38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332d3c:
    // 0x332d3c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x332d3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332d40:
    // 0x332d40: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332d40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332d44:
    // 0x332d44: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332d44u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332d48:
    // 0x332d48: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332d48u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_332d4c:
    // 0x332d4c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x332d4cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332d50:
    // 0x332d50: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332d50u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332d54:
    // 0x332d54: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332d54u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332d58:
    // 0x332d58: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332d58u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_332d5c:
    // 0x332d5c: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x332d5cu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_332d60:
    // 0x332d60: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x332d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_332d64:
    // 0x332d64: 0x8c62f3c8  lw          $v0, -0xC38($v1)
    ctx->pc = 0x332d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294964168)));
label_332d68:
    // 0x332d68: 0x40f809  jalr        $v0
label_332d6c:
    if (ctx->pc == 0x332D6Cu) {
        ctx->pc = 0x332D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332D68u;
        // 0x332d6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332D70u;
        goto label_332d70;
    }
    ctx->pc = 0x332D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x332D70u);
        ctx->pc = 0x332D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332D68u;
        // 0x332d6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332D68u, 0x332D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x332D70u;
label_332d70:
    // 0x332d70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x332d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_332d74:
    // 0x332d74: 0x48441000  cfc2.ni     $a0, $vi2
    ctx->pc = 0x332d74u;
    SET_GPR_U32(ctx, 4, ctx->vu0_vpu_stat);
label_332d78:
    // 0x332d78: 0xb41823  subu        $v1, $a1, $s4
    ctx->pc = 0x332d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_332d7c:
    // 0x332d7c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x332d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_332d80:
    // 0x332d80: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x332d80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_332d84:
    // 0x332d84: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x332d84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_332d88:
    // 0x332d88: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x332d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_332d8c:
    // 0x332d8c: 0xa6640000  sh          $a0, 0x0($s3)
    ctx->pc = 0x332d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 4));
label_332d90:
    // 0x332d90: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x332d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332d94:
    // 0x332d94: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x332d94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_332d98:
    // 0x332d98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x332d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_332d9c:
    // 0x332d9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x332d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_332da0:
    // 0x332da0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_332da4:
    if (ctx->pc == 0x332DA4u) {
        ctx->pc = 0x332DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DA0u;
        // 0x332da4: 0xfe820000  sd          $v0, 0x0($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332DA8u;
        goto label_332da8;
    }
    ctx->pc = 0x332DA0u;
    {
        const bool branch_taken_0x332da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x332DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DA0u;
        // 0x332da4: 0xfe820000  sd          $v0, 0x0($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332da0) {
            ctx->pc = 0x332DB8u;
            goto label_332db8;
        }
    }
    ctx->pc = 0x332DA8u;
label_332da8:
    // 0x332da8: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x332da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_332dac:
    // 0x332dac: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x332dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332db0:
    // 0x332db0: 0x10000002  b           . + 4 + (0x2 << 2)
label_332db4:
    if (ctx->pc == 0x332DB4u) {
        ctx->pc = 0x332DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DB0u;
        // 0x332db4: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332DB8u;
        goto label_332db8;
    }
    ctx->pc = 0x332DB0u;
    {
        const bool branch_taken_0x332db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DB0u;
        // 0x332db4: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332db0) {
            ctx->pc = 0x332DBCu;
            goto label_332dbc;
        }
    }
    ctx->pc = 0x332DB8u;
label_332db8:
    // 0x332db8: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x332db8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_332dbc:
    // 0x332dbc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x332dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_332dc0:
    // 0x332dc0: 0xc1f06ce  jal         func_7C1B38
label_332dc4:
    if (ctx->pc == 0x332DC4u) {
        ctx->pc = 0x332DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DC0u;
        // 0x332dc4: 0xac45f3b0  sw          $a1, -0xC50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332DC8u;
        goto label_332dc8;
    }
    ctx->pc = 0x332DC0u;
    SET_GPR_U32(ctx, 31, 0x332DC8u);
    ctx->pc = 0x332DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332DC0u;
    // 0x332dc4: 0xac45f3b0  sw          $a1, -0xC50($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x332DC0u, 0x332DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332DC8u;
label_332dc8:
    // 0x332dc8: 0xc1f07f6  jal         func_7C1FD8
label_332dcc:
    if (ctx->pc == 0x332DCCu) {
        ctx->pc = 0x332DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DC8u;
        // 0x332dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332DD0u;
        goto label_332dd0;
    }
    ctx->pc = 0x332DC8u;
    SET_GPR_U32(ctx, 31, 0x332DD0u);
    ctx->pc = 0x332DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332DC8u;
    // 0x332dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x332DC8u, 0x332DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332DD0u;
label_332dd0:
    // 0x332dd0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x332dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_332dd4:
    // 0x332dd4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x332dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_332dd8:
    // 0x332dd8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x332dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_332ddc:
    // 0x332ddc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x332ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_332de0:
    // 0x332de0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x332de0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_332de4:
    // 0x332de4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x332de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_332de8:
    // 0x332de8: 0x3e00008  jr          $ra
label_332dec:
    if (ctx->pc == 0x332DECu) {
        ctx->pc = 0x332DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DE8u;
        // 0x332dec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332DF0u;
        goto label_fallthrough_0x332de8;
    }
    ctx->pc = 0x332DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DE8u;
        // 0x332dec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x332de8:
    ctx->pc = 0x332DF0u;
}
