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

// Function: sub_003FD5B0
// Address: 0x3fd5b0 - 0x3fd790
void sub_003FD5B0_0x3fd5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FD5B0_0x3fd5b0");
#endif

    switch (ctx->pc) {
        case 0x3fd5b0u: goto label_3fd5b0;
        case 0x3fd5b4u: goto label_3fd5b4;
        case 0x3fd5b8u: goto label_3fd5b8;
        case 0x3fd5bcu: goto label_3fd5bc;
        case 0x3fd5c0u: goto label_3fd5c0;
        case 0x3fd5c4u: goto label_3fd5c4;
        case 0x3fd5c8u: goto label_3fd5c8;
        case 0x3fd5ccu: goto label_3fd5cc;
        case 0x3fd5d0u: goto label_3fd5d0;
        case 0x3fd5d4u: goto label_3fd5d4;
        case 0x3fd5d8u: goto label_3fd5d8;
        case 0x3fd5dcu: goto label_3fd5dc;
        case 0x3fd5e0u: goto label_3fd5e0;
        case 0x3fd5e4u: goto label_3fd5e4;
        case 0x3fd5e8u: goto label_3fd5e8;
        case 0x3fd5ecu: goto label_3fd5ec;
        case 0x3fd5f0u: goto label_3fd5f0;
        case 0x3fd5f4u: goto label_3fd5f4;
        case 0x3fd5f8u: goto label_3fd5f8;
        case 0x3fd5fcu: goto label_3fd5fc;
        case 0x3fd600u: goto label_3fd600;
        case 0x3fd604u: goto label_3fd604;
        case 0x3fd608u: goto label_3fd608;
        case 0x3fd60cu: goto label_3fd60c;
        case 0x3fd610u: goto label_3fd610;
        case 0x3fd614u: goto label_3fd614;
        case 0x3fd618u: goto label_3fd618;
        case 0x3fd61cu: goto label_3fd61c;
        case 0x3fd620u: goto label_3fd620;
        case 0x3fd624u: goto label_3fd624;
        case 0x3fd628u: goto label_3fd628;
        case 0x3fd62cu: goto label_3fd62c;
        case 0x3fd630u: goto label_3fd630;
        case 0x3fd634u: goto label_3fd634;
        case 0x3fd638u: goto label_3fd638;
        case 0x3fd63cu: goto label_3fd63c;
        case 0x3fd640u: goto label_3fd640;
        case 0x3fd644u: goto label_3fd644;
        case 0x3fd648u: goto label_3fd648;
        case 0x3fd64cu: goto label_3fd64c;
        case 0x3fd650u: goto label_3fd650;
        case 0x3fd654u: goto label_3fd654;
        case 0x3fd658u: goto label_3fd658;
        case 0x3fd65cu: goto label_3fd65c;
        case 0x3fd660u: goto label_3fd660;
        case 0x3fd664u: goto label_3fd664;
        case 0x3fd668u: goto label_3fd668;
        case 0x3fd66cu: goto label_3fd66c;
        case 0x3fd670u: goto label_3fd670;
        case 0x3fd674u: goto label_3fd674;
        case 0x3fd678u: goto label_3fd678;
        case 0x3fd67cu: goto label_3fd67c;
        case 0x3fd680u: goto label_3fd680;
        case 0x3fd684u: goto label_3fd684;
        case 0x3fd688u: goto label_3fd688;
        case 0x3fd68cu: goto label_3fd68c;
        case 0x3fd690u: goto label_3fd690;
        case 0x3fd694u: goto label_3fd694;
        case 0x3fd698u: goto label_3fd698;
        case 0x3fd69cu: goto label_3fd69c;
        case 0x3fd6a0u: goto label_3fd6a0;
        case 0x3fd6a4u: goto label_3fd6a4;
        case 0x3fd6a8u: goto label_3fd6a8;
        case 0x3fd6acu: goto label_3fd6ac;
        case 0x3fd6b0u: goto label_3fd6b0;
        case 0x3fd6b4u: goto label_3fd6b4;
        case 0x3fd6b8u: goto label_3fd6b8;
        case 0x3fd6bcu: goto label_3fd6bc;
        case 0x3fd6c0u: goto label_3fd6c0;
        case 0x3fd6c4u: goto label_3fd6c4;
        case 0x3fd6c8u: goto label_3fd6c8;
        case 0x3fd6ccu: goto label_3fd6cc;
        case 0x3fd6d0u: goto label_3fd6d0;
        case 0x3fd6d4u: goto label_3fd6d4;
        case 0x3fd6d8u: goto label_3fd6d8;
        case 0x3fd6dcu: goto label_3fd6dc;
        case 0x3fd6e0u: goto label_3fd6e0;
        case 0x3fd6e4u: goto label_3fd6e4;
        case 0x3fd6e8u: goto label_3fd6e8;
        case 0x3fd6ecu: goto label_3fd6ec;
        case 0x3fd6f0u: goto label_3fd6f0;
        case 0x3fd6f4u: goto label_3fd6f4;
        case 0x3fd6f8u: goto label_3fd6f8;
        case 0x3fd6fcu: goto label_3fd6fc;
        case 0x3fd700u: goto label_3fd700;
        case 0x3fd704u: goto label_3fd704;
        case 0x3fd708u: goto label_3fd708;
        case 0x3fd70cu: goto label_3fd70c;
        case 0x3fd710u: goto label_3fd710;
        case 0x3fd714u: goto label_3fd714;
        case 0x3fd718u: goto label_3fd718;
        case 0x3fd71cu: goto label_3fd71c;
        case 0x3fd720u: goto label_3fd720;
        case 0x3fd724u: goto label_3fd724;
        case 0x3fd728u: goto label_3fd728;
        case 0x3fd72cu: goto label_3fd72c;
        case 0x3fd730u: goto label_3fd730;
        case 0x3fd734u: goto label_3fd734;
        case 0x3fd738u: goto label_3fd738;
        case 0x3fd73cu: goto label_3fd73c;
        case 0x3fd740u: goto label_3fd740;
        case 0x3fd744u: goto label_3fd744;
        case 0x3fd748u: goto label_3fd748;
        case 0x3fd74cu: goto label_3fd74c;
        case 0x3fd750u: goto label_3fd750;
        case 0x3fd754u: goto label_3fd754;
        case 0x3fd758u: goto label_3fd758;
        case 0x3fd75cu: goto label_3fd75c;
        case 0x3fd760u: goto label_3fd760;
        case 0x3fd764u: goto label_3fd764;
        case 0x3fd768u: goto label_3fd768;
        case 0x3fd76cu: goto label_3fd76c;
        case 0x3fd770u: goto label_3fd770;
        case 0x3fd774u: goto label_3fd774;
        case 0x3fd778u: goto label_3fd778;
        case 0x3fd77cu: goto label_3fd77c;
        case 0x3fd780u: goto label_3fd780;
        case 0x3fd784u: goto label_3fd784;
        case 0x3fd788u: goto label_3fd788;
        case 0x3fd78cu: goto label_3fd78c;
        default: break;
    }

    ctx->pc = 0x3fd5b0u;

label_3fd5b0:
    // 0x3fd5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fd5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3fd5b4:
    // 0x3fd5b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fd5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3fd5b8:
    // 0x3fd5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fd5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3fd5bc:
    // 0x3fd5bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3fd5c0:
    // 0x3fd5c0: 0xc0ff1d2  jal         func_3FC748
label_3fd5c4:
    if (ctx->pc == 0x3FD5C4u) {
        ctx->pc = 0x3FD5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5C0u;
        // 0x3fd5c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD5C8u;
        goto label_3fd5c8;
    }
    ctx->pc = 0x3FD5C0u;
    SET_GPR_U32(ctx, 31, 0x3FD5C8u);
    ctx->pc = 0x3FD5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD5C0u;
    // 0x3fd5c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC748u, 0x3FD5C0u, 0x3FD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD5C8u;
label_3fd5c8:
    // 0x3fd5c8: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
label_3fd5cc:
    if (ctx->pc == 0x3FD5CCu) {
        ctx->pc = 0x3FD5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5C8u;
        // 0x3fd5cc: 0x2611673c  addiu       $s1, $s0, 0x673C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 26428));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD5D0u;
        goto label_3fd5d0;
    }
    ctx->pc = 0x3FD5C8u;
    {
        const bool branch_taken_0x3fd5c8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FD5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5C8u;
        // 0x3fd5cc: 0x2611673c  addiu       $s1, $s0, 0x673C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 26428));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd5c8) {
            ctx->pc = 0x3FD5F8u;
            goto label_3fd5f8;
        }
    }
    ctx->pc = 0x3FD5D0u;
label_3fd5d0:
    // 0x3fd5d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3fd5d4:
    // 0x3fd5d4: 0xc0ff28e  jal         func_3FCA38
label_3fd5d8:
    if (ctx->pc == 0x3FD5D8u) {
        ctx->pc = 0x3FD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5D4u;
        // 0x3fd5d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD5DCu;
        goto label_3fd5dc;
    }
    ctx->pc = 0x3FD5D4u;
    SET_GPR_U32(ctx, 31, 0x3FD5DCu);
    ctx->pc = 0x3FD5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD5D4u;
    // 0x3fd5d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCA38u, 0x3FD5D4u, 0x3FD5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD5DCu;
label_3fd5dc:
    // 0x3fd5dc: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
label_3fd5e0:
    if (ctx->pc == 0x3FD5E0u) {
        ctx->pc = 0x3FD5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5DCu;
        // 0x3fd5e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD5E4u;
        goto label_3fd5e4;
    }
    ctx->pc = 0x3FD5DCu;
    {
        const bool branch_taken_0x3fd5dc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3FD5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5DCu;
        // 0x3fd5e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd5dc) {
            ctx->pc = 0x3FD5F8u;
            goto label_3fd5f8;
        }
    }
    ctx->pc = 0x3FD5E4u;
label_3fd5e4:
    // 0x3fd5e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fd5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3fd5e8:
    // 0x3fd5e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fd5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd5ec:
    // 0x3fd5ec: 0xc1eb53a  jal         func_7AD4E8
label_3fd5f0:
    if (ctx->pc == 0x3FD5F0u) {
        ctx->pc = 0x3FD5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5ECu;
        // 0x3fd5f0: 0x24066570  addiu       $a2, $zero, 0x6570 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD5F4u;
        goto label_3fd5f4;
    }
    ctx->pc = 0x3FD5ECu;
    SET_GPR_U32(ctx, 31, 0x3FD5F4u);
    ctx->pc = 0x3FD5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD5ECu;
    // 0x3fd5f0: 0x24066570  addiu       $a2, $zero, 0x6570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FD5ECu, 0x3FD5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD5F4u;
label_3fd5f4:
    // 0x3fd5f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fd5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fd5f8:
    // 0x3fd5f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fd5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3fd5fc:
    // 0x3fd5fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fd5fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fd600:
    // 0x3fd600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fd604:
    // 0x3fd604: 0x3e00008  jr          $ra
label_3fd608:
    if (ctx->pc == 0x3FD608u) {
        ctx->pc = 0x3FD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD604u;
        // 0x3fd608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD60Cu;
        goto label_3fd60c;
    }
    ctx->pc = 0x3FD604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD604u;
        // 0x3fd608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD60Cu;
label_3fd60c:
    // 0x3fd60c: 0x0  nop
    ctx->pc = 0x3fd60cu;
    // NOP
label_3fd610:
    // 0x3fd610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fd610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3fd614:
    // 0x3fd614: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fd614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fd618:
    // 0x3fd618: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fd618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3fd61c:
    // 0x3fd61c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3fd61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3fd620:
    // 0x3fd620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fd620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3fd624:
    // 0x3fd624: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3fd624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3fd628:
    // 0x3fd628: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3fd628u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3fd62c:
    // 0x3fd62c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3fd630:
    // 0x3fd630: 0x8e224ebc  lw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fd630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20156)));
label_3fd634:
    // 0x3fd634: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_3fd638:
    if (ctx->pc == 0x3FD638u) {
        ctx->pc = 0x3FD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD634u;
        // 0x3fd638: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD63Cu;
        goto label_3fd63c;
    }
    ctx->pc = 0x3FD634u;
    {
        const bool branch_taken_0x3fd634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD634u;
        // 0x3fd638: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd634) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD63Cu;
label_3fd63c:
    // 0x3fd63c: 0xc0fe586  jal         func_3F9618
label_3fd640:
    if (ctx->pc == 0x3FD640u) {
        ctx->pc = 0x3FD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD63Cu;
        // 0x3fd640: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD644u;
        goto label_3fd644;
    }
    ctx->pc = 0x3FD63Cu;
    SET_GPR_U32(ctx, 31, 0x3FD644u);
    ctx->pc = 0x3FD640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD63Cu;
    // 0x3fd640: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x3FD63Cu, 0x3FD644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD644u;
label_3fd644:
    // 0x3fd644: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3fd644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_3fd648:
    // 0x3fd648: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3fd648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3fd64c:
    // 0x3fd64c: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3fd64cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3fd650:
    // 0x3fd650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fd650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd654:
    // 0x3fd654: 0xc0fe560  jal         func_3F9580
label_3fd658:
    if (ctx->pc == 0x3FD658u) {
        ctx->pc = 0x3FD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD654u;
        // 0x3fd658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD65Cu;
        goto label_3fd65c;
    }
    ctx->pc = 0x3FD654u;
    SET_GPR_U32(ctx, 31, 0x3FD65Cu);
    ctx->pc = 0x3FD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD654u;
    // 0x3fd658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FD654u, 0x3FD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD65Cu;
label_3fd65c:
    // 0x3fd65c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_3fd660:
    if (ctx->pc == 0x3FD660u) {
        ctx->pc = 0x3FD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD65Cu;
        // 0x3fd660: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD664u;
        goto label_3fd664;
    }
    ctx->pc = 0x3FD65Cu;
    {
        const bool branch_taken_0x3fd65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD65Cu;
        // 0x3fd660: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd65c) {
            ctx->pc = 0x3FD700u;
            goto label_3fd700;
        }
    }
    ctx->pc = 0x3FD664u;
label_3fd664:
    // 0x3fd664: 0x8e224ebc  lw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fd664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20156)));
label_3fd668:
    // 0x3fd668: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x3fd668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3fd66c:
    // 0x3fd66c: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x3fd66cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3fd670:
    // 0x3fd670: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
label_3fd674:
    if (ctx->pc == 0x3FD674u) {
        ctx->pc = 0x3FD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD670u;
        // 0x3fd674: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD678u;
        goto label_3fd678;
    }
    ctx->pc = 0x3FD670u;
    {
        const bool branch_taken_0x3fd670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD670u;
        // 0x3fd674: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd670) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD678u;
label_3fd678:
    // 0x3fd678: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3fd678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3fd67c:
    // 0x3fd67c: 0x24422860  addiu       $v0, $v0, 0x2860
    ctx->pc = 0x3fd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10336));
label_3fd680:
    // 0x3fd680: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fd680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3fd684:
    // 0x3fd684: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3fd684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3fd688:
    // 0x3fd688: 0x800008  jr          $a0
label_3fd68c:
    if (ctx->pc == 0x3FD68Cu) {
        ctx->pc = 0x3FD690u;
        goto label_3fd690;
    }
    ctx->pc = 0x3FD688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3FD690u: goto label_3fd690;
            case 0x3FD6A0u: goto label_3fd6a0;
            case 0x3FD6B0u: goto label_3fd6b0;
            case 0x3FD6C0u: goto label_3fd6c0;
            case 0x3FD6D0u: goto label_3fd6d0;
            case 0x3FD6E0u: goto label_3fd6e0;
            case 0x3FD6F0u: goto label_3fd6f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD688u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3FD690u;
label_3fd690:
    // 0x3fd690: 0xc0ff302  jal         func_3FCC08
label_3fd694:
    if (ctx->pc == 0x3FD694u) {
        ctx->pc = 0x3FD694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD690u;
        // 0x3fd694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD698u;
        goto label_3fd698;
    }
    ctx->pc = 0x3FD690u;
    SET_GPR_U32(ctx, 31, 0x3FD698u);
    ctx->pc = 0x3FD694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD690u;
    // 0x3fd694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCC08u, 0x3FD690u, 0x3FD698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD698u;
label_3fd698:
    // 0x3fd698: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3fd69c:
    if (ctx->pc == 0x3FD69Cu) {
        ctx->pc = 0x3FD69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD698u;
        // 0x3fd69c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6A0u;
        goto label_3fd6a0;
    }
    ctx->pc = 0x3FD698u;
    {
        const bool branch_taken_0x3fd698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD698u;
        // 0x3fd69c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd698) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD6A0u;
label_3fd6a0:
    // 0x3fd6a0: 0xc0ff418  jal         func_3FD060
label_3fd6a4:
    if (ctx->pc == 0x3FD6A4u) {
        ctx->pc = 0x3FD6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6A0u;
        // 0x3fd6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6A8u;
        goto label_3fd6a8;
    }
    ctx->pc = 0x3FD6A0u;
    SET_GPR_U32(ctx, 31, 0x3FD6A8u);
    ctx->pc = 0x3FD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD6A0u;
    // 0x3fd6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD060u, 0x3FD6A0u, 0x3FD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD6A8u;
label_3fd6a8:
    // 0x3fd6a8: 0x10000017  b           . + 4 + (0x17 << 2)
label_3fd6ac:
    if (ctx->pc == 0x3FD6ACu) {
        ctx->pc = 0x3FD6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6A8u;
        // 0x3fd6ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6B0u;
        goto label_3fd6b0;
    }
    ctx->pc = 0x3FD6A8u;
    {
        const bool branch_taken_0x3fd6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6A8u;
        // 0x3fd6ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd6a8) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD6B0u;
label_3fd6b0:
    // 0x3fd6b0: 0xc0ff446  jal         func_3FD118
label_3fd6b4:
    if (ctx->pc == 0x3FD6B4u) {
        ctx->pc = 0x3FD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6B0u;
        // 0x3fd6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6B8u;
        goto label_3fd6b8;
    }
    ctx->pc = 0x3FD6B0u;
    SET_GPR_U32(ctx, 31, 0x3FD6B8u);
    ctx->pc = 0x3FD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD6B0u;
    // 0x3fd6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD118u, 0x3FD6B0u, 0x3FD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD6B8u;
label_3fd6b8:
    // 0x3fd6b8: 0x10000013  b           . + 4 + (0x13 << 2)
label_3fd6bc:
    if (ctx->pc == 0x3FD6BCu) {
        ctx->pc = 0x3FD6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6B8u;
        // 0x3fd6bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6C0u;
        goto label_3fd6c0;
    }
    ctx->pc = 0x3FD6B8u;
    {
        const bool branch_taken_0x3fd6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6B8u;
        // 0x3fd6bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd6b8) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD6C0u;
label_3fd6c0:
    // 0x3fd6c0: 0xc0ff496  jal         func_3FD258
label_3fd6c4:
    if (ctx->pc == 0x3FD6C4u) {
        ctx->pc = 0x3FD6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6C0u;
        // 0x3fd6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6C8u;
        goto label_3fd6c8;
    }
    ctx->pc = 0x3FD6C0u;
    SET_GPR_U32(ctx, 31, 0x3FD6C8u);
    ctx->pc = 0x3FD6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD6C0u;
    // 0x3fd6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD258u, 0x3FD6C0u, 0x3FD6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD6C8u;
label_3fd6c8:
    // 0x3fd6c8: 0x1000000f  b           . + 4 + (0xF << 2)
label_3fd6cc:
    if (ctx->pc == 0x3FD6CCu) {
        ctx->pc = 0x3FD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6C8u;
        // 0x3fd6cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6D0u;
        goto label_3fd6d0;
    }
    ctx->pc = 0x3FD6C8u;
    {
        const bool branch_taken_0x3fd6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6C8u;
        // 0x3fd6cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd6c8) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD6D0u;
label_3fd6d0:
    // 0x3fd6d0: 0xc0ff3e6  jal         func_3FCF98
label_3fd6d4:
    if (ctx->pc == 0x3FD6D4u) {
        ctx->pc = 0x3FD6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6D0u;
        // 0x3fd6d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6D8u;
        goto label_3fd6d8;
    }
    ctx->pc = 0x3FD6D0u;
    SET_GPR_U32(ctx, 31, 0x3FD6D8u);
    ctx->pc = 0x3FD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD6D0u;
    // 0x3fd6d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCF98u, 0x3FD6D0u, 0x3FD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD6D8u;
label_3fd6d8:
    // 0x3fd6d8: 0x1000000b  b           . + 4 + (0xB << 2)
label_3fd6dc:
    if (ctx->pc == 0x3FD6DCu) {
        ctx->pc = 0x3FD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6D8u;
        // 0x3fd6dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6E0u;
        goto label_3fd6e0;
    }
    ctx->pc = 0x3FD6D8u;
    {
        const bool branch_taken_0x3fd6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6D8u;
        // 0x3fd6dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd6d8) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD6E0u;
label_3fd6e0:
    // 0x3fd6e0: 0xc0ff53e  jal         func_3FD4F8
label_3fd6e4:
    if (ctx->pc == 0x3FD6E4u) {
        ctx->pc = 0x3FD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6E0u;
        // 0x3fd6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6E8u;
        goto label_3fd6e8;
    }
    ctx->pc = 0x3FD6E0u;
    SET_GPR_U32(ctx, 31, 0x3FD6E8u);
    ctx->pc = 0x3FD6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD6E0u;
    // 0x3fd6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD4F8u, 0x3FD6E0u, 0x3FD6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD6E8u;
label_3fd6e8:
    // 0x3fd6e8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3fd6ec:
    if (ctx->pc == 0x3FD6ECu) {
        ctx->pc = 0x3FD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6E8u;
        // 0x3fd6ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6F0u;
        goto label_3fd6f0;
    }
    ctx->pc = 0x3FD6E8u;
    {
        const bool branch_taken_0x3fd6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6E8u;
        // 0x3fd6ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd6e8) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD6F0u;
label_3fd6f0:
    // 0x3fd6f0: 0xc0ff56c  jal         func_3FD5B0
label_3fd6f4:
    if (ctx->pc == 0x3FD6F4u) {
        ctx->pc = 0x3FD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6F0u;
        // 0x3fd6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD6F8u;
        goto label_3fd6f8;
    }
    ctx->pc = 0x3FD6F0u;
    SET_GPR_U32(ctx, 31, 0x3FD6F8u);
    ctx->pc = 0x3FD6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD6F0u;
    // 0x3fd6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FD5B0u;
    goto label_3fd5b0;
    ctx->pc = 0x3FD6F8u;
label_3fd6f8:
    // 0x3fd6f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3fd6fc:
    if (ctx->pc == 0x3FD6FCu) {
        ctx->pc = 0x3FD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6F8u;
        // 0x3fd6fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD700u;
        goto label_3fd700;
    }
    ctx->pc = 0x3FD6F8u;
    {
        const bool branch_taken_0x3fd6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD6F8u;
        // 0x3fd6fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd6f8) {
            ctx->pc = 0x3FD708u;
            goto label_3fd708;
        }
    }
    ctx->pc = 0x3FD700u;
label_3fd700:
    // 0x3fd700: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x3fd700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fd704:
    // 0x3fd704: 0xae224e78  sw          $v0, 0x4E78($s1)
    ctx->pc = 0x3fd704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20088), GPR_U32(ctx, 2));
label_3fd708:
    // 0x3fd708: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_3fd70c:
    if (ctx->pc == 0x3FD70Cu) {
        ctx->pc = 0x3FD70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD708u;
        // 0x3fd70c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD710u;
        goto label_3fd710;
    }
    ctx->pc = 0x3FD708u;
    {
        const bool branch_taken_0x3fd708 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD708u;
        // 0x3fd70c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd708) {
            ctx->pc = 0x3FD76Cu;
            goto label_3fd76c;
        }
    }
    ctx->pc = 0x3FD710u;
label_3fd710:
    // 0x3fd710: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3fd710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3fd714:
    // 0x3fd714: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fd714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3fd718:
    // 0x3fd718: 0x8c434ebc  lw          $v1, 0x4EBC($v0)
    ctx->pc = 0x3fd718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20156)));
label_3fd71c:
    // 0x3fd71c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_3fd720:
    if (ctx->pc == 0x3FD720u) {
        ctx->pc = 0x3FD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD71Cu;
        // 0x3fd720: 0x3402ccac  ori         $v0, $zero, 0xCCAC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD724u;
        goto label_3fd724;
    }
    ctx->pc = 0x3FD71Cu;
    {
        const bool branch_taken_0x3fd71c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3FD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD71Cu;
        // 0x3fd720: 0x3402ccac  ori         $v0, $zero, 0xCCAC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd71c) {
            ctx->pc = 0x3FD72Cu;
            goto label_3fd72c;
        }
    }
    ctx->pc = 0x3FD724u;
label_3fd724:
    // 0x3fd724: 0x10000002  b           . + 4 + (0x2 << 2)
label_3fd728:
    if (ctx->pc == 0x3FD728u) {
        ctx->pc = 0x3FD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD724u;
        // 0x3fd728: 0x2028821  addu        $s1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD72Cu;
        goto label_3fd72c;
    }
    ctx->pc = 0x3FD724u;
    {
        const bool branch_taken_0x3fd724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD724u;
        // 0x3fd728: 0x2028821  addu        $s1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd724) {
            ctx->pc = 0x3FD730u;
            goto label_3fd730;
        }
    }
    ctx->pc = 0x3FD72Cu;
label_3fd72c:
    // 0x3fd72c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3fd72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fd730:
    // 0x3fd730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fd730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3fd734:
    // 0x3fd734: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
label_3fd738:
    if (ctx->pc == 0x3FD738u) {
        ctx->pc = 0x3FD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD734u;
        // 0x3fd738: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD73Cu;
        goto label_3fd73c;
    }
    ctx->pc = 0x3FD734u;
    {
        const bool branch_taken_0x3fd734 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD734u;
        // 0x3fd738: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd734) {
            ctx->pc = 0x3FD748u;
            goto label_3fd748;
        }
    }
    ctx->pc = 0x3FD73Cu;
label_3fd73c:
    // 0x3fd73c: 0xc0ff0fe  jal         func_3FC3F8
label_3fd740:
    if (ctx->pc == 0x3FD740u) {
        ctx->pc = 0x3FD740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD73Cu;
        // 0x3fd740: 0x260401cc  addiu       $a0, $s0, 0x1CC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD744u;
        goto label_3fd744;
    }
    ctx->pc = 0x3FD73Cu;
    SET_GPR_U32(ctx, 31, 0x3FD744u);
    ctx->pc = 0x3FD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD73Cu;
    // 0x3fd740: 0x260401cc  addiu       $a0, $s0, 0x1CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC3F8u, 0x3FD73Cu, 0x3FD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD744u;
label_3fd744:
    // 0x3fd744: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x3fd744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fd748:
    // 0x3fd748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3fd74c:
    // 0x3fd74c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x3fd74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3fd750:
    // 0x3fd750: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fd750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3fd754:
    // 0x3fd754: 0x8c674e54  lw          $a3, 0x4E54($v1)
    ctx->pc = 0x3fd754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20052)));
label_3fd758:
    // 0x3fd758: 0x8c624e50  lw          $v0, 0x4E50($v1)
    ctx->pc = 0x3fd758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20048)));
label_3fd75c:
    // 0x3fd75c: 0x40f809  jalr        $v0
label_3fd760:
    if (ctx->pc == 0x3FD760u) {
        ctx->pc = 0x3FD760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD75Cu;
        // 0x3fd760: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD764u;
        goto label_3fd764;
    }
    ctx->pc = 0x3FD75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3FD764u);
        ctx->pc = 0x3FD760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD75Cu;
        // 0x3fd760: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD75Cu, 0x3FD764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3FD764u;
label_3fd764:
    // 0x3fd764: 0xc0ff156  jal         func_3FC558
label_3fd768:
    if (ctx->pc == 0x3FD768u) {
        ctx->pc = 0x3FD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD764u;
        // 0x3fd768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD76Cu;
        goto label_3fd76c;
    }
    ctx->pc = 0x3FD764u;
    SET_GPR_U32(ctx, 31, 0x3FD76Cu);
    ctx->pc = 0x3FD768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD764u;
    // 0x3fd768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC558u, 0x3FD764u, 0x3FD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD76Cu;
label_3fd76c:
    // 0x3fd76c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fd76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3fd770:
    // 0x3fd770: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fd770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3fd774:
    // 0x3fd774: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fd774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3fd778:
    // 0x3fd778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fd77c:
    // 0x3fd77c: 0xac524e74  sw          $s2, 0x4E74($v0)
    ctx->pc = 0x3fd77cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20084), GPR_U32(ctx, 18));
label_3fd780:
    // 0x3fd780: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fd780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3fd784:
    // 0x3fd784: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3fd784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fd788:
    // 0x3fd788: 0x3e00008  jr          $ra
label_3fd78c:
    if (ctx->pc == 0x3FD78Cu) {
        ctx->pc = 0x3FD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD788u;
        // 0x3fd78c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD790u;
        goto label_fallthrough_0x3fd788;
    }
    ctx->pc = 0x3FD788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD788u;
        // 0x3fd78c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3fd788:
    ctx->pc = 0x3FD790u;
}
