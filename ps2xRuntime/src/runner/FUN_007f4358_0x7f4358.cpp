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

// Function: FUN_007f4358
// Address: 0x7f4358 - 0x7f439c
void FUN_007f4358_0x7f4358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4358_0x7f4358");
#endif

    switch (ctx->pc) {
        case 0x7f4358u: goto label_7f4358;
        case 0x7f435cu: goto label_7f435c;
        case 0x7f4360u: goto label_7f4360;
        case 0x7f4364u: goto label_7f4364;
        case 0x7f4368u: goto label_7f4368;
        case 0x7f436cu: goto label_7f436c;
        case 0x7f4370u: goto label_7f4370;
        case 0x7f4374u: goto label_7f4374;
        case 0x7f4378u: goto label_7f4378;
        case 0x7f437cu: goto label_7f437c;
        case 0x7f4380u: goto label_7f4380;
        case 0x7f4384u: goto label_7f4384;
        case 0x7f4388u: goto label_7f4388;
        case 0x7f438cu: goto label_7f438c;
        case 0x7f4390u: goto label_7f4390;
        case 0x7f4394u: goto label_7f4394;
        case 0x7f4398u: goto label_7f4398;
        default: break;
    }

    ctx->pc = 0x7f4358u;

label_7f4358:
    // 0x7f4358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7f435c:
    // 0x7f435c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x7f435cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7f4360:
    // 0x7f4360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f4364:
    // 0x7f4364: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7f4364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7f4368:
    // 0x7f4368: 0x14c20009  bne         $a2, $v0, . + 4 + (0x9 << 2)
label_7f436c:
    if (ctx->pc == 0x7F436Cu) {
        ctx->pc = 0x7F436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4368u;
        // 0x7f436c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4370u;
        goto label_7f4370;
    }
    ctx->pc = 0x7F4368u;
    {
        const bool branch_taken_0x7f4368 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4368u;
        // 0x7f436c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4368) {
            ctx->pc = 0x7F4390u;
            goto label_7f4390;
        }
    }
    ctx->pc = 0x7F4370u;
label_7f4370:
    // 0x7f4370: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7f4370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7f4374:
    // 0x7f4374: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7f4374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7f4378:
    // 0x7f4378: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_7f437c:
    if (ctx->pc == 0x7F437Cu) {
        ctx->pc = 0x7F437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4378u;
        // 0x7f437c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4380u;
        goto label_7f4380;
    }
    ctx->pc = 0x7F4378u;
    {
        const bool branch_taken_0x7f4378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4378u;
        // 0x7f437c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4378) {
            ctx->pc = 0x7F4394u;
            goto label_7f4394;
        }
    }
    ctx->pc = 0x7F4380u;
label_7f4380:
    // 0x7f4380: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f4380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7f4384:
    // 0x7f4384: 0x40f809  jalr        $v0
label_7f4388:
    if (ctx->pc == 0x7F4388u) {
        ctx->pc = 0x7F4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4384u;
        // 0x7f4388: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F438Cu;
        goto label_7f438c;
    }
    ctx->pc = 0x7F4384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F438Cu);
        ctx->pc = 0x7F4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4384u;
        // 0x7f4388: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4384u, 0x7F438Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F438Cu;
label_7f438c:
    // 0x7f438c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f4390:
    // 0x7f4390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f4390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f4394:
    // 0x7f4394: 0x3e00008  jr          $ra
label_7f4398:
    if (ctx->pc == 0x7F4398u) {
        ctx->pc = 0x7F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4394u;
        // 0x7f4398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F439Cu;
        goto label_fallthrough_0x7f4394;
    }
    ctx->pc = 0x7F4394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4394u;
        // 0x7f4398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7f4394:
    ctx->pc = 0x7F439Cu;
}
