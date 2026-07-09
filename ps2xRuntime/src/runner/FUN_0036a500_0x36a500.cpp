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

// Function: FUN_0036a500
// Address: 0x36a500 - 0x36a590
void FUN_0036a500_0x36a500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a500_0x36a500");
#endif

    switch (ctx->pc) {
        case 0x36a500u: goto label_36a500;
        case 0x36a504u: goto label_36a504;
        case 0x36a508u: goto label_36a508;
        case 0x36a50cu: goto label_36a50c;
        case 0x36a510u: goto label_36a510;
        case 0x36a514u: goto label_36a514;
        case 0x36a518u: goto label_36a518;
        case 0x36a51cu: goto label_36a51c;
        case 0x36a520u: goto label_36a520;
        case 0x36a524u: goto label_36a524;
        case 0x36a528u: goto label_36a528;
        case 0x36a52cu: goto label_36a52c;
        case 0x36a530u: goto label_36a530;
        case 0x36a534u: goto label_36a534;
        case 0x36a538u: goto label_36a538;
        case 0x36a53cu: goto label_36a53c;
        case 0x36a540u: goto label_36a540;
        case 0x36a544u: goto label_36a544;
        case 0x36a548u: goto label_36a548;
        case 0x36a54cu: goto label_36a54c;
        case 0x36a550u: goto label_36a550;
        case 0x36a554u: goto label_36a554;
        case 0x36a558u: goto label_36a558;
        case 0x36a55cu: goto label_36a55c;
        case 0x36a560u: goto label_36a560;
        case 0x36a564u: goto label_36a564;
        case 0x36a568u: goto label_36a568;
        case 0x36a56cu: goto label_36a56c;
        case 0x36a570u: goto label_36a570;
        case 0x36a574u: goto label_36a574;
        case 0x36a578u: goto label_36a578;
        case 0x36a57cu: goto label_36a57c;
        case 0x36a580u: goto label_36a580;
        case 0x36a584u: goto label_36a584;
        case 0x36a588u: goto label_36a588;
        case 0x36a58cu: goto label_36a58c;
        default: break;
    }

    ctx->pc = 0x36a500u;

label_36a500:
    // 0x36a500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a504:
    // 0x36a504: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a508:
    // 0x36a508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a50c:
    // 0x36a50c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a510:
    // 0x36a510: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a514:
    // 0x36a514: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a518:
    // 0x36a518: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a51c:
    // 0x36a51c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a51cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a520:
    // 0x36a520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a524:
    // 0x36a524: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a528:
    // 0x36a528: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a52c:
    // 0x36a52c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a530:
    // 0x36a530: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a530u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a534:
    // 0x36a534: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a538:
    // 0x36a538: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a53c:
    // 0x36a53c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a540:
    if (ctx->pc == 0x36A540u) {
        ctx->pc = 0x36A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A53Cu;
        // 0x36a540: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A544u;
        goto label_36a544;
    }
    ctx->pc = 0x36A53Cu;
    {
        const bool branch_taken_0x36a53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A53Cu;
        // 0x36a540: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a53c) {
            ctx->pc = 0x36A574u;
            goto label_36a574;
        }
    }
    ctx->pc = 0x36A544u;
label_36a544:
    // 0x36a544: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a548:
    // 0x36a548: 0xc116efa  jal         func_45BBE8
label_36a54c:
    if (ctx->pc == 0x36A54Cu) {
        ctx->pc = 0x36A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A548u;
        // 0x36a54c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A550u;
        goto label_36a550;
    }
    ctx->pc = 0x36A548u;
    SET_GPR_U32(ctx, 31, 0x36A550u);
    ctx->pc = 0x36A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A548u;
    // 0x36a54c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A548u, 0x36A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A550u;
label_36a550:
    // 0x36a550: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a554:
    // 0x36a554: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x36a554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_36a558:
    // 0x36a558: 0x8c65020c  lw          $a1, 0x20C($v1)
    ctx->pc = 0x36a558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_36a55c:
    // 0x36a55c: 0xa0f809  jalr        $a1
label_36a560:
    if (ctx->pc == 0x36A560u) {
        ctx->pc = 0x36A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A55Cu;
        // 0x36a560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A564u;
        goto label_36a564;
    }
    ctx->pc = 0x36A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A564u);
        ctx->pc = 0x36A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A55Cu;
        // 0x36a560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A55Cu, 0x36A564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A564u;
label_36a564:
    // 0x36a564: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a568:
    if (ctx->pc == 0x36A568u) {
        ctx->pc = 0x36A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A564u;
        // 0x36a568: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A56Cu;
        goto label_36a56c;
    }
    ctx->pc = 0x36A564u;
    {
        const bool branch_taken_0x36a564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A564u;
        // 0x36a568: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a564) {
            ctx->pc = 0x36A538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a538;
        }
    }
    ctx->pc = 0x36A56Cu;
label_36a56c:
    // 0x36a56c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a56cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a570:
    // 0x36a570: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a574:
    // 0x36a574: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a578:
    // 0x36a578: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a57c:
    // 0x36a57c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a580:
    // 0x36a580: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a584:
    // 0x36a584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a588:
    // 0x36a588: 0x3e00008  jr          $ra
label_36a58c:
    if (ctx->pc == 0x36A58Cu) {
        ctx->pc = 0x36A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A588u;
        // 0x36a58c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A590u;
        goto label_fallthrough_0x36a588;
    }
    ctx->pc = 0x36A588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A588u;
        // 0x36a58c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a588:
    ctx->pc = 0x36A590u;
}
