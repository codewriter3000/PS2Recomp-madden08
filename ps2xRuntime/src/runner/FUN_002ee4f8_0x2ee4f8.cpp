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

// Function: FUN_002ee4f8
// Address: 0x2ee4f8 - 0x2ee578
void FUN_002ee4f8_0x2ee4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ee4f8_0x2ee4f8");
#endif

    switch (ctx->pc) {
        case 0x2ee4f8u: goto label_2ee4f8;
        case 0x2ee4fcu: goto label_2ee4fc;
        case 0x2ee500u: goto label_2ee500;
        case 0x2ee504u: goto label_2ee504;
        case 0x2ee508u: goto label_2ee508;
        case 0x2ee50cu: goto label_2ee50c;
        case 0x2ee510u: goto label_2ee510;
        case 0x2ee514u: goto label_2ee514;
        case 0x2ee518u: goto label_2ee518;
        case 0x2ee51cu: goto label_2ee51c;
        case 0x2ee520u: goto label_2ee520;
        case 0x2ee524u: goto label_2ee524;
        case 0x2ee528u: goto label_2ee528;
        case 0x2ee52cu: goto label_2ee52c;
        case 0x2ee530u: goto label_2ee530;
        case 0x2ee534u: goto label_2ee534;
        case 0x2ee538u: goto label_2ee538;
        case 0x2ee53cu: goto label_2ee53c;
        case 0x2ee540u: goto label_2ee540;
        case 0x2ee544u: goto label_2ee544;
        case 0x2ee548u: goto label_2ee548;
        case 0x2ee54cu: goto label_2ee54c;
        case 0x2ee550u: goto label_2ee550;
        case 0x2ee554u: goto label_2ee554;
        case 0x2ee558u: goto label_2ee558;
        case 0x2ee55cu: goto label_2ee55c;
        case 0x2ee560u: goto label_2ee560;
        case 0x2ee564u: goto label_2ee564;
        case 0x2ee568u: goto label_2ee568;
        case 0x2ee56cu: goto label_2ee56c;
        case 0x2ee570u: goto label_2ee570;
        case 0x2ee574u: goto label_2ee574;
        default: break;
    }

    ctx->pc = 0x2ee4f8u;

label_2ee4f8:
    // 0x2ee4f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ee4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ee4fc:
    // 0x2ee4fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ee4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ee500:
    // 0x2ee500: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ee500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ee504:
    // 0x2ee504: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x2ee504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
label_2ee508:
    // 0x2ee508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ee508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ee50c:
    // 0x2ee50c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ee50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ee510:
    // 0x2ee510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ee510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ee514:
    // 0x2ee514: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2ee514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_2ee518:
    // 0x2ee518: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x2ee518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2ee51c:
    // 0x2ee51c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2ee520:
    if (ctx->pc == 0x2EE520u) {
        ctx->pc = 0x2EE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE51Cu;
        // 0x2ee520: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE524u;
        goto label_2ee524;
    }
    ctx->pc = 0x2EE51Cu;
    {
        const bool branch_taken_0x2ee51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE51Cu;
        // 0x2ee520: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee51c) {
            ctx->pc = 0x2EE53Cu;
            goto label_2ee53c;
        }
    }
    ctx->pc = 0x2EE524u;
label_2ee524:
    // 0x2ee524: 0xc0c26ee  jal         func_309BB8
label_2ee528:
    if (ctx->pc == 0x2EE528u) {
        ctx->pc = 0x2EE52Cu;
        goto label_2ee52c;
    }
    ctx->pc = 0x2EE524u;
    SET_GPR_U32(ctx, 31, 0x2EE52Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2EE524u, 0x2EE52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE52Cu;
label_2ee52c:
    // 0x2ee52c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2ee530:
    if (ctx->pc == 0x2EE530u) {
        ctx->pc = 0x2EE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE52Cu;
        // 0x2ee530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE534u;
        goto label_2ee534;
    }
    ctx->pc = 0x2EE52Cu;
    {
        const bool branch_taken_0x2ee52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE52Cu;
        // 0x2ee530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee52c) {
            ctx->pc = 0x2EE540u;
            goto label_2ee540;
        }
    }
    ctx->pc = 0x2EE534u;
label_2ee534:
    // 0x2ee534: 0xc0c26f2  jal         func_309BC8
label_2ee538:
    if (ctx->pc == 0x2EE538u) {
        ctx->pc = 0x2EE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE534u;
        // 0x2ee538: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE53Cu;
        goto label_2ee53c;
    }
    ctx->pc = 0x2EE534u;
    SET_GPR_U32(ctx, 31, 0x2EE53Cu);
    ctx->pc = 0x2EE538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE534u;
    // 0x2ee538: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2EE534u, 0x2EE53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE53Cu;
label_2ee53c:
    // 0x2ee53c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ee53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ee540:
    // 0x2ee540: 0xc0bcdb2  jal         func_2F36C8
label_2ee544:
    if (ctx->pc == 0x2EE544u) {
        ctx->pc = 0x2EE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE540u;
        // 0x2ee544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE548u;
        goto label_2ee548;
    }
    ctx->pc = 0x2EE540u;
    SET_GPR_U32(ctx, 31, 0x2EE548u);
    ctx->pc = 0x2EE544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE540u;
    // 0x2ee544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36C8u, 0x2EE540u, 0x2EE548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE548u;
label_2ee548:
    // 0x2ee548: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2ee548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2ee54c:
    // 0x2ee54c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2ee550:
    if (ctx->pc == 0x2EE550u) {
        ctx->pc = 0x2EE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE54Cu;
        // 0x2ee550: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE554u;
        goto label_2ee554;
    }
    ctx->pc = 0x2EE54Cu;
    {
        const bool branch_taken_0x2ee54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE54Cu;
        // 0x2ee550: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee54c) {
            ctx->pc = 0x2EE564u;
            goto label_2ee564;
        }
    }
    ctx->pc = 0x2EE554u;
label_2ee554:
    // 0x2ee554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ee554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ee558:
    // 0x2ee558: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2ee558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2ee55c:
    // 0x2ee55c: 0x60f809  jalr        $v1
label_2ee560:
    if (ctx->pc == 0x2EE560u) {
        ctx->pc = 0x2EE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE55Cu;
        // 0x2ee560: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE564u;
        goto label_2ee564;
    }
    ctx->pc = 0x2EE55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EE564u);
        ctx->pc = 0x2EE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE55Cu;
        // 0x2ee560: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE55Cu, 0x2EE564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE564u;
label_2ee564:
    // 0x2ee564: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ee564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ee568:
    // 0x2ee568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ee568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ee56c:
    // 0x2ee56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ee56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ee570:
    // 0x2ee570: 0x3e00008  jr          $ra
label_2ee574:
    if (ctx->pc == 0x2EE574u) {
        ctx->pc = 0x2EE574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE570u;
        // 0x2ee574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE578u;
        goto label_fallthrough_0x2ee570;
    }
    ctx->pc = 0x2EE570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EE574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE570u;
        // 0x2ee574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ee570:
    ctx->pc = 0x2EE578u;
}
