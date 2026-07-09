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

// Function: FUN_00678148
// Address: 0x678148 - 0x678180
void FUN_00678148_0x678148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678148_0x678148");
#endif

    switch (ctx->pc) {
        case 0x67816cu: goto label_67816c;
        default: break;
    }

    ctx->pc = 0x678148u;

    // 0x678148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x678148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67814c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67814cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678150: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x678150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x678154: 0x24a575d0  addiu       $a1, $a1, 0x75D0
    ctx->pc = 0x678154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30160));
    // 0x678158: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x678158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67815c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67815cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678160: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x678160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678164: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678164u;
    SET_GPR_U32(ctx, 31, 0x67816Cu);
    ctx->pc = 0x678168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678164u;
    // 0x678168: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678164u, 0x67816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67816Cu;
label_67816c:
    // 0x67816c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678170: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x678170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678174: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x678174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x678178: 0x3e00008  jr          $ra
    ctx->pc = 0x678178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678178u;
        // 0x67817c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678180u;
}
