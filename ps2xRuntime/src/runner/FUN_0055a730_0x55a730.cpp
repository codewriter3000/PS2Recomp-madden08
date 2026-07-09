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

// Function: FUN_0055a730
// Address: 0x55a730 - 0x55a770
void FUN_0055a730_0x55a730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a730_0x55a730");
#endif

    switch (ctx->pc) {
        case 0x55a740u: goto label_55a740;
        case 0x55a748u: goto label_55a748;
        case 0x55a75cu: goto label_55a75c;
        case 0x55a764u: goto label_55a764;
        default: break;
    }

    ctx->pc = 0x55a730u;

    // 0x55a730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a738: 0xc15687c  jal         func_55A1F0
    ctx->pc = 0x55A738u;
    SET_GPR_U32(ctx, 31, 0x55A740u);
    ctx->pc = 0x55A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A1F0u, 0x55A738u, 0x55A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A740u;
label_55a740:
    // 0x55a740: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55A740u;
    SET_GPR_U32(ctx, 31, 0x55A748u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55A740u, 0x55A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A748u;
label_55a748:
    // 0x55a748: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55a748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55a74c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A74Cu;
    {
        const bool branch_taken_0x55a74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A74Cu;
        // 0x55a750: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a74c) {
            ctx->pc = 0x55A75Cu;
            goto label_55a75c;
        }
    }
    ctx->pc = 0x55A754u;
    // 0x55a754: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x55A754u;
    SET_GPR_U32(ctx, 31, 0x55A75Cu);
    ctx->pc = 0x55A758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A754u;
    // 0x55a758: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x55A754u, 0x55A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A75Cu;
label_55a75c:
    // 0x55a75c: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x55A75Cu;
    SET_GPR_U32(ctx, 31, 0x55A764u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x55A75Cu, 0x55A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A764u;
label_55a764:
    // 0x55a764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a768: 0x3e00008  jr          $ra
    ctx->pc = 0x55A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A768u;
        // 0x55a76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A770u;
}
