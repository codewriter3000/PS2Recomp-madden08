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

// Function: FUN_003550e8
// Address: 0x3550e8 - 0x355120
void FUN_003550e8_0x3550e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003550e8_0x3550e8");
#endif

    switch (ctx->pc) {
        case 0x3550e8u: goto label_3550e8;
        case 0x3550ecu: goto label_3550ec;
        case 0x3550f0u: goto label_3550f0;
        case 0x3550f4u: goto label_3550f4;
        case 0x3550f8u: goto label_3550f8;
        case 0x3550fcu: goto label_3550fc;
        case 0x355100u: goto label_355100;
        case 0x355104u: goto label_355104;
        case 0x355108u: goto label_355108;
        case 0x35510cu: goto label_35510c;
        case 0x355110u: goto label_355110;
        case 0x355114u: goto label_355114;
        case 0x355118u: goto label_355118;
        case 0x35511cu: goto label_35511c;
        default: break;
    }

    ctx->pc = 0x3550e8u;

label_3550e8:
    // 0x3550e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3550e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3550ec:
    // 0x3550ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3550f0:
    if (ctx->pc == 0x3550F0u) {
        ctx->pc = 0x3550F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550ECu;
        // 0x3550f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550F4u;
        goto label_3550f4;
    }
    ctx->pc = 0x3550ECu;
    {
        const bool branch_taken_0x3550ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3550F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550ECu;
        // 0x3550f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3550ec) {
            ctx->pc = 0x3550FCu;
            goto label_3550fc;
        }
    }
    ctx->pc = 0x3550F4u;
label_3550f4:
    // 0x3550f4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3550f8:
    if (ctx->pc == 0x3550F8u) {
        ctx->pc = 0x3550F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550F4u;
        // 0x3550f8: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550FCu;
        goto label_3550fc;
    }
    ctx->pc = 0x3550F4u;
    {
        const bool branch_taken_0x3550f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3550F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550F4u;
        // 0x3550f8: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3550f4) {
            ctx->pc = 0x355114u;
            goto label_355114;
        }
    }
    ctx->pc = 0x3550FCu;
label_3550fc:
    // 0x3550fc: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x3550fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355100:
    // 0x355100: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x355100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_355104:
    // 0x355104: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355108:
    // 0x355108: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35510c:
    // 0x35510c: 0x60f809  jalr        $v1
label_355110:
    if (ctx->pc == 0x355110u) {
        ctx->pc = 0x355110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35510Cu;
        // 0x355110: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355114u;
        goto label_355114;
    }
    ctx->pc = 0x35510Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355114u);
        ctx->pc = 0x355110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35510Cu;
        // 0x355110: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35510Cu, 0x355114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355114u;
label_355114:
    // 0x355114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355118:
    // 0x355118: 0x3e00008  jr          $ra
label_35511c:
    if (ctx->pc == 0x35511Cu) {
        ctx->pc = 0x35511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355118u;
        // 0x35511c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355120u;
        goto label_fallthrough_0x355118;
    }
    ctx->pc = 0x355118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355118u;
        // 0x35511c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355118:
    ctx->pc = 0x355120u;
}
