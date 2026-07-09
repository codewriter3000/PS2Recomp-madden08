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

// Function: sub_003BF4F0
// Address: 0x3bf4f0 - 0x3bf580
void sub_003BF4F0_0x3bf4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF4F0_0x3bf4f0");
#endif

    switch (ctx->pc) {
        case 0x3bf4f0u: goto label_3bf4f0;
        case 0x3bf4f4u: goto label_3bf4f4;
        case 0x3bf4f8u: goto label_3bf4f8;
        case 0x3bf4fcu: goto label_3bf4fc;
        case 0x3bf500u: goto label_3bf500;
        case 0x3bf504u: goto label_3bf504;
        case 0x3bf508u: goto label_3bf508;
        case 0x3bf50cu: goto label_3bf50c;
        case 0x3bf510u: goto label_3bf510;
        case 0x3bf514u: goto label_3bf514;
        case 0x3bf518u: goto label_3bf518;
        case 0x3bf51cu: goto label_3bf51c;
        case 0x3bf520u: goto label_3bf520;
        case 0x3bf524u: goto label_3bf524;
        case 0x3bf528u: goto label_3bf528;
        case 0x3bf52cu: goto label_3bf52c;
        case 0x3bf530u: goto label_3bf530;
        case 0x3bf534u: goto label_3bf534;
        case 0x3bf538u: goto label_3bf538;
        case 0x3bf53cu: goto label_3bf53c;
        case 0x3bf540u: goto label_3bf540;
        case 0x3bf544u: goto label_3bf544;
        case 0x3bf548u: goto label_3bf548;
        case 0x3bf54cu: goto label_3bf54c;
        case 0x3bf550u: goto label_3bf550;
        case 0x3bf554u: goto label_3bf554;
        case 0x3bf558u: goto label_3bf558;
        case 0x3bf55cu: goto label_3bf55c;
        case 0x3bf560u: goto label_3bf560;
        case 0x3bf564u: goto label_3bf564;
        case 0x3bf568u: goto label_3bf568;
        case 0x3bf56cu: goto label_3bf56c;
        case 0x3bf570u: goto label_3bf570;
        case 0x3bf574u: goto label_3bf574;
        case 0x3bf578u: goto label_3bf578;
        case 0x3bf57cu: goto label_3bf57c;
        default: break;
    }

    ctx->pc = 0x3bf4f0u;

label_3bf4f0:
    // 0x3bf4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bf4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bf4f4:
    // 0x3bf4f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bf4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bf4f8:
    // 0x3bf4f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bf4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bf4fc:
    // 0x3bf4fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bf4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bf500:
    // 0x3bf500: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bf500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bf504:
    // 0x3bf504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bf508:
    // 0x3bf508: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bf508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bf50c:
    // 0x3bf50c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bf50cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bf510:
    // 0x3bf510: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3bf510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bf514:
    // 0x3bf514: 0x40f809  jalr        $v0
label_3bf518:
    if (ctx->pc == 0x3BF518u) {
        ctx->pc = 0x3BF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF514u;
        // 0x3bf518: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF51Cu;
        goto label_3bf51c;
    }
    ctx->pc = 0x3BF514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF51Cu);
        ctx->pc = 0x3BF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF514u;
        // 0x3bf518: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF514u, 0x3BF51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF51Cu;
label_3bf51c:
    // 0x3bf51c: 0xc1eb99e  jal         func_7AE678
label_3bf520:
    if (ctx->pc == 0x3BF520u) {
        ctx->pc = 0x3BF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF51Cu;
        // 0x3bf520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF524u;
        goto label_3bf524;
    }
    ctx->pc = 0x3BF51Cu;
    SET_GPR_U32(ctx, 31, 0x3BF524u);
    ctx->pc = 0x3BF520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF51Cu;
    // 0x3bf520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3BF51Cu, 0x3BF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF524u;
label_3bf524:
    // 0x3bf524: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bf524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bf528:
    // 0x3bf528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bf528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf52c:
    // 0x3bf52c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3bf52cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3bf530:
    // 0x3bf530: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3bf530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3bf534:
    // 0x3bf534: 0x40f809  jalr        $v0
label_3bf538:
    if (ctx->pc == 0x3BF538u) {
        ctx->pc = 0x3BF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF534u;
        // 0x3bf538: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF53Cu;
        goto label_3bf53c;
    }
    ctx->pc = 0x3BF534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF53Cu);
        ctx->pc = 0x3BF538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF534u;
        // 0x3bf538: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF534u, 0x3BF53Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF53Cu;
label_3bf53c:
    // 0x3bf53c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bf53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bf540:
    // 0x3bf540: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bf540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf544:
    // 0x3bf544: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bf544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bf548:
    // 0x3bf548: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3bf548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bf54c:
    // 0x3bf54c: 0x40f809  jalr        $v0
label_3bf550:
    if (ctx->pc == 0x3BF550u) {
        ctx->pc = 0x3BF550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF54Cu;
        // 0x3bf550: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF554u;
        goto label_3bf554;
    }
    ctx->pc = 0x3BF54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF554u);
        ctx->pc = 0x3BF550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF54Cu;
        // 0x3bf550: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF54Cu, 0x3BF554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF554u;
label_3bf554:
    // 0x3bf554: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x3bf554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_3bf558:
    // 0x3bf558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bf558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bf55c:
    // 0x3bf55c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3bf55cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3bf560:
    // 0x3bf560: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bf560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bf564:
    // 0x3bf564: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3bf564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3bf568:
    // 0x3bf568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf56c:
    // 0x3bf56c: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x3bf56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3bf570:
    // 0x3bf570: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bf570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bf574:
    // 0x3bf574: 0x3e00008  jr          $ra
label_3bf578:
    if (ctx->pc == 0x3BF578u) {
        ctx->pc = 0x3BF578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF574u;
        // 0x3bf578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF57Cu;
        goto label_3bf57c;
    }
    ctx->pc = 0x3BF574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF574u;
        // 0x3bf578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF57Cu;
label_3bf57c:
    // 0x3bf57c: 0x0  nop
    ctx->pc = 0x3bf57cu;
    // NOP
}
