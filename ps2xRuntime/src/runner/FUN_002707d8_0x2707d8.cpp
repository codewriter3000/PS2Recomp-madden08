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

// Function: FUN_002707d8
// Address: 0x2707d8 - 0x270828
void FUN_002707d8_0x2707d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002707d8_0x2707d8");
#endif

    switch (ctx->pc) {
        case 0x270804u: goto label_270804;
        case 0x270814u: goto label_270814;
        case 0x27081cu: goto label_27081c;
        default: break;
    }

    ctx->pc = 0x2707d8u;

    // 0x2707d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2707d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2707dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2707dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2707e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2707e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2707e4: 0x8f84efe0  lw          $a0, -0x1020($gp)
    ctx->pc = 0x2707e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x2707e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2707e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2707ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2707ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2707f0: 0xaf82efc8  sw          $v0, -0x1038($gp)
    ctx->pc = 0x2707f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963144), GPR_U32(ctx, 2));
    // 0x2707f4: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2707F4u;
    {
        const bool branch_taken_0x2707f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2707F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2707F4u;
        // 0x2707f8: 0xaf82efc4  sw          $v0, -0x103C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2707f4) {
            ctx->pc = 0x270814u;
            goto label_270814;
        }
    }
    ctx->pc = 0x2707FCu;
    // 0x2707fc: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x2707FCu;
    SET_GPR_U32(ctx, 31, 0x270804u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x2707FCu, 0x270804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270804u;
label_270804:
    // 0x270804: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270804u;
    {
        const bool branch_taken_0x270804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270804) {
            ctx->pc = 0x270814u;
            goto label_270814;
        }
    }
    ctx->pc = 0x27080Cu;
    // 0x27080c: 0xc09c3bc  jal         func_270EF0
    ctx->pc = 0x27080Cu;
    SET_GPR_U32(ctx, 31, 0x270814u);
    ctx->pc = 0x270EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270EF0u, 0x27080Cu, 0x270814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270814u;
label_270814:
    // 0x270814: 0xc1b900a  jal         func_6E4028
    ctx->pc = 0x270814u;
    SET_GPR_U32(ctx, 31, 0x27081Cu);
    ctx->pc = 0x6E4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4028u, 0x270814u, 0x27081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27081Cu;
label_27081c:
    // 0x27081c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27081cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270820: 0x3e00008  jr          $ra
    ctx->pc = 0x270820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270820u;
        // 0x270824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270828u;
}
