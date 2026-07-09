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

// Function: sub_004BECE8
// Address: 0x4bece8 - 0x4bef30
void sub_004BECE8_0x4bece8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BECE8_0x4bece8");
#endif

    switch (ctx->pc) {
        case 0x4bed04u: goto label_4bed04;
        case 0x4bed18u: goto label_4bed18;
        case 0x4bed24u: goto label_4bed24;
        case 0x4bed30u: goto label_4bed30;
        case 0x4bed4cu: goto label_4bed4c;
        case 0x4bed70u: goto label_4bed70;
        case 0x4bed80u: goto label_4bed80;
        case 0x4bed90u: goto label_4bed90;
        case 0x4beda0u: goto label_4beda0;
        case 0x4bee00u: goto label_4bee00;
        case 0x4bee1cu: goto label_4bee1c;
        case 0x4bee38u: goto label_4bee38;
        case 0x4beeb0u: goto label_4beeb0;
        default: break;
    }

    ctx->pc = 0x4bece8u;

    // 0x4bece8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4becec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bececu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4becf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4becf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4becf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4becf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4becf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4becf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4becfc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4BECFCu;
    SET_GPR_U32(ctx, 31, 0x4BED04u);
    ctx->pc = 0x4BED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BECFCu;
    // 0x4bed00: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4BECFCu, 0x4BED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED04u;
label_4bed04:
    // 0x4bed04: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BED04u;
    {
        const bool branch_taken_0x4bed04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BED04u;
        // 0x4bed08: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bed04) {
            ctx->pc = 0x4BEDA8u;
            goto label_4beda8;
        }
    }
    ctx->pc = 0x4BED0Cu;
    // 0x4bed0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bed0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bed10: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BED10u;
    SET_GPR_U32(ctx, 31, 0x4BED18u);
    ctx->pc = 0x4BED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED10u;
    // 0x4bed14: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BED10u, 0x4BED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED18u;
label_4bed18:
    // 0x4bed18: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4bed18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bed1c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BED1Cu;
    SET_GPR_U32(ctx, 31, 0x4BED24u);
    ctx->pc = 0x4BED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED1Cu;
    // 0x4bed20: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BED1Cu, 0x4BED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED24u;
label_4bed24:
    // 0x4bed24: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4bed24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bed28: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BED28u;
    SET_GPR_U32(ctx, 31, 0x4BED30u);
    ctx->pc = 0x4BED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED28u;
    // 0x4bed2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BED28u, 0x4BED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED30u;
label_4bed30:
    // 0x4bed30: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x4bed30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x4bed34: 0x3463eeee  ori         $v1, $v1, 0xEEEE
    ctx->pc = 0x4bed34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61166);
    // 0x4bed38: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bed38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bed3c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4BED3Cu;
    {
        const bool branch_taken_0x4bed3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BED3Cu;
        // 0x4bed40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bed3c) {
            ctx->pc = 0x4BEDACu;
            goto label_4bedac;
        }
    }
    ctx->pc = 0x4BED44u;
    // 0x4bed44: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4BED44u;
    SET_GPR_U32(ctx, 31, 0x4BED4Cu);
    ctx->pc = 0x4BED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED44u;
    // 0x4bed48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4BED44u, 0x4BED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED4Cu;
label_4bed4c:
    // 0x4bed4c: 0x3c014144  lui         $at, 0x4144
    ctx->pc = 0x4bed4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16708 << 16));
    // 0x4bed50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bed50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bed54: 0x0  nop
    ctx->pc = 0x4bed54u;
    // NOP
    // 0x4bed58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bed58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bed5c: 0x0  nop
    ctx->pc = 0x4bed5cu;
    // NOP
    // 0x4bed60: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4BED60u;
    {
        const bool branch_taken_0x4bed60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BED60u;
        // 0x4bed64: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bed60) {
            ctx->pc = 0x4BEDACu;
            goto label_4bedac;
        }
    }
    ctx->pc = 0x4BED68u;
    // 0x4bed68: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4BED68u;
    SET_GPR_U32(ctx, 31, 0x4BED70u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4BED68u, 0x4BED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED70u;
label_4bed70:
    // 0x4bed70: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BED70u;
    {
        const bool branch_taken_0x4bed70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BED70u;
        // 0x4bed74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bed70) {
            ctx->pc = 0x4BEDACu;
            goto label_4bedac;
        }
    }
    ctx->pc = 0x4BED78u;
    // 0x4bed78: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BED78u;
    SET_GPR_U32(ctx, 31, 0x4BED80u);
    ctx->pc = 0x4BED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED78u;
    // 0x4bed7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BED78u, 0x4BED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED80u;
label_4bed80:
    // 0x4bed80: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BED80u;
    {
        const bool branch_taken_0x4bed80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BED80u;
        // 0x4bed84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bed80) {
            ctx->pc = 0x4BEDACu;
            goto label_4bedac;
        }
    }
    ctx->pc = 0x4BED88u;
    // 0x4bed88: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BED88u;
    SET_GPR_U32(ctx, 31, 0x4BED90u);
    ctx->pc = 0x4BED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED88u;
    // 0x4bed8c: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BED88u, 0x4BED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BED90u;
label_4bed90:
    // 0x4bed90: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BED90u;
    {
        const bool branch_taken_0x4bed90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BED90u;
        // 0x4bed94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bed90) {
            ctx->pc = 0x4BEDACu;
            goto label_4bedac;
        }
    }
    ctx->pc = 0x4BED98u;
    // 0x4bed98: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BED98u;
    SET_GPR_U32(ctx, 31, 0x4BEDA0u);
    ctx->pc = 0x4BED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BED98u;
    // 0x4bed9c: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BED98u, 0x4BEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEDA0u;
label_4beda0:
    // 0x4beda0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4beda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4beda4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x4beda4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_4beda8:
    // 0x4beda8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4beda8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4bedac:
    // 0x4bedac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bedacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bedb0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bedb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bedb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bedb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bedb8: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEDB8u;
        // 0x4bedbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEDC0u;
    // 0x4bedc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bedc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bedc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bedc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bedc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bedc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bedcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bedccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bedd0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4bedd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4bedd4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bedd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bedd8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bedd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4beddc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BEDDCu;
    {
        const bool branch_taken_0x4beddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEDDCu;
        // 0x4bede0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beddc) {
            ctx->pc = 0x4BEDECu;
            goto label_4bedec;
        }
    }
    ctx->pc = 0x4BEDE4u;
    // 0x4bede4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BEDE4u;
    {
        const bool branch_taken_0x4bede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEDE4u;
        // 0x4bede8: 0xa2020150  sb          $v0, 0x150($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bede4) {
            ctx->pc = 0x4BEDF0u;
            goto label_4bedf0;
        }
    }
    ctx->pc = 0x4BEDECu;
label_4bedec:
    // 0x4bedec: 0xa2000150  sb          $zero, 0x150($s0)
    ctx->pc = 0x4bedecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 0));
label_4bedf0:
    // 0x4bedf0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bedf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bedf4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bedf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bedf8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BEDF8u;
    SET_GPR_U32(ctx, 31, 0x4BEE00u);
    ctx->pc = 0x4BEDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEDF8u;
    // 0x4bedfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BEDF8u, 0x4BEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEE00u;
label_4bee00:
    // 0x4bee00: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bee00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bee04: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4bee04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4bee08: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bee08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bee0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bee0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee10: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bee10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bee14: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BEE14u;
    SET_GPR_U32(ctx, 31, 0x4BEE1Cu);
    ctx->pc = 0x4BEE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEE14u;
    // 0x4bee18: 0x24070044  addiu       $a3, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BEE14u, 0x4BEE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEE1Cu;
label_4bee1c:
    // 0x4bee1c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bee20: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4bee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4bee24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bee24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bee28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee2c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4bee2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bee30: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4BEE30u;
    SET_GPR_U32(ctx, 31, 0x4BEE38u);
    ctx->pc = 0x4BEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEE30u;
    // 0x4bee34: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4BEE30u, 0x4BEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEE38u;
label_4bee38:
    // 0x4bee38: 0x86030bb6  lh          $v1, 0xBB6($s0)
    ctx->pc = 0x4bee38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2998)));
    // 0x4bee3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4bee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bee40: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4bee40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4bee44: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4bee44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4bee48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bee48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bee4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bee4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4bee50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bee54: 0x0  nop
    ctx->pc = 0x4bee54u;
    // NOP
    // 0x4bee58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bee58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bee5c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4bee5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x4bee60: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4bee60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4bee64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bee64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bee68: 0xa2040009  sb          $a0, 0x9($s0)
    ctx->pc = 0x4bee68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x4bee6c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bee6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bee70: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4bee70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4bee74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bee78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4bee78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bee7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4bee7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4bee80: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4bee80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4bee84: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4bee84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bee88: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x4bee88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x4bee8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bee8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bee90: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEE90u;
        // 0x4bee94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEE98u;
    // 0x4bee98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bee98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bee9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bee9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4beea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4beea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4beea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4beea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4beea8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BEEA8u;
    SET_GPR_U32(ctx, 31, 0x4BEEB0u);
    ctx->pc = 0x4BEEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEEA8u;
    // 0x4beeac: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BEEA8u, 0x4BEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEEB0u;
label_4beeb0:
    // 0x4beeb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4beeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4beeb4: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x4beeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x4beeb8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BEEB8u;
    {
        const bool branch_taken_0x4beeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4beeb8) {
            ctx->pc = 0x4BEEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BEEB8u;
            // 0x4beebc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BEED4u;
            goto label_4beed4;
        }
    }
    ctx->pc = 0x4BEEC0u;
    // 0x4beec0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4beec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4beec4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4beec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4beec8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BEEC8u;
    {
        const bool branch_taken_0x4beec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEEC8u;
        // 0x4beecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beec8) {
            ctx->pc = 0x4BEF14u;
            goto label_4bef14;
        }
    }
    ctx->pc = 0x4BEED0u;
    // 0x4beed0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4beed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4beed4:
    // 0x4beed4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4beed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4beed8: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4beed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4beedc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4beedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4beee0: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4beee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4beee4: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4beee4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4beee8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4beee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4beeec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4beeecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4beef0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4beef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4beef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4beef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4beef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4beef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4beefc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4beefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4bef00: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x4bef00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x4bef04: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x4bef04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4bef08: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x4bef08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x4bef0c: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4bef0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4bef10: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x4bef10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
label_4bef14:
    // 0x4bef14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bef14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bef18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bef18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bef1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF1Cu;
        // 0x4bef20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEF24u;
    // 0x4bef24: 0x0  nop
    ctx->pc = 0x4bef24u;
    // NOP
    // 0x4bef28: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF28u;
        // 0x4bef2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEF30u;
}
