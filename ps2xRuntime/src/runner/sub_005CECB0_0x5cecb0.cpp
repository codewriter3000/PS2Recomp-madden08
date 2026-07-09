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

// Function: sub_005CECB0
// Address: 0x5cecb0 - 0x5cedd0
void sub_005CECB0_0x5cecb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CECB0_0x5cecb0");
#endif

    switch (ctx->pc) {
        case 0x5cecd8u: goto label_5cecd8;
        case 0x5ced24u: goto label_5ced24;
        case 0x5ced34u: goto label_5ced34;
        case 0x5ced44u: goto label_5ced44;
        case 0x5ceda4u: goto label_5ceda4;
        default: break;
    }

    ctx->pc = 0x5cecb0u;

    // 0x5cecb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cecb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cecb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5cecb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5cecb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5cecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5cecbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5cecbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cecc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5cecc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cecc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5cecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5cecc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cecc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ceccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cecccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cecd0: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5CECD0u;
    SET_GPR_U32(ctx, 31, 0x5CECD8u);
    ctx->pc = 0x5CECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CECD0u;
    // 0x5cecd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5CECD0u, 0x5CECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CECD8u;
label_5cecd8:
    // 0x5cecd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cecdc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5CECDCu;
    {
        const bool branch_taken_0x5cecdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CECDCu;
        // 0x5cece0: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cecdc) {
            ctx->pc = 0x5CED14u;
            goto label_5ced14;
        }
    }
    ctx->pc = 0x5CECE4u;
    // 0x5cece4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5cece4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5cece8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5cece8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5cecec: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5CECECu;
    {
        const bool branch_taken_0x5cecec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cecec) {
            ctx->pc = 0x5CED1Cu;
            goto label_5ced1c;
        }
    }
    ctx->pc = 0x5CECF4u;
    // 0x5cecf4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5cecf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cecf8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5cecf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5cecfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cecfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ced00: 0x0  nop
    ctx->pc = 0x5ced00u;
    // NOP
    // 0x5ced04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ced04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ced08: 0x0  nop
    ctx->pc = 0x5ced08u;
    // NOP
    // 0x5ced0c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5CED0Cu;
    {
        const bool branch_taken_0x5ced0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ced0c) {
            ctx->pc = 0x5CED1Cu;
            goto label_5ced1c;
        }
    }
    ctx->pc = 0x5CED14u;
label_5ced14:
    // 0x5ced14: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5CED14u;
    {
        const bool branch_taken_0x5ced14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CED14u;
        // 0x5ced18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ced14) {
            ctx->pc = 0x5CEDB4u;
            goto label_5cedb4;
        }
    }
    ctx->pc = 0x5CED1Cu;
label_5ced1c:
    // 0x5ced1c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5CED1Cu;
    SET_GPR_U32(ctx, 31, 0x5CED24u);
    ctx->pc = 0x5CED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CED1Cu;
    // 0x5ced20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5CED1Cu, 0x5CED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CED24u;
label_5ced24:
    // 0x5ced24: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5CED24u;
    {
        const bool branch_taken_0x5ced24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CED24u;
        // 0x5ced28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ced24) {
            ctx->pc = 0x5CEDB0u;
            goto label_5cedb0;
        }
    }
    ctx->pc = 0x5CED2Cu;
    // 0x5ced2c: 0xc14751c  jal         func_51D470
    ctx->pc = 0x5CED2Cu;
    SET_GPR_U32(ctx, 31, 0x5CED34u);
    ctx->pc = 0x5CED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CED2Cu;
    // 0x5ced30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D470u, 0x5CED2Cu, 0x5CED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CED34u;
label_5ced34:
    // 0x5ced34: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5ced34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ced38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ced38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ced3c: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5CED3Cu;
    SET_GPR_U32(ctx, 31, 0x5CED44u);
    ctx->pc = 0x5CED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CED3Cu;
    // 0x5ced40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5CED3Cu, 0x5CED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CED44u;
label_5ced44:
    // 0x5ced44: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CED44u;
    {
        const bool branch_taken_0x5ced44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5CED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CED44u;
        // 0x5ced48: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ced44) {
            ctx->pc = 0x5CED5Cu;
            goto label_5ced5c;
        }
    }
    ctx->pc = 0x5CED4Cu;
    // 0x5ced4c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5ced4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ced50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ced50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ced54: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5CED54u;
    {
        const bool branch_taken_0x5ced54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CED54u;
        // 0x5ced58: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ced54) {
            ctx->pc = 0x5CEDB4u;
            goto label_5cedb4;
        }
    }
    ctx->pc = 0x5CED5Cu;
label_5ced5c:
    // 0x5ced5c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5ced5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5ced60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ced60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ced64: 0x0  nop
    ctx->pc = 0x5ced64u;
    // NOP
    // 0x5ced68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ced68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ced6c: 0x0  nop
    ctx->pc = 0x5ced6cu;
    // NOP
    // 0x5ced70: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5CED70u;
    {
        const bool branch_taken_0x5ced70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CED70u;
        // 0x5ced74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ced70) {
            ctx->pc = 0x5CEDB4u;
            goto label_5cedb4;
        }
    }
    ctx->pc = 0x5CED78u;
    // 0x5ced78: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5ced78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ced7c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5ced7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5ced80: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5ced80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5ced84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ced84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ced88: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5ced88u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5ced8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ced8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ced90: 0x0  nop
    ctx->pc = 0x5ced90u;
    // NOP
    // 0x5ced94: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5CED94u;
    {
        const bool branch_taken_0x5ced94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CED94u;
        // 0x5ced98: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ced94) {
            ctx->pc = 0x5CEDB4u;
            goto label_5cedb4;
        }
    }
    ctx->pc = 0x5CED9Cu;
    // 0x5ced9c: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5CED9Cu;
    SET_GPR_U32(ctx, 31, 0x5CEDA4u);
    ctx->pc = 0x5CEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CED9Cu;
    // 0x5ceda0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5CED9Cu, 0x5CEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEDA4u;
label_5ceda4:
    // 0x5ceda4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ceda4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ceda8: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CEDA8u;
    {
        const bool branch_taken_0x5ceda8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5CEDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEDA8u;
        // 0x5cedac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceda8) {
            ctx->pc = 0x5CEDB4u;
            goto label_5cedb4;
        }
    }
    ctx->pc = 0x5CEDB0u;
label_5cedb0:
    // 0x5cedb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5cedb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cedb4:
    // 0x5cedb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5cedb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cedb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5cedb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cedbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5cedbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cedc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cedc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cedc4: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEDC4u;
        // 0x5cedc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEDCCu;
    // 0x5cedcc: 0x0  nop
    ctx->pc = 0x5cedccu;
    // NOP
}
