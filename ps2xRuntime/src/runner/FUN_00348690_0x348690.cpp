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

// Function: FUN_00348690
// Address: 0x348690 - 0x3486c0
void FUN_00348690_0x348690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348690_0x348690");
#endif

    switch (ctx->pc) {
        case 0x348690u: goto label_348690;
        case 0x348694u: goto label_348694;
        case 0x348698u: goto label_348698;
        case 0x34869cu: goto label_34869c;
        case 0x3486a0u: goto label_3486a0;
        case 0x3486a4u: goto label_3486a4;
        case 0x3486a8u: goto label_3486a8;
        case 0x3486acu: goto label_3486ac;
        case 0x3486b0u: goto label_3486b0;
        case 0x3486b4u: goto label_3486b4;
        case 0x3486b8u: goto label_3486b8;
        case 0x3486bcu: goto label_3486bc;
        default: break;
    }

    ctx->pc = 0x348690u;

label_348690:
    // 0x348690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_348694:
    // 0x348694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348698:
    // 0x348698: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34869c:
    // 0x34869c: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x34869cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3486a0:
    // 0x3486a0: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3486a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3486a4:
    // 0x3486a4: 0x40f809  jalr        $v0
label_3486a8:
    if (ctx->pc == 0x3486A8u) {
        ctx->pc = 0x3486A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486A4u;
        // 0x3486a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486ACu;
        goto label_3486ac;
    }
    ctx->pc = 0x3486A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3486ACu);
        ctx->pc = 0x3486A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486A4u;
        // 0x3486a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486A4u, 0x3486ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3486ACu;
label_3486ac:
    // 0x3486ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3486acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3486b0:
    // 0x3486b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3486b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3486b4:
    // 0x3486b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3486b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3486b8:
    // 0x3486b8: 0x3e00008  jr          $ra
label_3486bc:
    if (ctx->pc == 0x3486BCu) {
        ctx->pc = 0x3486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486B8u;
        // 0x3486bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486C0u;
        goto label_fallthrough_0x3486b8;
    }
    ctx->pc = 0x3486B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486B8u;
        // 0x3486bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3486b8:
    ctx->pc = 0x3486C0u;
}
