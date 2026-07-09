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

// Function: sub_003C55F0
// Address: 0x3c55f0 - 0x3c5790
void sub_003C55F0_0x3c55f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C55F0_0x3c55f0");
#endif

    switch (ctx->pc) {
        case 0x3c55f0u: goto label_3c55f0;
        case 0x3c55f4u: goto label_3c55f4;
        case 0x3c55f8u: goto label_3c55f8;
        case 0x3c55fcu: goto label_3c55fc;
        case 0x3c5600u: goto label_3c5600;
        case 0x3c5604u: goto label_3c5604;
        case 0x3c5608u: goto label_3c5608;
        case 0x3c560cu: goto label_3c560c;
        case 0x3c5610u: goto label_3c5610;
        case 0x3c5614u: goto label_3c5614;
        case 0x3c5618u: goto label_3c5618;
        case 0x3c561cu: goto label_3c561c;
        case 0x3c5620u: goto label_3c5620;
        case 0x3c5624u: goto label_3c5624;
        case 0x3c5628u: goto label_3c5628;
        case 0x3c562cu: goto label_3c562c;
        case 0x3c5630u: goto label_3c5630;
        case 0x3c5634u: goto label_3c5634;
        case 0x3c5638u: goto label_3c5638;
        case 0x3c563cu: goto label_3c563c;
        case 0x3c5640u: goto label_3c5640;
        case 0x3c5644u: goto label_3c5644;
        case 0x3c5648u: goto label_3c5648;
        case 0x3c564cu: goto label_3c564c;
        case 0x3c5650u: goto label_3c5650;
        case 0x3c5654u: goto label_3c5654;
        case 0x3c5658u: goto label_3c5658;
        case 0x3c565cu: goto label_3c565c;
        case 0x3c5660u: goto label_3c5660;
        case 0x3c5664u: goto label_3c5664;
        case 0x3c5668u: goto label_3c5668;
        case 0x3c566cu: goto label_3c566c;
        case 0x3c5670u: goto label_3c5670;
        case 0x3c5674u: goto label_3c5674;
        case 0x3c5678u: goto label_3c5678;
        case 0x3c567cu: goto label_3c567c;
        case 0x3c5680u: goto label_3c5680;
        case 0x3c5684u: goto label_3c5684;
        case 0x3c5688u: goto label_3c5688;
        case 0x3c568cu: goto label_3c568c;
        case 0x3c5690u: goto label_3c5690;
        case 0x3c5694u: goto label_3c5694;
        case 0x3c5698u: goto label_3c5698;
        case 0x3c569cu: goto label_3c569c;
        case 0x3c56a0u: goto label_3c56a0;
        case 0x3c56a4u: goto label_3c56a4;
        case 0x3c56a8u: goto label_3c56a8;
        case 0x3c56acu: goto label_3c56ac;
        case 0x3c56b0u: goto label_3c56b0;
        case 0x3c56b4u: goto label_3c56b4;
        case 0x3c56b8u: goto label_3c56b8;
        case 0x3c56bcu: goto label_3c56bc;
        case 0x3c56c0u: goto label_3c56c0;
        case 0x3c56c4u: goto label_3c56c4;
        case 0x3c56c8u: goto label_3c56c8;
        case 0x3c56ccu: goto label_3c56cc;
        case 0x3c56d0u: goto label_3c56d0;
        case 0x3c56d4u: goto label_3c56d4;
        case 0x3c56d8u: goto label_3c56d8;
        case 0x3c56dcu: goto label_3c56dc;
        case 0x3c56e0u: goto label_3c56e0;
        case 0x3c56e4u: goto label_3c56e4;
        case 0x3c56e8u: goto label_3c56e8;
        case 0x3c56ecu: goto label_3c56ec;
        case 0x3c56f0u: goto label_3c56f0;
        case 0x3c56f4u: goto label_3c56f4;
        case 0x3c56f8u: goto label_3c56f8;
        case 0x3c56fcu: goto label_3c56fc;
        case 0x3c5700u: goto label_3c5700;
        case 0x3c5704u: goto label_3c5704;
        case 0x3c5708u: goto label_3c5708;
        case 0x3c570cu: goto label_3c570c;
        case 0x3c5710u: goto label_3c5710;
        case 0x3c5714u: goto label_3c5714;
        case 0x3c5718u: goto label_3c5718;
        case 0x3c571cu: goto label_3c571c;
        case 0x3c5720u: goto label_3c5720;
        case 0x3c5724u: goto label_3c5724;
        case 0x3c5728u: goto label_3c5728;
        case 0x3c572cu: goto label_3c572c;
        case 0x3c5730u: goto label_3c5730;
        case 0x3c5734u: goto label_3c5734;
        case 0x3c5738u: goto label_3c5738;
        case 0x3c573cu: goto label_3c573c;
        case 0x3c5740u: goto label_3c5740;
        case 0x3c5744u: goto label_3c5744;
        case 0x3c5748u: goto label_3c5748;
        case 0x3c574cu: goto label_3c574c;
        case 0x3c5750u: goto label_3c5750;
        case 0x3c5754u: goto label_3c5754;
        case 0x3c5758u: goto label_3c5758;
        case 0x3c575cu: goto label_3c575c;
        case 0x3c5760u: goto label_3c5760;
        case 0x3c5764u: goto label_3c5764;
        case 0x3c5768u: goto label_3c5768;
        case 0x3c576cu: goto label_3c576c;
        case 0x3c5770u: goto label_3c5770;
        case 0x3c5774u: goto label_3c5774;
        case 0x3c5778u: goto label_3c5778;
        case 0x3c577cu: goto label_3c577c;
        case 0x3c5780u: goto label_3c5780;
        case 0x3c5784u: goto label_3c5784;
        case 0x3c5788u: goto label_3c5788;
        case 0x3c578cu: goto label_3c578c;
        default: break;
    }

    ctx->pc = 0x3c55f0u;

label_3c55f0:
    // 0x3c55f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3c55f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3c55f4:
    // 0x3c55f4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3c55f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3c55f8:
    // 0x3c55f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c55f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c55fc:
    // 0x3c55fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3c55fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3c5600:
    // 0x3c5600: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3c5600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3c5604:
    // 0x3c5604: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3c5604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3c5608:
    // 0x3c5608: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3c5608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3c560c:
    // 0x3c560c: 0xc0ca8d8  jal         func_32A360
label_3c5610:
    if (ctx->pc == 0x3C5610u) {
        ctx->pc = 0x3C5610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C560Cu;
        // 0x3c5610: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5614u;
        goto label_3c5614;
    }
    ctx->pc = 0x3C560Cu;
    SET_GPR_U32(ctx, 31, 0x3C5614u);
    ctx->pc = 0x3C5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C560Cu;
    // 0x3c5610: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3C560Cu, 0x3C5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5614u;
label_3c5614:
    // 0x3c5614: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c5614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c5618:
    // 0x3c5618: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c5618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c561c:
    // 0x3c561c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c561cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5620:
    // 0x3c5620: 0xc0c9d30  jal         func_3274C0
label_3c5624:
    if (ctx->pc == 0x3C5624u) {
        ctx->pc = 0x3C5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5620u;
        // 0x3c5624: 0x24a59af0  addiu       $a1, $a1, -0x6510 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5628u;
        goto label_3c5628;
    }
    ctx->pc = 0x3C5620u;
    SET_GPR_U32(ctx, 31, 0x3C5628u);
    ctx->pc = 0x3C5624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5620u;
    // 0x3c5624: 0x24a59af0  addiu       $a1, $a1, -0x6510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C5620u, 0x3C5628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5628u;
label_3c5628:
    // 0x3c5628: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x3c5628u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c562c:
    // 0x3c562c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c562cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c5630:
    // 0x3c5630: 0x24a59b00  addiu       $a1, $a1, -0x6500
    ctx->pc = 0x3c5630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941440));
label_3c5634:
    // 0x3c5634: 0xc0c9d30  jal         func_3274C0
label_3c5638:
    if (ctx->pc == 0x3C5638u) {
        ctx->pc = 0x3C5638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5634u;
        // 0x3c5638: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C563Cu;
        goto label_3c563c;
    }
    ctx->pc = 0x3C5634u;
    SET_GPR_U32(ctx, 31, 0x3C563Cu);
    ctx->pc = 0x3C5638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5634u;
    // 0x3c5638: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C5634u, 0x3C563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C563Cu;
label_3c563c:
    // 0x3c563c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3c563cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c5640:
    // 0x3c5640: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c5640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c5644:
    // 0x3c5644: 0x24a59b10  addiu       $a1, $a1, -0x64F0
    ctx->pc = 0x3c5644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941456));
label_3c5648:
    // 0x3c5648: 0xc0c9d30  jal         func_3274C0
label_3c564c:
    if (ctx->pc == 0x3C564Cu) {
        ctx->pc = 0x3C564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5648u;
        // 0x3c564c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5650u;
        goto label_3c5650;
    }
    ctx->pc = 0x3C5648u;
    SET_GPR_U32(ctx, 31, 0x3C5650u);
    ctx->pc = 0x3C564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5648u;
    // 0x3c564c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C5648u, 0x3C5650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5650u;
label_3c5650:
    // 0x3c5650: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5654:
    // 0x3c5654: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c5654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c5658:
    // 0x3c5658: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c5658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c565c:
    // 0x3c565c: 0x40f809  jalr        $v0
label_3c5660:
    if (ctx->pc == 0x3C5660u) {
        ctx->pc = 0x3C5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C565Cu;
        // 0x3c5660: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5664u;
        goto label_3c5664;
    }
    ctx->pc = 0x3C565Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5664u);
        ctx->pc = 0x3C5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C565Cu;
        // 0x3c5660: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C565Cu, 0x3C5664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5664u;
label_3c5664:
    // 0x3c5664: 0xc0e9520  jal         func_3A5480
label_3c5668:
    if (ctx->pc == 0x3C5668u) {
        ctx->pc = 0x3C5668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5664u;
        // 0x3c5668: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C566Cu;
        goto label_3c566c;
    }
    ctx->pc = 0x3C5664u;
    SET_GPR_U32(ctx, 31, 0x3C566Cu);
    ctx->pc = 0x3C5668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5664u;
    // 0x3c5668: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C5664u, 0x3C566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C566Cu;
label_3c566c:
    // 0x3c566c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3c566cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c5670:
    // 0x3c5670: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c5670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5674:
    // 0x3c5674: 0xc0ca932  jal         func_32A4C8
label_3c5678:
    if (ctx->pc == 0x3C5678u) {
        ctx->pc = 0x3C5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5674u;
        // 0x3c5678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C567Cu;
        goto label_3c567c;
    }
    ctx->pc = 0x3C5674u;
    SET_GPR_U32(ctx, 31, 0x3C567Cu);
    ctx->pc = 0x3C5678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5674u;
    // 0x3c5678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C5674u, 0x3C567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C567Cu;
label_3c567c:
    // 0x3c567c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c567cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5680:
    // 0x3c5680: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c5680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c5684:
    // 0x3c5684: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c5684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c5688:
    // 0x3c5688: 0x40f809  jalr        $v0
label_3c568c:
    if (ctx->pc == 0x3C568Cu) {
        ctx->pc = 0x3C568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5688u;
        // 0x3c568c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5690u;
        goto label_3c5690;
    }
    ctx->pc = 0x3C5688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5690u);
        ctx->pc = 0x3C568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5688u;
        // 0x3c568c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5688u, 0x3C5690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5690u;
label_3c5690:
    // 0x3c5690: 0xc0e9520  jal         func_3A5480
label_3c5694:
    if (ctx->pc == 0x3C5694u) {
        ctx->pc = 0x3C5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5690u;
        // 0x3c5694: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5698u;
        goto label_3c5698;
    }
    ctx->pc = 0x3C5690u;
    SET_GPR_U32(ctx, 31, 0x3C5698u);
    ctx->pc = 0x3C5694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5690u;
    // 0x3c5694: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C5690u, 0x3C5698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5698u;
label_3c5698:
    // 0x3c5698: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c5698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c569c:
    // 0x3c569c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c569cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c56a0:
    // 0x3c56a0: 0xc0ca932  jal         func_32A4C8
label_3c56a4:
    if (ctx->pc == 0x3C56A4u) {
        ctx->pc = 0x3C56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56A0u;
        // 0x3c56a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56A8u;
        goto label_3c56a8;
    }
    ctx->pc = 0x3C56A0u;
    SET_GPR_U32(ctx, 31, 0x3C56A8u);
    ctx->pc = 0x3C56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C56A0u;
    // 0x3c56a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C56A0u, 0x3C56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C56A8u;
label_3c56a8:
    // 0x3c56a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c56a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c56ac:
    // 0x3c56ac: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c56acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c56b0:
    // 0x3c56b0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c56b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c56b4:
    // 0x3c56b4: 0x40f809  jalr        $v0
label_3c56b8:
    if (ctx->pc == 0x3C56B8u) {
        ctx->pc = 0x3C56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56B4u;
        // 0x3c56b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56BCu;
        goto label_3c56bc;
    }
    ctx->pc = 0x3C56B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C56BCu);
        ctx->pc = 0x3C56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56B4u;
        // 0x3c56b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C56B4u, 0x3C56BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C56BCu;
label_3c56bc:
    // 0x3c56bc: 0xc0e950e  jal         func_3A5438
label_3c56c0:
    if (ctx->pc == 0x3C56C0u) {
        ctx->pc = 0x3C56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56BCu;
        // 0x3c56c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56C4u;
        goto label_3c56c4;
    }
    ctx->pc = 0x3C56BCu;
    SET_GPR_U32(ctx, 31, 0x3C56C4u);
    ctx->pc = 0x3C56C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C56BCu;
    // 0x3c56c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3C56BCu, 0x3C56C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C56C4u;
label_3c56c4:
    // 0x3c56c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c56c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c56c8:
    // 0x3c56c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c56c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c56cc:
    // 0x3c56cc: 0xc0ca932  jal         func_32A4C8
label_3c56d0:
    if (ctx->pc == 0x3C56D0u) {
        ctx->pc = 0x3C56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56CCu;
        // 0x3c56d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56D4u;
        goto label_3c56d4;
    }
    ctx->pc = 0x3C56CCu;
    SET_GPR_U32(ctx, 31, 0x3C56D4u);
    ctx->pc = 0x3C56D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C56CCu;
    // 0x3c56d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C56CCu, 0x3C56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C56D4u;
label_3c56d4:
    // 0x3c56d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c56d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c56d8:
    // 0x3c56d8: 0xc0c9d42  jal         func_327508
label_3c56dc:
    if (ctx->pc == 0x3C56DCu) {
        ctx->pc = 0x3C56DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56D8u;
        // 0x3c56dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56E0u;
        goto label_3c56e0;
    }
    ctx->pc = 0x3C56D8u;
    SET_GPR_U32(ctx, 31, 0x3C56E0u);
    ctx->pc = 0x3C56DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C56D8u;
    // 0x3c56dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C56D8u, 0x3C56E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C56E0u;
label_3c56e0:
    // 0x3c56e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c56e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c56e4:
    // 0x3c56e4: 0xc0c9d42  jal         func_327508
label_3c56e8:
    if (ctx->pc == 0x3C56E8u) {
        ctx->pc = 0x3C56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56E4u;
        // 0x3c56e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56ECu;
        goto label_3c56ec;
    }
    ctx->pc = 0x3C56E4u;
    SET_GPR_U32(ctx, 31, 0x3C56ECu);
    ctx->pc = 0x3C56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C56E4u;
    // 0x3c56e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C56E4u, 0x3C56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C56ECu;
label_3c56ec:
    // 0x3c56ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c56ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c56f0:
    // 0x3c56f0: 0xc0c9d42  jal         func_327508
label_3c56f4:
    if (ctx->pc == 0x3C56F4u) {
        ctx->pc = 0x3C56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C56F0u;
        // 0x3c56f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C56F8u;
        goto label_3c56f8;
    }
    ctx->pc = 0x3C56F0u;
    SET_GPR_U32(ctx, 31, 0x3C56F8u);
    ctx->pc = 0x3C56F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C56F0u;
    // 0x3c56f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C56F0u, 0x3C56F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C56F8u;
label_3c56f8:
    // 0x3c56f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3c56f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c56fc:
    // 0x3c56fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3c56fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c5700:
    // 0x3c5700: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3c5700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c5704:
    // 0x3c5704: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3c5704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c5708:
    // 0x3c5708: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3c5708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c570c:
    // 0x3c570c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c570cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c5710:
    // 0x3c5710: 0x3e00008  jr          $ra
label_3c5714:
    if (ctx->pc == 0x3C5714u) {
        ctx->pc = 0x3C5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5710u;
        // 0x3c5714: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5718u;
        goto label_3c5718;
    }
    ctx->pc = 0x3C5710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5710u;
        // 0x3c5714: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5718u;
label_3c5718:
    // 0x3c5718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c571c:
    // 0x3c571c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c571cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c5720:
    // 0x3c5720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c5724:
    // 0x3c5724: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x3c5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
label_3c5728:
    // 0x3c5728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c572c:
    // 0x3c572c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c572cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c5730:
    // 0x3c5730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5734:
    // 0x3c5734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c5734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5738:
    // 0x3c5738: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c5738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c573c:
    // 0x3c573c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3c573cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3c5740:
    // 0x3c5740: 0xc0f1608  jal         func_3C5820
label_3c5744:
    if (ctx->pc == 0x3C5744u) {
        ctx->pc = 0x3C5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5740u;
        // 0x3c5744: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5748u;
        goto label_3c5748;
    }
    ctx->pc = 0x3C5740u;
    SET_GPR_U32(ctx, 31, 0x3C5748u);
    ctx->pc = 0x3C5744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5740u;
    // 0x3c5744: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5820u, 0x3C5740u, 0x3C5748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5748u;
label_3c5748:
    // 0x3c5748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c5748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c574c:
    // 0x3c574c: 0xc0e94a2  jal         func_3A5288
label_3c5750:
    if (ctx->pc == 0x3C5750u) {
        ctx->pc = 0x3C5750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C574Cu;
        // 0x3c5750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5754u;
        goto label_3c5754;
    }
    ctx->pc = 0x3C574Cu;
    SET_GPR_U32(ctx, 31, 0x3C5754u);
    ctx->pc = 0x3C5750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C574Cu;
    // 0x3c5750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3C574Cu, 0x3C5754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5754u;
label_3c5754:
    // 0x3c5754: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c5754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c5758:
    // 0x3c5758: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3c575c:
    if (ctx->pc == 0x3C575Cu) {
        ctx->pc = 0x3C575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5758u;
        // 0x3c575c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5760u;
        goto label_3c5760;
    }
    ctx->pc = 0x3C5758u;
    {
        const bool branch_taken_0x3c5758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5758u;
        // 0x3c575c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5758) {
            ctx->pc = 0x3C5768u;
            goto label_3c5768;
        }
    }
    ctx->pc = 0x3C5760u;
label_3c5760:
    // 0x3c5760: 0xc0b615a  jal         func_2D8568
label_3c5764:
    if (ctx->pc == 0x3C5764u) {
        ctx->pc = 0x3C5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5760u;
        // 0x3c5764: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5768u;
        goto label_3c5768;
    }
    ctx->pc = 0x3C5760u;
    SET_GPR_U32(ctx, 31, 0x3C5768u);
    ctx->pc = 0x3C5764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5760u;
    // 0x3c5764: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3C5760u, 0x3C5768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5768u;
label_3c5768:
    // 0x3c5768: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c576c:
    // 0x3c576c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c576cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5770:
    // 0x3c5770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5774:
    // 0x3c5774: 0x3e00008  jr          $ra
label_3c5778:
    if (ctx->pc == 0x3C5778u) {
        ctx->pc = 0x3C5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5774u;
        // 0x3c5778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C577Cu;
        goto label_3c577c;
    }
    ctx->pc = 0x3C5774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5774u;
        // 0x3c5778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C577Cu;
label_3c577c:
    // 0x3c577c: 0x0  nop
    ctx->pc = 0x3c577cu;
    // NOP
label_3c5780:
    // 0x3c5780: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c5780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c5784:
    // 0x3c5784: 0x3e00008  jr          $ra
label_3c5788:
    if (ctx->pc == 0x3C5788u) {
        ctx->pc = 0x3C5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5784u;
        // 0x3c5788: 0x24429b20  addiu       $v0, $v0, -0x64E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C578Cu;
        goto label_3c578c;
    }
    ctx->pc = 0x3C5784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5784u;
        // 0x3c5788: 0x24429b20  addiu       $v0, $v0, -0x64E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941472));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C578Cu;
label_3c578c:
    // 0x3c578c: 0x0  nop
    ctx->pc = 0x3c578cu;
    // NOP
}
