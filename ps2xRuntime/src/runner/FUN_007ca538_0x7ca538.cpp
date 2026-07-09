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

// Function: FUN_007ca538
// Address: 0x7ca538 - 0x7ca580
void FUN_007ca538_0x7ca538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca538_0x7ca538");
#endif

    switch (ctx->pc) {
        case 0x7ca548u: goto label_7ca548;
        case 0x7ca550u: goto label_7ca550;
        case 0x7ca564u: goto label_7ca564;
        default: break;
    }

    ctx->pc = 0x7ca538u;

    // 0x7ca538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ca538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ca53c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ca53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ca540: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7ca540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7ca544: 0x0  nop
    ctx->pc = 0x7ca544u;
    // NOP
label_7ca548:
    // 0x7ca548: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x7CA548u;
    SET_GPR_U32(ctx, 31, 0x7CA550u);
    ctx->pc = 0x7CA54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA548u;
    // 0x7ca54c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CA548u, 0x7CA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA550u;
label_7ca550:
    // 0x7ca550: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ca550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ca554: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7CA554u;
    {
        const bool branch_taken_0x7ca554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA554u;
        // 0x7ca558: 0x2402103c  addiu       $v0, $zero, 0x103C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca554) {
            ctx->pc = 0x7CA548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ca548;
        }
    }
    ctx->pc = 0x7CA55Cu;
    // 0x7ca55c: 0xc1f21c8  jal         func_7C8720
    ctx->pc = 0x7CA55Cu;
    SET_GPR_U32(ctx, 31, 0x7CA564u);
    ctx->pc = 0x7CA560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA55Cu;
    // 0x7ca560: 0xaf821d18  sw          $v0, 0x1D18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7448), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8720u, 0x7CA55Cu, 0x7CA564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA564u;
label_7ca564:
    // 0x7ca564: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ca564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ca568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ca568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca56c: 0xa3801d30  sb          $zero, 0x1D30($gp)
    ctx->pc = 0x7ca56cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7472), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ca570: 0xaf825960  sw          $v0, 0x5960($gp)
    ctx->pc = 0x7ca570u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22880), GPR_U32(ctx, 2));
    // 0x7ca574: 0xa3801d31  sb          $zero, 0x1D31($gp)
    ctx->pc = 0x7ca574u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7473), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ca578: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA578u;
        // 0x7ca57c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA580u;
}
