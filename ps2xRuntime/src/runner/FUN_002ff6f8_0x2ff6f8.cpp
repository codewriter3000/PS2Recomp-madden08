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

// Function: FUN_002ff6f8
// Address: 0x2ff6f8 - 0x2ff7cc
void FUN_002ff6f8_0x2ff6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff6f8_0x2ff6f8");
#endif

    switch (ctx->pc) {
        case 0x2ff6f8u: goto label_2ff6f8;
        case 0x2ff6fcu: goto label_2ff6fc;
        case 0x2ff700u: goto label_2ff700;
        case 0x2ff704u: goto label_2ff704;
        case 0x2ff708u: goto label_2ff708;
        case 0x2ff70cu: goto label_2ff70c;
        case 0x2ff710u: goto label_2ff710;
        case 0x2ff714u: goto label_2ff714;
        case 0x2ff718u: goto label_2ff718;
        case 0x2ff71cu: goto label_2ff71c;
        case 0x2ff720u: goto label_2ff720;
        case 0x2ff724u: goto label_2ff724;
        case 0x2ff728u: goto label_2ff728;
        case 0x2ff72cu: goto label_2ff72c;
        case 0x2ff730u: goto label_2ff730;
        case 0x2ff734u: goto label_2ff734;
        case 0x2ff738u: goto label_2ff738;
        case 0x2ff73cu: goto label_2ff73c;
        case 0x2ff740u: goto label_2ff740;
        case 0x2ff744u: goto label_2ff744;
        case 0x2ff748u: goto label_2ff748;
        case 0x2ff74cu: goto label_2ff74c;
        case 0x2ff750u: goto label_2ff750;
        case 0x2ff754u: goto label_2ff754;
        case 0x2ff758u: goto label_2ff758;
        case 0x2ff75cu: goto label_2ff75c;
        case 0x2ff760u: goto label_2ff760;
        case 0x2ff764u: goto label_2ff764;
        case 0x2ff768u: goto label_2ff768;
        case 0x2ff76cu: goto label_2ff76c;
        case 0x2ff770u: goto label_2ff770;
        case 0x2ff774u: goto label_2ff774;
        case 0x2ff778u: goto label_2ff778;
        case 0x2ff77cu: goto label_2ff77c;
        case 0x2ff780u: goto label_2ff780;
        case 0x2ff784u: goto label_2ff784;
        case 0x2ff788u: goto label_2ff788;
        case 0x2ff78cu: goto label_2ff78c;
        case 0x2ff790u: goto label_2ff790;
        case 0x2ff794u: goto label_2ff794;
        case 0x2ff798u: goto label_2ff798;
        case 0x2ff79cu: goto label_2ff79c;
        case 0x2ff7a0u: goto label_2ff7a0;
        case 0x2ff7a4u: goto label_2ff7a4;
        case 0x2ff7a8u: goto label_2ff7a8;
        case 0x2ff7acu: goto label_2ff7ac;
        case 0x2ff7b0u: goto label_2ff7b0;
        case 0x2ff7b4u: goto label_2ff7b4;
        case 0x2ff7b8u: goto label_2ff7b8;
        case 0x2ff7bcu: goto label_2ff7bc;
        case 0x2ff7c0u: goto label_2ff7c0;
        case 0x2ff7c4u: goto label_2ff7c4;
        case 0x2ff7c8u: goto label_2ff7c8;
        default: break;
    }

    ctx->pc = 0x2ff6f8u;

label_2ff6f8:
    // 0x2ff6f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff6fc:
    // 0x2ff6fc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff6fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff700:
    // 0x2ff700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff704:
    // 0x2ff704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff708:
    // 0x2ff708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff70c:
    // 0x2ff70c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff70cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff710:
    // 0x2ff710: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x2ff710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2ff714:
    // 0x2ff714: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff718:
    if (ctx->pc == 0x2FF718u) {
        ctx->pc = 0x2FF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF714u;
        // 0x2ff718: 0x2451f894  addiu       $s1, $v0, -0x76C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965396));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF71Cu;
        goto label_2ff71c;
    }
    ctx->pc = 0x2FF714u;
    {
        const bool branch_taken_0x2ff714 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF714u;
        // 0x2ff718: 0x2451f894  addiu       $s1, $v0, -0x76C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965396));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff714) {
            ctx->pc = 0x2FF784u;
            goto label_2ff784;
        }
    }
    ctx->pc = 0x2FF71Cu;
label_2ff71c:
    // 0x2ff71c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff720:
    // 0x2ff720: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff724:
    // 0x2ff724: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff728:
    // 0x2ff728: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff72c:
    // 0x2ff72c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff72cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff730:
    // 0x2ff730: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff734:
    // 0x2ff734: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff734u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff738:
    // 0x2ff738: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff73c:
    // 0x2ff73c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff740:
    // 0x2ff740: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff744:
    // 0x2ff744: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff748:
    // 0x2ff748: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff74c:
    if (ctx->pc == 0x2FF74Cu) {
        ctx->pc = 0x2FF74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF748u;
        // 0x2ff74c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF750u;
        goto label_2ff750;
    }
    ctx->pc = 0x2FF748u;
    {
        const bool branch_taken_0x2ff748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff748) {
            ctx->pc = 0x2FF74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF748u;
            // 0x2ff74c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF764u;
            goto label_2ff764;
        }
    }
    ctx->pc = 0x2FF750u;
label_2ff750:
    // 0x2ff750: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff754:
    // 0x2ff754: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff758:
    // 0x2ff758: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff75c:
    // 0x2ff75c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff760:
    if (ctx->pc == 0x2FF760u) {
        ctx->pc = 0x2FF760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF75Cu;
        // 0x2ff760: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF764u;
        goto label_2ff764;
    }
    ctx->pc = 0x2FF75Cu;
    {
        const bool branch_taken_0x2ff75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF75Cu;
        // 0x2ff760: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff75c) {
            ctx->pc = 0x2FF778u;
            goto label_2ff778;
        }
    }
    ctx->pc = 0x2FF764u;
label_2ff764:
    // 0x2ff764: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff768:
    // 0x2ff768: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff76c:
    // 0x2ff76c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff770:
    // 0x2ff770: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff774:
    // 0x2ff774: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff774u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff778:
    // 0x2ff778: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff77c:
    // 0x2ff77c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff780:
    if (ctx->pc == 0x2FF780u) {
        ctx->pc = 0x2FF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF77Cu;
        // 0x2ff780: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF784u;
        goto label_2ff784;
    }
    ctx->pc = 0x2FF77Cu;
    {
        const bool branch_taken_0x2ff77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF77Cu;
        // 0x2ff780: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff77c) {
            ctx->pc = 0x2FF7B8u;
            goto label_2ff7b8;
        }
    }
    ctx->pc = 0x2FF784u;
label_2ff784:
    // 0x2ff784: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff788:
    // 0x2ff788: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff78c:
    // 0x2ff78c: 0x40f809  jalr        $v0
label_2ff790:
    if (ctx->pc == 0x2FF790u) {
        ctx->pc = 0x2FF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF78Cu;
        // 0x2ff790: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF794u;
        goto label_2ff794;
    }
    ctx->pc = 0x2FF78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF794u);
        ctx->pc = 0x2FF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF78Cu;
        // 0x2ff790: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF78Cu, 0x2FF794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF794u;
label_2ff794:
    // 0x2ff794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff798:
    // 0x2ff798: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff79c:
    // 0x2ff79c: 0xc0ca318  jal         func_328C60
label_2ff7a0:
    if (ctx->pc == 0x2FF7A0u) {
        ctx->pc = 0x2FF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF79Cu;
        // 0x2ff7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF7A4u;
        goto label_2ff7a4;
    }
    ctx->pc = 0x2FF79Cu;
    SET_GPR_U32(ctx, 31, 0x2FF7A4u);
    ctx->pc = 0x2FF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF79Cu;
    // 0x2ff7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF79Cu, 0x2FF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF7A4u;
label_2ff7a4:
    // 0x2ff7a4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff7a8:
    // 0x2ff7a8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff7ac:
    // 0x2ff7ac: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff7b0:
    // 0x2ff7b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff7b4:
    // 0x2ff7b4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff7b8:
    // 0x2ff7b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff7bc:
    // 0x2ff7bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff7c0:
    // 0x2ff7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff7c4:
    // 0x2ff7c4: 0x3e00008  jr          $ra
label_2ff7c8:
    if (ctx->pc == 0x2FF7C8u) {
        ctx->pc = 0x2FF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7C4u;
        // 0x2ff7c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF7CCu;
        goto label_fallthrough_0x2ff7c4;
    }
    ctx->pc = 0x2FF7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7C4u;
        // 0x2ff7c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff7c4:
    ctx->pc = 0x2FF7CCu;
}
