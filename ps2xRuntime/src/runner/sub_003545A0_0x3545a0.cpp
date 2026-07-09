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

// Function: sub_003545A0
// Address: 0x3545a0 - 0x3548d8
void sub_003545A0_0x3545a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003545A0_0x3545a0");
#endif

    switch (ctx->pc) {
        case 0x3545a0u: goto label_3545a0;
        case 0x3545a4u: goto label_3545a4;
        case 0x3545a8u: goto label_3545a8;
        case 0x3545acu: goto label_3545ac;
        case 0x3545b0u: goto label_3545b0;
        case 0x3545b4u: goto label_3545b4;
        case 0x3545b8u: goto label_3545b8;
        case 0x3545bcu: goto label_3545bc;
        case 0x3545c0u: goto label_3545c0;
        case 0x3545c4u: goto label_3545c4;
        case 0x3545c8u: goto label_3545c8;
        case 0x3545ccu: goto label_3545cc;
        case 0x3545d0u: goto label_3545d0;
        case 0x3545d4u: goto label_3545d4;
        case 0x3545d8u: goto label_3545d8;
        case 0x3545dcu: goto label_3545dc;
        case 0x3545e0u: goto label_3545e0;
        case 0x3545e4u: goto label_3545e4;
        case 0x3545e8u: goto label_3545e8;
        case 0x3545ecu: goto label_3545ec;
        case 0x3545f0u: goto label_3545f0;
        case 0x3545f4u: goto label_3545f4;
        case 0x3545f8u: goto label_3545f8;
        case 0x3545fcu: goto label_3545fc;
        case 0x354600u: goto label_354600;
        case 0x354604u: goto label_354604;
        case 0x354608u: goto label_354608;
        case 0x35460cu: goto label_35460c;
        case 0x354610u: goto label_354610;
        case 0x354614u: goto label_354614;
        case 0x354618u: goto label_354618;
        case 0x35461cu: goto label_35461c;
        case 0x354620u: goto label_354620;
        case 0x354624u: goto label_354624;
        case 0x354628u: goto label_354628;
        case 0x35462cu: goto label_35462c;
        case 0x354630u: goto label_354630;
        case 0x354634u: goto label_354634;
        case 0x354638u: goto label_354638;
        case 0x35463cu: goto label_35463c;
        case 0x354640u: goto label_354640;
        case 0x354644u: goto label_354644;
        case 0x354648u: goto label_354648;
        case 0x35464cu: goto label_35464c;
        case 0x354650u: goto label_354650;
        case 0x354654u: goto label_354654;
        case 0x354658u: goto label_354658;
        case 0x35465cu: goto label_35465c;
        case 0x354660u: goto label_354660;
        case 0x354664u: goto label_354664;
        case 0x354668u: goto label_354668;
        case 0x35466cu: goto label_35466c;
        case 0x354670u: goto label_354670;
        case 0x354674u: goto label_354674;
        case 0x354678u: goto label_354678;
        case 0x35467cu: goto label_35467c;
        case 0x354680u: goto label_354680;
        case 0x354684u: goto label_354684;
        case 0x354688u: goto label_354688;
        case 0x35468cu: goto label_35468c;
        case 0x354690u: goto label_354690;
        case 0x354694u: goto label_354694;
        case 0x354698u: goto label_354698;
        case 0x35469cu: goto label_35469c;
        case 0x3546a0u: goto label_3546a0;
        case 0x3546a4u: goto label_3546a4;
        case 0x3546a8u: goto label_3546a8;
        case 0x3546acu: goto label_3546ac;
        case 0x3546b0u: goto label_3546b0;
        case 0x3546b4u: goto label_3546b4;
        case 0x3546b8u: goto label_3546b8;
        case 0x3546bcu: goto label_3546bc;
        case 0x3546c0u: goto label_3546c0;
        case 0x3546c4u: goto label_3546c4;
        case 0x3546c8u: goto label_3546c8;
        case 0x3546ccu: goto label_3546cc;
        case 0x3546d0u: goto label_3546d0;
        case 0x3546d4u: goto label_3546d4;
        case 0x3546d8u: goto label_3546d8;
        case 0x3546dcu: goto label_3546dc;
        case 0x3546e0u: goto label_3546e0;
        case 0x3546e4u: goto label_3546e4;
        case 0x3546e8u: goto label_3546e8;
        case 0x3546ecu: goto label_3546ec;
        case 0x3546f0u: goto label_3546f0;
        case 0x3546f4u: goto label_3546f4;
        case 0x3546f8u: goto label_3546f8;
        case 0x3546fcu: goto label_3546fc;
        case 0x354700u: goto label_354700;
        case 0x354704u: goto label_354704;
        case 0x354708u: goto label_354708;
        case 0x35470cu: goto label_35470c;
        case 0x354710u: goto label_354710;
        case 0x354714u: goto label_354714;
        case 0x354718u: goto label_354718;
        case 0x35471cu: goto label_35471c;
        case 0x354720u: goto label_354720;
        case 0x354724u: goto label_354724;
        case 0x354728u: goto label_354728;
        case 0x35472cu: goto label_35472c;
        case 0x354730u: goto label_354730;
        case 0x354734u: goto label_354734;
        case 0x354738u: goto label_354738;
        case 0x35473cu: goto label_35473c;
        case 0x354740u: goto label_354740;
        case 0x354744u: goto label_354744;
        case 0x354748u: goto label_354748;
        case 0x35474cu: goto label_35474c;
        case 0x354750u: goto label_354750;
        case 0x354754u: goto label_354754;
        case 0x354758u: goto label_354758;
        case 0x35475cu: goto label_35475c;
        case 0x354760u: goto label_354760;
        case 0x354764u: goto label_354764;
        case 0x354768u: goto label_354768;
        case 0x35476cu: goto label_35476c;
        case 0x354770u: goto label_354770;
        case 0x354774u: goto label_354774;
        case 0x354778u: goto label_354778;
        case 0x35477cu: goto label_35477c;
        case 0x354780u: goto label_354780;
        case 0x354784u: goto label_354784;
        case 0x354788u: goto label_354788;
        case 0x35478cu: goto label_35478c;
        case 0x354790u: goto label_354790;
        case 0x354794u: goto label_354794;
        case 0x354798u: goto label_354798;
        case 0x35479cu: goto label_35479c;
        case 0x3547a0u: goto label_3547a0;
        case 0x3547a4u: goto label_3547a4;
        case 0x3547a8u: goto label_3547a8;
        case 0x3547acu: goto label_3547ac;
        case 0x3547b0u: goto label_3547b0;
        case 0x3547b4u: goto label_3547b4;
        case 0x3547b8u: goto label_3547b8;
        case 0x3547bcu: goto label_3547bc;
        case 0x3547c0u: goto label_3547c0;
        case 0x3547c4u: goto label_3547c4;
        case 0x3547c8u: goto label_3547c8;
        case 0x3547ccu: goto label_3547cc;
        case 0x3547d0u: goto label_3547d0;
        case 0x3547d4u: goto label_3547d4;
        case 0x3547d8u: goto label_3547d8;
        case 0x3547dcu: goto label_3547dc;
        case 0x3547e0u: goto label_3547e0;
        case 0x3547e4u: goto label_3547e4;
        case 0x3547e8u: goto label_3547e8;
        case 0x3547ecu: goto label_3547ec;
        case 0x3547f0u: goto label_3547f0;
        case 0x3547f4u: goto label_3547f4;
        case 0x3547f8u: goto label_3547f8;
        case 0x3547fcu: goto label_3547fc;
        case 0x354800u: goto label_354800;
        case 0x354804u: goto label_354804;
        case 0x354808u: goto label_354808;
        case 0x35480cu: goto label_35480c;
        case 0x354810u: goto label_354810;
        case 0x354814u: goto label_354814;
        case 0x354818u: goto label_354818;
        case 0x35481cu: goto label_35481c;
        case 0x354820u: goto label_354820;
        case 0x354824u: goto label_354824;
        case 0x354828u: goto label_354828;
        case 0x35482cu: goto label_35482c;
        case 0x354830u: goto label_354830;
        case 0x354834u: goto label_354834;
        case 0x354838u: goto label_354838;
        case 0x35483cu: goto label_35483c;
        case 0x354840u: goto label_354840;
        case 0x354844u: goto label_354844;
        case 0x354848u: goto label_354848;
        case 0x35484cu: goto label_35484c;
        case 0x354850u: goto label_354850;
        case 0x354854u: goto label_354854;
        case 0x354858u: goto label_354858;
        case 0x35485cu: goto label_35485c;
        case 0x354860u: goto label_354860;
        case 0x354864u: goto label_354864;
        case 0x354868u: goto label_354868;
        case 0x35486cu: goto label_35486c;
        case 0x354870u: goto label_354870;
        case 0x354874u: goto label_354874;
        case 0x354878u: goto label_354878;
        case 0x35487cu: goto label_35487c;
        case 0x354880u: goto label_354880;
        case 0x354884u: goto label_354884;
        case 0x354888u: goto label_354888;
        case 0x35488cu: goto label_35488c;
        case 0x354890u: goto label_354890;
        case 0x354894u: goto label_354894;
        case 0x354898u: goto label_354898;
        case 0x35489cu: goto label_35489c;
        case 0x3548a0u: goto label_3548a0;
        case 0x3548a4u: goto label_3548a4;
        case 0x3548a8u: goto label_3548a8;
        case 0x3548acu: goto label_3548ac;
        case 0x3548b0u: goto label_3548b0;
        case 0x3548b4u: goto label_3548b4;
        case 0x3548b8u: goto label_3548b8;
        case 0x3548bcu: goto label_3548bc;
        case 0x3548c0u: goto label_3548c0;
        case 0x3548c4u: goto label_3548c4;
        case 0x3548c8u: goto label_3548c8;
        case 0x3548ccu: goto label_3548cc;
        case 0x3548d0u: goto label_3548d0;
        case 0x3548d4u: goto label_3548d4;
        default: break;
    }

    ctx->pc = 0x3545a0u;

label_3545a0:
    // 0x3545a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3545a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3545a4:
    // 0x3545a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3545a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3545a8:
    // 0x3545a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3545a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3545ac:
    // 0x3545ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3545acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3545b0:
    // 0x3545b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3545b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3545b4:
    // 0x3545b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3545b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3545b8:
    // 0x3545b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3545b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3545bc:
    // 0x3545bc: 0xc1196ec  jal         func_465BB0
label_3545c0:
    if (ctx->pc == 0x3545C0u) {
        ctx->pc = 0x3545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545BCu;
        // 0x3545c0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545C4u;
        goto label_3545c4;
    }
    ctx->pc = 0x3545BCu;
    SET_GPR_U32(ctx, 31, 0x3545C4u);
    ctx->pc = 0x3545C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3545BCu;
    // 0x3545c0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x3545BCu, 0x3545C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3545C4u;
label_3545c4:
    // 0x3545c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3545c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3545c8:
    // 0x3545c8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3545c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3545cc:
    // 0x3545cc: 0x24639390  addiu       $v1, $v1, -0x6C70
    ctx->pc = 0x3545ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939536));
label_3545d0:
    // 0x3545d0: 0x244293c0  addiu       $v0, $v0, -0x6C40
    ctx->pc = 0x3545d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939584));
label_3545d4:
    // 0x3545d4: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x3545d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_3545d8:
    // 0x3545d8: 0x3c056767  lui         $a1, 0x6767
    ctx->pc = 0x3545d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26471 << 16));
label_3545dc:
    // 0x3545dc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3545dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3545e0:
    // 0x3545e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3545e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3545e4:
    // 0x3545e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3545e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3545e8:
    // 0x3545e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3545e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3545ec:
    // 0x3545ec: 0xc119724  jal         func_465C90
label_3545f0:
    if (ctx->pc == 0x3545F0u) {
        ctx->pc = 0x3545F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3545ECu;
        // 0x3545f0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3545F4u;
        goto label_3545f4;
    }
    ctx->pc = 0x3545ECu;
    SET_GPR_U32(ctx, 31, 0x3545F4u);
    ctx->pc = 0x3545F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3545ECu;
    // 0x3545f0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x3545ECu, 0x3545F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3545F4u;
label_3545f4:
    // 0x3545f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3545f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3545f8:
    // 0x3545f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3545f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3545fc:
    // 0x3545fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3545fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354600:
    // 0x354600: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x354600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354604:
    // 0x354604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354608:
    // 0x354608: 0x3e00008  jr          $ra
label_35460c:
    if (ctx->pc == 0x35460Cu) {
        ctx->pc = 0x35460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354608u;
        // 0x35460c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354610u;
        goto label_354610;
    }
    ctx->pc = 0x354608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354608u;
        // 0x35460c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354610u;
label_354610:
    // 0x354610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354614:
    // 0x354614: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_354618:
    // 0x354618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35461c:
    // 0x35461c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35461cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354620:
    // 0x354620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354624:
    // 0x354624: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354628:
    // 0x354628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35462c:
    // 0x35462c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35462cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354630:
    // 0x354630: 0x24429390  addiu       $v0, $v0, -0x6C70
    ctx->pc = 0x354630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939536));
label_354634:
    // 0x354634: 0x246393c0  addiu       $v1, $v1, -0x6C40
    ctx->pc = 0x354634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939584));
label_354638:
    // 0x354638: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x354638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_35463c:
    // 0x35463c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x35463cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_354640:
    // 0x354640: 0xc119704  jal         func_465C10
label_354644:
    if (ctx->pc == 0x354644u) {
        ctx->pc = 0x354644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354640u;
        // 0x354644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354648u;
        goto label_354648;
    }
    ctx->pc = 0x354640u;
    SET_GPR_U32(ctx, 31, 0x354648u);
    ctx->pc = 0x354644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354640u;
    // 0x354644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354640u, 0x354648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354648u;
label_354648:
    // 0x354648: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x354648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_35464c:
    // 0x35464c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_354650:
    if (ctx->pc == 0x354650u) {
        ctx->pc = 0x354650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35464Cu;
        // 0x354650: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354654u;
        goto label_354654;
    }
    ctx->pc = 0x35464Cu;
    {
        const bool branch_taken_0x35464c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35464Cu;
        // 0x354650: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35464c) {
            ctx->pc = 0x354660u;
            goto label_354660;
        }
    }
    ctx->pc = 0x354654u;
label_354654:
    // 0x354654: 0xc115cfa  jal         func_4573E8
label_354658:
    if (ctx->pc == 0x354658u) {
        ctx->pc = 0x354658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354654u;
        // 0x354658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35465Cu;
        goto label_35465c;
    }
    ctx->pc = 0x354654u;
    SET_GPR_U32(ctx, 31, 0x35465Cu);
    ctx->pc = 0x354658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354654u;
    // 0x354658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x354654u, 0x35465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35465Cu;
label_35465c:
    // 0x35465c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35465cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354660:
    // 0x354660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354664:
    // 0x354664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354668:
    // 0x354668: 0x3e00008  jr          $ra
label_35466c:
    if (ctx->pc == 0x35466Cu) {
        ctx->pc = 0x35466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354668u;
        // 0x35466c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354670u;
        goto label_354670;
    }
    ctx->pc = 0x354668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354668u;
        // 0x35466c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354670u;
label_354670:
    // 0x354670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x354670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_354674:
    // 0x354674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x354674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_354678:
    // 0x354678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35467c:
    // 0x35467c: 0xc115ad6  jal         func_456B58
label_354680:
    if (ctx->pc == 0x354680u) {
        ctx->pc = 0x354680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35467Cu;
        // 0x354680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354684u;
        goto label_354684;
    }
    ctx->pc = 0x35467Cu;
    SET_GPR_U32(ctx, 31, 0x354684u);
    ctx->pc = 0x354680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35467Cu;
    // 0x354680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x35467Cu, 0x354684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354684u;
label_354684:
    // 0x354684: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354688:
    // 0x354688: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35468c:
    // 0x35468c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x35468cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354690:
    // 0x354690: 0xa0f809  jalr        $a1
label_354694:
    if (ctx->pc == 0x354694u) {
        ctx->pc = 0x354694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354690u;
        // 0x354694: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354698u;
        goto label_354698;
    }
    ctx->pc = 0x354690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354698u);
        ctx->pc = 0x354694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354690u;
        // 0x354694: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354690u, 0x354698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354698u;
label_354698:
    // 0x354698: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x354698u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35469c:
    // 0x35469c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35469cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3546a0:
    // 0x3546a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3546a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3546a4:
    // 0x3546a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3546a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3546a8:
    // 0x3546a8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3546a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3546ac:
    // 0x3546ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3546acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3546b0:
    // 0x3546b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3546b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3546b4:
    // 0x3546b4: 0x60f809  jalr        $v1
label_3546b8:
    if (ctx->pc == 0x3546B8u) {
        ctx->pc = 0x3546B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546B4u;
        // 0x3546b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546BCu;
        goto label_3546bc;
    }
    ctx->pc = 0x3546B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3546BCu);
        ctx->pc = 0x3546B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546B4u;
        // 0x3546b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546B4u, 0x3546BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3546BCu;
label_3546bc:
    // 0x3546bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3546bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3546c0:
    // 0x3546c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3546c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3546c4:
    // 0x3546c4: 0x3e00008  jr          $ra
label_3546c8:
    if (ctx->pc == 0x3546C8u) {
        ctx->pc = 0x3546C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546C4u;
        // 0x3546c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546CCu;
        goto label_3546cc;
    }
    ctx->pc = 0x3546C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3546C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546C4u;
        // 0x3546c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3546C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3546CCu;
label_3546cc:
    // 0x3546cc: 0x0  nop
    ctx->pc = 0x3546ccu;
    // NOP
label_3546d0:
    // 0x3546d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3546d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3546d4:
    // 0x3546d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3546d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3546d8:
    // 0x3546d8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3546d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3546dc:
    // 0x3546dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3546dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3546e0:
    // 0x3546e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3546e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3546e4:
    // 0x3546e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3546e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3546e8:
    // 0x3546e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3546e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3546ec:
    // 0x3546ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3546ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3546f0:
    // 0x3546f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3546f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3546f4:
    // 0x3546f4: 0xc115ad6  jal         func_456B58
label_3546f8:
    if (ctx->pc == 0x3546F8u) {
        ctx->pc = 0x3546F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3546F4u;
        // 0x3546f8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3546FCu;
        goto label_3546fc;
    }
    ctx->pc = 0x3546F4u;
    SET_GPR_U32(ctx, 31, 0x3546FCu);
    ctx->pc = 0x3546F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3546F4u;
    // 0x3546f8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3546F4u, 0x3546FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3546FCu;
label_3546fc:
    // 0x3546fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3546fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354700:
    // 0x354700: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354704:
    // 0x354704: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354708:
    // 0x354708: 0xa0f809  jalr        $a1
label_35470c:
    if (ctx->pc == 0x35470Cu) {
        ctx->pc = 0x35470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354708u;
        // 0x35470c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354710u;
        goto label_354710;
    }
    ctx->pc = 0x354708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354710u);
        ctx->pc = 0x35470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354708u;
        // 0x35470c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354708u, 0x354710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354710u;
label_354710:
    // 0x354710: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x354710u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354714:
    // 0x354714: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x354714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_354718:
    // 0x354718: 0x3c026d69  lui         $v0, 0x6D69
    ctx->pc = 0x354718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
label_35471c:
    // 0x35471c: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x35471cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_354720:
    // 0x354720: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
label_354724:
    if (ctx->pc == 0x354724u) {
        ctx->pc = 0x354724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354720u;
        // 0x354724: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354728u;
        goto label_354728;
    }
    ctx->pc = 0x354720u;
    {
        const bool branch_taken_0x354720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354720u;
        // 0x354724: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354720) {
            ctx->pc = 0x3547ECu;
            goto label_3547ec;
        }
    }
    ctx->pc = 0x354728u;
label_354728:
    // 0x354728: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_35472c:
    if (ctx->pc == 0x35472Cu) {
        ctx->pc = 0x35472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354728u;
        // 0x35472c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354730u;
        goto label_354730;
    }
    ctx->pc = 0x354728u;
    {
        const bool branch_taken_0x354728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354728u;
        // 0x35472c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354728) {
            ctx->pc = 0x354740u;
            goto label_354740;
        }
    }
    ctx->pc = 0x354730u;
label_354730:
    // 0x354730: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_354734:
    if (ctx->pc == 0x354734u) {
        ctx->pc = 0x354734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354730u;
        // 0x354734: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354738u;
        goto label_354738;
    }
    ctx->pc = 0x354730u;
    {
        const bool branch_taken_0x354730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x354730) {
            ctx->pc = 0x354734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x354730u;
            // 0x354734: 0x8f8420f0  lw          $a0, 0x20F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x354754u;
            goto label_354754;
        }
    }
    ctx->pc = 0x354738u;
label_354738:
    // 0x354738: 0x10000055  b           . + 4 + (0x55 << 2)
label_35473c:
    if (ctx->pc == 0x35473Cu) {
        ctx->pc = 0x35473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354738u;
        // 0x35473c: 0x8ea80018  lw          $t0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354740u;
        goto label_354740;
    }
    ctx->pc = 0x354738u;
    {
        const bool branch_taken_0x354738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354738u;
        // 0x35473c: 0x8ea80018  lw          $t0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354738) {
            ctx->pc = 0x354890u;
            goto label_354890;
        }
    }
    ctx->pc = 0x354740u;
label_354740:
    // 0x354740: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x354740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_354744:
    // 0x354744: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_354748:
    if (ctx->pc == 0x354748u) {
        ctx->pc = 0x35474Cu;
        goto label_35474c;
    }
    ctx->pc = 0x354744u;
    {
        const bool branch_taken_0x354744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x354744) {
            ctx->pc = 0x354800u;
            goto label_354800;
        }
    }
    ctx->pc = 0x35474Cu;
label_35474c:
    // 0x35474c: 0x10000050  b           . + 4 + (0x50 << 2)
label_354750:
    if (ctx->pc == 0x354750u) {
        ctx->pc = 0x354750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35474Cu;
        // 0x354750: 0x8ea80018  lw          $t0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354754u;
        goto label_354754;
    }
    ctx->pc = 0x35474Cu;
    {
        const bool branch_taken_0x35474c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35474Cu;
        // 0x354750: 0x8ea80018  lw          $t0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35474c) {
            ctx->pc = 0x354890u;
            goto label_354890;
        }
    }
    ctx->pc = 0x354754u;
label_354754:
    // 0x354754: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x354754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_354758:
    // 0x354758: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x354758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35475c:
    // 0x35475c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x35475cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_354760:
    // 0x354760: 0xc0d30c2  jal         func_34C308
label_354764:
    if (ctx->pc == 0x354764u) {
        ctx->pc = 0x354764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354760u;
        // 0x354764: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354768u;
        goto label_354768;
    }
    ctx->pc = 0x354760u;
    SET_GPR_U32(ctx, 31, 0x354768u);
    ctx->pc = 0x354764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354760u;
    // 0x354764: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x354760u, 0x354768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354768u;
label_354768:
    // 0x354768: 0xc117a02  jal         func_45E808
label_35476c:
    if (ctx->pc == 0x35476Cu) {
        ctx->pc = 0x35476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354768u;
        // 0x35476c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354770u;
        goto label_354770;
    }
    ctx->pc = 0x354768u;
    SET_GPR_U32(ctx, 31, 0x354770u);
    ctx->pc = 0x35476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354768u;
    // 0x35476c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354768u, 0x354770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354770u;
label_354770:
    // 0x354770: 0xc117170  jal         func_45C5C0
label_354774:
    if (ctx->pc == 0x354774u) {
        ctx->pc = 0x354774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354770u;
        // 0x354774: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354778u;
        goto label_354778;
    }
    ctx->pc = 0x354770u;
    SET_GPR_U32(ctx, 31, 0x354778u);
    ctx->pc = 0x354774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354770u;
    // 0x354774: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354770u, 0x354778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354778u;
label_354778:
    // 0x354778: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35477c:
    // 0x35477c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35477cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354780:
    // 0x354780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354784:
    // 0x354784: 0xc115ce6  jal         func_457398
label_354788:
    if (ctx->pc == 0x354788u) {
        ctx->pc = 0x354788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354784u;
        // 0x354788: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35478Cu;
        goto label_35478c;
    }
    ctx->pc = 0x354784u;
    SET_GPR_U32(ctx, 31, 0x35478Cu);
    ctx->pc = 0x354788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354784u;
    // 0x354788: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x354784u, 0x35478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35478Cu;
label_35478c:
    // 0x35478c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35478cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354790:
    // 0x354790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354794:
    // 0x354794: 0xc115cd0  jal         func_457340
label_354798:
    if (ctx->pc == 0x354798u) {
        ctx->pc = 0x354798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354794u;
        // 0x354798: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35479Cu;
        goto label_35479c;
    }
    ctx->pc = 0x354794u;
    SET_GPR_U32(ctx, 31, 0x35479Cu);
    ctx->pc = 0x354798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354794u;
    // 0x354798: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x354794u, 0x35479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35479Cu;
label_35479c:
    // 0x35479c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35479cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3547a0:
    // 0x3547a0: 0x24635af8  addiu       $v1, $v1, 0x5AF8
    ctx->pc = 0x3547a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23288));
label_3547a4:
    // 0x3547a4: 0xc117170  jal         func_45C5C0
label_3547a8:
    if (ctx->pc == 0x3547A8u) {
        ctx->pc = 0x3547A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547A4u;
        // 0x3547a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547ACu;
        goto label_3547ac;
    }
    ctx->pc = 0x3547A4u;
    SET_GPR_U32(ctx, 31, 0x3547ACu);
    ctx->pc = 0x3547A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3547A4u;
    // 0x3547a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3547A4u, 0x3547ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3547ACu;
label_3547ac:
    // 0x3547ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3547acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3547b0:
    // 0x3547b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3547b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3547b4:
    // 0x3547b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3547b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3547b8:
    // 0x3547b8: 0xc116ece  jal         func_45BB38
label_3547bc:
    if (ctx->pc == 0x3547BCu) {
        ctx->pc = 0x3547BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547B8u;
        // 0x3547bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547C0u;
        goto label_3547c0;
    }
    ctx->pc = 0x3547B8u;
    SET_GPR_U32(ctx, 31, 0x3547C0u);
    ctx->pc = 0x3547BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3547B8u;
    // 0x3547bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3547B8u, 0x3547C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3547C0u;
label_3547c0:
    // 0x3547c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3547c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3547c4:
    // 0x3547c4: 0xc117a4c  jal         func_45E930
label_3547c8:
    if (ctx->pc == 0x3547C8u) {
        ctx->pc = 0x3547C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547C4u;
        // 0x3547c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547CCu;
        goto label_3547cc;
    }
    ctx->pc = 0x3547C4u;
    SET_GPR_U32(ctx, 31, 0x3547CCu);
    ctx->pc = 0x3547C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3547C4u;
    // 0x3547c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3547C4u, 0x3547CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3547CCu;
label_3547cc:
    // 0x3547cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3547ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3547d0:
    // 0x3547d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3547d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3547d4:
    // 0x3547d4: 0xc116f22  jal         func_45BC88
label_3547d8:
    if (ctx->pc == 0x3547D8u) {
        ctx->pc = 0x3547D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547D4u;
        // 0x3547d8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547DCu;
        goto label_3547dc;
    }
    ctx->pc = 0x3547D4u;
    SET_GPR_U32(ctx, 31, 0x3547DCu);
    ctx->pc = 0x3547D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3547D4u;
    // 0x3547d8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3547D4u, 0x3547DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3547DCu;
label_3547dc:
    // 0x3547dc: 0x8ea80018  lw          $t0, 0x18($s5)
    ctx->pc = 0x3547dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_3547e0:
    // 0x3547e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3547e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3547e4:
    // 0x3547e4: 0x10000022  b           . + 4 + (0x22 << 2)
label_3547e8:
    if (ctx->pc == 0x3547E8u) {
        ctx->pc = 0x3547E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547E4u;
        // 0x3547e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3547ECu;
        goto label_3547ec;
    }
    ctx->pc = 0x3547E4u;
    {
        const bool branch_taken_0x3547e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3547E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547E4u;
        // 0x3547e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3547e4) {
            ctx->pc = 0x354870u;
            goto label_354870;
        }
    }
    ctx->pc = 0x3547ECu;
label_3547ec:
    // 0x3547ec: 0x8ea80018  lw          $t0, 0x18($s5)
    ctx->pc = 0x3547ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_3547f0:
    // 0x3547f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3547f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3547f4:
    // 0x3547f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3547f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3547f8:
    // 0x3547f8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3547fc:
    if (ctx->pc == 0x3547FCu) {
        ctx->pc = 0x3547FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547F8u;
        // 0x3547fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354800u;
        goto label_354800;
    }
    ctx->pc = 0x3547F8u;
    {
        const bool branch_taken_0x3547f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3547FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3547F8u;
        // 0x3547fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3547f8) {
            ctx->pc = 0x354874u;
            goto label_354874;
        }
    }
    ctx->pc = 0x354800u;
label_354800:
    // 0x354800: 0xc117a02  jal         func_45E808
label_354804:
    if (ctx->pc == 0x354804u) {
        ctx->pc = 0x354808u;
        goto label_354808;
    }
    ctx->pc = 0x354800u;
    SET_GPR_U32(ctx, 31, 0x354808u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354800u, 0x354808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354808u;
label_354808:
    // 0x354808: 0xc117170  jal         func_45C5C0
label_35480c:
    if (ctx->pc == 0x35480Cu) {
        ctx->pc = 0x35480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354808u;
        // 0x35480c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354810u;
        goto label_354810;
    }
    ctx->pc = 0x354808u;
    SET_GPR_U32(ctx, 31, 0x354810u);
    ctx->pc = 0x35480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354808u;
    // 0x35480c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354808u, 0x354810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354810u;
label_354810:
    // 0x354810: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354814:
    // 0x354814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354818:
    // 0x354818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35481c:
    // 0x35481c: 0xc115ce6  jal         func_457398
label_354820:
    if (ctx->pc == 0x354820u) {
        ctx->pc = 0x354820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35481Cu;
        // 0x354820: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354824u;
        goto label_354824;
    }
    ctx->pc = 0x35481Cu;
    SET_GPR_U32(ctx, 31, 0x354824u);
    ctx->pc = 0x354820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35481Cu;
    // 0x354820: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35481Cu, 0x354824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354824u;
label_354824:
    // 0x354824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354828:
    // 0x354828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35482c:
    // 0x35482c: 0xc115cd0  jal         func_457340
label_354830:
    if (ctx->pc == 0x354830u) {
        ctx->pc = 0x354830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35482Cu;
        // 0x354830: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354834u;
        goto label_354834;
    }
    ctx->pc = 0x35482Cu;
    SET_GPR_U32(ctx, 31, 0x354834u);
    ctx->pc = 0x354830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35482Cu;
    // 0x354830: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35482Cu, 0x354834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354834u;
label_354834:
    // 0x354834: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x354834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_354838:
    // 0x354838: 0x24635af8  addiu       $v1, $v1, 0x5AF8
    ctx->pc = 0x354838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23288));
label_35483c:
    // 0x35483c: 0xc117170  jal         func_45C5C0
label_354840:
    if (ctx->pc == 0x354840u) {
        ctx->pc = 0x354840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35483Cu;
        // 0x354840: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354844u;
        goto label_354844;
    }
    ctx->pc = 0x35483Cu;
    SET_GPR_U32(ctx, 31, 0x354844u);
    ctx->pc = 0x354840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35483Cu;
    // 0x354840: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35483Cu, 0x354844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354844u;
label_354844:
    // 0x354844: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354848:
    // 0x354848: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35484c:
    // 0x35484c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35484cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354850:
    // 0x354850: 0xc116ece  jal         func_45BB38
label_354854:
    if (ctx->pc == 0x354854u) {
        ctx->pc = 0x354854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354850u;
        // 0x354854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354858u;
        goto label_354858;
    }
    ctx->pc = 0x354850u;
    SET_GPR_U32(ctx, 31, 0x354858u);
    ctx->pc = 0x354854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354850u;
    // 0x354854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x354850u, 0x354858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354858u;
label_354858:
    // 0x354858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x354858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35485c:
    // 0x35485c: 0xc117a4c  jal         func_45E930
label_354860:
    if (ctx->pc == 0x354860u) {
        ctx->pc = 0x354860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35485Cu;
        // 0x354860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354864u;
        goto label_354864;
    }
    ctx->pc = 0x35485Cu;
    SET_GPR_U32(ctx, 31, 0x354864u);
    ctx->pc = 0x354860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35485Cu;
    // 0x354860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35485Cu, 0x354864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354864u;
label_354864:
    // 0x354864: 0x8ea80018  lw          $t0, 0x18($s5)
    ctx->pc = 0x354864u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_354868:
    // 0x354868: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35486c:
    // 0x35486c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x35486cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_354870:
    // 0x354870: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x354870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_354874:
    // 0x354874: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354878:
    // 0x354878: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35487c:
    // 0x35487c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35487cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354880:
    // 0x354880: 0x60f809  jalr        $v1
label_354884:
    if (ctx->pc == 0x354884u) {
        ctx->pc = 0x354884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354880u;
        // 0x354884: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354888u;
        goto label_354888;
    }
    ctx->pc = 0x354880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354888u);
        ctx->pc = 0x354884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354880u;
        // 0x354884: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354880u, 0x354888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354888u;
label_354888:
    // 0x354888: 0x1000000a  b           . + 4 + (0xA << 2)
label_35488c:
    if (ctx->pc == 0x35488Cu) {
        ctx->pc = 0x35488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354888u;
        // 0x35488c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354890u;
        goto label_354890;
    }
    ctx->pc = 0x354888u;
    {
        const bool branch_taken_0x354888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354888u;
        // 0x35488c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354888) {
            ctx->pc = 0x3548B4u;
            goto label_3548b4;
        }
    }
    ctx->pc = 0x354890u;
label_354890:
    // 0x354890: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x354890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_354894:
    // 0x354894: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354898:
    // 0x354898: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35489c:
    // 0x35489c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x35489cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3548a0:
    // 0x3548a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3548a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3548a4:
    // 0x3548a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3548a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3548a8:
    // 0x3548a8: 0x60f809  jalr        $v1
label_3548ac:
    if (ctx->pc == 0x3548ACu) {
        ctx->pc = 0x3548ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3548A8u;
        // 0x3548ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3548B0u;
        goto label_3548b0;
    }
    ctx->pc = 0x3548A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3548B0u);
        ctx->pc = 0x3548ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3548A8u;
        // 0x3548ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3548A8u, 0x3548B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3548B0u;
label_3548b0:
    // 0x3548b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3548b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3548b4:
    // 0x3548b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3548b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3548b8:
    // 0x3548b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3548b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3548bc:
    // 0x3548bc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3548bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3548c0:
    // 0x3548c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3548c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3548c4:
    // 0x3548c4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3548c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3548c8:
    // 0x3548c8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3548c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3548cc:
    // 0x3548cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3548ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3548d0:
    // 0x3548d0: 0x3e00008  jr          $ra
label_3548d4:
    if (ctx->pc == 0x3548D4u) {
        ctx->pc = 0x3548D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3548D0u;
        // 0x3548d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3548D8u;
        goto label_fallthrough_0x3548d0;
    }
    ctx->pc = 0x3548D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3548D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3548D0u;
        // 0x3548d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3548D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3548d0:
    ctx->pc = 0x3548D8u;
}
