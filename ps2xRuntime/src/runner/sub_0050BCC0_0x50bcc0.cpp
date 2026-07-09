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

// Function: sub_0050BCC0
// Address: 0x50bcc0 - 0x50be60
void sub_0050BCC0_0x50bcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050BCC0_0x50bcc0");
#endif

    switch (ctx->pc) {
        case 0x50bd08u: goto label_50bd08;
        case 0x50bd14u: goto label_50bd14;
        case 0x50bd28u: goto label_50bd28;
        case 0x50bd38u: goto label_50bd38;
        case 0x50be3cu: goto label_50be3c;
        default: break;
    }

    ctx->pc = 0x50bcc0u;

    // 0x50bcc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x50bcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x50bcc4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x50bcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50bcc8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50bcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50bccc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50bcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50bcd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50bcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50bcd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x50bcd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bcd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x50bcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x50bcdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50bcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50bce0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x50bce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x50bce4: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x50bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x50bce8: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x50BCE8u;
    {
        const bool branch_taken_0x50bce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BCE8u;
        // 0x50bcec: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bce8) {
            ctx->pc = 0x50BE3Cu;
            goto label_50be3c;
        }
    }
    ctx->pc = 0x50BCF0u;
    // 0x50bcf0: 0x12200052  beqz        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x50BCF0u;
    {
        const bool branch_taken_0x50bcf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BCF0u;
        // 0x50bcf4: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bcf0) {
            ctx->pc = 0x50BE3Cu;
            goto label_50be3c;
        }
    }
    ctx->pc = 0x50BCF8u;
    // 0x50bcf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50bcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bcfc: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x50bcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50bd00: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50BD00u;
    SET_GPR_U32(ctx, 31, 0x50BD08u);
    ctx->pc = 0x50BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BD00u;
    // 0x50bd04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50BD00u, 0x50BD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BD08u;
label_50bd08:
    // 0x50bd08: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x50bd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x50bd0c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50BD0Cu;
    SET_GPR_U32(ctx, 31, 0x50BD14u);
    ctx->pc = 0x50BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BD0Cu;
    // 0x50bd10: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50BD0Cu, 0x50BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BD14u;
label_50bd14:
    // 0x50bd14: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50bd14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50bd18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50bd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bd1c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50bd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50bd20: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x50BD20u;
    SET_GPR_U32(ctx, 31, 0x50BD28u);
    ctx->pc = 0x50BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BD20u;
    // 0x50bd24: 0x439824  and         $s3, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x50BD20u, 0x50BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BD28u;
label_50bd28:
    // 0x50bd28: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x50bd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x50bd2c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x50bd2cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x50bd30: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BD30u;
    SET_GPR_U32(ctx, 31, 0x50BD38u);
    ctx->pc = 0x50BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BD30u;
    // 0x50bd34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BD30u, 0x50BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BD38u;
label_50bd38:
    // 0x50bd38: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x50bd38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x50bd3c: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x50bd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x50bd40: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50bd40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50bd44: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x50BD44u;
    {
        const bool branch_taken_0x50bd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50bd44) {
            ctx->pc = 0x50BD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BD44u;
            // 0x50bd48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BE40u;
            goto label_50be40;
        }
    }
    ctx->pc = 0x50BD4Cu;
    // 0x50bd4c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x50bd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50bd50: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x50bd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50bd54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x50bd54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50bd58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50bd58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50bd5c: 0x0  nop
    ctx->pc = 0x50bd5cu;
    // NOP
    // 0x50bd60: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x50BD60u;
    {
        const bool branch_taken_0x50bd60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BD60u;
        // 0x50bd64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bd60) {
            ctx->pc = 0x50BDD8u;
            goto label_50bdd8;
        }
    }
    ctx->pc = 0x50BD68u;
    // 0x50bd68: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50bd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50bd6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50bd6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50bd70: 0x0  nop
    ctx->pc = 0x50bd70u;
    // NOP
    // 0x50bd74: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50bd74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50bd78: 0x0  nop
    ctx->pc = 0x50bd78u;
    // NOP
    // 0x50bd7c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x50BD7Cu;
    {
        const bool branch_taken_0x50bd7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50bd7c) {
            ctx->pc = 0x50BDA0u;
            goto label_50bda0;
        }
    }
    ctx->pc = 0x50BD84u;
    // 0x50bd84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50bd84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50bd88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50bd88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50bd8c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x50bd8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x50bd90: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x50bd90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x50bd94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50bd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50bd98: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x50BD98u;
    {
        const bool branch_taken_0x50bd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BD98u;
        // 0x50bd9c: 0x4601a501  sub.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bd98) {
            ctx->pc = 0x50BE08u;
            goto label_50be08;
        }
    }
    ctx->pc = 0x50BDA0u;
label_50bda0:
    // 0x50bda0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x50bda0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x50bda4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50bda4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50bda8: 0x0  nop
    ctx->pc = 0x50bda8u;
    // NOP
    // 0x50bdac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50bdacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50bdb0: 0x0  nop
    ctx->pc = 0x50bdb0u;
    // NOP
    // 0x50bdb4: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x50BDB4u;
    {
        const bool branch_taken_0x50bdb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50bdb4) {
            ctx->pc = 0x50BE14u;
            goto label_50be14;
        }
    }
    ctx->pc = 0x50BDBCu;
    // 0x50bdbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50bdbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50bdc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50bdc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50bdc4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x50bdc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x50bdc8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50bdc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50bdcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50bdccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50bdd0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x50BDD0u;
    {
        const bool branch_taken_0x50bdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BDD0u;
        // 0x50bdd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bdd0) {
            ctx->pc = 0x50BE04u;
            goto label_50be04;
        }
    }
    ctx->pc = 0x50BDD8u;
label_50bdd8:
    // 0x50bdd8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50bdd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50bddc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50bddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50bde0: 0x0  nop
    ctx->pc = 0x50bde0u;
    // NOP
    // 0x50bde4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50bde4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50bde8: 0x0  nop
    ctx->pc = 0x50bde8u;
    // NOP
    // 0x50bdec: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x50BDECu;
    {
        const bool branch_taken_0x50bdec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50bdec) {
            ctx->pc = 0x50BE14u;
            goto label_50be14;
        }
    }
    ctx->pc = 0x50BDF4u;
    // 0x50bdf4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50bdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50bdf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50bdf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50bdfc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x50bdfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x50be00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50be00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_50be04:
    // 0x50be04: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x50be04u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
label_50be08:
    // 0x50be08: 0x460ca528  max.s       $f20, $f20, $f12
    ctx->pc = 0x50be08u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[12]);
    // 0x50be0c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x50be0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x50be10: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x50be10u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_50be14:
    // 0x50be14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50be14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50be18: 0x0  nop
    ctx->pc = 0x50be18u;
    // NOP
    // 0x50be1c: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x50be1cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50be20: 0x0  nop
    ctx->pc = 0x50be20u;
    // NOP
    // 0x50be24: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x50BE24u;
    {
        const bool branch_taken_0x50be24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BE24u;
        // 0x50be28: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50be24) {
            ctx->pc = 0x50BE40u;
            goto label_50be40;
        }
    }
    ctx->pc = 0x50BE2Cu;
    // 0x50be2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x50be2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50be30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x50be30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50be34: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x50BE34u;
    SET_GPR_U32(ctx, 31, 0x50BE3Cu);
    ctx->pc = 0x50BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BE34u;
    // 0x50be38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x50BE34u, 0x50BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BE3Cu;
label_50be3c:
    // 0x50be3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50be3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_50be40:
    // 0x50be40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50be40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50be44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50be44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50be48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x50be48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50be4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50be4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50be50: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x50be50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50be54: 0x3e00008  jr          $ra
    ctx->pc = 0x50BE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BE54u;
        // 0x50be58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50BE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50BE5Cu;
    // 0x50be5c: 0x0  nop
    ctx->pc = 0x50be5cu;
    // NOP
}
