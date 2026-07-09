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

// Function: FUN_004cab68
// Address: 0x4cab68 - 0x4cac50
void FUN_004cab68_0x4cab68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cab68_0x4cab68");
#endif

    switch (ctx->pc) {
        case 0x4cab90u: goto label_4cab90;
        case 0x4cac00u: goto label_4cac00;
        case 0x4cac0cu: goto label_4cac0c;
        case 0x4cac18u: goto label_4cac18;
        default: break;
    }

    ctx->pc = 0x4cab68u;

    // 0x4cab68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4cab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4cab6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4cab6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4cab70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4cab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4cab74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4cab74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cab78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4cab78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4cab7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4cab7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cab80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cab80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cab84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4cab84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cab88: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CAB88u;
    SET_GPR_U32(ctx, 31, 0x4CAB90u);
    ctx->pc = 0x4CAB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAB88u;
    // 0x4cab8c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CAB88u, 0x4CAB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAB90u;
label_4cab90:
    // 0x4cab90: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4cab90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cab94: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4cab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cab98: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CAB98u;
    {
        const bool branch_taken_0x4cab98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CAB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAB98u;
        // 0x4cab9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cab98) {
            ctx->pc = 0x4CABACu;
            goto label_4cabac;
        }
    }
    ctx->pc = 0x4CABA0u;
    // 0x4caba0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4caba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4caba4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CABA4u;
    {
        const bool branch_taken_0x4caba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CABA4u;
        // 0x4caba8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4caba4) {
            ctx->pc = 0x4CABB4u;
            goto label_4cabb4;
        }
    }
    ctx->pc = 0x4CABACu;
label_4cabac:
    // 0x4cabac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4cabacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cabb0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4cabb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4cabb4:
    // 0x4cabb4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4CABB4u;
    {
        const bool branch_taken_0x4cabb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CABB4u;
        // 0x4cabb8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cabb4) {
            ctx->pc = 0x4CAC38u;
            goto label_4cac38;
        }
    }
    ctx->pc = 0x4CABBCu;
    // 0x4cabbc: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x4cabbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cabc0: 0xc60401b4  lwc1        $f4, 0x1B4($s0)
    ctx->pc = 0x4cabc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4cabc4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cabc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cabc8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cabc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cabcc: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x4cabccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x4cabd0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4cabd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cabd4: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x4cabd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4cabd8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cabd8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cabdc: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4cabdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cabe0: 0x0  nop
    ctx->pc = 0x4cabe0u;
    // NOP
    // 0x4cabe4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4CABE4u;
    {
        const bool branch_taken_0x4cabe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CABE4u;
        // 0x4cabe8: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cabe4) {
            ctx->pc = 0x4CAC38u;
            goto label_4cac38;
        }
    }
    ctx->pc = 0x4CABECu;
    // 0x4cabec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4cabecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cabf0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4cabf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cabf4: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x4cabf4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4cabf8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CABF8u;
    SET_GPR_U32(ctx, 31, 0x4CAC00u);
    ctx->pc = 0x4CABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CABF8u;
    // 0x4cabfc: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CABF8u, 0x4CAC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAC00u;
label_4cac00:
    // 0x4cac00: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4cac00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cac04: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CAC04u;
    SET_GPR_U32(ctx, 31, 0x4CAC0Cu);
    ctx->pc = 0x4CAC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAC04u;
    // 0x4cac08: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CAC04u, 0x4CAC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAC0Cu;
label_4cac0c:
    // 0x4cac0c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4cac0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4cac10: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CAC10u;
    SET_GPR_U32(ctx, 31, 0x4CAC18u);
    ctx->pc = 0x4CAC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAC10u;
    // 0x4cac14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CAC10u, 0x4CAC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAC18u;
label_4cac18:
    // 0x4cac18: 0x3c03ffd8  lui         $v1, 0xFFD8
    ctx->pc = 0x4cac18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65496 << 16));
    // 0x4cac1c: 0x3c040031  lui         $a0, 0x31
    ctx->pc = 0x4cac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49 << 16));
    // 0x4cac20: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4cac20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4cac24: 0x3484c71b  ori         $a0, $a0, 0xC71B
    ctx->pc = 0x4cac24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50971);
    // 0x4cac28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4cac28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4cac2c: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x4cac2cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4cac30: 0x38920001  xori        $s2, $a0, 0x1
    ctx->pc = 0x4cac30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x4cac34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4cac34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4cac38:
    // 0x4cac38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4cac38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cac3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4cac3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cac40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4cac40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cac44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cac44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cac48: 0x3e00008  jr          $ra
    ctx->pc = 0x4CAC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CAC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAC48u;
        // 0x4cac4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CAC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CAC50u;
}
