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

// Function: FUN_00711730
// Address: 0x711730 - 0x711898
void FUN_00711730_0x711730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00711730_0x711730");
#endif

    switch (ctx->pc) {
        case 0x711730u: goto label_711730;
        case 0x711734u: goto label_711734;
        case 0x711738u: goto label_711738;
        case 0x71173cu: goto label_71173c;
        case 0x711740u: goto label_711740;
        case 0x711744u: goto label_711744;
        case 0x711748u: goto label_711748;
        case 0x71174cu: goto label_71174c;
        case 0x711750u: goto label_711750;
        case 0x711754u: goto label_711754;
        case 0x711758u: goto label_711758;
        case 0x71175cu: goto label_71175c;
        case 0x711760u: goto label_711760;
        case 0x711764u: goto label_711764;
        case 0x711768u: goto label_711768;
        case 0x71176cu: goto label_71176c;
        case 0x711770u: goto label_711770;
        case 0x711774u: goto label_711774;
        case 0x711778u: goto label_711778;
        case 0x71177cu: goto label_71177c;
        case 0x711780u: goto label_711780;
        case 0x711784u: goto label_711784;
        case 0x711788u: goto label_711788;
        case 0x71178cu: goto label_71178c;
        case 0x711790u: goto label_711790;
        case 0x711794u: goto label_711794;
        case 0x711798u: goto label_711798;
        case 0x71179cu: goto label_71179c;
        case 0x7117a0u: goto label_7117a0;
        case 0x7117a4u: goto label_7117a4;
        case 0x7117a8u: goto label_7117a8;
        case 0x7117acu: goto label_7117ac;
        case 0x7117b0u: goto label_7117b0;
        case 0x7117b4u: goto label_7117b4;
        case 0x7117b8u: goto label_7117b8;
        case 0x7117bcu: goto label_7117bc;
        case 0x7117c0u: goto label_7117c0;
        case 0x7117c4u: goto label_7117c4;
        case 0x7117c8u: goto label_7117c8;
        case 0x7117ccu: goto label_7117cc;
        case 0x7117d0u: goto label_7117d0;
        case 0x7117d4u: goto label_7117d4;
        case 0x7117d8u: goto label_7117d8;
        case 0x7117dcu: goto label_7117dc;
        case 0x7117e0u: goto label_7117e0;
        case 0x7117e4u: goto label_7117e4;
        case 0x7117e8u: goto label_7117e8;
        case 0x7117ecu: goto label_7117ec;
        case 0x7117f0u: goto label_7117f0;
        case 0x7117f4u: goto label_7117f4;
        case 0x7117f8u: goto label_7117f8;
        case 0x7117fcu: goto label_7117fc;
        case 0x711800u: goto label_711800;
        case 0x711804u: goto label_711804;
        case 0x711808u: goto label_711808;
        case 0x71180cu: goto label_71180c;
        case 0x711810u: goto label_711810;
        case 0x711814u: goto label_711814;
        case 0x711818u: goto label_711818;
        case 0x71181cu: goto label_71181c;
        case 0x711820u: goto label_711820;
        case 0x711824u: goto label_711824;
        case 0x711828u: goto label_711828;
        case 0x71182cu: goto label_71182c;
        case 0x711830u: goto label_711830;
        case 0x711834u: goto label_711834;
        case 0x711838u: goto label_711838;
        case 0x71183cu: goto label_71183c;
        case 0x711840u: goto label_711840;
        case 0x711844u: goto label_711844;
        case 0x711848u: goto label_711848;
        case 0x71184cu: goto label_71184c;
        case 0x711850u: goto label_711850;
        case 0x711854u: goto label_711854;
        case 0x711858u: goto label_711858;
        case 0x71185cu: goto label_71185c;
        case 0x711860u: goto label_711860;
        case 0x711864u: goto label_711864;
        case 0x711868u: goto label_711868;
        case 0x71186cu: goto label_71186c;
        case 0x711870u: goto label_711870;
        case 0x711874u: goto label_711874;
        case 0x711878u: goto label_711878;
        case 0x71187cu: goto label_71187c;
        case 0x711880u: goto label_711880;
        case 0x711884u: goto label_711884;
        case 0x711888u: goto label_711888;
        case 0x71188cu: goto label_71188c;
        case 0x711890u: goto label_711890;
        case 0x711894u: goto label_711894;
        default: break;
    }

    ctx->pc = 0x711730u;

label_711730:
    // 0x711730: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x711730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_711734:
    // 0x711734: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x711734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_711738:
    // 0x711738: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x711738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_71173c:
    // 0x71173c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x71173cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_711740:
    // 0x711740: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x711740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_711744:
    // 0x711744: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x711744u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_711748:
    // 0x711748: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x711748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_71174c:
    // 0x71174c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x71174cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_711750:
    // 0x711750: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x711750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_711754:
    // 0x711754: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x711754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_711758:
    // 0x711758: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x711758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_71175c:
    // 0x71175c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x71175cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_711760:
    // 0x711760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_711764:
    // 0x711764: 0xc1f6f92  jal         func_7DBE48
label_711768:
    if (ctx->pc == 0x711768u) {
        ctx->pc = 0x711768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711764u;
        // 0x711768: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71176Cu;
        goto label_71176c;
    }
    ctx->pc = 0x711764u;
    SET_GPR_U32(ctx, 31, 0x71176Cu);
    ctx->pc = 0x711768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711764u;
    // 0x711768: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x711764u, 0x71176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71176Cu;
label_71176c:
    // 0x71176c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_711770:
    if (ctx->pc == 0x711770u) {
        ctx->pc = 0x711770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71176Cu;
        // 0x711770: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711774u;
        goto label_711774;
    }
    ctx->pc = 0x71176Cu;
    {
        const bool branch_taken_0x71176c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71176Cu;
        // 0x711770: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71176c) {
            ctx->pc = 0x7117B4u;
            goto label_7117b4;
        }
    }
    ctx->pc = 0x711774u;
label_711774:
    // 0x711774: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_711778:
    if (ctx->pc == 0x711778u) {
        ctx->pc = 0x711778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711774u;
        // 0x711778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71177Cu;
        goto label_71177c;
    }
    ctx->pc = 0x711774u;
    {
        const bool branch_taken_0x711774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x711778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711774u;
        // 0x711778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711774) {
            ctx->pc = 0x711784u;
            goto label_711784;
        }
    }
    ctx->pc = 0x71177Cu;
label_71177c:
    // 0x71177c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x71177cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_711780:
    // 0x711780: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x711780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_711784:
    // 0x711784: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_711788:
    if (ctx->pc == 0x711788u) {
        ctx->pc = 0x711788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711784u;
        // 0x711788: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71178Cu;
        goto label_71178c;
    }
    ctx->pc = 0x711784u;
    {
        const bool branch_taken_0x711784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711784u;
        // 0x711788: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711784) {
            ctx->pc = 0x711794u;
            goto label_711794;
        }
    }
    ctx->pc = 0x71178Cu;
label_71178c:
    // 0x71178c: 0x10000037  b           . + 4 + (0x37 << 2)
label_711790:
    if (ctx->pc == 0x711790u) {
        ctx->pc = 0x711790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71178Cu;
        // 0x711790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711794u;
        goto label_711794;
    }
    ctx->pc = 0x71178Cu;
    {
        const bool branch_taken_0x71178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71178Cu;
        // 0x711790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71178c) {
            ctx->pc = 0x71186Cu;
            goto label_71186c;
        }
    }
    ctx->pc = 0x711794u;
label_711794:
    // 0x711794: 0x24508748  addiu       $s0, $v0, -0x78B8
    ctx->pc = 0x711794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
label_711798:
    // 0x711798: 0x92030024  lbu         $v1, 0x24($s0)
    ctx->pc = 0x711798u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
label_71179c:
    // 0x71179c: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
label_7117a0:
    if (ctx->pc == 0x7117A0u) {
        ctx->pc = 0x7117A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71179Cu;
        // 0x7117a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7117A4u;
        goto label_7117a4;
    }
    ctx->pc = 0x71179Cu;
    {
        const bool branch_taken_0x71179c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7117A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71179Cu;
        // 0x7117a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71179c) {
            ctx->pc = 0x71186Cu;
            goto label_71186c;
        }
    }
    ctx->pc = 0x7117A4u;
label_7117a4:
    // 0x7117a4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7117a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7117a8:
    // 0x7117a8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7117a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7117ac:
    // 0x7117ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7117b0:
    if (ctx->pc == 0x7117B0u) {
        ctx->pc = 0x7117B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117ACu;
        // 0x7117b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7117B4u;
        goto label_7117b4;
    }
    ctx->pc = 0x7117ACu;
    {
        const bool branch_taken_0x7117ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7117B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117ACu;
        // 0x7117b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7117ac) {
            ctx->pc = 0x7117BCu;
            goto label_7117bc;
        }
    }
    ctx->pc = 0x7117B4u;
label_7117b4:
    // 0x7117b4: 0x1000002d  b           . + 4 + (0x2D << 2)
label_7117b8:
    if (ctx->pc == 0x7117B8u) {
        ctx->pc = 0x7117B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117B4u;
        // 0x7117b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7117BCu;
        goto label_7117bc;
    }
    ctx->pc = 0x7117B4u;
    {
        const bool branch_taken_0x7117b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7117B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117B4u;
        // 0x7117b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7117b4) {
            ctx->pc = 0x71186Cu;
            goto label_71186c;
        }
    }
    ctx->pc = 0x7117BCu;
label_7117bc:
    // 0x7117bc: 0xc1c43e6  jal         func_710F98
label_7117c0:
    if (ctx->pc == 0x7117C0u) {
        ctx->pc = 0x7117C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117BCu;
        // 0x7117c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7117C4u;
        goto label_7117c4;
    }
    ctx->pc = 0x7117BCu;
    SET_GPR_U32(ctx, 31, 0x7117C4u);
    ctx->pc = 0x7117C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7117BCu;
    // 0x7117c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F98u, 0x7117BCu, 0x7117C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7117C4u;
label_7117c4:
    // 0x7117c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7117c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7117c8:
    // 0x7117c8: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x7117c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_7117cc:
    // 0x7117cc: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7117ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_7117d0:
    // 0x7117d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7117d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7117d4:
    // 0x7117d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7117d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7117d8:
    // 0x7117d8: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7117d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7117dc:
    // 0x7117dc: 0xc1f6248  jal         func_7D8920
label_7117e0:
    if (ctx->pc == 0x7117E0u) {
        ctx->pc = 0x7117E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117DCu;
        // 0x7117e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7117E4u;
        goto label_7117e4;
    }
    ctx->pc = 0x7117DCu;
    SET_GPR_U32(ctx, 31, 0x7117E4u);
    ctx->pc = 0x7117E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7117DCu;
    // 0x7117e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7117DCu, 0x7117E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7117E4u;
label_7117e4:
    // 0x7117e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7117e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7117e8:
    // 0x7117e8: 0xc1f1bde  jal         func_7C6F78
label_7117ec:
    if (ctx->pc == 0x7117ECu) {
        ctx->pc = 0x7117ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117E8u;
        // 0x7117ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7117F0u;
        goto label_7117f0;
    }
    ctx->pc = 0x7117E8u;
    SET_GPR_U32(ctx, 31, 0x7117F0u);
    ctx->pc = 0x7117ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7117E8u;
    // 0x7117ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x7117E8u, 0x7117F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7117F0u;
label_7117f0:
    // 0x7117f0: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x7117f0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7117f4:
    // 0x7117f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7117f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7117f8:
    // 0x7117f8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7117fc:
    if (ctx->pc == 0x7117FCu) {
        ctx->pc = 0x7117FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117F8u;
        // 0x7117fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711800u;
        goto label_711800;
    }
    ctx->pc = 0x7117F8u;
    {
        const bool branch_taken_0x7117f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7117FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7117F8u;
        // 0x7117fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7117f8) {
            ctx->pc = 0x71183Cu;
            goto label_71183c;
        }
    }
    ctx->pc = 0x711800u;
label_711800:
    // 0x711800: 0xc1f62a6  jal         func_7D8A98
label_711804:
    if (ctx->pc == 0x711804u) {
        ctx->pc = 0x711804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711800u;
        // 0x711804: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711808u;
        goto label_711808;
    }
    ctx->pc = 0x711800u;
    SET_GPR_U32(ctx, 31, 0x711808u);
    ctx->pc = 0x711804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711800u;
    // 0x711804: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x711800u, 0x711808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711808u;
label_711808:
    // 0x711808: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_71180c:
    if (ctx->pc == 0x71180Cu) {
        ctx->pc = 0x711810u;
        goto label_711810;
    }
    ctx->pc = 0x711808u;
    {
        const bool branch_taken_0x711808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x711808) {
            ctx->pc = 0x711828u;
            goto label_711828;
        }
    }
    ctx->pc = 0x711810u;
label_711810:
    // 0x711810: 0x12c0000e  beqz        $s6, . + 4 + (0xE << 2)
label_711814:
    if (ctx->pc == 0x711814u) {
        ctx->pc = 0x711814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711810u;
        // 0x711814: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711818u;
        goto label_711818;
    }
    ctx->pc = 0x711810u;
    {
        const bool branch_taken_0x711810 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x711814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711810u;
        // 0x711814: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711810) {
            ctx->pc = 0x71184Cu;
            goto label_71184c;
        }
    }
    ctx->pc = 0x711818u;
label_711818:
    // 0x711818: 0x2c0f809  jalr        $s6
label_71181c:
    if (ctx->pc == 0x71181Cu) {
        ctx->pc = 0x71181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711818u;
        // 0x71181c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711820u;
        goto label_711820;
    }
    ctx->pc = 0x711818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x711820u);
        ctx->pc = 0x71181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711818u;
        // 0x71181c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711818u, 0x711820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x711820u;
label_711820:
    // 0x711820: 0x1000000a  b           . + 4 + (0xA << 2)
label_711824:
    if (ctx->pc == 0x711824u) {
        ctx->pc = 0x711828u;
        goto label_711828;
    }
    ctx->pc = 0x711820u;
    {
        const bool branch_taken_0x711820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x711820) {
            ctx->pc = 0x71184Cu;
            goto label_71184c;
        }
    }
    ctx->pc = 0x711828u;
label_711828:
    // 0x711828: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_71182c:
    if (ctx->pc == 0x71182Cu) {
        ctx->pc = 0x711830u;
        goto label_711830;
    }
    ctx->pc = 0x711828u;
    {
        const bool branch_taken_0x711828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x711828) {
            ctx->pc = 0x71184Cu;
            goto label_71184c;
        }
    }
    ctx->pc = 0x711830u;
label_711830:
    // 0x711830: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x711830u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_711834:
    // 0x711834: 0x10000005  b           . + 4 + (0x5 << 2)
label_711838:
    if (ctx->pc == 0x711838u) {
        ctx->pc = 0x711838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711834u;
        // 0x711838: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71183Cu;
        goto label_71183c;
    }
    ctx->pc = 0x711834u;
    {
        const bool branch_taken_0x711834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711834u;
        // 0x711838: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711834) {
            ctx->pc = 0x71184Cu;
            goto label_71184c;
        }
    }
    ctx->pc = 0x71183Cu;
label_71183c:
    // 0x71183c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_711840:
    if (ctx->pc == 0x711840u) {
        ctx->pc = 0x711844u;
        goto label_711844;
    }
    ctx->pc = 0x71183Cu;
    {
        const bool branch_taken_0x71183c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71183c) {
            ctx->pc = 0x71184Cu;
            goto label_71184c;
        }
    }
    ctx->pc = 0x711844u;
label_711844:
    // 0x711844: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x711844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_711848:
    // 0x711848: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x711848u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71184c:
    // 0x71184c: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
label_711850:
    if (ctx->pc == 0x711850u) {
        ctx->pc = 0x711850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71184Cu;
        // 0x711850: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711854u;
        goto label_711854;
    }
    ctx->pc = 0x71184Cu;
    {
        const bool branch_taken_0x71184c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x711850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71184Cu;
        // 0x711850: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71184c) {
            ctx->pc = 0x711868u;
            goto label_711868;
        }
    }
    ctx->pc = 0x711854u;
label_711854:
    // 0x711854: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x711854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_711858:
    // 0x711858: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x711858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71185c:
    // 0x71185c: 0xc1c4414  jal         func_711050
label_711860:
    if (ctx->pc == 0x711860u) {
        ctx->pc = 0x711860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71185Cu;
        // 0x711860: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711864u;
        goto label_711864;
    }
    ctx->pc = 0x71185Cu;
    SET_GPR_U32(ctx, 31, 0x711864u);
    ctx->pc = 0x711860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71185Cu;
    // 0x711860: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711050u, 0x71185Cu, 0x711864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711864u;
label_711864:
    // 0x711864: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x711864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_711868:
    // 0x711868: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x711868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71186c:
    // 0x71186c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x71186cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_711870:
    // 0x711870: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x711870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_711874:
    // 0x711874: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x711874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_711878:
    // 0x711878: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x711878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71187c:
    // 0x71187c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x71187cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_711880:
    // 0x711880: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x711880u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_711884:
    // 0x711884: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x711884u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_711888:
    // 0x711888: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x711888u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71188c:
    // 0x71188c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71188cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_711890:
    // 0x711890: 0x3e00008  jr          $ra
label_711894:
    if (ctx->pc == 0x711894u) {
        ctx->pc = 0x711894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711890u;
        // 0x711894: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x711898u;
        goto label_fallthrough_0x711890;
    }
    ctx->pc = 0x711890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711890u;
        // 0x711894: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x711890:
    ctx->pc = 0x711898u;
}
