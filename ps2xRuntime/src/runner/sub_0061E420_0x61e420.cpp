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

// Function: sub_0061E420
// Address: 0x61e420 - 0x61e470
void sub_0061E420_0x61e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061E420_0x61e420");
#endif

    switch (ctx->pc) {
        case 0x61e430u: goto label_61e430;
        case 0x61e450u: goto label_61e450;
        case 0x61e460u: goto label_61e460;
        default: break;
    }

    ctx->pc = 0x61e420u;

    // 0x61e420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61e424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61e424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61e428: 0xc15709a  jal         func_55C268
    ctx->pc = 0x61E428u;
    SET_GPR_U32(ctx, 31, 0x61E430u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x61E428u, 0x61E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E430u;
label_61e430:
    // 0x61e430: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x61e430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61e434: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61E434u;
    {
        const bool branch_taken_0x61e434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E434u;
        // 0x61e438: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e434) {
            ctx->pc = 0x61E458u;
            goto label_61e458;
        }
    }
    ctx->pc = 0x61E43Cu;
    // 0x61e43c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x61e43cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x61e440: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x61E440u;
    {
        const bool branch_taken_0x61e440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x61e440) {
            ctx->pc = 0x61E458u;
            goto label_61e458;
        }
    }
    ctx->pc = 0x61E448u;
    // 0x61e448: 0xc156430  jal         func_5590C0
    ctx->pc = 0x61E448u;
    SET_GPR_U32(ctx, 31, 0x61E450u);
    ctx->pc = 0x5590C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5590C0u, 0x61E448u, 0x61E450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E450u;
label_61e450:
    // 0x61e450: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61E450u;
    {
        const bool branch_taken_0x61e450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E450u;
        // 0x61e454: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e450) {
            ctx->pc = 0x61E464u;
            goto label_61e464;
        }
    }
    ctx->pc = 0x61E458u;
label_61e458:
    // 0x61e458: 0xc18791c  jal         func_61E470
    ctx->pc = 0x61E458u;
    SET_GPR_U32(ctx, 31, 0x61E460u);
    ctx->pc = 0x61E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E470u, 0x61E458u, 0x61E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E460u;
label_61e460:
    // 0x61e460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61e460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61e464:
    // 0x61e464: 0x3e00008  jr          $ra
    ctx->pc = 0x61E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E464u;
        // 0x61e468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E46Cu;
    // 0x61e46c: 0x0  nop
    ctx->pc = 0x61e46cu;
    // NOP
}
