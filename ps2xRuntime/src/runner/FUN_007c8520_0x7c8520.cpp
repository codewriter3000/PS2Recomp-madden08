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

// Function: FUN_007c8520
// Address: 0x7c8520 - 0x7c85a0
void FUN_007c8520_0x7c8520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8520_0x7c8520");
#endif

    switch (ctx->pc) {
        case 0x7c8520u: goto label_7c8520;
        case 0x7c8524u: goto label_7c8524;
        case 0x7c8528u: goto label_7c8528;
        case 0x7c852cu: goto label_7c852c;
        case 0x7c8530u: goto label_7c8530;
        case 0x7c8534u: goto label_7c8534;
        case 0x7c8538u: goto label_7c8538;
        case 0x7c853cu: goto label_7c853c;
        case 0x7c8540u: goto label_7c8540;
        case 0x7c8544u: goto label_7c8544;
        case 0x7c8548u: goto label_7c8548;
        case 0x7c854cu: goto label_7c854c;
        case 0x7c8550u: goto label_7c8550;
        case 0x7c8554u: goto label_7c8554;
        case 0x7c8558u: goto label_7c8558;
        case 0x7c855cu: goto label_7c855c;
        case 0x7c8560u: goto label_7c8560;
        case 0x7c8564u: goto label_7c8564;
        case 0x7c8568u: goto label_7c8568;
        case 0x7c856cu: goto label_7c856c;
        case 0x7c8570u: goto label_7c8570;
        case 0x7c8574u: goto label_7c8574;
        case 0x7c8578u: goto label_7c8578;
        case 0x7c857cu: goto label_7c857c;
        case 0x7c8580u: goto label_7c8580;
        case 0x7c8584u: goto label_7c8584;
        case 0x7c8588u: goto label_7c8588;
        case 0x7c858cu: goto label_7c858c;
        case 0x7c8590u: goto label_7c8590;
        case 0x7c8594u: goto label_7c8594;
        case 0x7c8598u: goto label_7c8598;
        case 0x7c859cu: goto label_7c859c;
        default: break;
    }

    ctx->pc = 0x7c8520u;

label_7c8520:
    // 0x7c8520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c8520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7c8524:
    // 0x7c8524: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c8524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7c8528:
    // 0x7c8528: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c8528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c852c:
    // 0x7c852c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c852cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7c8530:
    // 0x7c8530: 0xc1f2090  jal         func_7C8240
label_7c8534:
    if (ctx->pc == 0x7C8534u) {
        ctx->pc = 0x7C8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8530u;
        // 0x7c8534: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8538u;
        goto label_7c8538;
    }
    ctx->pc = 0x7C8530u;
    SET_GPR_U32(ctx, 31, 0x7C8538u);
    ctx->pc = 0x7C8534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8530u;
    // 0x7c8534: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8240u, 0x7C8530u, 0x7C8538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8538u;
label_7c8538:
    // 0x7c8538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c853c:
    // 0x7c853c: 0xc1f204e  jal         func_7C8138
label_7c8540:
    if (ctx->pc == 0x7C8540u) {
        ctx->pc = 0x7C8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C853Cu;
        // 0x7c8540: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8544u;
        goto label_7c8544;
    }
    ctx->pc = 0x7C853Cu;
    SET_GPR_U32(ctx, 31, 0x7C8544u);
    ctx->pc = 0x7C8540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C853Cu;
    // 0x7c8540: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8138u, 0x7C853Cu, 0x7C8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8544u;
label_7c8544:
    // 0x7c8544: 0xc1f207a  jal         func_7C81E8
label_7c8548:
    if (ctx->pc == 0x7C8548u) {
        ctx->pc = 0x7C8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8544u;
        // 0x7c8548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C854Cu;
        goto label_7c854c;
    }
    ctx->pc = 0x7C8544u;
    SET_GPR_U32(ctx, 31, 0x7C854Cu);
    ctx->pc = 0x7C8548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8544u;
    // 0x7c8548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C81E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C81E8u, 0x7C8544u, 0x7C854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C854Cu;
label_7c854c:
    // 0x7c854c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c854cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c8550:
    // 0x7c8550: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_7c8554:
    if (ctx->pc == 0x7C8554u) {
        ctx->pc = 0x7C8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8550u;
        // 0x7c8554: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8558u;
        goto label_7c8558;
    }
    ctx->pc = 0x7C8550u;
    {
        const bool branch_taken_0x7c8550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8550u;
        // 0x7c8554: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8550) {
            ctx->pc = 0x7C8574u;
            goto label_7c8574;
        }
    }
    ctx->pc = 0x7C8558u;
label_7c8558:
    // 0x7c8558: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7c8558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7c855c:
    // 0x7c855c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x7c855cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_7c8560:
    // 0x7c8560: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7c8560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7c8564:
    // 0x7c8564: 0x40f809  jalr        $v0
label_7c8568:
    if (ctx->pc == 0x7C8568u) {
        ctx->pc = 0x7C8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8564u;
        // 0x7c8568: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C856Cu;
        goto label_7c856c;
    }
    ctx->pc = 0x7C8564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C856Cu);
        ctx->pc = 0x7C8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8564u;
        // 0x7c8568: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8564u, 0x7C856Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C856Cu;
label_7c856c:
    // 0x7c856c: 0x10000008  b           . + 4 + (0x8 << 2)
label_7c8570:
    if (ctx->pc == 0x7C8570u) {
        ctx->pc = 0x7C8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C856Cu;
        // 0x7c8570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8574u;
        goto label_7c8574;
    }
    ctx->pc = 0x7C856Cu;
    {
        const bool branch_taken_0x7c856c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C856Cu;
        // 0x7c8570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c856c) {
            ctx->pc = 0x7C8590u;
            goto label_7c8590;
        }
    }
    ctx->pc = 0x7C8574u;
label_7c8574:
    // 0x7c8574: 0xc1f2012  jal         func_7C8048
label_7c8578:
    if (ctx->pc == 0x7C8578u) {
        ctx->pc = 0x7C8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8574u;
        // 0x7c8578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C857Cu;
        goto label_7c857c;
    }
    ctx->pc = 0x7C8574u;
    SET_GPR_U32(ctx, 31, 0x7C857Cu);
    ctx->pc = 0x7C8578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8574u;
    // 0x7c8578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x7C8574u, 0x7C857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C857Cu;
label_7c857c:
    // 0x7c857c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c8580:
    // 0x7c8580: 0xc1f209a  jal         func_7C8268
label_7c8584:
    if (ctx->pc == 0x7C8584u) {
        ctx->pc = 0x7C8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8580u;
        // 0x7c8584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8588u;
        goto label_7c8588;
    }
    ctx->pc = 0x7C8580u;
    SET_GPR_U32(ctx, 31, 0x7C8588u);
    ctx->pc = 0x7C8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8580u;
    // 0x7c8584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8268u, 0x7C8580u, 0x7C8588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8588u;
label_7c8588:
    // 0x7c8588: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c858c:
    // 0x7c858c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c858cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c8590:
    // 0x7c8590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c8590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7c8594:
    // 0x7c8594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c8594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c8598:
    // 0x7c8598: 0x3e00008  jr          $ra
label_7c859c:
    if (ctx->pc == 0x7C859Cu) {
        ctx->pc = 0x7C859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8598u;
        // 0x7c859c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C85A0u;
        goto label_fallthrough_0x7c8598;
    }
    ctx->pc = 0x7C8598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8598u;
        // 0x7c859c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c8598:
    ctx->pc = 0x7C85A0u;
}
