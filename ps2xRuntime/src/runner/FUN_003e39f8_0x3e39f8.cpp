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

// Function: FUN_003e39f8
// Address: 0x3e39f8 - 0x3e3aa8
void FUN_003e39f8_0x3e39f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e39f8_0x3e39f8");
#endif

    switch (ctx->pc) {
        case 0x3e39f8u: goto label_3e39f8;
        case 0x3e39fcu: goto label_3e39fc;
        case 0x3e3a00u: goto label_3e3a00;
        case 0x3e3a04u: goto label_3e3a04;
        case 0x3e3a08u: goto label_3e3a08;
        case 0x3e3a0cu: goto label_3e3a0c;
        case 0x3e3a10u: goto label_3e3a10;
        case 0x3e3a14u: goto label_3e3a14;
        case 0x3e3a18u: goto label_3e3a18;
        case 0x3e3a1cu: goto label_3e3a1c;
        case 0x3e3a20u: goto label_3e3a20;
        case 0x3e3a24u: goto label_3e3a24;
        case 0x3e3a28u: goto label_3e3a28;
        case 0x3e3a2cu: goto label_3e3a2c;
        case 0x3e3a30u: goto label_3e3a30;
        case 0x3e3a34u: goto label_3e3a34;
        case 0x3e3a38u: goto label_3e3a38;
        case 0x3e3a3cu: goto label_3e3a3c;
        case 0x3e3a40u: goto label_3e3a40;
        case 0x3e3a44u: goto label_3e3a44;
        case 0x3e3a48u: goto label_3e3a48;
        case 0x3e3a4cu: goto label_3e3a4c;
        case 0x3e3a50u: goto label_3e3a50;
        case 0x3e3a54u: goto label_3e3a54;
        case 0x3e3a58u: goto label_3e3a58;
        case 0x3e3a5cu: goto label_3e3a5c;
        case 0x3e3a60u: goto label_3e3a60;
        case 0x3e3a64u: goto label_3e3a64;
        case 0x3e3a68u: goto label_3e3a68;
        case 0x3e3a6cu: goto label_3e3a6c;
        case 0x3e3a70u: goto label_3e3a70;
        case 0x3e3a74u: goto label_3e3a74;
        case 0x3e3a78u: goto label_3e3a78;
        case 0x3e3a7cu: goto label_3e3a7c;
        case 0x3e3a80u: goto label_3e3a80;
        case 0x3e3a84u: goto label_3e3a84;
        case 0x3e3a88u: goto label_3e3a88;
        case 0x3e3a8cu: goto label_3e3a8c;
        case 0x3e3a90u: goto label_3e3a90;
        case 0x3e3a94u: goto label_3e3a94;
        case 0x3e3a98u: goto label_3e3a98;
        case 0x3e3a9cu: goto label_3e3a9c;
        case 0x3e3aa0u: goto label_3e3aa0;
        case 0x3e3aa4u: goto label_3e3aa4;
        default: break;
    }

    ctx->pc = 0x3e39f8u;

label_3e39f8:
    // 0x3e39f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3e39f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3e39fc:
    // 0x3e39fc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3e39fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3e3a00:
    // 0x3e3a00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3e3a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3e3a04:
    // 0x3e3a04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e3a04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e3a08:
    // 0x3e3a08: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3e3a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3e3a0c:
    // 0x3e3a0c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3e3a0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3e3a10:
    // 0x3e3a10: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3e3a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3e3a14:
    // 0x3e3a14: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3e3a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3e3a18:
    // 0x3e3a18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3e3a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3e3a1c:
    // 0x3e3a1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3e3a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3e3a20:
    // 0x3e3a20: 0x8e226b8c  lw          $v0, 0x6B8C($s1)
    ctx->pc = 0x3e3a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 27532)));
label_3e3a24:
    // 0x3e3a24: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3e3a28:
    if (ctx->pc == 0x3E3A28u) {
        ctx->pc = 0x3E3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A24u;
        // 0x3e3a28: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A2Cu;
        goto label_3e3a2c;
    }
    ctx->pc = 0x3E3A24u;
    {
        const bool branch_taken_0x3e3a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A24u;
        // 0x3e3a28: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3a24) {
            ctx->pc = 0x3E3A84u;
            goto label_3e3a84;
        }
    }
    ctx->pc = 0x3E3A2Cu;
label_3e3a2c:
    // 0x3e3a2c: 0x263036c8  addiu       $s0, $s1, 0x36C8
    ctx->pc = 0x3e3a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14024));
label_3e3a30:
    // 0x3e3a30: 0x26326b60  addiu       $s2, $s1, 0x6B60
    ctx->pc = 0x3e3a30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 27488));
label_3e3a34:
    // 0x3e3a34: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x3e3a34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3e3a38:
    // 0x3e3a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e3a3c:
    // 0x3e3a3c: 0xc0f95c0  jal         func_3E5700
label_3e3a40:
    if (ctx->pc == 0x3E3A40u) {
        ctx->pc = 0x3E3A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A3Cu;
        // 0x3e3a40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A44u;
        goto label_3e3a44;
    }
    ctx->pc = 0x3E3A3Cu;
    SET_GPR_U32(ctx, 31, 0x3E3A44u);
    ctx->pc = 0x3E3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3A3Cu;
    // 0x3e3a40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5700u, 0x3E3A3Cu, 0x3E3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3A44u;
label_3e3a44:
    // 0x3e3a44: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_3e3a48:
    if (ctx->pc == 0x3E3A48u) {
        ctx->pc = 0x3E3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A44u;
        // 0x3e3a48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A4Cu;
        goto label_3e3a4c;
    }
    ctx->pc = 0x3E3A44u;
    {
        const bool branch_taken_0x3e3a44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A44u;
        // 0x3e3a48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3a44) {
            ctx->pc = 0x3E3A74u;
            goto label_3e3a74;
        }
    }
    ctx->pc = 0x3E3A4Cu;
label_3e3a4c:
    // 0x3e3a4c: 0xc1eb932  jal         func_7AE4C8
label_3e3a50:
    if (ctx->pc == 0x3E3A50u) {
        ctx->pc = 0x3E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A4Cu;
        // 0x3e3a50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A54u;
        goto label_3e3a54;
    }
    ctx->pc = 0x3E3A4Cu;
    SET_GPR_U32(ctx, 31, 0x3E3A54u);
    ctx->pc = 0x3E3A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3A4Cu;
    // 0x3e3a50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E3A4Cu, 0x3E3A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3A54u;
label_3e3a54:
    // 0x3e3a54: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_3e3a58:
    if (ctx->pc == 0x3E3A58u) {
        ctx->pc = 0x3E3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A54u;
        // 0x3e3a58: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A5Cu;
        goto label_3e3a5c;
    }
    ctx->pc = 0x3E3A54u;
    {
        const bool branch_taken_0x3e3a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e3a54) {
            ctx->pc = 0x3E3A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3A54u;
            // 0x3e3a58: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3A78u;
            goto label_3e3a78;
        }
    }
    ctx->pc = 0x3E3A5Cu;
label_3e3a5c:
    // 0x3e3a5c: 0x8e226b8c  lw          $v0, 0x6B8C($s1)
    ctx->pc = 0x3e3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 27532)));
label_3e3a60:
    // 0x3e3a60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e3a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e3a64:
    // 0x3e3a64: 0x8e276b90  lw          $a3, 0x6B90($s1)
    ctx->pc = 0x3e3a64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 27536)));
label_3e3a68:
    // 0x3e3a68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e3a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e3a6c:
    // 0x3e3a6c: 0x40f809  jalr        $v0
label_3e3a70:
    if (ctx->pc == 0x3E3A70u) {
        ctx->pc = 0x3E3A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A6Cu;
        // 0x3e3a70: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A74u;
        goto label_3e3a74;
    }
    ctx->pc = 0x3E3A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E3A74u);
        ctx->pc = 0x3E3A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A6Cu;
        // 0x3e3a70: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E3A6Cu, 0x3E3A74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E3A74u;
label_3e3a74:
    // 0x3e3a74: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x3e3a74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3e3a78:
    // 0x3e3a78: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x3e3a78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_3e3a7c:
    // 0x3e3a7c: 0x661ffee  bgez        $s3, . + 4 + (-0x12 << 2)
label_3e3a80:
    if (ctx->pc == 0x3E3A80u) {
        ctx->pc = 0x3E3A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A7Cu;
        // 0x3e3a80: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3A84u;
        goto label_3e3a84;
    }
    ctx->pc = 0x3E3A7Cu;
    {
        const bool branch_taken_0x3e3a7c = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x3E3A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3A7Cu;
        // 0x3e3a80: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3a7c) {
            ctx->pc = 0x3E3A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e3a38;
        }
    }
    ctx->pc = 0x3E3A84u;
label_3e3a84:
    // 0x3e3a84: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3e3a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3e3a88:
    // 0x3e3a88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3e3a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3e3a8c:
    // 0x3e3a8c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3e3a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3e3a90:
    // 0x3e3a90: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3e3a90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3e3a94:
    // 0x3e3a94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3e3a94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e3a98:
    // 0x3e3a98: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3e3a98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e3a9c:
    // 0x3e3a9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e3a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3e3aa0:
    // 0x3e3aa0: 0x3e00008  jr          $ra
label_3e3aa4:
    if (ctx->pc == 0x3E3AA4u) {
        ctx->pc = 0x3E3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3AA0u;
        // 0x3e3aa4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E3AA8u;
        goto label_fallthrough_0x3e3aa0;
    }
    ctx->pc = 0x3E3AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3AA0u;
        // 0x3e3aa4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E3AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e3aa0:
    ctx->pc = 0x3E3AA8u;
}
