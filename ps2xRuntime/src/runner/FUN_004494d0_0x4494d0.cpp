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

// Function: FUN_004494d0
// Address: 0x4494d0 - 0x449584
void FUN_004494d0_0x4494d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004494d0_0x4494d0");
#endif

    switch (ctx->pc) {
        case 0x4494d0u: goto label_4494d0;
        case 0x4494d4u: goto label_4494d4;
        case 0x4494d8u: goto label_4494d8;
        case 0x4494dcu: goto label_4494dc;
        case 0x4494e0u: goto label_4494e0;
        case 0x4494e4u: goto label_4494e4;
        case 0x4494e8u: goto label_4494e8;
        case 0x4494ecu: goto label_4494ec;
        case 0x4494f0u: goto label_4494f0;
        case 0x4494f4u: goto label_4494f4;
        case 0x4494f8u: goto label_4494f8;
        case 0x4494fcu: goto label_4494fc;
        case 0x449500u: goto label_449500;
        case 0x449504u: goto label_449504;
        case 0x449508u: goto label_449508;
        case 0x44950cu: goto label_44950c;
        case 0x449510u: goto label_449510;
        case 0x449514u: goto label_449514;
        case 0x449518u: goto label_449518;
        case 0x44951cu: goto label_44951c;
        case 0x449520u: goto label_449520;
        case 0x449524u: goto label_449524;
        case 0x449528u: goto label_449528;
        case 0x44952cu: goto label_44952c;
        case 0x449530u: goto label_449530;
        case 0x449534u: goto label_449534;
        case 0x449538u: goto label_449538;
        case 0x44953cu: goto label_44953c;
        case 0x449540u: goto label_449540;
        case 0x449544u: goto label_449544;
        case 0x449548u: goto label_449548;
        case 0x44954cu: goto label_44954c;
        case 0x449550u: goto label_449550;
        case 0x449554u: goto label_449554;
        case 0x449558u: goto label_449558;
        case 0x44955cu: goto label_44955c;
        case 0x449560u: goto label_449560;
        case 0x449564u: goto label_449564;
        case 0x449568u: goto label_449568;
        case 0x44956cu: goto label_44956c;
        case 0x449570u: goto label_449570;
        case 0x449574u: goto label_449574;
        case 0x449578u: goto label_449578;
        case 0x44957cu: goto label_44957c;
        case 0x449580u: goto label_449580;
        default: break;
    }

    ctx->pc = 0x4494d0u;

label_4494d0:
    // 0x4494d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4494d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4494d4:
    // 0x4494d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4494d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4494d8:
    // 0x4494d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4494d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4494dc:
    // 0x4494dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4494dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4494e0:
    // 0x4494e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4494e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4494e4:
    // 0x4494e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4494e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4494e8:
    // 0x4494e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4494e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4494ec:
    // 0x4494ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4494ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4494f0:
    // 0x4494f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4494f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_4494f4:
    // 0x4494f4: 0x8c840a20  lw          $a0, 0xA20($a0)
    ctx->pc = 0x4494f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2592)));
label_4494f8:
    // 0x4494f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4494f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4494fc:
    // 0x4494fc: 0xc1eb932  jal         func_7AE4C8
label_449500:
    if (ctx->pc == 0x449500u) {
        ctx->pc = 0x449500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4494FCu;
        // 0x449500: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449504u;
        goto label_449504;
    }
    ctx->pc = 0x4494FCu;
    SET_GPR_U32(ctx, 31, 0x449504u);
    ctx->pc = 0x449500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4494FCu;
    // 0x449500: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4494FCu, 0x449504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449504u;
label_449504:
    // 0x449504: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_449508:
    if (ctx->pc == 0x449508u) {
        ctx->pc = 0x449508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449504u;
        // 0x449508: 0x26080008  addiu       $t0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44950Cu;
        goto label_44950c;
    }
    ctx->pc = 0x449504u;
    {
        const bool branch_taken_0x449504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449504u;
        // 0x449508: 0x26080008  addiu       $t0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449504) {
            ctx->pc = 0x449534u;
            goto label_449534;
        }
    }
    ctx->pc = 0x44950Cu;
label_44950c:
    // 0x44950c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x44950cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_449510:
    // 0x449510: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x449510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449514:
    // 0x449514: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x449514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_449518:
    // 0x449518: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x449518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_44951c:
    // 0x44951c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x44951cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449520:
    // 0x449520: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x449520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_449524:
    // 0x449524: 0x40f809  jalr        $v0
label_449528:
    if (ctx->pc == 0x449528u) {
        ctx->pc = 0x449528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449524u;
        // 0x449528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44952Cu;
        goto label_44952c;
    }
    ctx->pc = 0x449524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44952Cu);
        ctx->pc = 0x449528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449524u;
        // 0x449528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449524u, 0x44952Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44952Cu;
label_44952c:
    // 0x44952c: 0x1000000f  b           . + 4 + (0xF << 2)
label_449530:
    if (ctx->pc == 0x449530u) {
        ctx->pc = 0x449530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44952Cu;
        // 0x449530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449534u;
        goto label_449534;
    }
    ctx->pc = 0x44952Cu;
    {
        const bool branch_taken_0x44952c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44952Cu;
        // 0x449530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44952c) {
            ctx->pc = 0x44956Cu;
            goto label_44956c;
        }
    }
    ctx->pc = 0x449534u;
label_449534:
    // 0x449534: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449538:
    // 0x449538: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x449538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_44953c:
    // 0x44953c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x44953cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_449540:
    // 0x449540: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x449540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_449544:
    // 0x449544: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x449544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_449548:
    // 0x449548: 0x40f809  jalr        $v0
label_44954c:
    if (ctx->pc == 0x44954Cu) {
        ctx->pc = 0x44954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449548u;
        // 0x44954c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449550u;
        goto label_449550;
    }
    ctx->pc = 0x449548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449550u);
        ctx->pc = 0x44954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449548u;
        // 0x44954c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449548u, 0x449550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449550u;
label_449550:
    // 0x449550: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x449550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_449554:
    // 0x449554: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x449554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_449558:
    // 0x449558: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x449558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44955c:
    // 0x44955c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x44955cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_449560:
    // 0x449560: 0xc0f809  jalr        $a2
label_449564:
    if (ctx->pc == 0x449564u) {
        ctx->pc = 0x449564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449560u;
        // 0x449564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449568u;
        goto label_449568;
    }
    ctx->pc = 0x449560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x449568u);
        ctx->pc = 0x449564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449560u;
        // 0x449564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449560u, 0x449568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449568u;
label_449568:
    // 0x449568: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x449568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44956c:
    // 0x44956c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44956cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449570:
    // 0x449570: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x449570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449574:
    // 0x449574: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x449574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449578:
    // 0x449578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44957c:
    // 0x44957c: 0x3e00008  jr          $ra
label_449580:
    if (ctx->pc == 0x449580u) {
        ctx->pc = 0x449580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44957Cu;
        // 0x449580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449584u;
        goto label_fallthrough_0x44957c;
    }
    ctx->pc = 0x44957Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44957Cu;
        // 0x449580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44957Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44957c:
    ctx->pc = 0x449584u;
}
