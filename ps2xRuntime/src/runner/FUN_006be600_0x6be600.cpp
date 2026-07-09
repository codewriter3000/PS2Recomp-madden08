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

// Function: FUN_006be600
// Address: 0x6be600 - 0x6be638
void FUN_006be600_0x6be600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006be600_0x6be600");
#endif

    switch (ctx->pc) {
        case 0x6be614u: goto label_6be614;
        case 0x6be61cu: goto label_6be61c;
        case 0x6be624u: goto label_6be624;
        case 0x6be62cu: goto label_6be62c;
        default: break;
    }

    ctx->pc = 0x6be600u;

    // 0x6be600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6be600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6be604: 0xa380ba57  sb          $zero, -0x45A9($gp)
    ctx->pc = 0x6be604u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949463), (uint8_t)GPR_U32(ctx, 0));
    // 0x6be608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6be608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6be60c: 0xc16953a  jal         func_5A54E8
    ctx->pc = 0x6BE60Cu;
    SET_GPR_U32(ctx, 31, 0x6BE614u);
    ctx->pc = 0x5A54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A54E8u, 0x6BE60Cu, 0x6BE614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE614u;
label_6be614:
    // 0x6be614: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x6BE614u;
    SET_GPR_U32(ctx, 31, 0x6BE61Cu);
    ctx->pc = 0x6BE618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE614u;
    // 0x6be618: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x6BE614u, 0x6BE61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE61Cu;
label_6be61c:
    // 0x6be61c: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x6BE61Cu;
    SET_GPR_U32(ctx, 31, 0x6BE624u);
    ctx->pc = 0x6BE620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE61Cu;
    // 0x6be620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x6BE61Cu, 0x6BE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE624u;
label_6be624:
    // 0x6be624: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x6BE624u;
    SET_GPR_U32(ctx, 31, 0x6BE62Cu);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6BE624u, 0x6BE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE62Cu;
label_6be62c:
    // 0x6be62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6be62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be630: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE630u;
        // 0x6be634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE638u;
}
