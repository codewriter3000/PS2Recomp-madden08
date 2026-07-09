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

// Function: FUN_0069f6e0
// Address: 0x69f6e0 - 0x69f728
void FUN_0069f6e0_0x69f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f6e0_0x69f6e0");
#endif

    switch (ctx->pc) {
        case 0x69f6f0u: goto label_69f6f0;
        case 0x69f700u: goto label_69f700;
        case 0x69f714u: goto label_69f714;
        case 0x69f71cu: goto label_69f71c;
        default: break;
    }

    ctx->pc = 0x69f6e0u;

    // 0x69f6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69f6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69f6e8: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F6E8u;
    SET_GPR_U32(ctx, 31, 0x69F6F0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F6E8u, 0x69F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F6F0u;
label_69f6f0:
    // 0x69f6f0: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69F6F0u;
    {
        const bool branch_taken_0x69f6f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x69F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F6F0u;
        // 0x69f6f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f6f0) {
            ctx->pc = 0x69F720u;
            goto label_69f720;
        }
    }
    ctx->pc = 0x69F6F8u;
    // 0x69f6f8: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F6F8u;
    SET_GPR_U32(ctx, 31, 0x69F700u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F6F8u, 0x69F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F700u;
label_69f700:
    // 0x69f700: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69f700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x69f704: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69F704u;
    {
        const bool branch_taken_0x69f704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F704u;
        // 0x69f708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f704) {
            ctx->pc = 0x69F720u;
            goto label_69f720;
        }
    }
    ctx->pc = 0x69F70Cu;
    // 0x69f70c: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F70Cu;
    SET_GPR_U32(ctx, 31, 0x69F714u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F70Cu, 0x69F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F714u;
label_69f714:
    // 0x69f714: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69F714u;
    SET_GPR_U32(ctx, 31, 0x69F71Cu);
    ctx->pc = 0x69F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F714u;
    // 0x69f718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69F714u, 0x69F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F71Cu;
label_69f71c:
    // 0x69f71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69f720:
    // 0x69f720: 0x3e00008  jr          $ra
    ctx->pc = 0x69F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F720u;
        // 0x69f724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F728u;
}
