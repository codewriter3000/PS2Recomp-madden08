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

// Function: FUN_0069c690
// Address: 0x69c690 - 0x69c6d8
void FUN_0069c690_0x69c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c690_0x69c690");
#endif

    switch (ctx->pc) {
        case 0x69c6b4u: goto label_69c6b4;
        case 0x69c6c8u: goto label_69c6c8;
        default: break;
    }

    ctx->pc = 0x69c690u;

    // 0x69c690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69c690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69c694: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69c694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69c698: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x69c698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x69c69c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C69Cu;
    {
        const bool branch_taken_0x69c69c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C69Cu;
        // 0x69c6a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c69c) {
            ctx->pc = 0x69C6ACu;
            goto label_69c6ac;
        }
    }
    ctx->pc = 0x69C6A4u;
    // 0x69c6a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x69C6A4u;
    {
        const bool branch_taken_0x69c6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C6A4u;
        // 0x69c6a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c6a4) {
            ctx->pc = 0x69C6CCu;
            goto label_69c6cc;
        }
    }
    ctx->pc = 0x69C6ACu;
label_69c6ac:
    // 0x69c6ac: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x69C6ACu;
    SET_GPR_U32(ctx, 31, 0x69C6B4u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x69C6ACu, 0x69C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C6B4u;
label_69c6b4:
    // 0x69c6b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69c6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c6b8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x69c6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x69c6bc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x69c6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69c6c0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x69C6C0u;
    SET_GPR_U32(ctx, 31, 0x69C6C8u);
    ctx->pc = 0x69C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C6C0u;
    // 0x69c6c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x69C6C0u, 0x69C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C6C8u;
label_69c6c8:
    // 0x69c6c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69c6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c6cc:
    // 0x69c6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x69C6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C6D0u;
        // 0x69c6d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C6D8u;
}
