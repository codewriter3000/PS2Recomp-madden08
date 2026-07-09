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

// Function: FUN_00237708
// Address: 0x237708 - 0x237748
void FUN_00237708_0x237708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237708_0x237708");
#endif

    switch (ctx->pc) {
        case 0x237718u: goto label_237718;
        default: break;
    }

    ctx->pc = 0x237708u;

    // 0x237708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23770c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23770cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237710: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x237710u;
    SET_GPR_U32(ctx, 31, 0x237718u);
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x237710u, 0x237718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237718u;
label_237718:
    // 0x237718: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x237718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23771c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x23771cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x237720: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x237720u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x237724: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237724u;
    {
        const bool branch_taken_0x237724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x237724) {
            ctx->pc = 0x237728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237724u;
            // 0x237728: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23772Cu;
            goto label_23772c;
        }
    }
    ctx->pc = 0x23772Cu;
label_23772c:
    // 0x23772c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23772cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237730: 0x2012  mflo        $a0
    ctx->pc = 0x237730u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x237734: 0x3010  mfhi        $a2
    ctx->pc = 0x237734u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x237738: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x237738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23773c: 0x86100a  movz        $v0, $a0, $a2
    ctx->pc = 0x23773cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x237740: 0x3e00008  jr          $ra
    ctx->pc = 0x237740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237740u;
        // 0x237744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237748u;
}
