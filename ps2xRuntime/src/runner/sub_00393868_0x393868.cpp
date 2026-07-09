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

// Function: sub_00393868
// Address: 0x393868 - 0x393898
void sub_00393868_0x393868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393868_0x393868");
#endif

    switch (ctx->pc) {
        case 0x393868u: goto label_393868;
        case 0x39386cu: goto label_39386c;
        case 0x393870u: goto label_393870;
        case 0x393874u: goto label_393874;
        case 0x393878u: goto label_393878;
        case 0x39387cu: goto label_39387c;
        case 0x393880u: goto label_393880;
        case 0x393884u: goto label_393884;
        case 0x393888u: goto label_393888;
        case 0x39388cu: goto label_39388c;
        case 0x393890u: goto label_393890;
        case 0x393894u: goto label_393894;
        default: break;
    }

    ctx->pc = 0x393868u;

label_393868:
    // 0x393868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39386c:
    // 0x39386c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39386cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393870:
    // 0x393870: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x393870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_393874:
    // 0x393874: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x393874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393878:
    // 0x393878: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x393878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39387c:
    // 0x39387c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_393880:
    // 0x393880: 0x40f809  jalr        $v0
label_393884:
    if (ctx->pc == 0x393884u) {
        ctx->pc = 0x393884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393880u;
        // 0x393884: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393888u;
        goto label_393888;
    }
    ctx->pc = 0x393880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393888u);
        ctx->pc = 0x393884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393880u;
        // 0x393884: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393880u, 0x393888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393888u;
label_393888:
    // 0x393888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39388c:
    // 0x39388c: 0x3e00008  jr          $ra
label_393890:
    if (ctx->pc == 0x393890u) {
        ctx->pc = 0x393890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39388Cu;
        // 0x393890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393894u;
        goto label_393894;
    }
    ctx->pc = 0x39388Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39388Cu;
        // 0x393890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39388Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393894u;
label_393894:
    // 0x393894: 0x0  nop
    ctx->pc = 0x393894u;
    // NOP
}
