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

// Function: sub_003C95F0
// Address: 0x3c95f0 - 0x3c9788
void sub_003C95F0_0x3c95f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C95F0_0x3c95f0");
#endif

    switch (ctx->pc) {
        case 0x3c95f0u: goto label_3c95f0;
        case 0x3c95f4u: goto label_3c95f4;
        case 0x3c95f8u: goto label_3c95f8;
        case 0x3c95fcu: goto label_3c95fc;
        case 0x3c9600u: goto label_3c9600;
        case 0x3c9604u: goto label_3c9604;
        case 0x3c9608u: goto label_3c9608;
        case 0x3c960cu: goto label_3c960c;
        case 0x3c9610u: goto label_3c9610;
        case 0x3c9614u: goto label_3c9614;
        case 0x3c9618u: goto label_3c9618;
        case 0x3c961cu: goto label_3c961c;
        case 0x3c9620u: goto label_3c9620;
        case 0x3c9624u: goto label_3c9624;
        case 0x3c9628u: goto label_3c9628;
        case 0x3c962cu: goto label_3c962c;
        case 0x3c9630u: goto label_3c9630;
        case 0x3c9634u: goto label_3c9634;
        case 0x3c9638u: goto label_3c9638;
        case 0x3c963cu: goto label_3c963c;
        case 0x3c9640u: goto label_3c9640;
        case 0x3c9644u: goto label_3c9644;
        case 0x3c9648u: goto label_3c9648;
        case 0x3c964cu: goto label_3c964c;
        case 0x3c9650u: goto label_3c9650;
        case 0x3c9654u: goto label_3c9654;
        case 0x3c9658u: goto label_3c9658;
        case 0x3c965cu: goto label_3c965c;
        case 0x3c9660u: goto label_3c9660;
        case 0x3c9664u: goto label_3c9664;
        case 0x3c9668u: goto label_3c9668;
        case 0x3c966cu: goto label_3c966c;
        case 0x3c9670u: goto label_3c9670;
        case 0x3c9674u: goto label_3c9674;
        case 0x3c9678u: goto label_3c9678;
        case 0x3c967cu: goto label_3c967c;
        case 0x3c9680u: goto label_3c9680;
        case 0x3c9684u: goto label_3c9684;
        case 0x3c9688u: goto label_3c9688;
        case 0x3c968cu: goto label_3c968c;
        case 0x3c9690u: goto label_3c9690;
        case 0x3c9694u: goto label_3c9694;
        case 0x3c9698u: goto label_3c9698;
        case 0x3c969cu: goto label_3c969c;
        case 0x3c96a0u: goto label_3c96a0;
        case 0x3c96a4u: goto label_3c96a4;
        case 0x3c96a8u: goto label_3c96a8;
        case 0x3c96acu: goto label_3c96ac;
        case 0x3c96b0u: goto label_3c96b0;
        case 0x3c96b4u: goto label_3c96b4;
        case 0x3c96b8u: goto label_3c96b8;
        case 0x3c96bcu: goto label_3c96bc;
        case 0x3c96c0u: goto label_3c96c0;
        case 0x3c96c4u: goto label_3c96c4;
        case 0x3c96c8u: goto label_3c96c8;
        case 0x3c96ccu: goto label_3c96cc;
        case 0x3c96d0u: goto label_3c96d0;
        case 0x3c96d4u: goto label_3c96d4;
        case 0x3c96d8u: goto label_3c96d8;
        case 0x3c96dcu: goto label_3c96dc;
        case 0x3c96e0u: goto label_3c96e0;
        case 0x3c96e4u: goto label_3c96e4;
        case 0x3c96e8u: goto label_3c96e8;
        case 0x3c96ecu: goto label_3c96ec;
        case 0x3c96f0u: goto label_3c96f0;
        case 0x3c96f4u: goto label_3c96f4;
        case 0x3c96f8u: goto label_3c96f8;
        case 0x3c96fcu: goto label_3c96fc;
        case 0x3c9700u: goto label_3c9700;
        case 0x3c9704u: goto label_3c9704;
        case 0x3c9708u: goto label_3c9708;
        case 0x3c970cu: goto label_3c970c;
        case 0x3c9710u: goto label_3c9710;
        case 0x3c9714u: goto label_3c9714;
        case 0x3c9718u: goto label_3c9718;
        case 0x3c971cu: goto label_3c971c;
        case 0x3c9720u: goto label_3c9720;
        case 0x3c9724u: goto label_3c9724;
        case 0x3c9728u: goto label_3c9728;
        case 0x3c972cu: goto label_3c972c;
        case 0x3c9730u: goto label_3c9730;
        case 0x3c9734u: goto label_3c9734;
        case 0x3c9738u: goto label_3c9738;
        case 0x3c973cu: goto label_3c973c;
        case 0x3c9740u: goto label_3c9740;
        case 0x3c9744u: goto label_3c9744;
        case 0x3c9748u: goto label_3c9748;
        case 0x3c974cu: goto label_3c974c;
        case 0x3c9750u: goto label_3c9750;
        case 0x3c9754u: goto label_3c9754;
        case 0x3c9758u: goto label_3c9758;
        case 0x3c975cu: goto label_3c975c;
        case 0x3c9760u: goto label_3c9760;
        case 0x3c9764u: goto label_3c9764;
        case 0x3c9768u: goto label_3c9768;
        case 0x3c976cu: goto label_3c976c;
        case 0x3c9770u: goto label_3c9770;
        case 0x3c9774u: goto label_3c9774;
        case 0x3c9778u: goto label_3c9778;
        case 0x3c977cu: goto label_3c977c;
        case 0x3c9780u: goto label_3c9780;
        case 0x3c9784u: goto label_3c9784;
        default: break;
    }

    ctx->pc = 0x3c95f0u;

label_3c95f0:
    // 0x3c95f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3c95f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3c95f4:
    // 0x3c95f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3c95f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3c95f8:
    // 0x3c95f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3c95f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3c95fc:
    // 0x3c95fc: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x3c95fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
label_3c9600:
    // 0x3c9600: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3c9600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3c9604:
    // 0x3c9604: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3c9604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9608:
    // 0x3c9608: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3c9608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3c960c:
    // 0x3c960c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c960cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c9610:
    // 0x3c9610: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3c9610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3c9614:
    // 0x3c9614: 0x267324b0  addiu       $s3, $s3, 0x24B0
    ctx->pc = 0x3c9614u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 9392));
label_3c9618:
    // 0x3c9618: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3c9618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3c961c:
    // 0x3c961c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3c961cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3c9620:
    // 0x3c9620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9624:
    // 0x3c9624: 0xc1162a0  jal         func_458A80
label_3c9628:
    if (ctx->pc == 0x3C9628u) {
        ctx->pc = 0x3C9628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9624u;
        // 0x3c9628: 0x2695001c  addiu       $s5, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C962Cu;
        goto label_3c962c;
    }
    ctx->pc = 0x3C9624u;
    SET_GPR_U32(ctx, 31, 0x3C962Cu);
    ctx->pc = 0x3C9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9624u;
    // 0x3c9628: 0x2695001c  addiu       $s5, $s4, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x3C9624u, 0x3C962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C962Cu;
label_3c962c:
    // 0x3c962c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c962cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9630:
    // 0x3c9630: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c9634:
    // 0x3c9634: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c9634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c9638:
    // 0x3c9638: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x3c9638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
label_3c963c:
    // 0x3c963c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c963cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9640:
    // 0x3c9640: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3c9640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3c9644:
    // 0x3c9644: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c9644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c9648:
    // 0x3c9648: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c9648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c964c:
    // 0x3c964c: 0x40f809  jalr        $v0
label_3c9650:
    if (ctx->pc == 0x3C9650u) {
        ctx->pc = 0x3C9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C964Cu;
        // 0x3c9650: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9654u;
        goto label_3c9654;
    }
    ctx->pc = 0x3C964Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C9654u);
        ctx->pc = 0x3C9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C964Cu;
        // 0x3c9650: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C964Cu, 0x3C9654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9654u;
label_3c9654:
    // 0x3c9654: 0xc115ad6  jal         func_456B58
label_3c9658:
    if (ctx->pc == 0x3C9658u) {
        ctx->pc = 0x3C965Cu;
        goto label_3c965c;
    }
    ctx->pc = 0x3C9654u;
    SET_GPR_U32(ctx, 31, 0x3C965Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C9654u, 0x3C965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C965Cu;
label_3c965c:
    // 0x3c965c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c965cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c9660:
    // 0x3c9660: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c9660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c9664:
    // 0x3c9664: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3c9664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c9668:
    // 0x3c9668: 0xa0f809  jalr        $a1
label_3c966c:
    if (ctx->pc == 0x3C966Cu) {
        ctx->pc = 0x3C966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9668u;
        // 0x3c966c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9670u;
        goto label_3c9670;
    }
    ctx->pc = 0x3C9668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C9670u);
        ctx->pc = 0x3C966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9668u;
        // 0x3c966c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9668u, 0x3C9670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9670u;
label_3c9670:
    // 0x3c9670: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c9670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9674:
    // 0x3c9674: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3c9674u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c9678:
    // 0x3c9678: 0x86020078  lh          $v0, 0x78($s0)
    ctx->pc = 0x3c9678u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_3c967c:
    // 0x3c967c: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x3c967cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3c9680:
    // 0x3c9680: 0xc1171ac  jal         func_45C6B0
label_3c9684:
    if (ctx->pc == 0x3C9684u) {
        ctx->pc = 0x3C9684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9680u;
        // 0x3c9684: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9688u;
        goto label_3c9688;
    }
    ctx->pc = 0x3C9680u;
    SET_GPR_U32(ctx, 31, 0x3C9688u);
    ctx->pc = 0x3C9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9680u;
    // 0x3c9684: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x3C9680u, 0x3C9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9688u;
label_3c9688:
    // 0x3c9688: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c9688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c968c:
    // 0x3c968c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c968cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c9690:
    // 0x3c9690: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c9690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c9694:
    // 0x3c9694: 0xa0f809  jalr        $a1
label_3c9698:
    if (ctx->pc == 0x3C9698u) {
        ctx->pc = 0x3C9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9694u;
        // 0x3c9698: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C969Cu;
        goto label_3c969c;
    }
    ctx->pc = 0x3C9694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C969Cu);
        ctx->pc = 0x3C9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9694u;
        // 0x3c9698: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9694u, 0x3C969Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C969Cu;
label_3c969c:
    // 0x3c969c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c969cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c96a0:
    // 0x3c96a0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3c96a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c96a4:
    // 0x3c96a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c96a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c96a8:
    // 0x3c96a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c96a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c96ac:
    // 0x3c96ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3c96acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3c96b0:
    // 0x3c96b0: 0x60f809  jalr        $v1
label_3c96b4:
    if (ctx->pc == 0x3C96B4u) {
        ctx->pc = 0x3C96B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C96B0u;
        // 0x3c96b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C96B8u;
        goto label_3c96b8;
    }
    ctx->pc = 0x3C96B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C96B8u);
        ctx->pc = 0x3C96B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C96B0u;
        // 0x3c96b4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C96B0u, 0x3C96B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C96B8u;
label_3c96b8:
    // 0x3c96b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c96b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c96bc:
    // 0x3c96bc: 0x8e84002c  lw          $a0, 0x2C($s4)
    ctx->pc = 0x3c96bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_3c96c0:
    // 0x3c96c0: 0xc115d5a  jal         func_457568
label_3c96c4:
    if (ctx->pc == 0x3C96C4u) {
        ctx->pc = 0x3C96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C96C0u;
        // 0x3c96c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C96C8u;
        goto label_3c96c8;
    }
    ctx->pc = 0x3C96C0u;
    SET_GPR_U32(ctx, 31, 0x3C96C8u);
    ctx->pc = 0x3C96C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C96C0u;
    // 0x3c96c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C96C0u, 0x3C96C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C96C8u;
label_3c96c8:
    // 0x3c96c8: 0xae90002c  sw          $s0, 0x2C($s4)
    ctx->pc = 0x3c96c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 16));
label_3c96cc:
    // 0x3c96cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3c96ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c96d0:
    // 0x3c96d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3c96d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c96d4:
    // 0x3c96d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3c96d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c96d8:
    // 0x3c96d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3c96d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c96dc:
    // 0x3c96dc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3c96dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c96e0:
    // 0x3c96e0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3c96e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c96e4:
    // 0x3c96e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c96e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c96e8:
    // 0x3c96e8: 0x3e00008  jr          $ra
label_3c96ec:
    if (ctx->pc == 0x3C96ECu) {
        ctx->pc = 0x3C96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C96E8u;
        // 0x3c96ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C96F0u;
        goto label_3c96f0;
    }
    ctx->pc = 0x3C96E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C96E8u;
        // 0x3c96ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C96E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C96F0u;
label_3c96f0:
    // 0x3c96f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c96f4:
    // 0x3c96f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c96f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c96f8:
    // 0x3c96f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c96f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c96fc:
    // 0x3c96fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c96fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c9700:
    // 0x3c9700: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9704:
    // 0x3c9704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9708:
    // 0x3c9708: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3c9708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c970c:
    // 0x3c970c: 0xc115d5a  jal         func_457568
label_3c9710:
    if (ctx->pc == 0x3C9710u) {
        ctx->pc = 0x3C9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C970Cu;
        // 0x3c9710: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9714u;
        goto label_3c9714;
    }
    ctx->pc = 0x3C970Cu;
    SET_GPR_U32(ctx, 31, 0x3C9714u);
    ctx->pc = 0x3C9710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C970Cu;
    // 0x3c9710: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C970Cu, 0x3C9714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9714u;
label_3c9714:
    // 0x3c9714: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c9714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c9718:
    // 0x3c9718: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_3c971c:
    if (ctx->pc == 0x3C971Cu) {
        ctx->pc = 0x3C971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9718u;
        // 0x3c971c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9720u;
        goto label_3c9720;
    }
    ctx->pc = 0x3C9718u;
    {
        const bool branch_taken_0x3c9718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9718u;
        // 0x3c971c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9718) {
            ctx->pc = 0x3C9740u;
            goto label_3c9740;
        }
    }
    ctx->pc = 0x3C9720u;
label_3c9720:
    // 0x3c9720: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3c9720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3c9724:
    // 0x3c9724: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_3c9728:
    if (ctx->pc == 0x3C9728u) {
        ctx->pc = 0x3C9728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9724u;
        // 0x3c9728: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C972Cu;
        goto label_3c972c;
    }
    ctx->pc = 0x3C9724u;
    {
        const bool branch_taken_0x3c9724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c9724) {
            ctx->pc = 0x3C9728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9724u;
            // 0x3c9728: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9760u;
            goto label_3c9760;
        }
    }
    ctx->pc = 0x3C972Cu;
label_3c972c:
    // 0x3c972c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c972cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c9730:
    // 0x3c9730: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9730u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9734:
    // 0x3c9734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9738:
    // 0x3c9738: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c973c:
    if (ctx->pc == 0x3C973Cu) {
        ctx->pc = 0x3C973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9738u;
        // 0x3c973c: 0x24a5aed8  addiu       $a1, $a1, -0x5128 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9740u;
        goto label_3c9740;
    }
    ctx->pc = 0x3C9738u;
    {
        const bool branch_taken_0x3c9738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9738u;
        // 0x3c973c: 0x24a5aed8  addiu       $a1, $a1, -0x5128 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9738) {
            ctx->pc = 0x3C9750u;
            goto label_3c9750;
        }
    }
    ctx->pc = 0x3C9740u;
label_3c9740:
    // 0x3c9740: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c9744:
    // 0x3c9744: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9744u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9748:
    // 0x3c9748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c974c:
    // 0x3c974c: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x3c974cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
label_3c9750:
    // 0x3c9750: 0xc0e3cea  jal         func_38F3A8
label_3c9754:
    if (ctx->pc == 0x3C9754u) {
        ctx->pc = 0x3C9754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9750u;
        // 0x3c9754: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9758u;
        goto label_3c9758;
    }
    ctx->pc = 0x3C9750u;
    SET_GPR_U32(ctx, 31, 0x3C9758u);
    ctx->pc = 0x3C9754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9750u;
    // 0x3c9754: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9750u, 0x3C9758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9758u;
label_3c9758:
    // 0x3c9758: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c975c:
    if (ctx->pc == 0x3C975Cu) {
        ctx->pc = 0x3C975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9758u;
        // 0x3c975c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9760u;
        goto label_3c9760;
    }
    ctx->pc = 0x3C9758u;
    {
        const bool branch_taken_0x3c9758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9758u;
        // 0x3c975c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9758) {
            ctx->pc = 0x3C9778u;
            goto label_3c9778;
        }
    }
    ctx->pc = 0x3C9760u;
label_3c9760:
    // 0x3c9760: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9764:
    // 0x3c9764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9768:
    // 0x3c9768: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x3c9768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
label_3c976c:
    // 0x3c976c: 0xc0e3cea  jal         func_38F3A8
label_3c9770:
    if (ctx->pc == 0x3C9770u) {
        ctx->pc = 0x3C9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C976Cu;
        // 0x3c9770: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9774u;
        goto label_3c9774;
    }
    ctx->pc = 0x3C976Cu;
    SET_GPR_U32(ctx, 31, 0x3C9774u);
    ctx->pc = 0x3C9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C976Cu;
    // 0x3c9770: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C976Cu, 0x3C9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9774u;
label_3c9774:
    // 0x3c9774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9778:
    // 0x3c9778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c977c:
    // 0x3c977c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c977cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9780:
    // 0x3c9780: 0x3e00008  jr          $ra
label_3c9784:
    if (ctx->pc == 0x3C9784u) {
        ctx->pc = 0x3C9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9780u;
        // 0x3c9784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9788u;
        goto label_fallthrough_0x3c9780;
    }
    ctx->pc = 0x3C9780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9780u;
        // 0x3c9784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c9780:
    ctx->pc = 0x3C9788u;
}
