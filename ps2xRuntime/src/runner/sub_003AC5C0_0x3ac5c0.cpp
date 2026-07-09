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

// Function: sub_003AC5C0
// Address: 0x3ac5c0 - 0x3ac6a0
void sub_003AC5C0_0x3ac5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC5C0_0x3ac5c0");
#endif

    switch (ctx->pc) {
        case 0x3ac5c0u: goto label_3ac5c0;
        case 0x3ac5c4u: goto label_3ac5c4;
        case 0x3ac5c8u: goto label_3ac5c8;
        case 0x3ac5ccu: goto label_3ac5cc;
        case 0x3ac5d0u: goto label_3ac5d0;
        case 0x3ac5d4u: goto label_3ac5d4;
        case 0x3ac5d8u: goto label_3ac5d8;
        case 0x3ac5dcu: goto label_3ac5dc;
        case 0x3ac5e0u: goto label_3ac5e0;
        case 0x3ac5e4u: goto label_3ac5e4;
        case 0x3ac5e8u: goto label_3ac5e8;
        case 0x3ac5ecu: goto label_3ac5ec;
        case 0x3ac5f0u: goto label_3ac5f0;
        case 0x3ac5f4u: goto label_3ac5f4;
        case 0x3ac5f8u: goto label_3ac5f8;
        case 0x3ac5fcu: goto label_3ac5fc;
        case 0x3ac600u: goto label_3ac600;
        case 0x3ac604u: goto label_3ac604;
        case 0x3ac608u: goto label_3ac608;
        case 0x3ac60cu: goto label_3ac60c;
        case 0x3ac610u: goto label_3ac610;
        case 0x3ac614u: goto label_3ac614;
        case 0x3ac618u: goto label_3ac618;
        case 0x3ac61cu: goto label_3ac61c;
        case 0x3ac620u: goto label_3ac620;
        case 0x3ac624u: goto label_3ac624;
        case 0x3ac628u: goto label_3ac628;
        case 0x3ac62cu: goto label_3ac62c;
        case 0x3ac630u: goto label_3ac630;
        case 0x3ac634u: goto label_3ac634;
        case 0x3ac638u: goto label_3ac638;
        case 0x3ac63cu: goto label_3ac63c;
        case 0x3ac640u: goto label_3ac640;
        case 0x3ac644u: goto label_3ac644;
        case 0x3ac648u: goto label_3ac648;
        case 0x3ac64cu: goto label_3ac64c;
        case 0x3ac650u: goto label_3ac650;
        case 0x3ac654u: goto label_3ac654;
        case 0x3ac658u: goto label_3ac658;
        case 0x3ac65cu: goto label_3ac65c;
        case 0x3ac660u: goto label_3ac660;
        case 0x3ac664u: goto label_3ac664;
        case 0x3ac668u: goto label_3ac668;
        case 0x3ac66cu: goto label_3ac66c;
        case 0x3ac670u: goto label_3ac670;
        case 0x3ac674u: goto label_3ac674;
        case 0x3ac678u: goto label_3ac678;
        case 0x3ac67cu: goto label_3ac67c;
        case 0x3ac680u: goto label_3ac680;
        case 0x3ac684u: goto label_3ac684;
        case 0x3ac688u: goto label_3ac688;
        case 0x3ac68cu: goto label_3ac68c;
        case 0x3ac690u: goto label_3ac690;
        case 0x3ac694u: goto label_3ac694;
        case 0x3ac698u: goto label_3ac698;
        case 0x3ac69cu: goto label_3ac69c;
        default: break;
    }

    ctx->pc = 0x3ac5c0u;

label_3ac5c0:
    // 0x3ac5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ac5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ac5c4:
    // 0x3ac5c4: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3ac5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3ac5c8:
    // 0x3ac5c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ac5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ac5cc:
    // 0x3ac5cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ac5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ac5d0:
    // 0x3ac5d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ac5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3ac5d4:
    // 0x3ac5d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac5d8:
    // 0x3ac5d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ac5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ac5dc:
    // 0x3ac5dc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ac5dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ac5e0:
    // 0x3ac5e0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3ac5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ac5e4:
    // 0x3ac5e4: 0x40f809  jalr        $v0
label_3ac5e8:
    if (ctx->pc == 0x3AC5E8u) {
        ctx->pc = 0x3AC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC5E4u;
        // 0x3ac5e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC5ECu;
        goto label_3ac5ec;
    }
    ctx->pc = 0x3AC5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC5ECu);
        ctx->pc = 0x3AC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC5E4u;
        // 0x3ac5e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC5E4u, 0x3AC5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC5ECu;
label_3ac5ec:
    // 0x3ac5ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ac5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ac5f0:
    // 0x3ac5f0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ac5f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ac5f4:
    // 0x3ac5f4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3ac5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ac5f8:
    // 0x3ac5f8: 0xa0f809  jalr        $a1
label_3ac5fc:
    if (ctx->pc == 0x3AC5FCu) {
        ctx->pc = 0x3AC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC5F8u;
        // 0x3ac5fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC600u;
        goto label_3ac600;
    }
    ctx->pc = 0x3AC5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AC600u);
        ctx->pc = 0x3AC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC5F8u;
        // 0x3ac5fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC5F8u, 0x3AC600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC600u;
label_3ac600:
    // 0x3ac600: 0xc0df54c  jal         func_37D530
label_3ac604:
    if (ctx->pc == 0x3AC604u) {
        ctx->pc = 0x3AC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC600u;
        // 0x3ac604: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC608u;
        goto label_3ac608;
    }
    ctx->pc = 0x3AC600u;
    SET_GPR_U32(ctx, 31, 0x3AC608u);
    ctx->pc = 0x3AC604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC600u;
    // 0x3ac604: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3AC600u, 0x3AC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC608u;
label_3ac608:
    // 0x3ac608: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ac608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ac60c:
    // 0x3ac60c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ac60cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ac610:
    // 0x3ac610: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ac610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ac614:
    // 0x3ac614: 0xa0f809  jalr        $a1
label_3ac618:
    if (ctx->pc == 0x3AC618u) {
        ctx->pc = 0x3AC618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC614u;
        // 0x3ac618: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC61Cu;
        goto label_3ac61c;
    }
    ctx->pc = 0x3AC614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AC61Cu);
        ctx->pc = 0x3AC618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC614u;
        // 0x3ac618: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC614u, 0x3AC61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC61Cu;
label_3ac61c:
    // 0x3ac61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac620:
    // 0x3ac620: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x3ac620u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
label_3ac624:
    // 0x3ac624: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ac624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac628:
    // 0x3ac628: 0x26317290  addiu       $s1, $s1, 0x7290
    ctx->pc = 0x3ac628u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 29328));
label_3ac62c:
    // 0x3ac62c: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x3ac62cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_3ac630:
    // 0x3ac630: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3ac630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ac634:
    // 0x3ac634: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3ac634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3ac638:
    // 0x3ac638: 0x24e772a0  addiu       $a3, $a3, 0x72A0
    ctx->pc = 0x3ac638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29344));
label_3ac63c:
    // 0x3ac63c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3ac63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3ac640:
    // 0x3ac640: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ac640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ac644:
    // 0x3ac644: 0x40f809  jalr        $v0
label_3ac648:
    if (ctx->pc == 0x3AC648u) {
        ctx->pc = 0x3AC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC644u;
        // 0x3ac648: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC64Cu;
        goto label_3ac64c;
    }
    ctx->pc = 0x3AC644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC64Cu);
        ctx->pc = 0x3AC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC644u;
        // 0x3ac648: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC644u, 0x3AC64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC64Cu;
label_3ac64c:
    // 0x3ac64c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ac64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac650:
    // 0x3ac650: 0x8f853060  lw          $a1, 0x3060($gp)
    ctx->pc = 0x3ac650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12384)));
label_3ac654:
    // 0x3ac654: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ac654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ac658:
    // 0x3ac658: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ac658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ac65c:
    // 0x3ac65c: 0x40f809  jalr        $v0
label_3ac660:
    if (ctx->pc == 0x3AC660u) {
        ctx->pc = 0x3AC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC65Cu;
        // 0x3ac660: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC664u;
        goto label_3ac664;
    }
    ctx->pc = 0x3AC65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC664u);
        ctx->pc = 0x3AC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC65Cu;
        // 0x3ac660: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC65Cu, 0x3AC664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC664u;
label_3ac664:
    // 0x3ac664: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3ac664u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3ac668:
    // 0x3ac668: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ac668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ac66c:
    // 0x3ac66c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3ac66cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ac670:
    // 0x3ac670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ac670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac674:
    // 0x3ac674: 0x250872b0  addiu       $t0, $t0, 0x72B0
    ctx->pc = 0x3ac674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29360));
label_3ac678:
    // 0x3ac678: 0x24061194  addiu       $a2, $zero, 0x1194
    ctx->pc = 0x3ac678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4500));
label_3ac67c:
    // 0x3ac67c: 0xc0dfd8e  jal         func_37F638
label_3ac680:
    if (ctx->pc == 0x3AC680u) {
        ctx->pc = 0x3AC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC67Cu;
        // 0x3ac680: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC684u;
        goto label_3ac684;
    }
    ctx->pc = 0x3AC67Cu;
    SET_GPR_U32(ctx, 31, 0x3AC684u);
    ctx->pc = 0x3AC680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC67Cu;
    // 0x3ac680: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x3AC67Cu, 0x3AC684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC684u;
label_3ac684:
    // 0x3ac684: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ac684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ac688:
    // 0x3ac688: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ac688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac68c:
    // 0x3ac68c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ac68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac690:
    // 0x3ac690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac694:
    // 0x3ac694: 0x3e00008  jr          $ra
label_3ac698:
    if (ctx->pc == 0x3AC698u) {
        ctx->pc = 0x3AC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC694u;
        // 0x3ac698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC69Cu;
        goto label_3ac69c;
    }
    ctx->pc = 0x3AC694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC694u;
        // 0x3ac698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC69Cu;
label_3ac69c:
    // 0x3ac69c: 0x0  nop
    ctx->pc = 0x3ac69cu;
    // NOP
}
