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

// Function: FUN_00349608
// Address: 0x349608 - 0x3496b4
void FUN_00349608_0x349608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349608_0x349608");
#endif

    switch (ctx->pc) {
        case 0x349608u: goto label_349608;
        case 0x34960cu: goto label_34960c;
        case 0x349610u: goto label_349610;
        case 0x349614u: goto label_349614;
        case 0x349618u: goto label_349618;
        case 0x34961cu: goto label_34961c;
        case 0x349620u: goto label_349620;
        case 0x349624u: goto label_349624;
        case 0x349628u: goto label_349628;
        case 0x34962cu: goto label_34962c;
        case 0x349630u: goto label_349630;
        case 0x349634u: goto label_349634;
        case 0x349638u: goto label_349638;
        case 0x34963cu: goto label_34963c;
        case 0x349640u: goto label_349640;
        case 0x349644u: goto label_349644;
        case 0x349648u: goto label_349648;
        case 0x34964cu: goto label_34964c;
        case 0x349650u: goto label_349650;
        case 0x349654u: goto label_349654;
        case 0x349658u: goto label_349658;
        case 0x34965cu: goto label_34965c;
        case 0x349660u: goto label_349660;
        case 0x349664u: goto label_349664;
        case 0x349668u: goto label_349668;
        case 0x34966cu: goto label_34966c;
        case 0x349670u: goto label_349670;
        case 0x349674u: goto label_349674;
        case 0x349678u: goto label_349678;
        case 0x34967cu: goto label_34967c;
        case 0x349680u: goto label_349680;
        case 0x349684u: goto label_349684;
        case 0x349688u: goto label_349688;
        case 0x34968cu: goto label_34968c;
        case 0x349690u: goto label_349690;
        case 0x349694u: goto label_349694;
        case 0x349698u: goto label_349698;
        case 0x34969cu: goto label_34969c;
        case 0x3496a0u: goto label_3496a0;
        case 0x3496a4u: goto label_3496a4;
        case 0x3496a8u: goto label_3496a8;
        case 0x3496acu: goto label_3496ac;
        case 0x3496b0u: goto label_3496b0;
        default: break;
    }

    ctx->pc = 0x349608u;

label_349608:
    // 0x349608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x349608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34960c:
    // 0x34960c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_349610:
    // 0x349610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x349610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_349614:
    // 0x349614: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x349614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349618:
    // 0x349618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x349618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34961c:
    // 0x34961c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34961cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349620:
    // 0x349620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x349620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_349624:
    // 0x349624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349628:
    // 0x349628: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x349628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34962c:
    // 0x34962c: 0x8c520014  lw          $s2, 0x14($v0)
    ctx->pc = 0x34962cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_349630:
    // 0x349630: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
label_349634:
    if (ctx->pc == 0x349634u) {
        ctx->pc = 0x349634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349630u;
        // 0x349634: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349638u;
        goto label_349638;
    }
    ctx->pc = 0x349630u;
    {
        const bool branch_taken_0x349630 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x349634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349630u;
        // 0x349634: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349630) {
            ctx->pc = 0x349698u;
            goto label_349698;
        }
    }
    ctx->pc = 0x349638u;
label_349638:
    // 0x349638: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x349638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34963c:
    // 0x34963c: 0x0  nop
    ctx->pc = 0x34963cu;
    // NOP
label_349640:
    // 0x349640: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349644:
    // 0x349644: 0xc116efa  jal         func_45BBE8
label_349648:
    if (ctx->pc == 0x349648u) {
        ctx->pc = 0x349648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349644u;
        // 0x349648: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34964Cu;
        goto label_34964c;
    }
    ctx->pc = 0x349644u;
    SET_GPR_U32(ctx, 31, 0x34964Cu);
    ctx->pc = 0x349648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349644u;
    // 0x349648: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x349644u, 0x34964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34964Cu;
label_34964c:
    // 0x34964c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34964cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_349650:
    // 0x349650: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x349650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_349654:
    // 0x349654: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x349654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_349658:
    // 0x349658: 0xa0f809  jalr        $a1
label_34965c:
    if (ctx->pc == 0x34965Cu) {
        ctx->pc = 0x34965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349658u;
        // 0x34965c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349660u;
        goto label_349660;
    }
    ctx->pc = 0x349658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x349660u);
        ctx->pc = 0x34965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349658u;
        // 0x34965c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349658u, 0x349660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349660u;
label_349660:
    // 0x349660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x349660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349664:
    // 0x349664: 0xc1eb932  jal         func_7AE4C8
label_349668:
    if (ctx->pc == 0x349668u) {
        ctx->pc = 0x349668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349664u;
        // 0x349668: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34966Cu;
        goto label_34966c;
    }
    ctx->pc = 0x349664u;
    SET_GPR_U32(ctx, 31, 0x34966Cu);
    ctx->pc = 0x349668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349664u;
    // 0x349668: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x349664u, 0x34966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34966Cu;
label_34966c:
    // 0x34966c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_349670:
    if (ctx->pc == 0x349670u) {
        ctx->pc = 0x349670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34966Cu;
        // 0x349670: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349674u;
        goto label_349674;
    }
    ctx->pc = 0x34966Cu;
    {
        const bool branch_taken_0x34966c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34966c) {
            ctx->pc = 0x349670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34966Cu;
            // 0x349670: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34968Cu;
            goto label_34968c;
        }
    }
    ctx->pc = 0x349674u;
label_349674:
    // 0x349674: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x349674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_349678:
    // 0x349678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34967c:
    // 0x34967c: 0xc116fbc  jal         func_45BEF0
label_349680:
    if (ctx->pc == 0x349680u) {
        ctx->pc = 0x349680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34967Cu;
        // 0x349680: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349684u;
        goto label_349684;
    }
    ctx->pc = 0x34967Cu;
    SET_GPR_U32(ctx, 31, 0x349684u);
    ctx->pc = 0x349680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34967Cu;
    // 0x349680: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x34967Cu, 0x349684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349684u;
label_349684:
    // 0x349684: 0x10000005  b           . + 4 + (0x5 << 2)
label_349688:
    if (ctx->pc == 0x349688u) {
        ctx->pc = 0x349688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349684u;
        // 0x349688: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34968Cu;
        goto label_34968c;
    }
    ctx->pc = 0x349684u;
    {
        const bool branch_taken_0x349684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349684u;
        // 0x349688: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349684) {
            ctx->pc = 0x34969Cu;
            goto label_34969c;
        }
    }
    ctx->pc = 0x34968Cu;
label_34968c:
    // 0x34968c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34968cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_349690:
    // 0x349690: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_349694:
    if (ctx->pc == 0x349694u) {
        ctx->pc = 0x349694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349690u;
        // 0x349694: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349698u;
        goto label_349698;
    }
    ctx->pc = 0x349690u;
    {
        const bool branch_taken_0x349690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x349690) {
            ctx->pc = 0x349694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349690u;
            // 0x349694: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_349640;
        }
    }
    ctx->pc = 0x349698u;
label_349698:
    // 0x349698: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x349698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34969c:
    // 0x34969c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34969cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3496a0:
    // 0x3496a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3496a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3496a4:
    // 0x3496a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3496a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3496a8:
    // 0x3496a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3496a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3496ac:
    // 0x3496ac: 0x3e00008  jr          $ra
label_3496b0:
    if (ctx->pc == 0x3496B0u) {
        ctx->pc = 0x3496B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496ACu;
        // 0x3496b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3496B4u;
        goto label_fallthrough_0x3496ac;
    }
    ctx->pc = 0x3496ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3496B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496ACu;
        // 0x3496b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3496ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3496ac:
    ctx->pc = 0x3496B4u;
}
