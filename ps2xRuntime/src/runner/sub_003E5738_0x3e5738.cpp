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

// Function: sub_003E5738
// Address: 0x3e5738 - 0x3e5868
void sub_003E5738_0x3e5738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5738_0x3e5738");
#endif

    switch (ctx->pc) {
        case 0x3e578cu: goto label_3e578c;
        case 0x3e57bcu: goto label_3e57bc;
        case 0x3e57dcu: goto label_3e57dc;
        case 0x3e57fcu: goto label_3e57fc;
        case 0x3e581cu: goto label_3e581c;
        case 0x3e583cu: goto label_3e583c;
        default: break;
    }

    ctx->pc = 0x3e5738u;

    // 0x3e5738: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x3e5738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x3e573c: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x3e573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
    // 0x3e5740: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x3e5740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
    // 0x3e5744: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e5744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5748: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x3e5748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
    // 0x3e574c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e574cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5750: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x3e5750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
    // 0x3e5754: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3e5754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5758: 0x7fb40230  sq          $s4, 0x230($sp)
    ctx->pc = 0x3e5758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 20));
    // 0x3e575c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3e575cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5760: 0x7fb50220  sq          $s5, 0x220($sp)
    ctx->pc = 0x3e5760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 21));
    // 0x3e5764: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3e5764u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5768: 0x7fb60210  sq          $s6, 0x210($sp)
    ctx->pc = 0x3e5768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 22));
    // 0x3e576c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x3e576cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5770: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e5770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e5774: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x3e5774u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5778: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e5778u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e577c: 0x262410e4  addiu       $a0, $s1, 0x10E4
    ctx->pc = 0x3e577cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4324));
    // 0x3e5780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5784: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E5784u;
    SET_GPR_U32(ctx, 31, 0x3E578Cu);
    ctx->pc = 0x3E5788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5784u;
    // 0x3e5788: 0x240625e0  addiu       $a2, $zero, 0x25E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E5784u, 0x3E578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E578Cu;
label_3e578c:
    // 0x3e578c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3e578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e5790: 0xae2336c4  sw          $v1, 0x36C4($s1)
    ctx->pc = 0x3e5790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 14020), GPR_U32(ctx, 3));
    // 0x3e5794: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3E5794u;
    {
        const bool branch_taken_0x3e5794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5794u;
        // 0x3e5798: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5794) {
            ctx->pc = 0x3E583Cu;
            goto label_3e583c;
        }
    }
    ctx->pc = 0x3E579Cu;
    // 0x3e579c: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x3e579cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x3e57a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E57A0u;
    {
        const bool branch_taken_0x3e57a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E57A0u;
        // 0x3e57a4: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e57a0) {
            ctx->pc = 0x3E57BCu;
            goto label_3e57bc;
        }
    }
    ctx->pc = 0x3E57A8u;
    // 0x3e57a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e57a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e57ac: 0x24c611a8  addiu       $a2, $a2, 0x11A8
    ctx->pc = 0x3e57acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4520));
    // 0x3e57b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e57b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e57b4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E57B4u;
    SET_GPR_U32(ctx, 31, 0x3E57BCu);
    ctx->pc = 0x3E57B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E57B4u;
    // 0x3e57b8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E57B4u, 0x3E57BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E57BCu;
label_3e57bc:
    // 0x3e57bc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x3e57bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3e57c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E57C0u;
    {
        const bool branch_taken_0x3e57c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E57C0u;
        // 0x3e57c4: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e57c0) {
            ctx->pc = 0x3E57DCu;
            goto label_3e57dc;
        }
    }
    ctx->pc = 0x3E57C8u;
    // 0x3e57c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3e57c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e57cc: 0x24c61198  addiu       $a2, $a2, 0x1198
    ctx->pc = 0x3e57ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4504));
    // 0x3e57d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e57d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e57d4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E57D4u;
    SET_GPR_U32(ctx, 31, 0x3E57DCu);
    ctx->pc = 0x3E57D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E57D4u;
    // 0x3e57d8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E57D4u, 0x3E57DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E57DCu;
label_3e57dc:
    // 0x3e57dc: 0x32020008  andi        $v0, $s0, 0x8
    ctx->pc = 0x3e57dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x3e57e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E57E0u;
    {
        const bool branch_taken_0x3e57e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E57E0u;
        // 0x3e57e4: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e57e0) {
            ctx->pc = 0x3E57FCu;
            goto label_3e57fc;
        }
    }
    ctx->pc = 0x3E57E8u;
    // 0x3e57e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e57e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e57ec: 0x24c61398  addiu       $a2, $a2, 0x1398
    ctx->pc = 0x3e57ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5016));
    // 0x3e57f0: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x3e57f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e57f4: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E57F4u;
    SET_GPR_U32(ctx, 31, 0x3E57FCu);
    ctx->pc = 0x3E57F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E57F4u;
    // 0x3e57f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E57F4u, 0x3E57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E57FCu;
label_3e57fc:
    // 0x3e57fc: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x3e57fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x3e5800: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E5800u;
    {
        const bool branch_taken_0x3e5800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5800u;
        // 0x3e5804: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5800) {
            ctx->pc = 0x3E581Cu;
            goto label_3e581c;
        }
    }
    ctx->pc = 0x3E5808u;
    // 0x3e5808: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e5808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e580c: 0x24c611c0  addiu       $a2, $a2, 0x11C0
    ctx->pc = 0x3e580cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4544));
    // 0x3e5810: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e5810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5814: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E5814u;
    SET_GPR_U32(ctx, 31, 0x3E581Cu);
    ctx->pc = 0x3E5818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5814u;
    // 0x3e5818: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E5814u, 0x3E581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E581Cu;
label_3e581c:
    // 0x3e581c: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e581cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e5820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e5820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5824: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3e5824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5828: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x3e5828u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e582c: 0x34a56663  ori         $a1, $a1, 0x6663
    ctx->pc = 0x3e582cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26211);
    // 0x3e5830: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e5830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5834: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E5834u;
    SET_GPR_U32(ctx, 31, 0x3E583Cu);
    ctx->pc = 0x3E5838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5834u;
    // 0x3e5838: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E5834u, 0x3E583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E583Cu;
label_3e583c:
    // 0x3e583c: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x3e583cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3e5840: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x3e5840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3e5844: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x3e5844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3e5848: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x3e5848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e584c: 0x7bb40230  lq          $s4, 0x230($sp)
    ctx->pc = 0x3e584cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e5850: 0x7bb50220  lq          $s5, 0x220($sp)
    ctx->pc = 0x3e5850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e5854: 0x7bb60210  lq          $s6, 0x210($sp)
    ctx->pc = 0x3e5854u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e5858: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e5858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e585c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E585Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E585Cu;
        // 0x3e5860: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E585Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5864u;
    // 0x3e5864: 0x0  nop
    ctx->pc = 0x3e5864u;
    // NOP
}
