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

// Function: FUN_003b9a40
// Address: 0x3b9a40 - 0x3b9aa0
void FUN_003b9a40_0x3b9a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9a40_0x3b9a40");
#endif

    switch (ctx->pc) {
        case 0x3b9a5cu: goto label_3b9a5c;
        case 0x3b9a6cu: goto label_3b9a6c;
        case 0x3b9a78u: goto label_3b9a78;
        case 0x3b9a80u: goto label_3b9a80;
        case 0x3b9a90u: goto label_3b9a90;
        default: break;
    }

    ctx->pc = 0x3b9a40u;

    // 0x3b9a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9a44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9a48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B9A4Cu;
    {
        const bool branch_taken_0x3b9a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A4Cu;
        // 0x3b9a50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9a4c) {
            ctx->pc = 0x3B9A88u;
            goto label_3b9a88;
        }
    }
    ctx->pc = 0x3B9A54u;
    // 0x3b9a54: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9A54u;
    SET_GPR_U32(ctx, 31, 0x3B9A5Cu);
    ctx->pc = 0x3B9A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A54u;
    // 0x3b9a58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9A54u, 0x3B9A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A5Cu;
label_3b9a5c:
    // 0x3b9a5c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9a60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9a64: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B9A64u;
    SET_GPR_U32(ctx, 31, 0x3B9A6Cu);
    ctx->pc = 0x3B9A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A64u;
    // 0x3b9a68: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9A64u, 0x3B9A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A6Cu;
label_3b9a6c:
    // 0x3b9a6c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9a70: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9A70u;
    SET_GPR_U32(ctx, 31, 0x3B9A78u);
    ctx->pc = 0x3B9A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A70u;
    // 0x3b9a74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9A70u, 0x3B9A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A78u;
label_3b9a78:
    // 0x3b9a78: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B9A78u;
    SET_GPR_U32(ctx, 31, 0x3B9A80u);
    ctx->pc = 0x3B9A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9A78u;
    // 0x3b9a7c: 0x8c44007c  lw          $a0, 0x7C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B9A78u, 0x3B9A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A80u;
label_3b9a80:
    // 0x3b9a80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9A80u;
    {
        const bool branch_taken_0x3b9a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A80u;
        // 0x3b9a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9a80) {
            ctx->pc = 0x3B9A94u;
            goto label_3b9a94;
        }
    }
    ctx->pc = 0x3B9A88u;
label_3b9a88:
    // 0x3b9a88: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9A88u;
    SET_GPR_U32(ctx, 31, 0x3B9A90u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9A88u, 0x3B9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9A90u;
label_3b9a90:
    // 0x3b9a90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9a94:
    // 0x3b9a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9a98: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9A98u;
        // 0x3b9a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9AA0u;
}
