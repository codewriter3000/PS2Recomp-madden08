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

// Function: sub_00393808
// Address: 0x393808 - 0x393838
void sub_00393808_0x393808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393808_0x393808");
#endif

    switch (ctx->pc) {
        case 0x393808u: goto label_393808;
        case 0x39380cu: goto label_39380c;
        case 0x393810u: goto label_393810;
        case 0x393814u: goto label_393814;
        case 0x393818u: goto label_393818;
        case 0x39381cu: goto label_39381c;
        case 0x393820u: goto label_393820;
        case 0x393824u: goto label_393824;
        case 0x393828u: goto label_393828;
        case 0x39382cu: goto label_39382c;
        case 0x393830u: goto label_393830;
        case 0x393834u: goto label_393834;
        default: break;
    }

    ctx->pc = 0x393808u;

label_393808:
    // 0x393808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39380c:
    // 0x39380c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39380cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393810:
    // 0x393810: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x393810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_393814:
    // 0x393814: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x393814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393818:
    // 0x393818: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x393818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39381c:
    // 0x39381c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x39381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_393820:
    // 0x393820: 0x40f809  jalr        $v0
label_393824:
    if (ctx->pc == 0x393824u) {
        ctx->pc = 0x393824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393820u;
        // 0x393824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393828u;
        goto label_393828;
    }
    ctx->pc = 0x393820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393828u);
        ctx->pc = 0x393824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393820u;
        // 0x393824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393820u, 0x393828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393828u;
label_393828:
    // 0x393828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39382c:
    // 0x39382c: 0x3e00008  jr          $ra
label_393830:
    if (ctx->pc == 0x393830u) {
        ctx->pc = 0x393830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39382Cu;
        // 0x393830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393834u;
        goto label_393834;
    }
    ctx->pc = 0x39382Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39382Cu;
        // 0x393830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39382Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393834u;
label_393834:
    // 0x393834: 0x0  nop
    ctx->pc = 0x393834u;
    // NOP
}
