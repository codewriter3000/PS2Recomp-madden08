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

// Function: FUN_003bb508
// Address: 0x3bb508 - 0x3bb580
void FUN_003bb508_0x3bb508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bb508_0x3bb508");
#endif

    switch (ctx->pc) {
        case 0x3bb508u: goto label_3bb508;
        case 0x3bb50cu: goto label_3bb50c;
        case 0x3bb510u: goto label_3bb510;
        case 0x3bb514u: goto label_3bb514;
        case 0x3bb518u: goto label_3bb518;
        case 0x3bb51cu: goto label_3bb51c;
        case 0x3bb520u: goto label_3bb520;
        case 0x3bb524u: goto label_3bb524;
        case 0x3bb528u: goto label_3bb528;
        case 0x3bb52cu: goto label_3bb52c;
        case 0x3bb530u: goto label_3bb530;
        case 0x3bb534u: goto label_3bb534;
        case 0x3bb538u: goto label_3bb538;
        case 0x3bb53cu: goto label_3bb53c;
        case 0x3bb540u: goto label_3bb540;
        case 0x3bb544u: goto label_3bb544;
        case 0x3bb548u: goto label_3bb548;
        case 0x3bb54cu: goto label_3bb54c;
        case 0x3bb550u: goto label_3bb550;
        case 0x3bb554u: goto label_3bb554;
        case 0x3bb558u: goto label_3bb558;
        case 0x3bb55cu: goto label_3bb55c;
        case 0x3bb560u: goto label_3bb560;
        case 0x3bb564u: goto label_3bb564;
        case 0x3bb568u: goto label_3bb568;
        case 0x3bb56cu: goto label_3bb56c;
        case 0x3bb570u: goto label_3bb570;
        case 0x3bb574u: goto label_3bb574;
        case 0x3bb578u: goto label_3bb578;
        case 0x3bb57cu: goto label_3bb57c;
        default: break;
    }

    ctx->pc = 0x3bb508u;

label_3bb508:
    // 0x3bb508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bb508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bb50c:
    // 0x3bb50c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bb50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bb510:
    // 0x3bb510: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bb510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bb514:
    // 0x3bb514: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x3bb514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_3bb518:
    // 0x3bb518: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3bb51c:
    if (ctx->pc == 0x3BB51Cu) {
        ctx->pc = 0x3BB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB518u;
        // 0x3bb51c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB520u;
        goto label_3bb520;
    }
    ctx->pc = 0x3BB518u;
    {
        const bool branch_taken_0x3bb518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB518u;
        // 0x3bb51c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb518) {
            ctx->pc = 0x3BB538u;
            goto label_3bb538;
        }
    }
    ctx->pc = 0x3BB520u;
label_3bb520:
    // 0x3bb520: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3bb520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3bb524:
    // 0x3bb524: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3bb524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3bb528:
    // 0x3bb528: 0x244241b0  addiu       $v0, $v0, 0x41B0
    ctx->pc = 0x3bb528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16816));
label_3bb52c:
    // 0x3bb52c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bb52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bb530:
    // 0x3bb530: 0x1000000f  b           . + 4 + (0xF << 2)
label_3bb534:
    if (ctx->pc == 0x3BB534u) {
        ctx->pc = 0x3BB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB530u;
        // 0x3bb534: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB538u;
        goto label_3bb538;
    }
    ctx->pc = 0x3BB530u;
    {
        const bool branch_taken_0x3bb530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB530u;
        // 0x3bb534: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb530) {
            ctx->pc = 0x3BB570u;
            goto label_3bb570;
        }
    }
    ctx->pc = 0x3BB538u;
label_3bb538:
    // 0x3bb538: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3bb538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3bb53c:
    // 0x3bb53c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb540:
    // 0x3bb540: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bb540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bb544:
    // 0x3bb544: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bb544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bb548:
    // 0x3bb548: 0x40f809  jalr        $v0
label_3bb54c:
    if (ctx->pc == 0x3BB54Cu) {
        ctx->pc = 0x3BB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB548u;
        // 0x3bb54c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB550u;
        goto label_3bb550;
    }
    ctx->pc = 0x3BB548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB550u);
        ctx->pc = 0x3BB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB548u;
        // 0x3bb54c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB548u, 0x3BB550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB550u;
label_3bb550:
    // 0x3bb550: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb554:
    // 0x3bb554: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3bb554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3bb558:
    // 0x3bb558: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3bb558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3bb55c:
    // 0x3bb55c: 0xa0f809  jalr        $a1
label_3bb560:
    if (ctx->pc == 0x3BB560u) {
        ctx->pc = 0x3BB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB55Cu;
        // 0x3bb560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB564u;
        goto label_3bb564;
    }
    ctx->pc = 0x3BB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB564u);
        ctx->pc = 0x3BB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB55Cu;
        // 0x3bb560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB55Cu, 0x3BB564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB564u;
label_3bb564:
    // 0x3bb564: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3bb564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3bb568:
    // 0x3bb568: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bb568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bb56c:
    // 0x3bb56c: 0x8c62ffdc  lw          $v0, -0x24($v1)
    ctx->pc = 0x3bb56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967260)));
label_3bb570:
    // 0x3bb570: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bb570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bb574:
    // 0x3bb574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bb574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bb578:
    // 0x3bb578: 0x3e00008  jr          $ra
label_3bb57c:
    if (ctx->pc == 0x3BB57Cu) {
        ctx->pc = 0x3BB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB578u;
        // 0x3bb57c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB580u;
        goto label_fallthrough_0x3bb578;
    }
    ctx->pc = 0x3BB578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB578u;
        // 0x3bb57c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bb578:
    ctx->pc = 0x3BB580u;
}
