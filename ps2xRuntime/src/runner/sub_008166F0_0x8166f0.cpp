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

// Function: sub_008166F0
// Address: 0x8166f0 - 0x816888
void sub_008166F0_0x8166f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008166F0_0x8166f0");
#endif

    switch (ctx->pc) {
        case 0x81677cu: goto label_81677c;
        case 0x8167a8u: goto label_8167a8;
        case 0x8167ccu: goto label_8167cc;
        case 0x8167d8u: goto label_8167d8;
        default: break;
    }

    ctx->pc = 0x8166f0u;

    // 0x8166f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8166f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8166f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8166f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x8166f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8166f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8166fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8166fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816700: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x816700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x816704: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x816704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816708: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x816708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x81670c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x81670cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816714: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x816714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x816718: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x816718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x81671c: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x81671cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x816720: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x816720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x816724: 0x8c470034  lw          $a3, 0x34($v0)
    ctx->pc = 0x816724u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x816728: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x816728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x81672c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x81672cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x816730: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x816730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x816734: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x816734u;
    {
        const bool branch_taken_0x816734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816734u;
        // 0x816738: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816734) {
            ctx->pc = 0x816754u;
            goto label_816754;
        }
    }
    ctx->pc = 0x81673Cu;
    // 0x81673c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x81673cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x816740: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x816740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x816744: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x816744u;
    {
        const bool branch_taken_0x816744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x816748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816744u;
        // 0x816748: 0x421c0  sll         $a0, $a0, 7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816744) {
            ctx->pc = 0x816754u;
            goto label_816754;
        }
    }
    ctx->pc = 0x81674Cu;
    // 0x81674c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x81674Cu;
    {
        const bool branch_taken_0x81674c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x816750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81674Cu;
        // 0x816750: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81674c) {
            ctx->pc = 0x816774u;
            goto label_816774;
        }
    }
    ctx->pc = 0x816754u;
label_816754:
    // 0x816754: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x816754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x816758: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x816758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x81675c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81675Cu;
    {
        const bool branch_taken_0x81675c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81675Cu;
        // 0x816760: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81675c) {
            ctx->pc = 0x81676Cu;
            goto label_81676c;
        }
    }
    ctx->pc = 0x816764u;
    // 0x816764: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x816764u;
    {
        const bool branch_taken_0x816764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x816768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816764u;
        // 0x816768: 0x2484d830  addiu       $a0, $a0, -0x27D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816764) {
            ctx->pc = 0x816774u;
            goto label_816774;
        }
    }
    ctx->pc = 0x81676Cu;
label_81676c:
    // 0x81676c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x81676cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x816770: 0x2484d7b0  addiu       $a0, $a0, -0x2850
    ctx->pc = 0x816770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956976));
label_816774:
    // 0x816774: 0xc20599c  jal         func_816670
    ctx->pc = 0x816774u;
    SET_GPR_U32(ctx, 31, 0x81677Cu);
    ctx->pc = 0x816670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816670u, 0x816774u, 0x81677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81677Cu;
label_81677c:
    // 0x81677c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x81677cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816780: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x816780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x816784: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x816784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x816788: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x816788u;
    {
        const bool branch_taken_0x816788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816788u;
        // 0x81678c: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816788) {
            ctx->pc = 0x8167D0u;
            goto label_8167d0;
        }
    }
    ctx->pc = 0x816790u;
    // 0x816790: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x816790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x816794: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x816794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x816798: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x816798u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x81679c: 0x10720009  beq         $v1, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x81679Cu;
    {
        const bool branch_taken_0x81679c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x81679c) {
            ctx->pc = 0x8167C4u;
            goto label_8167c4;
        }
    }
    ctx->pc = 0x8167A4u;
    // 0x8167a4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x8167a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_8167a8:
    // 0x8167a8: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x8167a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x8167ac: 0x0  nop
    ctx->pc = 0x8167acu;
    // NOP
    // 0x8167b0: 0x0  nop
    ctx->pc = 0x8167b0u;
    // NOP
    // 0x8167b4: 0x0  nop
    ctx->pc = 0x8167b4u;
    // NOP
    // 0x8167b8: 0x0  nop
    ctx->pc = 0x8167b8u;
    // NOP
    // 0x8167bc: 0x5452fffa  bnel        $v0, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8167BCu;
    {
        const bool branch_taken_0x8167bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x8167bc) {
            ctx->pc = 0x8167C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8167BCu;
            // 0x8167c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8167A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8167a8;
        }
    }
    ctx->pc = 0x8167C4u;
label_8167c4:
    // 0x8167c4: 0xc2059aa  jal         func_8166A8
    ctx->pc = 0x8167C4u;
    SET_GPR_U32(ctx, 31, 0x8167CCu);
    ctx->pc = 0x8166A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8166A8u, 0x8167C4u, 0x8167CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8167CCu;
label_8167cc:
    // 0x8167cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8167ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8167d0:
    // 0x8167d0: 0xc205992  jal         func_816648
    ctx->pc = 0x8167D0u;
    SET_GPR_U32(ctx, 31, 0x8167D8u);
    ctx->pc = 0x8167D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8167D0u;
    // 0x8167d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816648u, 0x8167D0u, 0x8167D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8167D8u;
label_8167d8:
    // 0x8167d8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x8167d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8167dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8167dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8167e0: 0x30c20008  andi        $v0, $a2, 0x8
    ctx->pc = 0x8167e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x8167e4: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x8167E4u;
    {
        const bool branch_taken_0x8167e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8167e4) {
            ctx->pc = 0x8167E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8167E4u;
            // 0x8167e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816868u;
            goto label_816868;
        }
    }
    ctx->pc = 0x8167ECu;
    // 0x8167ec: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x8167ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x8167f0: 0x90640007  lbu         $a0, 0x7($v1)
    ctx->pc = 0x8167f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x8167f4: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x8167f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x8167f8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8167F8u;
    {
        const bool branch_taken_0x8167f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8167FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8167F8u;
        // 0x8167fc: 0x3c071700  lui         $a3, 0x1700 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)5888 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8167f8) {
            ctx->pc = 0x81684Cu;
            goto label_81684c;
        }
    }
    ctx->pc = 0x816800u;
    // 0x816800: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x816800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x816804: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x816804u;
    {
        const bool branch_taken_0x816804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816804u;
        // 0x816808: 0x3c020000  lui         $v0, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816804) {
            ctx->pc = 0x816818u;
            goto label_816818;
        }
    }
    ctx->pc = 0x81680Cu;
    // 0x81680c: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x81680cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x816810: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x816810u;
    {
        const bool branch_taken_0x816810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x816814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816810u;
        // 0x816814: 0x244212b0  addiu       $v0, $v0, 0x12B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816810) {
            ctx->pc = 0x816844u;
            goto label_816844;
        }
    }
    ctx->pc = 0x816818u;
label_816818:
    // 0x816818: 0x30c20010  andi        $v0, $a2, 0x10
    ctx->pc = 0x816818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
    // 0x81681c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81681Cu;
    {
        const bool branch_taken_0x81681c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81681Cu;
        // 0x816820: 0x3c020000  lui         $v0, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81681c) {
            ctx->pc = 0x816830u;
            goto label_816830;
        }
    }
    ctx->pc = 0x816824u;
    // 0x816824: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x816824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x816828: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x816828u;
    {
        const bool branch_taken_0x816828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816828u;
        // 0x81682c: 0x24421150  addiu       $v0, $v0, 0x1150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816828) {
            ctx->pc = 0x816844u;
            goto label_816844;
        }
    }
    ctx->pc = 0x816830u;
label_816830:
    // 0x816830: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x816830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x816834: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x816834u;
    {
        const bool branch_taken_0x816834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816834u;
        // 0x816838: 0x3c020000  lui         $v0, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816834) {
            ctx->pc = 0x81684Cu;
            goto label_81684c;
        }
    }
    ctx->pc = 0x81683Cu;
    // 0x81683c: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x81683cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x816840: 0x24421120  addiu       $v0, $v0, 0x1120
    ctx->pc = 0x816840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4384));
label_816844:
    // 0x816844: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x816844u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x816848: 0x433825  or          $a3, $v0, $v1
    ctx->pc = 0x816848u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_81684c:
    // 0x81684c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x81684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x816850: 0xaca7000c  sw          $a3, 0xC($a1)
    ctx->pc = 0x816850u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7));
    // 0x816854: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x816854u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x816858: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x816858u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x81685c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x81685cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x816860: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x816860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x816864: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x816864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_816868:
    // 0x816868: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x816868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81686c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x81686cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x816870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x816870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x816874: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x816874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x816878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x816878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81687c: 0x3e00008  jr          $ra
    ctx->pc = 0x81687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81687Cu;
        // 0x816880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81687Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816884u;
    // 0x816884: 0x0  nop
    ctx->pc = 0x816884u;
    // NOP
}
