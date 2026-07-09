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

// Function: sub_0045C830
// Address: 0x45c830 - 0x45c860
void sub_0045C830_0x45c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C830_0x45c830");
#endif

    switch (ctx->pc) {
        case 0x45c830u: goto label_45c830;
        case 0x45c834u: goto label_45c834;
        case 0x45c838u: goto label_45c838;
        case 0x45c83cu: goto label_45c83c;
        case 0x45c840u: goto label_45c840;
        case 0x45c844u: goto label_45c844;
        case 0x45c848u: goto label_45c848;
        case 0x45c84cu: goto label_45c84c;
        case 0x45c850u: goto label_45c850;
        case 0x45c854u: goto label_45c854;
        case 0x45c858u: goto label_45c858;
        case 0x45c85cu: goto label_45c85c;
        default: break;
    }

    ctx->pc = 0x45c830u;

label_45c830:
    // 0x45c830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c834:
    // 0x45c834: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c838:
    // 0x45c838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c83c:
    // 0x45c83c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c840:
    // 0x45c840: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x45c840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_45c844:
    // 0x45c844: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x45c844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_45c848:
    // 0x45c848: 0x40f809  jalr        $v0
label_45c84c:
    if (ctx->pc == 0x45C84Cu) {
        ctx->pc = 0x45C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C848u;
        // 0x45c84c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C850u;
        goto label_45c850;
    }
    ctx->pc = 0x45C848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C850u);
        ctx->pc = 0x45C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C848u;
        // 0x45c84c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C848u, 0x45C850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C850u;
label_45c850:
    // 0x45c850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c854:
    // 0x45c854: 0x3e00008  jr          $ra
label_45c858:
    if (ctx->pc == 0x45C858u) {
        ctx->pc = 0x45C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C854u;
        // 0x45c858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C85Cu;
        goto label_45c85c;
    }
    ctx->pc = 0x45C854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C854u;
        // 0x45c858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C85Cu;
label_45c85c:
    // 0x45c85c: 0x0  nop
    ctx->pc = 0x45c85cu;
    // NOP
}
