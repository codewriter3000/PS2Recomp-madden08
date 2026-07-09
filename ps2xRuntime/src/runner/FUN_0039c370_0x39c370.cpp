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

// Function: FUN_0039c370
// Address: 0x39c370 - 0x39c3a8
void FUN_0039c370_0x39c370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c370_0x39c370");
#endif

    switch (ctx->pc) {
        case 0x39c370u: goto label_39c370;
        case 0x39c374u: goto label_39c374;
        case 0x39c378u: goto label_39c378;
        case 0x39c37cu: goto label_39c37c;
        case 0x39c380u: goto label_39c380;
        case 0x39c384u: goto label_39c384;
        case 0x39c388u: goto label_39c388;
        case 0x39c38cu: goto label_39c38c;
        case 0x39c390u: goto label_39c390;
        case 0x39c394u: goto label_39c394;
        case 0x39c398u: goto label_39c398;
        case 0x39c39cu: goto label_39c39c;
        case 0x39c3a0u: goto label_39c3a0;
        case 0x39c3a4u: goto label_39c3a4;
        default: break;
    }

    ctx->pc = 0x39c370u;

label_39c370:
    // 0x39c370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c374:
    // 0x39c374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c378:
    // 0x39c378: 0xc1171a0  jal         func_45C680
label_39c37c:
    if (ctx->pc == 0x39C37Cu) {
        ctx->pc = 0x39C380u;
        goto label_39c380;
    }
    ctx->pc = 0x39C378u;
    SET_GPR_U32(ctx, 31, 0x39C380u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39C378u, 0x39C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C380u;
label_39c380:
    // 0x39c380: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c384:
    // 0x39c384: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39c384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_39c388:
    // 0x39c388: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x39c388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_39c38c:
    // 0x39c38c: 0xa0f809  jalr        $a1
label_39c390:
    if (ctx->pc == 0x39C390u) {
        ctx->pc = 0x39C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C38Cu;
        // 0x39c390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C394u;
        goto label_39c394;
    }
    ctx->pc = 0x39C38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39C394u);
        ctx->pc = 0x39C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C38Cu;
        // 0x39c390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C38Cu, 0x39C394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C394u;
label_39c394:
    // 0x39c394: 0xc0e9506  jal         func_3A5418
label_39c398:
    if (ctx->pc == 0x39C398u) {
        ctx->pc = 0x39C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C394u;
        // 0x39c398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C39Cu;
        goto label_39c39c;
    }
    ctx->pc = 0x39C394u;
    SET_GPR_U32(ctx, 31, 0x39C39Cu);
    ctx->pc = 0x39C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C394u;
    // 0x39c398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C394u, 0x39C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C39Cu;
label_39c39c:
    // 0x39c39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c3a0:
    // 0x39c3a0: 0x3e00008  jr          $ra
label_39c3a4:
    if (ctx->pc == 0x39C3A4u) {
        ctx->pc = 0x39C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3A0u;
        // 0x39c3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3A8u;
        goto label_fallthrough_0x39c3a0;
    }
    ctx->pc = 0x39C3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3A0u;
        // 0x39c3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c3a0:
    ctx->pc = 0x39C3A8u;
}
