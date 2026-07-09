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

// Function: sub_0079F738
// Address: 0x79f738 - 0x79f760
void sub_0079F738_0x79f738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079F738_0x79f738");
#endif

    switch (ctx->pc) {
        case 0x79f738u: goto label_79f738;
        case 0x79f73cu: goto label_79f73c;
        case 0x79f740u: goto label_79f740;
        case 0x79f744u: goto label_79f744;
        case 0x79f748u: goto label_79f748;
        case 0x79f74cu: goto label_79f74c;
        case 0x79f750u: goto label_79f750;
        case 0x79f754u: goto label_79f754;
        case 0x79f758u: goto label_79f758;
        case 0x79f75cu: goto label_79f75c;
        default: break;
    }

    ctx->pc = 0x79f738u;

label_79f738:
    // 0x79f738: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79f738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_79f73c:
    // 0x79f73c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79f73cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79f740:
    // 0x79f740: 0x8c620a50  lw          $v0, 0xA50($v1)
    ctx->pc = 0x79f740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2640)));
label_79f744:
    // 0x79f744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79f744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79f748:
    // 0x79f748: 0x40f809  jalr        $v0
label_79f74c:
    if (ctx->pc == 0x79F74Cu) {
        ctx->pc = 0x79F750u;
        goto label_79f750;
    }
    ctx->pc = 0x79F748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79F750u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F748u, 0x79F750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79F750u;
label_79f750:
    // 0x79f750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79f750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79f754:
    // 0x79f754: 0x3e00008  jr          $ra
label_79f758:
    if (ctx->pc == 0x79F758u) {
        ctx->pc = 0x79F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F754u;
        // 0x79f758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79F75Cu;
        goto label_79f75c;
    }
    ctx->pc = 0x79F754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F754u;
        // 0x79f758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F75Cu;
label_79f75c:
    // 0x79f75c: 0x0  nop
    ctx->pc = 0x79f75cu;
    // NOP
}
