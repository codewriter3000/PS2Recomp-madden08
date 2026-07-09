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

// Function: sub_00461788
// Address: 0x461788 - 0x461960
void sub_00461788_0x461788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00461788_0x461788");
#endif

    switch (ctx->pc) {
        case 0x461788u: goto label_461788;
        case 0x46178cu: goto label_46178c;
        case 0x461790u: goto label_461790;
        case 0x461794u: goto label_461794;
        case 0x461798u: goto label_461798;
        case 0x46179cu: goto label_46179c;
        case 0x4617a0u: goto label_4617a0;
        case 0x4617a4u: goto label_4617a4;
        case 0x4617a8u: goto label_4617a8;
        case 0x4617acu: goto label_4617ac;
        case 0x4617b0u: goto label_4617b0;
        case 0x4617b4u: goto label_4617b4;
        case 0x4617b8u: goto label_4617b8;
        case 0x4617bcu: goto label_4617bc;
        case 0x4617c0u: goto label_4617c0;
        case 0x4617c4u: goto label_4617c4;
        case 0x4617c8u: goto label_4617c8;
        case 0x4617ccu: goto label_4617cc;
        case 0x4617d0u: goto label_4617d0;
        case 0x4617d4u: goto label_4617d4;
        case 0x4617d8u: goto label_4617d8;
        case 0x4617dcu: goto label_4617dc;
        case 0x4617e0u: goto label_4617e0;
        case 0x4617e4u: goto label_4617e4;
        case 0x4617e8u: goto label_4617e8;
        case 0x4617ecu: goto label_4617ec;
        case 0x4617f0u: goto label_4617f0;
        case 0x4617f4u: goto label_4617f4;
        case 0x4617f8u: goto label_4617f8;
        case 0x4617fcu: goto label_4617fc;
        case 0x461800u: goto label_461800;
        case 0x461804u: goto label_461804;
        case 0x461808u: goto label_461808;
        case 0x46180cu: goto label_46180c;
        case 0x461810u: goto label_461810;
        case 0x461814u: goto label_461814;
        case 0x461818u: goto label_461818;
        case 0x46181cu: goto label_46181c;
        case 0x461820u: goto label_461820;
        case 0x461824u: goto label_461824;
        case 0x461828u: goto label_461828;
        case 0x46182cu: goto label_46182c;
        case 0x461830u: goto label_461830;
        case 0x461834u: goto label_461834;
        case 0x461838u: goto label_461838;
        case 0x46183cu: goto label_46183c;
        case 0x461840u: goto label_461840;
        case 0x461844u: goto label_461844;
        case 0x461848u: goto label_461848;
        case 0x46184cu: goto label_46184c;
        case 0x461850u: goto label_461850;
        case 0x461854u: goto label_461854;
        case 0x461858u: goto label_461858;
        case 0x46185cu: goto label_46185c;
        case 0x461860u: goto label_461860;
        case 0x461864u: goto label_461864;
        case 0x461868u: goto label_461868;
        case 0x46186cu: goto label_46186c;
        case 0x461870u: goto label_461870;
        case 0x461874u: goto label_461874;
        case 0x461878u: goto label_461878;
        case 0x46187cu: goto label_46187c;
        case 0x461880u: goto label_461880;
        case 0x461884u: goto label_461884;
        case 0x461888u: goto label_461888;
        case 0x46188cu: goto label_46188c;
        case 0x461890u: goto label_461890;
        case 0x461894u: goto label_461894;
        case 0x461898u: goto label_461898;
        case 0x46189cu: goto label_46189c;
        case 0x4618a0u: goto label_4618a0;
        case 0x4618a4u: goto label_4618a4;
        case 0x4618a8u: goto label_4618a8;
        case 0x4618acu: goto label_4618ac;
        case 0x4618b0u: goto label_4618b0;
        case 0x4618b4u: goto label_4618b4;
        case 0x4618b8u: goto label_4618b8;
        case 0x4618bcu: goto label_4618bc;
        case 0x4618c0u: goto label_4618c0;
        case 0x4618c4u: goto label_4618c4;
        case 0x4618c8u: goto label_4618c8;
        case 0x4618ccu: goto label_4618cc;
        case 0x4618d0u: goto label_4618d0;
        case 0x4618d4u: goto label_4618d4;
        case 0x4618d8u: goto label_4618d8;
        case 0x4618dcu: goto label_4618dc;
        case 0x4618e0u: goto label_4618e0;
        case 0x4618e4u: goto label_4618e4;
        case 0x4618e8u: goto label_4618e8;
        case 0x4618ecu: goto label_4618ec;
        case 0x4618f0u: goto label_4618f0;
        case 0x4618f4u: goto label_4618f4;
        case 0x4618f8u: goto label_4618f8;
        case 0x4618fcu: goto label_4618fc;
        case 0x461900u: goto label_461900;
        case 0x461904u: goto label_461904;
        case 0x461908u: goto label_461908;
        case 0x46190cu: goto label_46190c;
        case 0x461910u: goto label_461910;
        case 0x461914u: goto label_461914;
        case 0x461918u: goto label_461918;
        case 0x46191cu: goto label_46191c;
        case 0x461920u: goto label_461920;
        case 0x461924u: goto label_461924;
        case 0x461928u: goto label_461928;
        case 0x46192cu: goto label_46192c;
        case 0x461930u: goto label_461930;
        case 0x461934u: goto label_461934;
        case 0x461938u: goto label_461938;
        case 0x46193cu: goto label_46193c;
        case 0x461940u: goto label_461940;
        case 0x461944u: goto label_461944;
        case 0x461948u: goto label_461948;
        case 0x46194cu: goto label_46194c;
        case 0x461950u: goto label_461950;
        case 0x461954u: goto label_461954;
        case 0x461958u: goto label_461958;
        case 0x46195cu: goto label_46195c;
        default: break;
    }

    ctx->pc = 0x461788u;

label_461788:
    // 0x461788: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x461788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_46178c:
    // 0x46178c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_461790:
    // 0x461790: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x461790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_461794:
    // 0x461794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461798:
    // 0x461798: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x461798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_46179c:
    // 0x46179c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x46179cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4617a0:
    // 0x4617a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4617a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4617a4:
    // 0x4617a4: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_4617a8:
    if (ctx->pc == 0x4617A8u) {
        ctx->pc = 0x4617A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4617A4u;
        // 0x4617a8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4617ACu;
        goto label_4617ac;
    }
    ctx->pc = 0x4617A4u;
    {
        const bool branch_taken_0x4617a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4617A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4617A4u;
        // 0x4617a8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4617a4) {
            ctx->pc = 0x4617C0u;
            goto label_4617c0;
        }
    }
    ctx->pc = 0x4617ACu;
label_4617ac:
    // 0x4617ac: 0x260205f4  addiu       $v0, $s0, 0x5F4
    ctx->pc = 0x4617acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1524));
label_4617b0:
    // 0x4617b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4617b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4617b4:
    // 0x4617b4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x4617b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_4617b8:
    // 0x4617b8: 0xc119152  jal         func_464548
label_4617bc:
    if (ctx->pc == 0x4617BCu) {
        ctx->pc = 0x4617BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4617B8u;
        // 0x4617bc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4617C0u;
        goto label_4617c0;
    }
    ctx->pc = 0x4617B8u;
    SET_GPR_U32(ctx, 31, 0x4617C0u);
    ctx->pc = 0x4617BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4617B8u;
    // 0x4617bc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x4617B8u, 0x4617C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4617C0u;
label_4617c0:
    // 0x4617c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4617c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4617c4:
    // 0x4617c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4617c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4617c8:
    // 0x4617c8: 0xc119042  jal         func_464108
label_4617cc:
    if (ctx->pc == 0x4617CCu) {
        ctx->pc = 0x4617CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4617C8u;
        // 0x4617cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4617D0u;
        goto label_4617d0;
    }
    ctx->pc = 0x4617C8u;
    SET_GPR_U32(ctx, 31, 0x4617D0u);
    ctx->pc = 0x4617CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4617C8u;
    // 0x4617cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464108u, 0x4617C8u, 0x4617D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4617D0u;
label_4617d0:
    // 0x4617d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4617d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4617d4:
    // 0x4617d4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x4617d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_4617d8:
    // 0x4617d8: 0x246a6388  addiu       $t2, $v1, 0x6388
    ctx->pc = 0x4617d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 25480));
label_4617dc:
    // 0x4617dc: 0x16400023  bnez        $s2, . + 4 + (0x23 << 2)
label_4617e0:
    if (ctx->pc == 0x4617E0u) {
        ctx->pc = 0x4617E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4617DCu;
        // 0x4617e0: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4617E4u;
        goto label_4617e4;
    }
    ctx->pc = 0x4617DCu;
    {
        const bool branch_taken_0x4617dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4617E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4617DCu;
        // 0x4617e0: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4617dc) {
            ctx->pc = 0x46186Cu;
            goto label_46186c;
        }
    }
    ctx->pc = 0x4617E4u;
label_4617e4:
    // 0x4617e4: 0xdc696388  ld          $t1, 0x6388($v1)
    ctx->pc = 0x4617e4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 25480)));
label_4617e8:
    // 0x4617e8: 0xdd420008  ld          $v0, 0x8($t2)
    ctx->pc = 0x4617e8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_4617ec:
    // 0x4617ec: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x4617ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_4617f0:
    // 0x4617f0: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x4617f0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_4617f4:
    // 0x4617f4: 0xdd450020  ld          $a1, 0x20($t2)
    ctx->pc = 0x4617f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_4617f8:
    // 0x4617f8: 0xdd460028  ld          $a2, 0x28($t2)
    ctx->pc = 0x4617f8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_4617fc:
    // 0x4617fc: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x4617fcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_461800:
    // 0x461800: 0x8e08002c  lw          $t0, 0x2C($s0)
    ctx->pc = 0x461800u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_461804:
    // 0x461804: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x461804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_461808:
    // 0x461808: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x461808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_46180c:
    // 0x46180c: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x46180cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
label_461810:
    // 0x461810: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x461810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
label_461814:
    // 0x461814: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x461814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_461818:
    // 0x461818: 0xffa70030  sd          $a3, 0x30($sp)
    ctx->pc = 0x461818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 7));
label_46181c:
    // 0x46181c: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x46181cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
label_461820:
    // 0x461820: 0xad1d0000  sw          $sp, 0x0($t0)
    ctx->pc = 0x461820u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 29));
label_461824:
    // 0x461824: 0x95470028  lhu         $a3, 0x28($t2)
    ctx->pc = 0x461824u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_461828:
    // 0x461828: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x461828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_46182c:
    // 0x46182c: 0x95460008  lhu         $a2, 0x8($t2)
    ctx->pc = 0x46182cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
label_461830:
    // 0x461830: 0x2442fa0c  addiu       $v0, $v0, -0x5F4
    ctx->pc = 0x461830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965772));
label_461834:
    // 0x461834: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x461834u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_461838:
    // 0x461838: 0x95450018  lhu         $a1, 0x18($t2)
    ctx->pc = 0x461838u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_46183c:
    // 0x46183c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x46183cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_461840:
    // 0x461840: 0x95430020  lhu         $v1, 0x20($t2)
    ctx->pc = 0x461840u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 32)));
label_461844:
    // 0x461844: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x461844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_461848:
    // 0x461848: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x461848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_46184c:
    // 0x46184c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x46184cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_461850:
    // 0x461850: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x461850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_461854:
    // 0x461854: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x461854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_461858:
    // 0x461858: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x461858u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
label_46185c:
    // 0x46185c: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x46185cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
label_461860:
    // 0x461860: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x461860u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
label_461864:
    // 0x461864: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x461864u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_461868:
    // 0x461868: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x461868u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
label_46186c:
    // 0x46186c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46186cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_461870:
    // 0x461870: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_461874:
    // 0x461874: 0x244263c0  addiu       $v0, $v0, 0x63C0
    ctx->pc = 0x461874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25536));
label_461878:
    // 0x461878: 0x24636418  addiu       $v1, $v1, 0x6418
    ctx->pc = 0x461878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25624));
label_46187c:
    // 0x46187c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x46187cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_461880:
    // 0x461880: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x461880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461884:
    // 0x461884: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x461884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_461888:
    // 0x461888: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x461888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_46188c:
    // 0x46188c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x46188cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_461890:
    // 0x461890: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x461890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_461894:
    // 0x461894: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x461894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_461898:
    // 0x461898: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x461898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_46189c:
    // 0x46189c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x46189cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_4618a0:
    // 0x4618a0: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x4618a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_4618a4:
    // 0x4618a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4618a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4618a8:
    // 0x4618a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4618a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4618ac:
    // 0x4618ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4618acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4618b0:
    // 0x4618b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4618b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_4618b4:
    // 0x4618b4: 0x3e00008  jr          $ra
label_4618b8:
    if (ctx->pc == 0x4618B8u) {
        ctx->pc = 0x4618B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618B4u;
        // 0x4618b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618BCu;
        goto label_4618bc;
    }
    ctx->pc = 0x4618B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4618B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618B4u;
        // 0x4618b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4618B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4618BCu;
label_4618bc:
    // 0x4618bc: 0x0  nop
    ctx->pc = 0x4618bcu;
    // NOP
label_4618c0:
    // 0x4618c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4618c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4618c4:
    // 0x4618c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4618c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4618c8:
    // 0x4618c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4618c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4618cc:
    // 0x4618cc: 0xc1171c4  jal         func_45C710
label_4618d0:
    if (ctx->pc == 0x4618D0u) {
        ctx->pc = 0x4618D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618CCu;
        // 0x4618d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618D4u;
        goto label_4618d4;
    }
    ctx->pc = 0x4618CCu;
    SET_GPR_U32(ctx, 31, 0x4618D4u);
    ctx->pc = 0x4618D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4618CCu;
    // 0x4618d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x4618CCu, 0x4618D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4618D4u;
label_4618d4:
    // 0x4618d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4618d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4618d8:
    // 0x4618d8: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x4618d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_4618dc:
    // 0x4618dc: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x4618dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_4618e0:
    // 0x4618e0: 0xa0f809  jalr        $a1
label_4618e4:
    if (ctx->pc == 0x4618E4u) {
        ctx->pc = 0x4618E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E0u;
        // 0x4618e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618E8u;
        goto label_4618e8;
    }
    ctx->pc = 0x4618E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4618E8u);
        ctx->pc = 0x4618E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E0u;
        // 0x4618e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4618E0u, 0x4618E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4618E8u;
label_4618e8:
    // 0x4618e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4618ec:
    if (ctx->pc == 0x4618ECu) {
        ctx->pc = 0x4618ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E8u;
        // 0x4618ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618F0u;
        goto label_4618f0;
    }
    ctx->pc = 0x4618E8u;
    {
        const bool branch_taken_0x4618e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4618ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E8u;
        // 0x4618ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4618e8) {
            ctx->pc = 0x4618F8u;
            goto label_4618f8;
        }
    }
    ctx->pc = 0x4618F0u;
label_4618f0:
    // 0x4618f0: 0x1000000f  b           . + 4 + (0xF << 2)
label_4618f4:
    if (ctx->pc == 0x4618F4u) {
        ctx->pc = 0x4618F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618F0u;
        // 0x4618f4: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618F8u;
        goto label_4618f8;
    }
    ctx->pc = 0x4618F0u;
    {
        const bool branch_taken_0x4618f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4618F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618F0u;
        // 0x4618f4: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4618f0) {
            ctx->pc = 0x461930u;
            goto label_461930;
        }
    }
    ctx->pc = 0x4618F8u;
label_4618f8:
    // 0x4618f8: 0xc1171c4  jal         func_45C710
label_4618fc:
    if (ctx->pc == 0x4618FCu) {
        ctx->pc = 0x461900u;
        goto label_461900;
    }
    ctx->pc = 0x4618F8u;
    SET_GPR_U32(ctx, 31, 0x461900u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x4618F8u, 0x461900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461900u;
label_461900:
    // 0x461900: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461904:
    // 0x461904: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x461904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_461908:
    // 0x461908: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x461908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_46190c:
    // 0x46190c: 0xa0f809  jalr        $a1
label_461910:
    if (ctx->pc == 0x461910u) {
        ctx->pc = 0x461910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46190Cu;
        // 0x461910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461914u;
        goto label_461914;
    }
    ctx->pc = 0x46190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x461914u);
        ctx->pc = 0x461910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46190Cu;
        // 0x461910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46190Cu, 0x461914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461914u;
label_461914:
    // 0x461914: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_461918:
    if (ctx->pc == 0x461918u) {
        ctx->pc = 0x461918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461914u;
        // 0x461918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46191Cu;
        goto label_46191c;
    }
    ctx->pc = 0x461914u;
    {
        const bool branch_taken_0x461914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461914) {
            ctx->pc = 0x461918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461914u;
            // 0x461918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461934u;
            goto label_461934;
        }
    }
    ctx->pc = 0x46191Cu;
label_46191c:
    // 0x46191c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x46191cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_461920:
    // 0x461920: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x461920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_461924:
    // 0x461924: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x461924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_461928:
    // 0x461928: 0x60f809  jalr        $v1
label_46192c:
    if (ctx->pc == 0x46192Cu) {
        ctx->pc = 0x46192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461928u;
        // 0x46192c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461930u;
        goto label_461930;
    }
    ctx->pc = 0x461928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461930u);
        ctx->pc = 0x46192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461928u;
        // 0x46192c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461928u, 0x461930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461930u;
label_461930:
    // 0x461930: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x461930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461934:
    // 0x461934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461938:
    // 0x461938: 0x3e00008  jr          $ra
label_46193c:
    if (ctx->pc == 0x46193Cu) {
        ctx->pc = 0x46193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461938u;
        // 0x46193c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461940u;
        goto label_461940;
    }
    ctx->pc = 0x461938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461938u;
        // 0x46193c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461940u;
label_461940:
    // 0x461940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_461944:
    // 0x461944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461948:
    // 0x461948: 0xc118658  jal         func_461960
label_46194c:
    if (ctx->pc == 0x46194Cu) {
        ctx->pc = 0x461950u;
        goto label_461950;
    }
    ctx->pc = 0x461948u;
    SET_GPR_U32(ctx, 31, 0x461950u);
    ctx->pc = 0x461960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461960u, 0x461948u, 0x461950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461950u;
label_461950:
    // 0x461950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461954:
    // 0x461954: 0x3e00008  jr          $ra
label_461958:
    if (ctx->pc == 0x461958u) {
        ctx->pc = 0x461958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461954u;
        // 0x461958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46195Cu;
        goto label_46195c;
    }
    ctx->pc = 0x461954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461954u;
        // 0x461958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46195Cu;
label_46195c:
    // 0x46195c: 0x0  nop
    ctx->pc = 0x46195cu;
    // NOP
}
