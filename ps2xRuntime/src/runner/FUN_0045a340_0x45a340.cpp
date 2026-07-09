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

// Function: FUN_0045a340
// Address: 0x45a340 - 0x45a3ac
void FUN_0045a340_0x45a340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a340_0x45a340");
#endif

    switch (ctx->pc) {
        case 0x45a340u: goto label_45a340;
        case 0x45a344u: goto label_45a344;
        case 0x45a348u: goto label_45a348;
        case 0x45a34cu: goto label_45a34c;
        case 0x45a350u: goto label_45a350;
        case 0x45a354u: goto label_45a354;
        case 0x45a358u: goto label_45a358;
        case 0x45a35cu: goto label_45a35c;
        case 0x45a360u: goto label_45a360;
        case 0x45a364u: goto label_45a364;
        case 0x45a368u: goto label_45a368;
        case 0x45a36cu: goto label_45a36c;
        case 0x45a370u: goto label_45a370;
        case 0x45a374u: goto label_45a374;
        case 0x45a378u: goto label_45a378;
        case 0x45a37cu: goto label_45a37c;
        case 0x45a380u: goto label_45a380;
        case 0x45a384u: goto label_45a384;
        case 0x45a388u: goto label_45a388;
        case 0x45a38cu: goto label_45a38c;
        case 0x45a390u: goto label_45a390;
        case 0x45a394u: goto label_45a394;
        case 0x45a398u: goto label_45a398;
        case 0x45a39cu: goto label_45a39c;
        case 0x45a3a0u: goto label_45a3a0;
        case 0x45a3a4u: goto label_45a3a4;
        case 0x45a3a8u: goto label_45a3a8;
        default: break;
    }

    ctx->pc = 0x45a340u;

label_45a340:
    // 0x45a340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45a340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45a344:
    // 0x45a344: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45a344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45a348:
    // 0x45a348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45a348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45a34c:
    // 0x45a34c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45a34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45a350:
    // 0x45a350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a354:
    // 0x45a354: 0xc115ad6  jal         func_456B58
label_45a358:
    if (ctx->pc == 0x45A358u) {
        ctx->pc = 0x45A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A354u;
        // 0x45a358: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A35Cu;
        goto label_45a35c;
    }
    ctx->pc = 0x45A354u;
    SET_GPR_U32(ctx, 31, 0x45A35Cu);
    ctx->pc = 0x45A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A354u;
    // 0x45a358: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45A354u, 0x45A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A35Cu;
label_45a35c:
    // 0x45a35c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a360:
    // 0x45a360: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45a360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45a364:
    // 0x45a364: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x45a364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45a368:
    // 0x45a368: 0xa0f809  jalr        $a1
label_45a36c:
    if (ctx->pc == 0x45A36Cu) {
        ctx->pc = 0x45A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A368u;
        // 0x45a36c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A370u;
        goto label_45a370;
    }
    ctx->pc = 0x45A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A370u);
        ctx->pc = 0x45A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A368u;
        // 0x45a36c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A368u, 0x45A370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A370u;
label_45a370:
    // 0x45a370: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45a370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45a374:
    // 0x45a374: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x45a374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_45a378:
    // 0x45a378: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x45a378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45a37c:
    // 0x45a37c: 0xa0f809  jalr        $a1
label_45a380:
    if (ctx->pc == 0x45A380u) {
        ctx->pc = 0x45A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A37Cu;
        // 0x45a380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A384u;
        goto label_45a384;
    }
    ctx->pc = 0x45A37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A384u);
        ctx->pc = 0x45A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A37Cu;
        // 0x45a380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A37Cu, 0x45A384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A384u;
label_45a384:
    // 0x45a384: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
label_45a388:
    if (ctx->pc == 0x45A388u) {
        ctx->pc = 0x45A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A384u;
        // 0x45a388: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A38Cu;
        goto label_45a38c;
    }
    ctx->pc = 0x45A384u;
    {
        const bool branch_taken_0x45a384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x45A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A384u;
        // 0x45a388: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a384) {
            ctx->pc = 0x45A39Cu;
            goto label_45a39c;
        }
    }
    ctx->pc = 0x45A38Cu;
label_45a38c:
    // 0x45a38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45a38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45a390:
    // 0x45a390: 0xc11698c  jal         func_45A630
label_45a394:
    if (ctx->pc == 0x45A394u) {
        ctx->pc = 0x45A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A390u;
        // 0x45a394: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A398u;
        goto label_45a398;
    }
    ctx->pc = 0x45A390u;
    SET_GPR_U32(ctx, 31, 0x45A398u);
    ctx->pc = 0x45A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A390u;
    // 0x45a394: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A630u, 0x45A390u, 0x45A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A398u;
label_45a398:
    // 0x45a398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a39c:
    // 0x45a39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45a39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a3a0:
    // 0x45a3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a3a4:
    // 0x45a3a4: 0x3e00008  jr          $ra
label_45a3a8:
    if (ctx->pc == 0x45A3A8u) {
        ctx->pc = 0x45A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3A4u;
        // 0x45a3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3ACu;
        goto label_fallthrough_0x45a3a4;
    }
    ctx->pc = 0x45A3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3A4u;
        // 0x45a3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45a3a4:
    ctx->pc = 0x45A3ACu;
}
