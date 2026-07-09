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

// Function: FUN_003cc2f8
// Address: 0x3cc2f8 - 0x3cc3a0
void FUN_003cc2f8_0x3cc2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cc2f8_0x3cc2f8");
#endif

    switch (ctx->pc) {
        case 0x3cc2f8u: goto label_3cc2f8;
        case 0x3cc2fcu: goto label_3cc2fc;
        case 0x3cc300u: goto label_3cc300;
        case 0x3cc304u: goto label_3cc304;
        case 0x3cc308u: goto label_3cc308;
        case 0x3cc30cu: goto label_3cc30c;
        case 0x3cc310u: goto label_3cc310;
        case 0x3cc314u: goto label_3cc314;
        case 0x3cc318u: goto label_3cc318;
        case 0x3cc31cu: goto label_3cc31c;
        case 0x3cc320u: goto label_3cc320;
        case 0x3cc324u: goto label_3cc324;
        case 0x3cc328u: goto label_3cc328;
        case 0x3cc32cu: goto label_3cc32c;
        case 0x3cc330u: goto label_3cc330;
        case 0x3cc334u: goto label_3cc334;
        case 0x3cc338u: goto label_3cc338;
        case 0x3cc33cu: goto label_3cc33c;
        case 0x3cc340u: goto label_3cc340;
        case 0x3cc344u: goto label_3cc344;
        case 0x3cc348u: goto label_3cc348;
        case 0x3cc34cu: goto label_3cc34c;
        case 0x3cc350u: goto label_3cc350;
        case 0x3cc354u: goto label_3cc354;
        case 0x3cc358u: goto label_3cc358;
        case 0x3cc35cu: goto label_3cc35c;
        case 0x3cc360u: goto label_3cc360;
        case 0x3cc364u: goto label_3cc364;
        case 0x3cc368u: goto label_3cc368;
        case 0x3cc36cu: goto label_3cc36c;
        case 0x3cc370u: goto label_3cc370;
        case 0x3cc374u: goto label_3cc374;
        case 0x3cc378u: goto label_3cc378;
        case 0x3cc37cu: goto label_3cc37c;
        case 0x3cc380u: goto label_3cc380;
        case 0x3cc384u: goto label_3cc384;
        case 0x3cc388u: goto label_3cc388;
        case 0x3cc38cu: goto label_3cc38c;
        case 0x3cc390u: goto label_3cc390;
        case 0x3cc394u: goto label_3cc394;
        case 0x3cc398u: goto label_3cc398;
        case 0x3cc39cu: goto label_3cc39c;
        default: break;
    }

    ctx->pc = 0x3cc2f8u;

label_3cc2f8:
    // 0x3cc2f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cc2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cc2fc:
    // 0x3cc2fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cc2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cc300:
    // 0x3cc300: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cc300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cc304:
    // 0x3cc304: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cc304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cc308:
    // 0x3cc308: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cc308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cc30c:
    // 0x3cc30c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3cc30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cc310:
    // 0x3cc310: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cc310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cc314:
    // 0x3cc314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cc318:
    // 0x3cc318: 0xc117a02  jal         func_45E808
label_3cc31c:
    if (ctx->pc == 0x3CC31Cu) {
        ctx->pc = 0x3CC31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC318u;
        // 0x3cc31c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC320u;
        goto label_3cc320;
    }
    ctx->pc = 0x3CC318u;
    SET_GPR_U32(ctx, 31, 0x3CC320u);
    ctx->pc = 0x3CC31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC318u;
    // 0x3cc31c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC318u, 0x3CC320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC320u;
label_3cc320:
    // 0x3cc320: 0xc117170  jal         func_45C5C0
label_3cc324:
    if (ctx->pc == 0x3CC324u) {
        ctx->pc = 0x3CC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC320u;
        // 0x3cc324: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC328u;
        goto label_3cc328;
    }
    ctx->pc = 0x3CC320u;
    SET_GPR_U32(ctx, 31, 0x3CC328u);
    ctx->pc = 0x3CC324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC320u;
    // 0x3cc324: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC320u, 0x3CC328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC328u;
label_3cc328:
    // 0x3cc328: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc32c:
    // 0x3cc32c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cc32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cc330:
    // 0x3cc330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc334:
    // 0x3cc334: 0xc115ce6  jal         func_457398
label_3cc338:
    if (ctx->pc == 0x3CC338u) {
        ctx->pc = 0x3CC338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC334u;
        // 0x3cc338: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC33Cu;
        goto label_3cc33c;
    }
    ctx->pc = 0x3CC334u;
    SET_GPR_U32(ctx, 31, 0x3CC33Cu);
    ctx->pc = 0x3CC338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC334u;
    // 0x3cc338: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC334u, 0x3CC33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC33Cu;
label_3cc33c:
    // 0x3cc33c: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x3cc33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3cc340:
    // 0x3cc340: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cc340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc344:
    // 0x3cc344: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3cc344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc348:
    // 0x3cc348: 0xc0f3e52  jal         func_3CF948
label_3cc34c:
    if (ctx->pc == 0x3CC34Cu) {
        ctx->pc = 0x3CC34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC348u;
        // 0x3cc34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC350u;
        goto label_3cc350;
    }
    ctx->pc = 0x3CC348u;
    SET_GPR_U32(ctx, 31, 0x3CC350u);
    ctx->pc = 0x3CC34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC348u;
    // 0x3cc34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF948u, 0x3CC348u, 0x3CC350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC350u;
label_3cc350:
    // 0x3cc350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cc350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc354:
    // 0x3cc354: 0xc117a4c  jal         func_45E930
label_3cc358:
    if (ctx->pc == 0x3CC358u) {
        ctx->pc = 0x3CC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC354u;
        // 0x3cc358: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC35Cu;
        goto label_3cc35c;
    }
    ctx->pc = 0x3CC354u;
    SET_GPR_U32(ctx, 31, 0x3CC35Cu);
    ctx->pc = 0x3CC358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC354u;
    // 0x3cc358: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC354u, 0x3CC35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC35Cu;
label_3cc35c:
    // 0x3cc35c: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cc35cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cc360:
    // 0x3cc360: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc364:
    // 0x3cc364: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc364u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc368:
    // 0x3cc368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc36c:
    // 0x3cc36c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cc36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cc370:
    // 0x3cc370: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc374:
    // 0x3cc374: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc378:
    // 0x3cc378: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cc378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc37c:
    // 0x3cc37c: 0x40f809  jalr        $v0
label_3cc380:
    if (ctx->pc == 0x3CC380u) {
        ctx->pc = 0x3CC380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC37Cu;
        // 0x3cc380: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC384u;
        goto label_3cc384;
    }
    ctx->pc = 0x3CC37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CC384u);
        ctx->pc = 0x3CC380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC37Cu;
        // 0x3cc380: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC37Cu, 0x3CC384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC384u;
label_3cc384:
    // 0x3cc384: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cc384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cc388:
    // 0x3cc388: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cc388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc38c:
    // 0x3cc38c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cc38cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc390:
    // 0x3cc390: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cc390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc394:
    // 0x3cc394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc398:
    // 0x3cc398: 0x3e00008  jr          $ra
label_3cc39c:
    if (ctx->pc == 0x3CC39Cu) {
        ctx->pc = 0x3CC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC398u;
        // 0x3cc39c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC3A0u;
        goto label_fallthrough_0x3cc398;
    }
    ctx->pc = 0x3CC398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC398u;
        // 0x3cc39c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cc398:
    ctx->pc = 0x3CC3A0u;
}
