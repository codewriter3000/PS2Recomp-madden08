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

// Function: sub_00716658
// Address: 0x716658 - 0x716af8
void sub_00716658_0x716658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716658_0x716658");
#endif

    switch (ctx->pc) {
        case 0x716670u: goto label_716670;
        case 0x716684u: goto label_716684;
        case 0x7166c4u: goto label_7166c4;
        case 0x7166d4u: goto label_7166d4;
        case 0x7166f0u: goto label_7166f0;
        case 0x716700u: goto label_716700;
        case 0x716710u: goto label_716710;
        case 0x716720u: goto label_716720;
        case 0x716850u: goto label_716850;
        case 0x716860u: goto label_716860;
        case 0x716868u: goto label_716868;
        case 0x716888u: goto label_716888;
        case 0x7168b4u: goto label_7168b4;
        case 0x7168e8u: goto label_7168e8;
        case 0x716960u: goto label_716960;
        case 0x716968u: goto label_716968;
        case 0x716974u: goto label_716974;
        case 0x716984u: goto label_716984;
        case 0x71698cu: goto label_71698c;
        case 0x7169a8u: goto label_7169a8;
        case 0x7169b4u: goto label_7169b4;
        case 0x7169bcu: goto label_7169bc;
        case 0x7169ccu: goto label_7169cc;
        case 0x7169f4u: goto label_7169f4;
        case 0x716a34u: goto label_716a34;
        case 0x716a74u: goto label_716a74;
        case 0x716a84u: goto label_716a84;
        case 0x716a94u: goto label_716a94;
        case 0x716aa4u: goto label_716aa4;
        case 0x716ae0u: goto label_716ae0;
        default: break;
    }

    ctx->pc = 0x716658u;

    // 0x716658: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x716658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x71665c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x71665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x716660: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x716660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x716664: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x716664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x716668: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x716668u;
    SET_GPR_U32(ctx, 31, 0x716670u);
    ctx->pc = 0x71666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716668u;
    // 0x71666c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x716668u, 0x716670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716670u;
label_716670:
    // 0x716670: 0x8f83cbf0  lw          $v1, -0x3410($gp)
    ctx->pc = 0x716670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953968)));
    // 0x716674: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x716674u;
    {
        const bool branch_taken_0x716674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x716674) {
            ctx->pc = 0x716678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716674u;
            // 0x716678: 0x96220020  lhu         $v0, 0x20($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716694u;
            goto label_716694;
        }
    }
    ctx->pc = 0x71667Cu;
    // 0x71667c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71667Cu;
    SET_GPR_U32(ctx, 31, 0x716684u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71667Cu, 0x716684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716684u;
label_716684:
    // 0x716684: 0xaf82cbf0  sw          $v0, -0x3410($gp)
    ctx->pc = 0x716684u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953968), GPR_U32(ctx, 2));
    // 0x716688: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x716688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x71668c: 0xac202c04  sw          $zero, 0x2C04($at)
    ctx->pc = 0x71668cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C04u, _value); } while (0);
    // 0x716690: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x716690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_716694:
    // 0x716694: 0x2444fffc  addiu       $a0, $v0, -0x4
    ctx->pc = 0x716694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x716698: 0x2c830096  sltiu       $v1, $a0, 0x96
    ctx->pc = 0x716698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)150) ? 1 : 0);
    // 0x71669c: 0x10600110  beqz        $v1, . + 4 + (0x110 << 2)
    ctx->pc = 0x71669Cu;
    {
        const bool branch_taken_0x71669c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7166A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71669Cu;
        // 0x7166a0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71669c) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x7166A4u;
    // 0x7166a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7166a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7166a8: 0x24425df0  addiu       $v0, $v0, 0x5DF0
    ctx->pc = 0x7166a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24048));
    // 0x7166ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7166acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7166b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7166b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7166b4: 0x800008  jr          $a0
    ctx->pc = 0x7166B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7166BCu: goto label_7166bc;
            case 0x716708u: goto label_716708;
            case 0x7167E0u: goto label_7167e0;
            case 0x716858u: goto label_716858;
            case 0x716880u: goto label_716880;
            case 0x71692Cu: goto label_71692c;
            case 0x7169D4u: goto label_7169d4;
            case 0x716A14u: goto label_716a14;
            case 0x716A2Cu: goto label_716a2c;
            case 0x716AACu: goto label_716aac;
            case 0x716AC0u: goto label_716ac0;
            case 0x716AD4u: goto label_716ad4;
            case 0x716AE0u: goto label_716ae0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7166B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7166BCu;
label_7166bc:
    // 0x7166bc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x7166BCu;
    SET_GPR_U32(ctx, 31, 0x7166C4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x7166BCu, 0x7166C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7166C4u;
label_7166c4:
    // 0x7166c4: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x7166c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7166c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7166c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7166cc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x7166CCu;
    SET_GPR_U32(ctx, 31, 0x7166D4u);
    ctx->pc = 0x7166D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7166CCu;
    // 0x7166d0: 0x24a5006c  addiu       $a1, $a1, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x7166CCu, 0x7166D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7166D4u;
label_7166d4:
    // 0x7166d4: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x7166d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7166d8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7166d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7166dc: 0x14400101  bnez        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x7166DCu;
    {
        const bool branch_taken_0x7166dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7166E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7166DCu;
        // 0x7166e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7166dc) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x7166E4u;
    // 0x7166e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7166e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7166e8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x7166E8u;
    SET_GPR_U32(ctx, 31, 0x7166F0u);
    ctx->pc = 0x7166ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7166E8u;
    // 0x7166ec: 0xa0620002  sb          $v0, 0x2($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x7166E8u, 0x7166F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7166F0u;
label_7166f0:
    // 0x7166f0: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x7166f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7166f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7166f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7166f8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x7166F8u;
    SET_GPR_U32(ctx, 31, 0x716700u);
    ctx->pc = 0x7166FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7166F8u;
    // 0x7166fc: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x7166F8u, 0x716700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716700u;
label_716700:
    // 0x716700: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x716700u;
    {
        const bool branch_taken_0x716700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716700u;
        // 0x716704: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716700) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716708u;
label_716708:
    // 0x716708: 0xc147480  jal         func_51D200
    ctx->pc = 0x716708u;
    SET_GPR_U32(ctx, 31, 0x716710u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x716708u, 0x716710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716710u;
label_716710:
    // 0x716710: 0x104000f4  beqz        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x716710u;
    {
        const bool branch_taken_0x716710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716710u;
        // 0x716714: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716710) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716718u;
    // 0x716718: 0xc147480  jal         func_51D200
    ctx->pc = 0x716718u;
    SET_GPR_U32(ctx, 31, 0x716720u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x716718u, 0x716720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716720u;
label_716720:
    // 0x716720: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x716720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x716724: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x716724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x716728: 0x148200ee  bne         $a0, $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x716728u;
    {
        const bool branch_taken_0x716728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x71672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716728u;
        // 0x71672c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716728) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716730u;
    // 0x716730: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x716730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x716734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x716734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x716738: 0x14a20027  bne         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x716738u;
    {
        const bool branch_taken_0x716738 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x71673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716738u;
        // 0x71673c: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716738) {
            ctx->pc = 0x7167D8u;
            goto label_7167d8;
        }
    }
    ctx->pc = 0x716740u;
    // 0x716740: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x716740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x716744: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x716744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x716748: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x716748u;
    {
        const bool branch_taken_0x716748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716748u;
        // 0x71674c: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716748) {
            ctx->pc = 0x716760u;
            goto label_716760;
        }
    }
    ctx->pc = 0x716750u;
    // 0x716750: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x716750u;
    {
        const bool branch_taken_0x716750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x716754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716750u;
        // 0x716754: 0x8f83cbec  lw          $v1, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716750) {
            ctx->pc = 0x716798u;
            goto label_716798;
        }
    }
    ctx->pc = 0x716758u;
    // 0x716758: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x716758u;
    {
        const bool branch_taken_0x716758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716758u;
        // 0x71675c: 0x92230010  lbu         $v1, 0x10($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716758) {
            ctx->pc = 0x7167CCu;
            goto label_7167cc;
        }
    }
    ctx->pc = 0x716760u;
label_716760:
    // 0x716760: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716764: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x716764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x716768: 0x54440001  bnel        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x716768u;
    {
        const bool branch_taken_0x716768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x716768) {
            ctx->pc = 0x71676Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716768u;
            // 0x71676c: 0xa060009c  sb          $zero, 0x9C($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 156), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716770u;
            goto label_716770;
        }
    }
    ctx->pc = 0x716770u;
label_716770:
    // 0x716770: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x716770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716774: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x716774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x716778: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x716778u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
    // 0x71677c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x71677cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x716780: 0x54650012  bnel        $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x716780u;
    {
        const bool branch_taken_0x716780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x716780) {
            ctx->pc = 0x716784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716780u;
            // 0x716784: 0x92230010  lbu         $v1, 0x10($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7167CCu;
            goto label_7167cc;
        }
    }
    ctx->pc = 0x716788u;
    // 0x716788: 0x9082009c  lbu         $v0, 0x9C($a0)
    ctx->pc = 0x716788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x71678c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x71678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x716790: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x716790u;
    {
        const bool branch_taken_0x716790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716790u;
        // 0x716794: 0xa082009c  sb          $v0, 0x9C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 156), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716790) {
            ctx->pc = 0x7167C8u;
            goto label_7167c8;
        }
    }
    ctx->pc = 0x716798u;
label_716798:
    // 0x716798: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x716798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x71679c: 0x54440001  bnel        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x71679Cu;
    {
        const bool branch_taken_0x71679c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x71679c) {
            ctx->pc = 0x7167A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71679Cu;
            // 0x7167a0: 0xa060009d  sb          $zero, 0x9D($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 157), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7167A4u;
            goto label_7167a4;
        }
    }
    ctx->pc = 0x7167A4u;
label_7167a4:
    // 0x7167a4: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x7167a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7167a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7167a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7167ac: 0xac820050  sw          $v0, 0x50($a0)
    ctx->pc = 0x7167acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 2));
    // 0x7167b0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7167b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7167b4: 0x54650005  bnel        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7167B4u;
    {
        const bool branch_taken_0x7167b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7167b4) {
            ctx->pc = 0x7167B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7167B4u;
            // 0x7167b8: 0x92230010  lbu         $v1, 0x10($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7167CCu;
            goto label_7167cc;
        }
    }
    ctx->pc = 0x7167BCu;
    // 0x7167bc: 0x9082009d  lbu         $v0, 0x9D($a0)
    ctx->pc = 0x7167bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 157)));
    // 0x7167c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7167c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7167c4: 0xa082009d  sb          $v0, 0x9D($a0)
    ctx->pc = 0x7167c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 157), (uint8_t)GPR_U32(ctx, 2));
label_7167c8:
    // 0x7167c8: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x7167c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
label_7167cc:
    // 0x7167cc: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7167ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7167d0: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x7167D0u;
    {
        const bool branch_taken_0x7167d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7167D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7167D0u;
        // 0x7167d4: 0xa043009e  sb          $v1, 0x9E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 158), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7167d0) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x7167D8u;
label_7167d8:
    // 0x7167d8: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x7167D8u;
    {
        const bool branch_taken_0x7167d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7167DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7167D8u;
        // 0x7167dc: 0xa040009e  sb          $zero, 0x9E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 158), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7167d8) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x7167E0u;
label_7167e0:
    // 0x7167e0: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x7167e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7167e4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x7167e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x7167e8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7167e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7167ec: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7167ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7167f0: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7167f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7167f4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7167f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7167f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7167f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7167fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7167FCu;
    {
        const bool branch_taken_0x7167fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7167FCu;
        // 0x716800: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7167fc) {
            ctx->pc = 0x71680Cu;
            goto label_71680c;
        }
    }
    ctx->pc = 0x716804u;
    // 0x716804: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x716804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x716808: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x716808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_71680c:
    // 0x71680c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x71680cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x716810: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x716810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x716814: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x716814u;
    {
        const bool branch_taken_0x716814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x716818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716814u;
        // 0x716818: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716814) {
            ctx->pc = 0x71682Cu;
            goto label_71682c;
        }
    }
    ctx->pc = 0x71681Cu;
    // 0x71681c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71681Cu;
    {
        const bool branch_taken_0x71681c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x716820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71681Cu;
        // 0x716820: 0x8f84cbec  lw          $a0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71681c) {
            ctx->pc = 0x716838u;
            goto label_716838;
        }
    }
    ctx->pc = 0x716824u;
    // 0x716824: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x716824u;
    {
        const bool branch_taken_0x716824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x716824) {
            ctx->pc = 0x716848u;
            goto label_716848;
        }
    }
    ctx->pc = 0x71682Cu;
label_71682c:
    // 0x71682c: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x71682cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716830: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x716830u;
    {
        const bool branch_taken_0x716830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716830u;
        // 0x716834: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716830) {
            ctx->pc = 0x71683Cu;
            goto label_71683c;
        }
    }
    ctx->pc = 0x716838u;
label_716838:
    // 0x716838: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x716838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
label_71683c:
    // 0x71683c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x71683cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x716840: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x716840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x716844: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x716844u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_716848:
    // 0x716848: 0xc1c582a  jal         func_7160A8
    ctx->pc = 0x716848u;
    SET_GPR_U32(ctx, 31, 0x716850u);
    ctx->pc = 0x7160A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7160A8u, 0x716848u, 0x716850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716850u;
label_716850:
    // 0x716850: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x716850u;
    {
        const bool branch_taken_0x716850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716850u;
        // 0x716854: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716850) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716858u;
label_716858:
    // 0x716858: 0xc14df20  jal         func_537C80
    ctx->pc = 0x716858u;
    SET_GPR_U32(ctx, 31, 0x716860u);
    ctx->pc = 0x71685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716858u;
    // 0x71685c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x716858u, 0x716860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716860u;
label_716860:
    // 0x716860: 0xc147480  jal         func_51D200
    ctx->pc = 0x716860u;
    SET_GPR_U32(ctx, 31, 0x716868u);
    ctx->pc = 0x716864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716860u;
    // 0x716864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x716860u, 0x716868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716868u;
label_716868:
    // 0x716868: 0x1602009e  bne         $s0, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x716868u;
    {
        const bool branch_taken_0x716868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x71686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716868u;
        // 0x71686c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716868) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716870u;
    // 0x716870: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x716874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x716878: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x716878u;
    {
        const bool branch_taken_0x716878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716878u;
        // 0x71687c: 0xa0620006  sb          $v0, 0x6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716878) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716880u;
label_716880:
    // 0x716880: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x716880u;
    SET_GPR_U32(ctx, 31, 0x716888u);
    ctx->pc = 0x716884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716880u;
    // 0x716884: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x716880u, 0x716888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716888u;
label_716888:
    // 0x716888: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x716888u;
    {
        const bool branch_taken_0x716888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x71688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716888u;
        // 0x71688c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716888) {
            ctx->pc = 0x7168E0u;
            goto label_7168e0;
        }
    }
    ctx->pc = 0x716890u;
    // 0x716890: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x716890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x716894: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x716894u;
    {
        const bool branch_taken_0x716894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x716898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716894u;
        // 0x716898: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716894) {
            ctx->pc = 0x7168E0u;
            goto label_7168e0;
        }
    }
    ctx->pc = 0x71689Cu;
    // 0x71689c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x71689Cu;
    {
        const bool branch_taken_0x71689c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7168A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71689Cu;
        // 0x7168a0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71689c) {
            ctx->pc = 0x7168E0u;
            goto label_7168e0;
        }
    }
    ctx->pc = 0x7168A4u;
    // 0x7168a4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7168A4u;
    {
        const bool branch_taken_0x7168a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7168a4) {
            ctx->pc = 0x7168E0u;
            goto label_7168e0;
        }
    }
    ctx->pc = 0x7168ACu;
    // 0x7168ac: 0xc14df20  jal         func_537C80
    ctx->pc = 0x7168ACu;
    SET_GPR_U32(ctx, 31, 0x7168B4u);
    ctx->pc = 0x7168B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7168ACu;
    // 0x7168b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7168ACu, 0x7168B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7168B4u;
label_7168b4:
    // 0x7168b4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x7168b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x7168b8: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x7168b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x7168bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7168BCu;
    {
        const bool branch_taken_0x7168bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7168C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7168BCu;
        // 0x7168c0: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7168bc) {
            ctx->pc = 0x7168CCu;
            goto label_7168cc;
        }
    }
    ctx->pc = 0x7168C4u;
    // 0x7168c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7168C4u;
    {
        const bool branch_taken_0x7168c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7168c4) {
            ctx->pc = 0x7168E0u;
            goto label_7168e0;
        }
    }
    ctx->pc = 0x7168CCu;
label_7168cc:
    // 0x7168cc: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x7168ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7168d0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x7168d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x7168d4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7168d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7168d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7168d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7168dc: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7168dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7168e0:
    // 0x7168e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x7168E0u;
    SET_GPR_U32(ctx, 31, 0x7168E8u);
    ctx->pc = 0x7168E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7168E0u;
    // 0x7168e4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7168E0u, 0x7168E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7168E8u;
label_7168e8:
    // 0x7168e8: 0x5602007e  bnel        $s0, $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x7168E8u;
    {
        const bool branch_taken_0x7168e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7168e8) {
            ctx->pc = 0x7168ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7168E8u;
            // 0x7168ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x7168F0u;
    // 0x7168f0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7168f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7168f4: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x7168f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7168f8: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x7168F8u;
    {
        const bool branch_taken_0x7168f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7168FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7168F8u;
        // 0x7168fc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7168f8) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x716900u;
    // 0x716900: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x716900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x716904: 0x24426050  addiu       $v0, $v0, 0x6050
    ctx->pc = 0x716904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24656));
    // 0x716908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x716908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71690c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71690cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x716910: 0x800008  jr          $a0
    ctx->pc = 0x716910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x716918u: goto label_716918;
            case 0x716AE0u: goto label_716ae0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716910u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x716918u;
label_716918:
    // 0x716918: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x71691c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x71691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x716920: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x716920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x716924: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x716924u;
    {
        const bool branch_taken_0x716924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716924u;
        // 0x716928: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716924) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x71692Cu;
label_71692c:
    // 0x71692c: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x71692cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716930: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x716930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x716934: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x716934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x716938: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x716938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x71693c: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x71693cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x716940: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x716940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x716944: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x716944u;
    {
        const bool branch_taken_0x716944 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x716944) {
            ctx->pc = 0x716958u;
            goto label_716958;
        }
    }
    ctx->pc = 0x71694Cu;
    // 0x71694c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x71694cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x716950: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x716950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x716954: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x716954u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
label_716958:
    // 0x716958: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x716958u;
    SET_GPR_U32(ctx, 31, 0x716960u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x716958u, 0x716960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716960u;
label_716960:
    // 0x716960: 0xc147494  jal         func_51D250
    ctx->pc = 0x716960u;
    SET_GPR_U32(ctx, 31, 0x716968u);
    ctx->pc = 0x716964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716960u;
    // 0x716964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x716960u, 0x716968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716968u;
label_716968:
    // 0x716968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x716968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71696c: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x71696Cu;
    SET_GPR_U32(ctx, 31, 0x716974u);
    ctx->pc = 0x716970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71696Cu;
    // 0x716970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x71696Cu, 0x716974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716974u;
label_716974:
    // 0x716974: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x716974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x716978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71697c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x71697Cu;
    SET_GPR_U32(ctx, 31, 0x716984u);
    ctx->pc = 0x716980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71697Cu;
    // 0x716980: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x71697Cu, 0x716984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716984u;
label_716984:
    // 0x716984: 0xc1c582a  jal         func_7160A8
    ctx->pc = 0x716984u;
    SET_GPR_U32(ctx, 31, 0x71698Cu);
    ctx->pc = 0x7160A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7160A8u, 0x716984u, 0x71698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71698Cu;
label_71698c:
    // 0x71698c: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x71698cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x716990: 0x8e316f9c  lw          $s1, 0x6F9C($s1)
    ctx->pc = 0x716990u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x716994: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x716994u;
    {
        const bool branch_taken_0x716994 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x716998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716994u;
        // 0x716998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716994) {
            ctx->pc = 0x7169B4u;
            goto label_7169b4;
        }
    }
    ctx->pc = 0x71699Cu;
    // 0x71699c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x71699cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7169a0: 0xc189a7e  jal         func_6269F8
    ctx->pc = 0x7169A0u;
    SET_GPR_U32(ctx, 31, 0x7169A8u);
    ctx->pc = 0x7169A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7169A0u;
    // 0x7169a4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6269F8u, 0x7169A0u, 0x7169A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7169A8u;
label_7169a8:
    // 0x7169a8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7169a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7169ac: 0xc16c4a6  jal         func_5B1298
    ctx->pc = 0x7169ACu;
    SET_GPR_U32(ctx, 31, 0x7169B4u);
    ctx->pc = 0x7169B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7169ACu;
    // 0x7169b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1298u, 0x7169ACu, 0x7169B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7169B4u;
label_7169b4:
    // 0x7169b4: 0xc16c494  jal         func_5B1250
    ctx->pc = 0x7169B4u;
    SET_GPR_U32(ctx, 31, 0x7169BCu);
    ctx->pc = 0x7169B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7169B4u;
    // 0x7169b8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1250u, 0x7169B4u, 0x7169BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7169BCu;
label_7169bc:
    // 0x7169bc: 0x14500049  bne         $v0, $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x7169BCu;
    {
        const bool branch_taken_0x7169bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7169BCu;
        // 0x7169c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7169bc) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x7169C4u;
    // 0x7169c4: 0xc16c496  jal         func_5B1258
    ctx->pc = 0x7169C4u;
    SET_GPR_U32(ctx, 31, 0x7169CCu);
    ctx->pc = 0x7169C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7169C4u;
    // 0x7169c8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1258u, 0x7169C4u, 0x7169CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7169CCu;
label_7169cc:
    // 0x7169cc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x7169CCu;
    {
        const bool branch_taken_0x7169cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7169CCu;
        // 0x7169d0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7169cc) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x7169D4u;
label_7169d4:
    // 0x7169d4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7169d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7169d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7169d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7169dc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7169DCu;
    {
        const bool branch_taken_0x7169dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7169E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7169DCu;
        // 0x7169e0: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7169dc) {
            ctx->pc = 0x7169ECu;
            goto label_7169ec;
        }
    }
    ctx->pc = 0x7169E4u;
    // 0x7169e4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7169e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7169e8: 0xac43005c  sw          $v1, 0x5C($v0)
    ctx->pc = 0x7169e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 3));
label_7169ec:
    // 0x7169ec: 0xc14748a  jal         func_51D228
    ctx->pc = 0x7169ECu;
    SET_GPR_U32(ctx, 31, 0x7169F4u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x7169ECu, 0x7169F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7169F4u;
label_7169f4:
    // 0x7169f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7169F4u;
    {
        const bool branch_taken_0x7169f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7169f4) {
            ctx->pc = 0x7169F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7169F4u;
            // 0x7169f8: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716A0Cu;
            goto label_716a0c;
        }
    }
    ctx->pc = 0x7169FCu;
    // 0x7169fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7169fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x716a00: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716a04: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x716A04u;
    {
        const bool branch_taken_0x716a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716A04u;
        // 0x716a08: 0xac430058  sw          $v1, 0x58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716a04) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x716A0Cu;
label_716a0c:
    // 0x716a0c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x716A0Cu;
    {
        const bool branch_taken_0x716a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716A0Cu;
        // 0x716a10: 0xac400058  sw          $zero, 0x58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716a0c) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x716A14u;
label_716a14:
    // 0x716a14: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716a18: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x716a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x716a1c: 0xe4400084  swc1        $f0, 0x84($v0)
    ctx->pc = 0x716a1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 132), bits); }
    // 0x716a20: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x716a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x716a24: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x716A24u;
    {
        const bool branch_taken_0x716a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716A24u;
        // 0x716a28: 0xe4410088  swc1        $f1, 0x88($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x716a24) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x716A2Cu;
label_716a2c:
    // 0x716a2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x716A2Cu;
    SET_GPR_U32(ctx, 31, 0x716A34u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x716A2Cu, 0x716A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716A34u;
label_716a34:
    // 0x716a34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x716a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x716a38: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x716a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716a3c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x716a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x716a40: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x716a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x716a44: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x716a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x716a48: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x716a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x716a4c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x716a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x716a50: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x716a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x716a54: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x716a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x716a58: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x716a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x716a5c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x716a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x716a60: 0xe4800084  swc1        $f0, 0x84($a0)
    ctx->pc = 0x716a60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
    // 0x716a64: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x716a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x716a68: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x716a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x716a6c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x716A6Cu;
    SET_GPR_U32(ctx, 31, 0x716A74u);
    ctx->pc = 0x716A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716A6Cu;
    // 0x716a70: 0xe4810088  swc1        $f1, 0x88($a0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x716A6Cu, 0x716A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716A74u;
label_716a74:
    // 0x716a74: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x716A74u;
    {
        const bool branch_taken_0x716a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x716A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716A74u;
        // 0x716a78: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716a74) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716A7Cu;
    // 0x716a7c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x716A7Cu;
    SET_GPR_U32(ctx, 31, 0x716A84u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x716A7Cu, 0x716A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716A84u;
label_716a84:
    // 0x716a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x716a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716a88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x716a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716a8c: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x716A8Cu;
    SET_GPR_U32(ctx, 31, 0x716A94u);
    ctx->pc = 0x716A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716A8Cu;
    // 0x716a90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x716A8Cu, 0x716A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716A94u;
label_716a94:
    // 0x716a94: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x716a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716a98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x716a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716a9c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x716A9Cu;
    SET_GPR_U32(ctx, 31, 0x716AA4u);
    ctx->pc = 0x716AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716A9Cu;
    // 0x716aa0: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x716A9Cu, 0x716AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716AA4u;
label_716aa4:
    // 0x716aa4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x716AA4u;
    {
        const bool branch_taken_0x716aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716AA4u;
        // 0x716aa8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716aa4) {
            ctx->pc = 0x716AE4u;
            goto label_716ae4;
        }
    }
    ctx->pc = 0x716AACu;
label_716aac:
    // 0x716aac: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716ab0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x716ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x716ab4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x716ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x716ab8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x716AB8u;
    {
        const bool branch_taken_0x716ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716AB8u;
        // 0x716abc: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716ab8) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x716AC0u;
label_716ac0:
    // 0x716ac0: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716ac4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x716ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x716ac8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x716ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x716acc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x716ACCu;
    {
        const bool branch_taken_0x716acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716ACCu;
        // 0x716ad0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716acc) {
            ctx->pc = 0x716AE0u;
            goto label_716ae0;
        }
    }
    ctx->pc = 0x716AD4u;
label_716ad4:
    // 0x716ad4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x716ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x716ad8: 0xc186c82  jal         func_61B208
    ctx->pc = 0x716AD8u;
    SET_GPR_U32(ctx, 31, 0x716AE0u);
    ctx->pc = 0x716ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716AD8u;
    // 0x716adc: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B208u, 0x716AD8u, 0x716AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716AE0u;
label_716ae0:
    // 0x716ae0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x716ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_716ae4:
    // 0x716ae4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x716ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x716ae8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x716ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x716aec: 0x3e00008  jr          $ra
    ctx->pc = 0x716AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716AECu;
        // 0x716af0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716AF4u;
    // 0x716af4: 0x0  nop
    ctx->pc = 0x716af4u;
    // NOP
}
