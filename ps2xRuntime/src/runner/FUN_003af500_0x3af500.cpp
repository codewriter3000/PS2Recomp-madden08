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

// Function: FUN_003af500
// Address: 0x3af500 - 0x3af568
void FUN_003af500_0x3af500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af500_0x3af500");
#endif

    switch (ctx->pc) {
        case 0x3af500u: goto label_3af500;
        case 0x3af504u: goto label_3af504;
        case 0x3af508u: goto label_3af508;
        case 0x3af50cu: goto label_3af50c;
        case 0x3af510u: goto label_3af510;
        case 0x3af514u: goto label_3af514;
        case 0x3af518u: goto label_3af518;
        case 0x3af51cu: goto label_3af51c;
        case 0x3af520u: goto label_3af520;
        case 0x3af524u: goto label_3af524;
        case 0x3af528u: goto label_3af528;
        case 0x3af52cu: goto label_3af52c;
        case 0x3af530u: goto label_3af530;
        case 0x3af534u: goto label_3af534;
        case 0x3af538u: goto label_3af538;
        case 0x3af53cu: goto label_3af53c;
        case 0x3af540u: goto label_3af540;
        case 0x3af544u: goto label_3af544;
        case 0x3af548u: goto label_3af548;
        case 0x3af54cu: goto label_3af54c;
        case 0x3af550u: goto label_3af550;
        case 0x3af554u: goto label_3af554;
        case 0x3af558u: goto label_3af558;
        case 0x3af55cu: goto label_3af55c;
        case 0x3af560u: goto label_3af560;
        case 0x3af564u: goto label_3af564;
        default: break;
    }

    ctx->pc = 0x3af500u;

label_3af500:
    // 0x3af500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af504:
    // 0x3af504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af508:
    // 0x3af508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af50c:
    // 0x3af50c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af510:
    // 0x3af510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af514:
    // 0x3af514: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3af514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3af518:
    // 0x3af518: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3af51c:
    if (ctx->pc == 0x3AF51Cu) {
        ctx->pc = 0x3AF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF518u;
        // 0x3af51c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF520u;
        goto label_3af520;
    }
    ctx->pc = 0x3AF518u;
    {
        const bool branch_taken_0x3af518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF518u;
        // 0x3af51c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af518) {
            ctx->pc = 0x3AF540u;
            goto label_3af540;
        }
    }
    ctx->pc = 0x3AF520u;
label_3af520:
    // 0x3af520: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af524:
    // 0x3af524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af528:
    // 0x3af528: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3af528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af52c:
    // 0x3af52c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af530:
    // 0x3af530: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af534:
    // 0x3af534: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af538:
    // 0x3af538: 0x60f809  jalr        $v1
label_3af53c:
    if (ctx->pc == 0x3AF53Cu) {
        ctx->pc = 0x3AF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF538u;
        // 0x3af53c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF540u;
        goto label_3af540;
    }
    ctx->pc = 0x3AF538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF540u);
        ctx->pc = 0x3AF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF538u;
        // 0x3af53c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF538u, 0x3AF540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF540u;
label_3af540:
    // 0x3af540: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3af544:
    if (ctx->pc == 0x3AF544u) {
        ctx->pc = 0x3AF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF540u;
        // 0x3af544: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF548u;
        goto label_3af548;
    }
    ctx->pc = 0x3AF540u;
    {
        const bool branch_taken_0x3af540 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF540u;
        // 0x3af544: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af540) {
            ctx->pc = 0x3AF554u;
            goto label_3af554;
        }
    }
    ctx->pc = 0x3AF548u;
label_3af548:
    // 0x3af548: 0xc115d3c  jal         func_4574F0
label_3af54c:
    if (ctx->pc == 0x3AF54Cu) {
        ctx->pc = 0x3AF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF548u;
        // 0x3af54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF550u;
        goto label_3af550;
    }
    ctx->pc = 0x3AF548u;
    SET_GPR_U32(ctx, 31, 0x3AF550u);
    ctx->pc = 0x3AF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF548u;
    // 0x3af54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF548u, 0x3AF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF550u;
label_3af550:
    // 0x3af550: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3af550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af554:
    // 0x3af554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af558:
    // 0x3af558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af55c:
    // 0x3af55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af560:
    // 0x3af560: 0x3e00008  jr          $ra
label_3af564:
    if (ctx->pc == 0x3AF564u) {
        ctx->pc = 0x3AF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF560u;
        // 0x3af564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF568u;
        goto label_fallthrough_0x3af560;
    }
    ctx->pc = 0x3AF560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF560u;
        // 0x3af564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af560:
    ctx->pc = 0x3AF568u;
}
