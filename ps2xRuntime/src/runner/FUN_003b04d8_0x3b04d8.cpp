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

// Function: FUN_003b04d8
// Address: 0x3b04d8 - 0x3b0588
void FUN_003b04d8_0x3b04d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b04d8_0x3b04d8");
#endif

    switch (ctx->pc) {
        case 0x3b04d8u: goto label_3b04d8;
        case 0x3b04dcu: goto label_3b04dc;
        case 0x3b04e0u: goto label_3b04e0;
        case 0x3b04e4u: goto label_3b04e4;
        case 0x3b04e8u: goto label_3b04e8;
        case 0x3b04ecu: goto label_3b04ec;
        case 0x3b04f0u: goto label_3b04f0;
        case 0x3b04f4u: goto label_3b04f4;
        case 0x3b04f8u: goto label_3b04f8;
        case 0x3b04fcu: goto label_3b04fc;
        case 0x3b0500u: goto label_3b0500;
        case 0x3b0504u: goto label_3b0504;
        case 0x3b0508u: goto label_3b0508;
        case 0x3b050cu: goto label_3b050c;
        case 0x3b0510u: goto label_3b0510;
        case 0x3b0514u: goto label_3b0514;
        case 0x3b0518u: goto label_3b0518;
        case 0x3b051cu: goto label_3b051c;
        case 0x3b0520u: goto label_3b0520;
        case 0x3b0524u: goto label_3b0524;
        case 0x3b0528u: goto label_3b0528;
        case 0x3b052cu: goto label_3b052c;
        case 0x3b0530u: goto label_3b0530;
        case 0x3b0534u: goto label_3b0534;
        case 0x3b0538u: goto label_3b0538;
        case 0x3b053cu: goto label_3b053c;
        case 0x3b0540u: goto label_3b0540;
        case 0x3b0544u: goto label_3b0544;
        case 0x3b0548u: goto label_3b0548;
        case 0x3b054cu: goto label_3b054c;
        case 0x3b0550u: goto label_3b0550;
        case 0x3b0554u: goto label_3b0554;
        case 0x3b0558u: goto label_3b0558;
        case 0x3b055cu: goto label_3b055c;
        case 0x3b0560u: goto label_3b0560;
        case 0x3b0564u: goto label_3b0564;
        case 0x3b0568u: goto label_3b0568;
        case 0x3b056cu: goto label_3b056c;
        case 0x3b0570u: goto label_3b0570;
        case 0x3b0574u: goto label_3b0574;
        case 0x3b0578u: goto label_3b0578;
        case 0x3b057cu: goto label_3b057c;
        case 0x3b0580u: goto label_3b0580;
        case 0x3b0584u: goto label_3b0584;
        default: break;
    }

    ctx->pc = 0x3b04d8u;

label_3b04d8:
    // 0x3b04d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3b04d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3b04dc:
    // 0x3b04dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3b04dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3b04e0:
    // 0x3b04e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3b04e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3b04e4:
    // 0x3b04e4: 0xc0ec162  jal         func_3B0588
label_3b04e8:
    if (ctx->pc == 0x3B04E8u) {
        ctx->pc = 0x3B04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B04E4u;
        // 0x3b04e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B04ECu;
        goto label_3b04ec;
    }
    ctx->pc = 0x3B04E4u;
    SET_GPR_U32(ctx, 31, 0x3B04ECu);
    ctx->pc = 0x3B04E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B04E4u;
    // 0x3b04e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B04E4u, 0x3B04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B04ECu;
label_3b04ec:
    // 0x3b04ec: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x3b04ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3b04f0:
    // 0x3b04f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b04f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b04f4:
    // 0x3b04f4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3b04f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3b04f8:
    // 0x3b04f8: 0x24c61bb8  addiu       $a2, $a2, 0x1BB8
    ctx->pc = 0x3b04f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7096));
label_3b04fc:
    // 0x3b04fc: 0xc1170f4  jal         func_45C3D0
label_3b0500:
    if (ctx->pc == 0x3B0500u) {
        ctx->pc = 0x3B0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B04FCu;
        // 0x3b0500: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0504u;
        goto label_3b0504;
    }
    ctx->pc = 0x3B04FCu;
    SET_GPR_U32(ctx, 31, 0x3B0504u);
    ctx->pc = 0x3B0500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B04FCu;
    // 0x3b0500: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3B04FCu, 0x3B0504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0504u;
label_3b0504:
    // 0x3b0504: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b0504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b0508:
    // 0x3b0508: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x3b0508u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b050c:
    // 0x3b050c: 0x8f8543c8  lw          $a1, 0x43C8($gp)
    ctx->pc = 0x3b050cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17352)));
label_3b0510:
    // 0x3b0510: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x3b0510u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_3b0514:
    // 0x3b0514: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b0514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3b0518:
    // 0x3b0518: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x3b0518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3b051c:
    // 0x3b051c: 0x8f8743d8  lw          $a3, 0x43D8($gp)
    ctx->pc = 0x3b051cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17368)));
label_3b0520:
    // 0x3b0520: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b0520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0524:
    // 0x3b0524: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b0524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b0528:
    // 0x3b0528: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3b0528u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b052c:
    // 0x3b052c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3b052cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0530:
    // 0x3b0530: 0x25297748  addiu       $t1, $t1, 0x7748
    ctx->pc = 0x3b0530u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30536));
label_3b0534:
    // 0x3b0534: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x3b0534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b0538:
    // 0x3b0538: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x3b0538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_3b053c:
    // 0x3b053c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x3b053cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_3b0540:
    // 0x3b0540: 0xc0d600a  jal         func_358028
label_3b0544:
    if (ctx->pc == 0x3B0544u) {
        ctx->pc = 0x3B0544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0540u;
        // 0x3b0544: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0548u;
        goto label_3b0548;
    }
    ctx->pc = 0x3B0540u;
    SET_GPR_U32(ctx, 31, 0x3B0548u);
    ctx->pc = 0x3B0544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0540u;
    // 0x3b0544: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x358028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x358028u, 0x3B0540u, 0x3B0548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0548u;
label_3b0548:
    // 0x3b0548: 0xc115ad6  jal         func_456B58
label_3b054c:
    if (ctx->pc == 0x3B054Cu) {
        ctx->pc = 0x3B054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0548u;
        // 0x3b054c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0550u;
        goto label_3b0550;
    }
    ctx->pc = 0x3B0548u;
    SET_GPR_U32(ctx, 31, 0x3B0550u);
    ctx->pc = 0x3B054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0548u;
    // 0x3b054c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B0548u, 0x3B0550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0550u;
label_3b0550:
    // 0x3b0550: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3b0550u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b0554:
    // 0x3b0554: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b0554u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b0558:
    // 0x3b0558: 0x24c61bb0  addiu       $a2, $a2, 0x1BB0
    ctx->pc = 0x3b0558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7088));
label_3b055c:
    // 0x3b055c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3b055cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b0560:
    // 0x3b0560: 0x85040108  lh          $a0, 0x108($t0)
    ctx->pc = 0x3b0560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 264)));
label_3b0564:
    // 0x3b0564: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b0564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0568:
    // 0x3b0568: 0x8d03010c  lw          $v1, 0x10C($t0)
    ctx->pc = 0x3b0568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 268)));
label_3b056c:
    // 0x3b056c: 0x60f809  jalr        $v1
label_3b0570:
    if (ctx->pc == 0x3B0570u) {
        ctx->pc = 0x3B0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B056Cu;
        // 0x3b0570: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0574u;
        goto label_3b0574;
    }
    ctx->pc = 0x3B056Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B0574u);
        ctx->pc = 0x3B0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B056Cu;
        // 0x3b0570: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B056Cu, 0x3B0574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0574u;
label_3b0574:
    // 0x3b0574: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b0574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0578:
    // 0x3b0578: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3b0578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3b057c:
    // 0x3b057c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b057cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b0580:
    // 0x3b0580: 0x3e00008  jr          $ra
label_3b0584:
    if (ctx->pc == 0x3B0584u) {
        ctx->pc = 0x3B0584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0580u;
        // 0x3b0584: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0588u;
        goto label_fallthrough_0x3b0580;
    }
    ctx->pc = 0x3B0580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0580u;
        // 0x3b0584: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0580:
    ctx->pc = 0x3B0588u;
}
