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

// Function: FUN_007a66e0
// Address: 0x7a66e0 - 0x7a67a0
void FUN_007a66e0_0x7a66e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a66e0_0x7a66e0");
#endif

    switch (ctx->pc) {
        case 0x7a66e0u: goto label_7a66e0;
        case 0x7a66e4u: goto label_7a66e4;
        case 0x7a66e8u: goto label_7a66e8;
        case 0x7a66ecu: goto label_7a66ec;
        case 0x7a66f0u: goto label_7a66f0;
        case 0x7a66f4u: goto label_7a66f4;
        case 0x7a66f8u: goto label_7a66f8;
        case 0x7a66fcu: goto label_7a66fc;
        case 0x7a6700u: goto label_7a6700;
        case 0x7a6704u: goto label_7a6704;
        case 0x7a6708u: goto label_7a6708;
        case 0x7a670cu: goto label_7a670c;
        case 0x7a6710u: goto label_7a6710;
        case 0x7a6714u: goto label_7a6714;
        case 0x7a6718u: goto label_7a6718;
        case 0x7a671cu: goto label_7a671c;
        case 0x7a6720u: goto label_7a6720;
        case 0x7a6724u: goto label_7a6724;
        case 0x7a6728u: goto label_7a6728;
        case 0x7a672cu: goto label_7a672c;
        case 0x7a6730u: goto label_7a6730;
        case 0x7a6734u: goto label_7a6734;
        case 0x7a6738u: goto label_7a6738;
        case 0x7a673cu: goto label_7a673c;
        case 0x7a6740u: goto label_7a6740;
        case 0x7a6744u: goto label_7a6744;
        case 0x7a6748u: goto label_7a6748;
        case 0x7a674cu: goto label_7a674c;
        case 0x7a6750u: goto label_7a6750;
        case 0x7a6754u: goto label_7a6754;
        case 0x7a6758u: goto label_7a6758;
        case 0x7a675cu: goto label_7a675c;
        case 0x7a6760u: goto label_7a6760;
        case 0x7a6764u: goto label_7a6764;
        case 0x7a6768u: goto label_7a6768;
        case 0x7a676cu: goto label_7a676c;
        case 0x7a6770u: goto label_7a6770;
        case 0x7a6774u: goto label_7a6774;
        case 0x7a6778u: goto label_7a6778;
        case 0x7a677cu: goto label_7a677c;
        case 0x7a6780u: goto label_7a6780;
        case 0x7a6784u: goto label_7a6784;
        case 0x7a6788u: goto label_7a6788;
        case 0x7a678cu: goto label_7a678c;
        case 0x7a6790u: goto label_7a6790;
        case 0x7a6794u: goto label_7a6794;
        case 0x7a6798u: goto label_7a6798;
        case 0x7a679cu: goto label_7a679c;
        default: break;
    }

    ctx->pc = 0x7a66e0u;

label_7a66e0:
    // 0x7a66e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a66e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7a66e4:
    // 0x7a66e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a66e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7a66e8:
    // 0x7a66e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7a66e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7a66ec:
    // 0x7a66ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a66ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a66f0:
    // 0x7a66f0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x7a66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_7a66f4:
    // 0x7a66f4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_7a66f8:
    if (ctx->pc == 0x7A66F8u) {
        ctx->pc = 0x7A66F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A66F4u;
        // 0x7a66f8: 0x8d110000  lw          $s1, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A66FCu;
        goto label_7a66fc;
    }
    ctx->pc = 0x7A66F4u;
    {
        const bool branch_taken_0x7a66f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A66F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A66F4u;
        // 0x7a66f8: 0x8d110000  lw          $s1, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a66f4) {
            ctx->pc = 0x7A6710u;
            goto label_7a6710;
        }
    }
    ctx->pc = 0x7A66FCu;
label_7a66fc:
    // 0x7a66fc: 0x8f821a14  lw          $v0, 0x1A14($gp)
    ctx->pc = 0x7a66fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
label_7a6700:
    // 0x7a6700: 0x40f809  jalr        $v0
label_7a6704:
    if (ctx->pc == 0x7A6704u) {
        ctx->pc = 0x7A6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6700u;
        // 0x7a6704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6708u;
        goto label_7a6708;
    }
    ctx->pc = 0x7A6700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A6708u);
        ctx->pc = 0x7A6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6700u;
        // 0x7a6704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6700u, 0x7A6708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A6708u;
label_7a6708:
    // 0x7a6708: 0x1000001c  b           . + 4 + (0x1C << 2)
label_7a670c:
    if (ctx->pc == 0x7A670Cu) {
        ctx->pc = 0x7A670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6708u;
        // 0x7a670c: 0x114140  sll         $t0, $s1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6710u;
        goto label_7a6710;
    }
    ctx->pc = 0x7A6708u;
    {
        const bool branch_taken_0x7a6708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6708u;
        // 0x7a670c: 0x114140  sll         $t0, $s1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6708) {
            ctx->pc = 0x7A677Cu;
            goto label_7a677c;
        }
    }
    ctx->pc = 0x7A6710u;
label_7a6710:
    // 0x7a6710: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6714:
    // 0x7a6714: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x7a6714u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_7a6718:
    // 0x7a6718: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a6718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a671c:
    // 0x7a671c: 0xc1e9840  jal         func_7A6100
label_7a6720:
    if (ctx->pc == 0x7A6720u) {
        ctx->pc = 0x7A6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A671Cu;
        // 0x7a6720: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6724u;
        goto label_7a6724;
    }
    ctx->pc = 0x7A671Cu;
    SET_GPR_U32(ctx, 31, 0x7A6724u);
    ctx->pc = 0x7A6720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A671Cu;
    // 0x7a6720: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A671Cu, 0x7A6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6724u;
label_7a6724:
    // 0x7a6724: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6728:
    // 0x7a6728: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a6728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7a672c:
    // 0x7a672c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a672cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a6730:
    // 0x7a6730: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a6730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a6734:
    // 0x7a6734: 0xc1e9fa2  jal         func_7A7E88
label_7a6738:
    if (ctx->pc == 0x7A6738u) {
        ctx->pc = 0x7A6738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6734u;
        // 0x7a6738: 0xa4430016  sh          $v1, 0x16($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A673Cu;
        goto label_7a673c;
    }
    ctx->pc = 0x7A6734u;
    SET_GPR_U32(ctx, 31, 0x7A673Cu);
    ctx->pc = 0x7A6738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6734u;
    // 0x7a6738: 0xa4430016  sh          $v1, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A6734u, 0x7A673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A673Cu;
label_7a673c:
    // 0x7a673c: 0xc1e98f6  jal         func_7A63D8
label_7a6740:
    if (ctx->pc == 0x7A6740u) {
        ctx->pc = 0x7A6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A673Cu;
        // 0x7a6740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6744u;
        goto label_7a6744;
    }
    ctx->pc = 0x7A673Cu;
    SET_GPR_U32(ctx, 31, 0x7A6744u);
    ctx->pc = 0x7A6740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A673Cu;
    // 0x7a6740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A673Cu, 0x7A6744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6744u;
label_7a6744:
    // 0x7a6744: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6748:
    // 0x7a6748: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7a6748u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a674c:
    // 0x7a674c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7a674cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7a6750:
    // 0x7a6750: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7a6750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7a6754:
    // 0x7a6754: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7a6758:
    if (ctx->pc == 0x7A6758u) {
        ctx->pc = 0x7A6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6754u;
        // 0x7a6758: 0xa6020014  sh          $v0, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A675Cu;
        goto label_7a675c;
    }
    ctx->pc = 0x7A6754u;
    {
        const bool branch_taken_0x7a6754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6754u;
        // 0x7a6758: 0xa6020014  sh          $v0, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6754) {
            ctx->pc = 0x7A676Cu;
            goto label_7a676c;
        }
    }
    ctx->pc = 0x7A675Cu;
label_7a675c:
    // 0x7a675c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7a675cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7a6760:
    // 0x7a6760: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a6760u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_7a6764:
    // 0x7a6764: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a6768:
    if (ctx->pc == 0x7A6768u) {
        ctx->pc = 0x7A6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6764u;
        // 0x7a6768: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A676Cu;
        goto label_7a676c;
    }
    ctx->pc = 0x7A6764u;
    {
        const bool branch_taken_0x7a6764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6764u;
        // 0x7a6768: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6764) {
            ctx->pc = 0x7A6778u;
            goto label_7a6778;
        }
    }
    ctx->pc = 0x7A676Cu;
label_7a676c:
    // 0x7a676c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7a676cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7a6770:
    // 0x7a6770: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a6770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_7a6774:
    // 0x7a6774: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x7a6774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
label_7a6778:
    // 0x7a6778: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x7a6778u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
label_7a677c:
    // 0x7a677c: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a677cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6780:
    // 0x7a6780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a6780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a6784:
    // 0x7a6784: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a6784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a6788:
    // 0x7a6788: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7a6788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_7a678c:
    // 0x7a678c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7a678cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a6790:
    // 0x7a6790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a6794:
    // 0x7a6794: 0xa0430012  sb          $v1, 0x12($v0)
    ctx->pc = 0x7a6794u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 3));
label_7a6798:
    // 0x7a6798: 0x3e00008  jr          $ra
label_7a679c:
    if (ctx->pc == 0x7A679Cu) {
        ctx->pc = 0x7A679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6798u;
        // 0x7a679c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A67A0u;
        goto label_fallthrough_0x7a6798;
    }
    ctx->pc = 0x7A6798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6798u;
        // 0x7a679c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a6798:
    ctx->pc = 0x7A67A0u;
}
