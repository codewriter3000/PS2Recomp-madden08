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

// Function: sub_0055BB18
// Address: 0x55bb18 - 0x55bc60
void sub_0055BB18_0x55bb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055BB18_0x55bb18");
#endif

    switch (ctx->pc) {
        case 0x55bb38u: goto label_55bb38;
        case 0x55bb48u: goto label_55bb48;
        case 0x55bb58u: goto label_55bb58;
        case 0x55bb60u: goto label_55bb60;
        case 0x55bb88u: goto label_55bb88;
        case 0x55bb90u: goto label_55bb90;
        case 0x55bb98u: goto label_55bb98;
        case 0x55bba0u: goto label_55bba0;
        case 0x55bba8u: goto label_55bba8;
        case 0x55bbb0u: goto label_55bbb0;
        case 0x55bbbcu: goto label_55bbbc;
        case 0x55bbc4u: goto label_55bbc4;
        case 0x55bbccu: goto label_55bbcc;
        case 0x55bbd4u: goto label_55bbd4;
        case 0x55bbdcu: goto label_55bbdc;
        case 0x55bbe4u: goto label_55bbe4;
        case 0x55bbecu: goto label_55bbec;
        case 0x55bc08u: goto label_55bc08;
        case 0x55bc10u: goto label_55bc10;
        case 0x55bc24u: goto label_55bc24;
        case 0x55bc2cu: goto label_55bc2c;
        case 0x55bc34u: goto label_55bc34;
        case 0x55bc40u: goto label_55bc40;
        case 0x55bc48u: goto label_55bc48;
        default: break;
    }

    ctx->pc = 0x55bb18u;

    // 0x55bb18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55bb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55bb1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55bb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55bb20: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55bb20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x55bb24: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x55bb24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x55bb28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55bb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55bb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55bb30: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x55BB30u;
    SET_GPR_U32(ctx, 31, 0x55BB38u);
    ctx->pc = 0x55BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB30u;
    // 0x55bb34: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x55BB30u, 0x55BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB38u;
label_55bb38:
    // 0x55bb38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55BB38u;
    {
        const bool branch_taken_0x55bb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55bb38) {
            ctx->pc = 0x55BB50u;
            goto label_55bb50;
        }
    }
    ctx->pc = 0x55BB40u;
    // 0x55bb40: 0xc1758ea  jal         func_5D63A8
    ctx->pc = 0x55BB40u;
    SET_GPR_U32(ctx, 31, 0x55BB48u);
    ctx->pc = 0x55BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB40u;
    // 0x55bb44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D63A8u, 0x55BB40u, 0x55BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB48u;
label_55bb48:
    // 0x55bb48: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x55BB48u;
    {
        const bool branch_taken_0x55bb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BB48u;
        // 0x55bb4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bb48) {
            ctx->pc = 0x55BC4Cu;
            goto label_55bc4c;
        }
    }
    ctx->pc = 0x55BB50u;
label_55bb50:
    // 0x55bb50: 0xc156f18  jal         func_55BC60
    ctx->pc = 0x55BB50u;
    SET_GPR_U32(ctx, 31, 0x55BB58u);
    ctx->pc = 0x55BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB50u;
    // 0x55bb54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BC60u, 0x55BB50u, 0x55BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB58u;
label_55bb58:
    // 0x55bb58: 0xc156f7e  jal         func_55BDF8
    ctx->pc = 0x55BB58u;
    SET_GPR_U32(ctx, 31, 0x55BB60u);
    ctx->pc = 0x55BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB58u;
    // 0x55bb5c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55BDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BDF8u, 0x55BB58u, 0x55BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB60u;
label_55bb60:
    // 0x55bb60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x55bb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x55bb64: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x55bb64u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55bb68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x55bb68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55bb6c: 0x0  nop
    ctx->pc = 0x55bb6cu;
    // NOP
    // 0x55bb70: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x55bb70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55bb74: 0x0  nop
    ctx->pc = 0x55bb74u;
    // NOP
    // 0x55bb78: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x55BB78u;
    {
        const bool branch_taken_0x55bb78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x55bb78) {
            ctx->pc = 0x55BB88u;
            goto label_55bb88;
        }
    }
    ctx->pc = 0x55BB80u;
    // 0x55bb80: 0xc156f36  jal         func_55BCD8
    ctx->pc = 0x55BB80u;
    SET_GPR_U32(ctx, 31, 0x55BB88u);
    ctx->pc = 0x55BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB80u;
    // 0x55bb84: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BCD8u, 0x55BB80u, 0x55BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB88u;
label_55bb88:
    // 0x55bb88: 0xc156f5c  jal         func_55BD70
    ctx->pc = 0x55BB88u;
    SET_GPR_U32(ctx, 31, 0x55BB90u);
    ctx->pc = 0x55BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB88u;
    // 0x55bb8c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BD70u, 0x55BB88u, 0x55BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB90u;
label_55bb90:
    // 0x55bb90: 0xc156fca  jal         func_55BF28
    ctx->pc = 0x55BB90u;
    SET_GPR_U32(ctx, 31, 0x55BB98u);
    ctx->pc = 0x55BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB90u;
    // 0x55bb94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55BF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55BF28u, 0x55BB90u, 0x55BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BB98u;
label_55bb98:
    // 0x55bb98: 0xc12536a  jal         func_494DA8
    ctx->pc = 0x55BB98u;
    SET_GPR_U32(ctx, 31, 0x55BBA0u);
    ctx->pc = 0x55BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BB98u;
    // 0x55bb9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x494DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494DA8u, 0x55BB98u, 0x55BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBA0u;
label_55bba0:
    // 0x55bba0: 0xc1780c2  jal         func_5E0308
    ctx->pc = 0x55BBA0u;
    SET_GPR_U32(ctx, 31, 0x55BBA8u);
    ctx->pc = 0x55BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BBA0u;
    // 0x55bba4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0308u, 0x55BBA0u, 0x55BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBA8u;
label_55bba8:
    // 0x55bba8: 0xc167270  jal         func_59C9C0
    ctx->pc = 0x55BBA8u;
    SET_GPR_U32(ctx, 31, 0x55BBB0u);
    ctx->pc = 0x59C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C9C0u, 0x55BBA8u, 0x55BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBB0u;
label_55bbb0:
    // 0x55bbb0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x55bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x55bbb4: 0xc15da74  jal         func_5769D0
    ctx->pc = 0x55BBB4u;
    SET_GPR_U32(ctx, 31, 0x55BBBCu);
    ctx->pc = 0x55BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BBB4u;
    // 0x55bbb8: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5769D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5769D0u, 0x55BBB4u, 0x55BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBBCu;
label_55bbbc:
    // 0x55bbbc: 0xc15d002  jal         func_574008
    ctx->pc = 0x55BBBCu;
    SET_GPR_U32(ctx, 31, 0x55BBC4u);
    ctx->pc = 0x55BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BBBCu;
    // 0x55bbc0: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574008u, 0x55BBBCu, 0x55BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBC4u;
label_55bbc4:
    // 0x55bbc4: 0xc11bc26  jal         func_46F098
    ctx->pc = 0x55BBC4u;
    SET_GPR_U32(ctx, 31, 0x55BBCCu);
    ctx->pc = 0x55BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BBC4u;
    // 0x55bbc8: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F098u, 0x55BBC4u, 0x55BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBCCu;
label_55bbcc:
    // 0x55bbcc: 0xc12ad10  jal         func_4AB440
    ctx->pc = 0x55BBCCu;
    SET_GPR_U32(ctx, 31, 0x55BBD4u);
    ctx->pc = 0x4AB440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB440u, 0x55BBCCu, 0x55BBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBD4u;
label_55bbd4:
    // 0x55bbd4: 0xc14af42  jal         func_52BD08
    ctx->pc = 0x55BBD4u;
    SET_GPR_U32(ctx, 31, 0x55BBDCu);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x55BBD4u, 0x55BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBDCu;
label_55bbdc:
    // 0x55bbdc: 0xc14d2a2  jal         func_534A88
    ctx->pc = 0x55BBDCu;
    SET_GPR_U32(ctx, 31, 0x55BBE4u);
    ctx->pc = 0x534A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534A88u, 0x55BBDCu, 0x55BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBE4u;
label_55bbe4:
    // 0x55bbe4: 0xc1777c0  jal         func_5DDF00
    ctx->pc = 0x55BBE4u;
    SET_GPR_U32(ctx, 31, 0x55BBECu);
    ctx->pc = 0x5DDF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDF00u, 0x55BBE4u, 0x55BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BBECu;
label_55bbec:
    // 0x55bbec: 0x8f838fe8  lw          $v1, -0x7018($gp)
    ctx->pc = 0x55bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
    // 0x55bbf0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x55bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55bbf4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x55bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55bbf8: 0x14440014  bne         $v0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x55BBF8u;
    {
        const bool branch_taken_0x55bbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x55BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BBF8u;
        // 0x55bbfc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bbf8) {
            ctx->pc = 0x55BC4Cu;
            goto label_55bc4c;
        }
    }
    ctx->pc = 0x55BC00u;
    // 0x55bc00: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55BC00u;
    SET_GPR_U32(ctx, 31, 0x55BC08u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55BC00u, 0x55BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC08u;
label_55bc08:
    // 0x55bc08: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x55BC08u;
    SET_GPR_U32(ctx, 31, 0x55BC10u);
    ctx->pc = 0x55BC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BC08u;
    // 0x55bc0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x55BC08u, 0x55BC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC10u;
label_55bc10:
    // 0x55bc10: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x55bc10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x55bc14: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55BC14u;
    {
        const bool branch_taken_0x55bc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BC14u;
        // 0x55bc18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bc14) {
            ctx->pc = 0x55BC4Cu;
            goto label_55bc4c;
        }
    }
    ctx->pc = 0x55BC1Cu;
    // 0x55bc1c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55BC1Cu;
    SET_GPR_U32(ctx, 31, 0x55BC24u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55BC1Cu, 0x55BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC24u;
label_55bc24:
    // 0x55bc24: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55BC24u;
    SET_GPR_U32(ctx, 31, 0x55BC2Cu);
    ctx->pc = 0x55BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BC24u;
    // 0x55bc28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55BC24u, 0x55BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC2Cu;
label_55bc2c:
    // 0x55bc2c: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x55BC2Cu;
    SET_GPR_U32(ctx, 31, 0x55BC34u);
    ctx->pc = 0x55BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BC2Cu;
    // 0x55bc30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x55BC2Cu, 0x55BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC34u;
label_55bc34:
    // 0x55bc34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55bc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55bc38: 0xc16d8ba  jal         func_5B62E8
    ctx->pc = 0x55BC38u;
    SET_GPR_U32(ctx, 31, 0x55BC40u);
    ctx->pc = 0x55BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BC38u;
    // 0x55bc3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B62E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B62E8u, 0x55BC38u, 0x55BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC40u;
label_55bc40:
    // 0x55bc40: 0xc1891e2  jal         func_624788
    ctx->pc = 0x55BC40u;
    SET_GPR_U32(ctx, 31, 0x55BC48u);
    ctx->pc = 0x55BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BC40u;
    // 0x55bc44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x55BC40u, 0x55BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BC48u;
label_55bc48:
    // 0x55bc48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55bc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55bc4c:
    // 0x55bc4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bc50: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x55bc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x55BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BC54u;
        // 0x55bc58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BC5Cu;
    // 0x55bc5c: 0x0  nop
    ctx->pc = 0x55bc5cu;
    // NOP
}
