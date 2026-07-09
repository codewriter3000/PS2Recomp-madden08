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

// Function: sub_00571508
// Address: 0x571508 - 0x571540
void sub_00571508_0x571508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571508_0x571508");
#endif

    switch (ctx->pc) {
        case 0x57151cu: goto label_57151c;
        case 0x571530u: goto label_571530;
        default: break;
    }

    ctx->pc = 0x571508u;

    // 0x571508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x571508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57150c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x57150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571514: 0xc15709a  jal         func_55C268
    ctx->pc = 0x571514u;
    SET_GPR_U32(ctx, 31, 0x57151Cu);
    ctx->pc = 0x571518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571514u;
    // 0x571518: 0xac44015c  sw          $a0, 0x15C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 348), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x571514u, 0x57151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57151Cu;
label_57151c:
    // 0x57151c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x57151cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571520: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x571520u;
    {
        const bool branch_taken_0x571520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x571524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571520u;
        // 0x571524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571520) {
            ctx->pc = 0x571534u;
            goto label_571534;
        }
    }
    ctx->pc = 0x571528u;
    // 0x571528: 0xc15be46  jal         func_56F918
    ctx->pc = 0x571528u;
    SET_GPR_U32(ctx, 31, 0x571530u);
    ctx->pc = 0x56F918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F918u, 0x571528u, 0x571530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571530u;
label_571530:
    // 0x571530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_571534:
    // 0x571534: 0x3e00008  jr          $ra
    ctx->pc = 0x571534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571534u;
        // 0x571538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57153Cu;
    // 0x57153c: 0x0  nop
    ctx->pc = 0x57153cu;
    // NOP
}
