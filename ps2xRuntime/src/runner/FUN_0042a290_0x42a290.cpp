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

// Function: FUN_0042a290
// Address: 0x42a290 - 0x42a32c
void FUN_0042a290_0x42a290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a290_0x42a290");
#endif

    switch (ctx->pc) {
        case 0x42a2b0u: goto label_42a2b0;
        case 0x42a2c0u: goto label_42a2c0;
        case 0x42a2ccu: goto label_42a2cc;
        case 0x42a2d4u: goto label_42a2d4;
        case 0x42a2f0u: goto label_42a2f0;
        case 0x42a2f8u: goto label_42a2f8;
        case 0x42a308u: goto label_42a308;
        case 0x42a318u: goto label_42a318;
        default: break;
    }

    ctx->pc = 0x42a290u;

    // 0x42a290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42a290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42a294: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42a294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42a298: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42a298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42a29c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42a29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42a2a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42a2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a2a8: 0x24513af8  addiu       $s1, $v0, 0x3AF8
    ctx->pc = 0x42a2a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x42a2ac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x42a2acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943AFCu));
label_42a2b0:
    // 0x42a2b0: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42A2B0u;
    {
        const bool branch_taken_0x42a2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42a2b0) {
            ctx->pc = 0x42A2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A2B0u;
            // 0x42a2b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A2D8u;
            goto label_42a2d8;
        }
    }
    ctx->pc = 0x42A2B8u;
    // 0x42a2b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A2B8u;
    SET_GPR_U32(ctx, 31, 0x42A2C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A2B8u, 0x42A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2C0u;
label_42a2c0:
    // 0x42a2c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42a2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a2c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A2C4u;
    SET_GPR_U32(ctx, 31, 0x42A2CCu);
    ctx->pc = 0x42A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A2C4u;
    // 0x42a2c8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A2C4u, 0x42A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2CCu;
label_42a2cc:
    // 0x42a2cc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42A2CCu;
    SET_GPR_U32(ctx, 31, 0x42A2D4u);
    ctx->pc = 0x42A2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A2CCu;
    // 0x42a2d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42A2CCu, 0x42A2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2D4u;
label_42a2d4:
    // 0x42a2d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42a2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_42a2d8:
    // 0x42a2d8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42a2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42a2dc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x42A2DCu;
    {
        const bool branch_taken_0x42a2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42a2dc) {
            ctx->pc = 0x42A2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A2DCu;
            // 0x42a2e0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42a2b0;
        }
    }
    ctx->pc = 0x42A2E4u;
    // 0x42a2e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a2e8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42A2E8u;
    SET_GPR_U32(ctx, 31, 0x42A2F0u);
    ctx->pc = 0x42A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A2E8u;
    // 0x42a2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42A2E8u, 0x42A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2F0u;
label_42a2f0:
    // 0x42a2f0: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42A2F0u;
    SET_GPR_U32(ctx, 31, 0x42A2F8u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42A2F0u, 0x42A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A2F8u;
label_42a2f8:
    // 0x42a2f8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42A2F8u;
    {
        const bool branch_taken_0x42a2f8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42a2f8) {
            ctx->pc = 0x42A310u;
            goto label_42a310;
        }
    }
    ctx->pc = 0x42A300u;
    // 0x42a300: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42A300u;
    SET_GPR_U32(ctx, 31, 0x42A308u);
    ctx->pc = 0x42A304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A300u;
    // 0x42a304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42A300u, 0x42A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A308u;
label_42a308:
    // 0x42a308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42A308u;
    {
        const bool branch_taken_0x42a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A308u;
        // 0x42a30c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a308) {
            ctx->pc = 0x42A31Cu;
            goto label_42a31c;
        }
    }
    ctx->pc = 0x42A310u;
label_42a310:
    // 0x42a310: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42A310u;
    SET_GPR_U32(ctx, 31, 0x42A318u);
    ctx->pc = 0x42A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A310u;
    // 0x42a314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42A310u, 0x42A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A318u;
label_42a318:
    // 0x42a318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42a318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42a31c:
    // 0x42a31c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42a31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42a320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a324: 0x3e00008  jr          $ra
    ctx->pc = 0x42A324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A324u;
        // 0x42a328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A32Cu;
}
