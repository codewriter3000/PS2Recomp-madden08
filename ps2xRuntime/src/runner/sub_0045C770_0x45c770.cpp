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

// Function: sub_0045C770
// Address: 0x45c770 - 0x45c7a0
void sub_0045C770_0x45c770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C770_0x45c770");
#endif

    switch (ctx->pc) {
        case 0x45c770u: goto label_45c770;
        case 0x45c774u: goto label_45c774;
        case 0x45c778u: goto label_45c778;
        case 0x45c77cu: goto label_45c77c;
        case 0x45c780u: goto label_45c780;
        case 0x45c784u: goto label_45c784;
        case 0x45c788u: goto label_45c788;
        case 0x45c78cu: goto label_45c78c;
        case 0x45c790u: goto label_45c790;
        case 0x45c794u: goto label_45c794;
        case 0x45c798u: goto label_45c798;
        case 0x45c79cu: goto label_45c79c;
        default: break;
    }

    ctx->pc = 0x45c770u;

label_45c770:
    // 0x45c770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c774:
    // 0x45c774: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c778:
    // 0x45c778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c77c:
    // 0x45c77c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c780:
    // 0x45c780: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x45c780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_45c784:
    // 0x45c784: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x45c784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_45c788:
    // 0x45c788: 0x40f809  jalr        $v0
label_45c78c:
    if (ctx->pc == 0x45C78Cu) {
        ctx->pc = 0x45C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C788u;
        // 0x45c78c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C790u;
        goto label_45c790;
    }
    ctx->pc = 0x45C788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C790u);
        ctx->pc = 0x45C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C788u;
        // 0x45c78c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C788u, 0x45C790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C790u;
label_45c790:
    // 0x45c790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c794:
    // 0x45c794: 0x3e00008  jr          $ra
label_45c798:
    if (ctx->pc == 0x45C798u) {
        ctx->pc = 0x45C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C794u;
        // 0x45c798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C79Cu;
        goto label_45c79c;
    }
    ctx->pc = 0x45C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C794u;
        // 0x45c798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C79Cu;
label_45c79c:
    // 0x45c79c: 0x0  nop
    ctx->pc = 0x45c79cu;
    // NOP
}
