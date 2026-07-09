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

// Function: FUN_005cc6f0
// Address: 0x5cc6f0 - 0x5cc9c8
void FUN_005cc6f0_0x5cc6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc6f0_0x5cc6f0");
#endif

    switch (ctx->pc) {
        case 0x5cc718u: goto label_5cc718;
        case 0x5cc744u: goto label_5cc744;
        case 0x5cc77cu: goto label_5cc77c;
        case 0x5cc79cu: goto label_5cc79c;
        case 0x5cc7c4u: goto label_5cc7c4;
        case 0x5cc7ecu: goto label_5cc7ec;
        case 0x5cc854u: goto label_5cc854;
        case 0x5cc894u: goto label_5cc894;
        case 0x5cc8bcu: goto label_5cc8bc;
        case 0x5cc8d8u: goto label_5cc8d8;
        case 0x5cc8f4u: goto label_5cc8f4;
        case 0x5cc904u: goto label_5cc904;
        case 0x5cc914u: goto label_5cc914;
        case 0x5cc924u: goto label_5cc924;
        case 0x5cc934u: goto label_5cc934;
        case 0x5cc94cu: goto label_5cc94c;
        case 0x5cc95cu: goto label_5cc95c;
        case 0x5cc974u: goto label_5cc974;
        case 0x5cc990u: goto label_5cc990;
        case 0x5cc998u: goto label_5cc998;
        default: break;
    }

    ctx->pc = 0x5cc6f0u;

    // 0x5cc6f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cc6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cc6f4: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc6f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5cc6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5cc6fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cc6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cc700: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5cc700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc704: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cc704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cc708: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5cc708u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5cc70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc710: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CC710u;
    SET_GPR_U32(ctx, 31, 0x5CC718u);
    ctx->pc = 0x5CC714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC710u;
    // 0x5cc714: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CC710u, 0x5CC718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC718u;
label_5cc718:
    // 0x5cc718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cc718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc71c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5cc71cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5cc720: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5cc720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5cc724: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cc724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cc728: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x5cc728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x5cc72c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cc72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc730: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5cc730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cc734: 0x0  nop
    ctx->pc = 0x5cc734u;
    // NOP
    // 0x5cc738: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5cc738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5cc73c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5CC73Cu;
    SET_GPR_U32(ctx, 31, 0x5CC744u);
    ctx->pc = 0x5CC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC73Cu;
    // 0x5cc740: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5CC73Cu, 0x5CC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC744u;
label_5cc744:
    // 0x5cc744: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5cc744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cc748: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5CC748u;
    {
        const bool branch_taken_0x5cc748 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC748u;
        // 0x5cc74c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc748) {
            ctx->pc = 0x5CC7A4u;
            goto label_5cc7a4;
        }
    }
    ctx->pc = 0x5CC750u;
    // 0x5cc750: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x5cc750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x5cc754: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5cc754u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5cc758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cc758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cc75c: 0x0  nop
    ctx->pc = 0x5cc75cu;
    // NOP
    // 0x5cc760: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x5cc760u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc764: 0x0  nop
    ctx->pc = 0x5cc764u;
    // NOP
    // 0x5cc768: 0x45030034  bc1tl       . + 4 + (0x34 << 2)
    ctx->pc = 0x5CC768u;
    {
        const bool branch_taken_0x5cc768 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cc768) {
            ctx->pc = 0x5CC76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC768u;
            // 0x5cc76c: 0xa3809975  sb          $zero, -0x668B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC83Cu;
            goto label_5cc83c;
        }
    }
    ctx->pc = 0x5CC770u;
    // 0x5cc770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cc770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc774: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5CC774u;
    SET_GPR_U32(ctx, 31, 0x5CC77Cu);
    ctx->pc = 0x5CC778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC774u;
    // 0x5cc778: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5CC774u, 0x5CC77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC77Cu;
label_5cc77c:
    // 0x5cc77c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5cc77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5cc780: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cc780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cc784: 0x0  nop
    ctx->pc = 0x5cc784u;
    // NOP
    // 0x5cc788: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cc788u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc78c: 0x0  nop
    ctx->pc = 0x5cc78cu;
    // NOP
    // 0x5cc790: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
    ctx->pc = 0x5CC790u;
    {
        const bool branch_taken_0x5cc790 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC790u;
        // 0x5cc794: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc790) {
            ctx->pc = 0x5CC840u;
            goto label_5cc840;
        }
    }
    ctx->pc = 0x5CC798u;
    // 0x5cc798: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x5cc798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5cc79c:
    // 0x5cc79c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5CC79Cu;
    {
        const bool branch_taken_0x5cc79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC79Cu;
        // 0x5cc7a0: 0xa3809975  sb          $zero, -0x668B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc79c) {
            ctx->pc = 0x5CC83Cu;
            goto label_5cc83c;
        }
    }
    ctx->pc = 0x5CC7A4u;
label_5cc7a4:
    // 0x5cc7a4: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5CC7A4u;
    {
        const bool branch_taken_0x5cc7a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC7A4u;
        // 0x5cc7a8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc7a4) {
            ctx->pc = 0x5CC840u;
            goto label_5cc840;
        }
    }
    ctx->pc = 0x5CC7ACu;
    // 0x5cc7ac: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x5cc7acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc7b0: 0x0  nop
    ctx->pc = 0x5cc7b0u;
    // NOP
    // 0x5cc7b4: 0x45030022  bc1tl       . + 4 + (0x22 << 2)
    ctx->pc = 0x5CC7B4u;
    {
        const bool branch_taken_0x5cc7b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cc7b4) {
            ctx->pc = 0x5CC7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC7B4u;
            // 0x5cc7b8: 0xa3809975  sb          $zero, -0x668B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC840u;
            goto label_5cc840;
        }
    }
    ctx->pc = 0x5CC7BCu;
    // 0x5cc7bc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5CC7BCu;
    SET_GPR_U32(ctx, 31, 0x5CC7C4u);
    ctx->pc = 0x5CC7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC7BCu;
    // 0x5cc7c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5CC7BCu, 0x5CC7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC7C4u;
label_5cc7c4:
    // 0x5cc7c4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5cc7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5cc7c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5cc7c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5cc7cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cc7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cc7d0: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5cc7d0u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x5cc7d4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5cc7d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc7d8: 0x0  nop
    ctx->pc = 0x5cc7d8u;
    // NOP
    // 0x5cc7dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5CC7DCu;
    {
        const bool branch_taken_0x5cc7dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CC7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC7DCu;
        // 0x5cc7e0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc7dc) {
            ctx->pc = 0x5CC7F4u;
            goto label_5cc7f4;
        }
    }
    ctx->pc = 0x5CC7E4u;
    // 0x5cc7e4: 0xc16c470  jal         func_5B11C0
    ctx->pc = 0x5CC7E4u;
    SET_GPR_U32(ctx, 31, 0x5CC7ECu);
    ctx->pc = 0x5CC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC7E4u;
    // 0x5cc7e8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B11C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B11C0u, 0x5CC7E4u, 0x5CC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC7ECu;
label_5cc7ec:
    // 0x5cc7ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5CC7ECu;
    {
        const bool branch_taken_0x5cc7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC7ECu;
        // 0x5cc7f0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc7ec) {
            ctx->pc = 0x5CC840u;
            goto label_5cc840;
        }
    }
    ctx->pc = 0x5CC7F4u;
label_5cc7f4:
    // 0x5cc7f4: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5cc7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5cc7f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5cc7f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5cc7fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cc7fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cc800: 0x0  nop
    ctx->pc = 0x5cc800u;
    // NOP
    // 0x5cc804: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5cc804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc808: 0x0  nop
    ctx->pc = 0x5cc808u;
    // NOP
    // 0x5cc80c: 0x4501ffe3  bc1t        . + 4 + (-0x1D << 2)
    ctx->pc = 0x5CC80Cu;
    {
        const bool branch_taken_0x5cc80c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC80Cu;
        // 0x5cc810: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc80c) {
            ctx->pc = 0x5CC79Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc79c;
        }
    }
    ctx->pc = 0x5CC814u;
    // 0x5cc814: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5cc814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5cc818: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5cc818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5cc81c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cc81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cc820: 0x0  nop
    ctx->pc = 0x5cc820u;
    // NOP
    // 0x5cc824: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5cc824u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc828: 0x0  nop
    ctx->pc = 0x5cc828u;
    // NOP
    // 0x5cc82c: 0x4501ffdb  bc1t        . + 4 + (-0x25 << 2)
    ctx->pc = 0x5CC82Cu;
    {
        const bool branch_taken_0x5cc82c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC82Cu;
        // 0x5cc830: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc82c) {
            ctx->pc = 0x5CC79Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc79c;
        }
    }
    ctx->pc = 0x5CC834u;
    // 0x5cc834: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc834u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc838: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x5cc838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5cc83c:
    // 0x5cc83c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5cc83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_5cc840:
    // 0x5cc840: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5cc840u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x5cc844: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CC844u;
    {
        const bool branch_taken_0x5cc844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc844) {
            ctx->pc = 0x5CC848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC844u;
            // 0x5cc848: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC868u;
            goto label_5cc868;
        }
    }
    ctx->pc = 0x5CC84Cu;
    // 0x5cc84c: 0xc105644  jal         func_415910
    ctx->pc = 0x5CC84Cu;
    SET_GPR_U32(ctx, 31, 0x5CC854u);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x5CC84Cu, 0x5CC854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC854u;
label_5cc854:
    // 0x5cc854: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CC854u;
    {
        const bool branch_taken_0x5cc854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc854) {
            ctx->pc = 0x5CC858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC854u;
            // 0x5cc858: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC868u;
            goto label_5cc868;
        }
    }
    ctx->pc = 0x5CC85Cu;
    // 0x5cc85c: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc85cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc860: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc864: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5cc864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5cc868:
    // 0x5cc868: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x5cc868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x5cc86c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cc86cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cc870: 0x0  nop
    ctx->pc = 0x5cc870u;
    // NOP
    // 0x5cc874: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5cc874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc878: 0x0  nop
    ctx->pc = 0x5cc878u;
    // NOP
    // 0x5cc87c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC87Cu;
    {
        const bool branch_taken_0x5cc87c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cc87c) {
            ctx->pc = 0x5CC88Cu;
            goto label_5cc88c;
        }
    }
    ctx->pc = 0x5CC884u;
    // 0x5cc884: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc884u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc888: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc888u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc88c:
    // 0x5cc88c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CC88Cu;
    SET_GPR_U32(ctx, 31, 0x5CC894u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CC88Cu, 0x5CC894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC894u;
label_5cc894:
    // 0x5cc894: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CC894u;
    {
        const bool branch_taken_0x5cc894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC894u;
        // 0x5cc898: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc894) {
            ctx->pc = 0x5CC8ACu;
            goto label_5cc8ac;
        }
    }
    ctx->pc = 0x5CC89Cu;
    // 0x5cc89c: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc89cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc8a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc8a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc8a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5cc8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5cc8a8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5cc8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5cc8ac:
    // 0x5cc8ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CC8ACu;
    {
        const bool branch_taken_0x5cc8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC8ACu;
        // 0x5cc8b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc8ac) {
            ctx->pc = 0x5CC8C4u;
            goto label_5cc8c4;
        }
    }
    ctx->pc = 0x5CC8B4u;
    // 0x5cc8b4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5CC8B4u;
    SET_GPR_U32(ctx, 31, 0x5CC8BCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5CC8B4u, 0x5CC8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC8BCu;
label_5cc8bc:
    // 0x5cc8bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CC8BCu;
    {
        const bool branch_taken_0x5cc8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC8BCu;
        // 0x5cc8c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc8bc) {
            ctx->pc = 0x5CC8C8u;
            goto label_5cc8c8;
        }
    }
    ctx->pc = 0x5CC8C4u;
label_5cc8c4:
    // 0x5cc8c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5cc8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5cc8c8:
    // 0x5cc8c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CC8C8u;
    {
        const bool branch_taken_0x5cc8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc8c8) {
            ctx->pc = 0x5CC8ECu;
            goto label_5cc8ec;
        }
    }
    ctx->pc = 0x5CC8D0u;
    // 0x5cc8d0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5CC8D0u;
    SET_GPR_U32(ctx, 31, 0x5CC8D8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5CC8D0u, 0x5CC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC8D8u;
label_5cc8d8:
    // 0x5cc8d8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x5cc8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cc8dc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC8DCu;
    {
        const bool branch_taken_0x5cc8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cc8dc) {
            ctx->pc = 0x5CC8ECu;
            goto label_5cc8ec;
        }
    }
    ctx->pc = 0x5CC8E4u;
    // 0x5cc8e4: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc8e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc8ec:
    // 0x5cc8ec: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x5CC8ECu;
    SET_GPR_U32(ctx, 31, 0x5CC8F4u);
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x5CC8ECu, 0x5CC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC8F4u;
label_5cc8f4:
    // 0x5cc8f4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5CC8F4u;
    {
        const bool branch_taken_0x5cc8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc8f4) {
            ctx->pc = 0x5CC944u;
            goto label_5cc944;
        }
    }
    ctx->pc = 0x5CC8FCu;
    // 0x5cc8fc: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x5CC8FCu;
    SET_GPR_U32(ctx, 31, 0x5CC904u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x5CC8FCu, 0x5CC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC904u;
label_5cc904:
    // 0x5cc904: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5CC904u;
    {
        const bool branch_taken_0x5cc904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc904) {
            ctx->pc = 0x5CC908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC904u;
            // 0x5cc908: 0xa3809975  sb          $zero, -0x668B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC940u;
            goto label_5cc940;
        }
    }
    ctx->pc = 0x5CC90Cu;
    // 0x5cc90c: 0xc16d9f0  jal         func_5B67C0
    ctx->pc = 0x5CC90Cu;
    SET_GPR_U32(ctx, 31, 0x5CC914u);
    ctx->pc = 0x5B67C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67C0u, 0x5CC90Cu, 0x5CC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC914u;
label_5cc914:
    // 0x5cc914: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5CC914u;
    {
        const bool branch_taken_0x5cc914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc914) {
            ctx->pc = 0x5CC918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC914u;
            // 0x5cc918: 0xa3809975  sb          $zero, -0x668B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC940u;
            goto label_5cc940;
        }
    }
    ctx->pc = 0x5CC91Cu;
    // 0x5cc91c: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x5CC91Cu;
    SET_GPR_U32(ctx, 31, 0x5CC924u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x5CC91Cu, 0x5CC924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC924u;
label_5cc924:
    // 0x5cc924: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CC924u;
    {
        const bool branch_taken_0x5cc924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc924) {
            ctx->pc = 0x5CC928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC924u;
            // 0x5cc928: 0xa3809975  sb          $zero, -0x668B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC940u;
            goto label_5cc940;
        }
    }
    ctx->pc = 0x5CC92Cu;
    // 0x5cc92c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x5CC92Cu;
    SET_GPR_U32(ctx, 31, 0x5CC934u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x5CC92Cu, 0x5CC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC934u;
label_5cc934:
    // 0x5cc934: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC934u;
    {
        const bool branch_taken_0x5cc934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc934) {
            ctx->pc = 0x5CC944u;
            goto label_5cc944;
        }
    }
    ctx->pc = 0x5CC93Cu;
    // 0x5cc93c: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc93cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
label_5cc940:
    // 0x5cc940: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc944:
    // 0x5cc944: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC944u;
    SET_GPR_U32(ctx, 31, 0x5CC94Cu);
    ctx->pc = 0x5CC948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC944u;
    // 0x5cc948: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC944u, 0x5CC94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC94Cu;
label_5cc94c:
    // 0x5cc94c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cc94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc950: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cc950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc954: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5CC954u;
    SET_GPR_U32(ctx, 31, 0x5CC95Cu);
    ctx->pc = 0x5CC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC954u;
    // 0x5cc958: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5CC954u, 0x5CC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC95Cu;
label_5cc95c:
    // 0x5cc95c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC95Cu;
    {
        const bool branch_taken_0x5cc95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc95c) {
            ctx->pc = 0x5CC96Cu;
            goto label_5cc96c;
        }
    }
    ctx->pc = 0x5CC964u;
    // 0x5cc964: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc964u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc968: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc96c:
    // 0x5cc96c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5CC96Cu;
    SET_GPR_U32(ctx, 31, 0x5CC974u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5CC96Cu, 0x5CC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC974u;
label_5cc974:
    // 0x5cc974: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5cc974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5cc978: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC978u;
    {
        const bool branch_taken_0x5cc978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cc978) {
            ctx->pc = 0x5CC988u;
            goto label_5cc988;
        }
    }
    ctx->pc = 0x5CC980u;
    // 0x5cc980: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc980u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc984: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc988:
    // 0x5cc988: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC988u;
    SET_GPR_U32(ctx, 31, 0x5CC990u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC988u, 0x5CC990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC990u;
label_5cc990:
    // 0x5cc990: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x5CC990u;
    SET_GPR_U32(ctx, 31, 0x5CC998u);
    ctx->pc = 0x5CC994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC990u;
    // 0x5cc994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x5CC990u, 0x5CC998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC998u;
label_5cc998:
    // 0x5cc998: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CC998u;
    {
        const bool branch_taken_0x5cc998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC998u;
        // 0x5cc99c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc998) {
            ctx->pc = 0x5CC9ACu;
            goto label_5cc9ac;
        }
    }
    ctx->pc = 0x5CC9A0u;
    // 0x5cc9a0: 0xa3809975  sb          $zero, -0x668B($gp)
    ctx->pc = 0x5cc9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941045), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cc9a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5cc9a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc9a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5cc9a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5cc9ac:
    // 0x5cc9ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cc9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cc9b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cc9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc9b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5cc9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc9bc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5cc9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cc9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC9C0u;
        // 0x5cc9c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC9C8u;
}
