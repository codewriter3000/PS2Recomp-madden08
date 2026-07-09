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

// Function: FUN_003cb348
// Address: 0x3cb348 - 0x3cb3ac
void FUN_003cb348_0x3cb348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb348_0x3cb348");
#endif

    switch (ctx->pc) {
        case 0x3cb348u: goto label_3cb348;
        case 0x3cb34cu: goto label_3cb34c;
        case 0x3cb350u: goto label_3cb350;
        case 0x3cb354u: goto label_3cb354;
        case 0x3cb358u: goto label_3cb358;
        case 0x3cb35cu: goto label_3cb35c;
        case 0x3cb360u: goto label_3cb360;
        case 0x3cb364u: goto label_3cb364;
        case 0x3cb368u: goto label_3cb368;
        case 0x3cb36cu: goto label_3cb36c;
        case 0x3cb370u: goto label_3cb370;
        case 0x3cb374u: goto label_3cb374;
        case 0x3cb378u: goto label_3cb378;
        case 0x3cb37cu: goto label_3cb37c;
        case 0x3cb380u: goto label_3cb380;
        case 0x3cb384u: goto label_3cb384;
        case 0x3cb388u: goto label_3cb388;
        case 0x3cb38cu: goto label_3cb38c;
        case 0x3cb390u: goto label_3cb390;
        case 0x3cb394u: goto label_3cb394;
        case 0x3cb398u: goto label_3cb398;
        case 0x3cb39cu: goto label_3cb39c;
        case 0x3cb3a0u: goto label_3cb3a0;
        case 0x3cb3a4u: goto label_3cb3a4;
        case 0x3cb3a8u: goto label_3cb3a8;
        default: break;
    }

    ctx->pc = 0x3cb348u;

label_3cb348:
    // 0x3cb348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cb348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cb34c:
    // 0x3cb34c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cb34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cb350:
    // 0x3cb350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cb350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cb354:
    // 0x3cb354: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb358:
    // 0x3cb358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb35c:
    // 0x3cb35c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cb35cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb360:
    // 0x3cb360: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb364:
    // 0x3cb364: 0x846401f0  lh          $a0, 0x1F0($v1)
    ctx->pc = 0x3cb364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 496)));
label_3cb368:
    // 0x3cb368: 0x8c6201f4  lw          $v0, 0x1F4($v1)
    ctx->pc = 0x3cb368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 500)));
label_3cb36c:
    // 0x3cb36c: 0x40f809  jalr        $v0
label_3cb370:
    if (ctx->pc == 0x3CB370u) {
        ctx->pc = 0x3CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB36Cu;
        // 0x3cb370: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB374u;
        goto label_3cb374;
    }
    ctx->pc = 0x3CB36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB374u);
        ctx->pc = 0x3CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB36Cu;
        // 0x3cb370: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB36Cu, 0x3CB374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB374u;
label_3cb374:
    // 0x3cb374: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3cb378:
    if (ctx->pc == 0x3CB378u) {
        ctx->pc = 0x3CB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB374u;
        // 0x3cb378: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB37Cu;
        goto label_3cb37c;
    }
    ctx->pc = 0x3CB374u;
    {
        const bool branch_taken_0x3cb374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB374u;
        // 0x3cb378: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb374) {
            ctx->pc = 0x3CB398u;
            goto label_3cb398;
        }
    }
    ctx->pc = 0x3CB37Cu;
label_3cb37c:
    // 0x3cb37c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb380:
    // 0x3cb380: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb384:
    // 0x3cb384: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb388:
    // 0x3cb388: 0x40f809  jalr        $v0
label_3cb38c:
    if (ctx->pc == 0x3CB38Cu) {
        ctx->pc = 0x3CB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB388u;
        // 0x3cb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB390u;
        goto label_3cb390;
    }
    ctx->pc = 0x3CB388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB390u);
        ctx->pc = 0x3CB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB388u;
        // 0x3cb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB388u, 0x3CB390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB390u;
label_3cb390:
    // 0x3cb390: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x3cb390u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3cb394:
    // 0x3cb394: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cb394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cb398:
    // 0x3cb398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cb398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb39c:
    // 0x3cb39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cb39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb3a0:
    // 0x3cb3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb3a4:
    // 0x3cb3a4: 0x3e00008  jr          $ra
label_3cb3a8:
    if (ctx->pc == 0x3CB3A8u) {
        ctx->pc = 0x3CB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3A4u;
        // 0x3cb3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB3ACu;
        goto label_fallthrough_0x3cb3a4;
    }
    ctx->pc = 0x3CB3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB3A4u;
        // 0x3cb3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb3a4:
    ctx->pc = 0x3CB3ACu;
}
