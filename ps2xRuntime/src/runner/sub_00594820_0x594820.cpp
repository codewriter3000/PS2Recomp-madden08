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

// Function: sub_00594820
// Address: 0x594820 - 0x594850
void sub_00594820_0x594820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594820_0x594820");
#endif

    switch (ctx->pc) {
        case 0x594830u: goto label_594830;
        case 0x594838u: goto label_594838;
        case 0x594840u: goto label_594840;
        default: break;
    }

    ctx->pc = 0x594820u;

    // 0x594820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x594820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x594824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594828: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x594828u;
    SET_GPR_U32(ctx, 31, 0x594830u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x594828u, 0x594830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594830u;
label_594830:
    // 0x594830: 0xc1d8904  jal         func_762410
    ctx->pc = 0x594830u;
    SET_GPR_U32(ctx, 31, 0x594838u);
    ctx->pc = 0x762410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762410u, 0x594830u, 0x594838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594838u;
label_594838:
    // 0x594838: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x594838u;
    SET_GPR_U32(ctx, 31, 0x594840u);
    ctx->pc = 0x59483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594838u;
    // 0x59483c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x594838u, 0x594840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594840u;
label_594840:
    // 0x594840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594844: 0x3e00008  jr          $ra
    ctx->pc = 0x594844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594844u;
        // 0x594848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59484Cu;
    // 0x59484c: 0x0  nop
    ctx->pc = 0x59484cu;
    // NOP
}
