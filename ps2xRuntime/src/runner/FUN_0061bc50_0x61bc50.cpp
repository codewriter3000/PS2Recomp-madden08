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

// Function: FUN_0061bc50
// Address: 0x61bc50 - 0x61be60
void FUN_0061bc50_0x61bc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061bc50_0x61bc50");
#endif

    switch (ctx->pc) {
        case 0x61bc80u: goto label_61bc80;
        case 0x61bc8cu: goto label_61bc8c;
        case 0x61bcacu: goto label_61bcac;
        case 0x61bd18u: goto label_61bd18;
        case 0x61bda4u: goto label_61bda4;
        case 0x61bdd0u: goto label_61bdd0;
        case 0x61be38u: goto label_61be38;
        default: break;
    }

    ctx->pc = 0x61bc50u;

    // 0x61bc50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x61bc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x61bc54: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x61bc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x61bc58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x61bc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x61bc5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61bc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bc60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x61bc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x61bc64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x61bc64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bc68: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x61bc68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x61bc6c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x61bc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x61bc70: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x61bc70u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x61bc74: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x61bc74u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x61bc78: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x61BC78u;
    SET_GPR_U32(ctx, 31, 0x61BC80u);
    ctx->pc = 0x61BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BC78u;
    // 0x61bc7c: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x61BC78u, 0x61BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BC80u;
label_61bc80:
    // 0x61bc80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61bc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bc84: 0xc14750a  jal         func_51D428
    ctx->pc = 0x61BC84u;
    SET_GPR_U32(ctx, 31, 0x61BC8Cu);
    ctx->pc = 0x61BC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BC84u;
    // 0x61bc88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x61BC84u, 0x61BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BC8Cu;
label_61bc8c:
    // 0x61bc8c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x61BC8Cu;
    {
        const bool branch_taken_0x61bc8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x61BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BC8Cu;
        // 0x61bc90: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bc8c) {
            ctx->pc = 0x61BC9Cu;
            goto label_61bc9c;
        }
    }
    ctx->pc = 0x61BC94u;
    // 0x61bc94: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x61bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x61bc98: 0x34428e39  ori         $v0, $v0, 0x8E39
    ctx->pc = 0x61bc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36409);
label_61bc9c:
    // 0x61bc9c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x61bc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x61bca0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x61bca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61bca4: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x61BCA4u;
    SET_GPR_U32(ctx, 31, 0x61BCACu);
    ctx->pc = 0x61BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BCA4u;
    // 0x61bca8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x61BCA4u, 0x61BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BCACu;
label_61bcac:
    // 0x61bcac: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x61bcacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61bcb0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x61bcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61bcb4: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x61bcb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61bcb8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x61bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x61bcbc: 0x46001d82  mul.s       $f22, $f3, $f0
    ctx->pc = 0x61bcbcu;
    ctx->f[22] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x61bcc0: 0x3c013bc3  lui         $at, 0x3BC3
    ctx->pc = 0x61bcc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15299 << 16));
    // 0x61bcc4: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x61bcc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x61bcc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bcc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bccc: 0x3c0147db  lui         $at, 0x47DB
    ctx->pc = 0x61bcccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18395 << 16));
    // 0x61bcd0: 0x3421b7d3  ori         $at, $at, 0xB7D3
    ctx->pc = 0x61bcd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47059);
    // 0x61bcd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61bcd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61bcd8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x61bcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61bcdc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x61bcdcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x61bce0: 0x3c0143a7  lui         $at, 0x43A7
    ctx->pc = 0x61bce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17319 << 16));
    // 0x61bce4: 0x3421b3ad  ori         $at, $at, 0xB3AD
    ctx->pc = 0x61bce4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45997);
    // 0x61bce8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bcec: 0x4616b042  mul.s       $f1, $f22, $f22
    ctx->pc = 0x61bcecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
    // 0x61bcf0: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x61bcf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61bcf4: 0x46011540  add.s       $f21, $f2, $f1
    ctx->pc = 0x61bcf4u;
    ctx->f[21] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x61bcf8: 0x4603ad42  mul.s       $f21, $f21, $f3
    ctx->pc = 0x61bcf8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x61bcfc: 0x4614ad68  max.s       $f21, $f21, $f20
    ctx->pc = 0x61bcfcu;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[20]);
    // 0x61bd00: 0x0  nop
    ctx->pc = 0x61bd00u;
    // NOP
    // 0x61bd04: 0x0  nop
    ctx->pc = 0x61bd04u;
    // NOP
    // 0x61bd08: 0x46150544  c1          0x150544
    ctx->pc = 0x61bd08u;
    ctx->f[21] = FPU_SQRT_S(ctx->f[0]);
    // 0x61bd0c: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x61bd0cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x61bd10: 0xc147e10  jal         func_51F840
    ctx->pc = 0x61BD10u;
    SET_GPR_U32(ctx, 31, 0x61BD18u);
    ctx->pc = 0x61BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BD10u;
    // 0x61bd14: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F840u, 0x61BD10u, 0x61BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BD18u;
label_61bd18:
    // 0x61bd18: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x61bd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61bd1c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x61bd1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x61bd20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bd20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bd24: 0x0  nop
    ctx->pc = 0x61bd24u;
    // NOP
    // 0x61bd28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61bd28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61bd2c: 0x0  nop
    ctx->pc = 0x61bd2cu;
    // NOP
    // 0x61bd30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x61BD30u;
    {
        const bool branch_taken_0x61bd30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61bd30) {
            ctx->pc = 0x61BD40u;
            goto label_61bd40;
        }
    }
    ctx->pc = 0x61BD38u;
    // 0x61bd38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x61BD38u;
    {
        const bool branch_taken_0x61bd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BD38u;
        // 0x61bd3c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bd38) {
            ctx->pc = 0x61BD88u;
            goto label_61bd88;
        }
    }
    ctx->pc = 0x61BD40u;
label_61bd40:
    // 0x61bd40: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x61bd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x61bd44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bd44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bd48: 0x0  nop
    ctx->pc = 0x61bd48u;
    // NOP
    // 0x61bd4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x61bd4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61bd50: 0x0  nop
    ctx->pc = 0x61bd50u;
    // NOP
    // 0x61bd54: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61BD54u;
    {
        const bool branch_taken_0x61bd54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BD54u;
        // 0x61bd58: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bd54) {
            ctx->pc = 0x61BD70u;
            goto label_61bd70;
        }
    }
    ctx->pc = 0x61BD5Cu;
    // 0x61bd5c: 0x3c0141dd  lui         $at, 0x41DD
    ctx->pc = 0x61bd5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16861 << 16));
    // 0x61bd60: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61bd60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61bd64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bd64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bd68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x61BD68u;
    {
        const bool branch_taken_0x61bd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61bd68) {
            ctx->pc = 0x61BD94u;
            goto label_61bd94;
        }
    }
    ctx->pc = 0x61BD70u;
label_61bd70:
    // 0x61bd70: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x61bd70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61bd74: 0x3c0141dd  lui         $at, 0x41DD
    ctx->pc = 0x61bd74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16861 << 16));
    // 0x61bd78: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61bd78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61bd7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bd7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61bd80: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x61BD80u;
    {
        const bool branch_taken_0x61bd80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61bd80) {
            ctx->pc = 0x61BD94u;
            goto label_61bd94;
        }
    }
    ctx->pc = 0x61BD88u;
label_61bd88:
    // 0x61bd88: 0x3c01c1dd  lui         $at, 0xC1DD
    ctx->pc = 0x61bd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49629 << 16));
    // 0x61bd8c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61bd8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61bd90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61bd90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_61bd94:
    // 0x61bd94: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x61BD94u;
    {
        const bool branch_taken_0x61bd94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x61BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BD94u;
        // 0x61bd98: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bd94) {
            ctx->pc = 0x61BDDCu;
            goto label_61bddc;
        }
    }
    ctx->pc = 0x61BD9Cu;
    // 0x61bd9c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BD9Cu;
    SET_GPR_U32(ctx, 31, 0x61BDA4u);
    ctx->pc = 0x61BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BD9Cu;
    // 0x61bda0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BD9Cu, 0x61BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BDA4u;
label_61bda4:
    // 0x61bda4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61bda4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61bda8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bda8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bdac: 0x0  nop
    ctx->pc = 0x61bdacu;
    // NOP
    // 0x61bdb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61bdb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61bdb4: 0x0  nop
    ctx->pc = 0x61bdb4u;
    // NOP
    // 0x61bdb8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x61BDB8u;
    {
        const bool branch_taken_0x61bdb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BDB8u;
        // 0x61bdbc: 0xc7809c9c  lwc1        $f0, -0x6364($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bdb8) {
            ctx->pc = 0x61BDC8u;
            goto label_61bdc8;
        }
    }
    ctx->pc = 0x61BDC0u;
    // 0x61bdc0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61bdc0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61bdc4: 0xe7809c9c  swc1        $f0, -0x6364($gp)
    ctx->pc = 0x61bdc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941852), bits); }
label_61bdc8:
    // 0x61bdc8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BDC8u;
    SET_GPR_U32(ctx, 31, 0x61BDD0u);
    ctx->pc = 0x61BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BDC8u;
    // 0x61bdcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BDC8u, 0x61BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BDD0u;
label_61bdd0:
    // 0x61bdd0: 0xc7819c9c  lwc1        $f1, -0x6364($gp)
    ctx->pc = 0x61bdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61bdd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61bdd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61bdd8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x61bdd8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_61bddc:
    // 0x61bddc: 0x4615b002  mul.s       $f0, $f22, $f21
    ctx->pc = 0x61bddcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x61bde0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x61bde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61bde4: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x61bde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61bde8: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x61bde8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x61bdec: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x61bdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61bdf0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x61bdf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x61bdf4: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x61bdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x61bdf8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61bdf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61bdfc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x61bdfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61be00: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x61be00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x61be04: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x61be04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x61be08: 0x46010341  sub.s       $f13, $f0, $f1
    ctx->pc = 0x61be08u;
    ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61be0c: 0x46026b68  max.s       $f13, $f13, $f2
    ctx->pc = 0x61be0cu;
    ctx->f[13] = std::max(ctx->f[13], ctx->f[2]);
    // 0x61be10: 0x0  nop
    ctx->pc = 0x61be10u;
    // NOP
    // 0x61be14: 0x0  nop
    ctx->pc = 0x61be14u;
    // NOP
    // 0x61be18: 0x460d0344  c1          0xD0344
    ctx->pc = 0x61be18u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x61be1c: 0x46036800  add.s       $f0, $f13, $f3
    ctx->pc = 0x61be1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x61be20: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x61be20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61be24: 0x0  nop
    ctx->pc = 0x61be24u;
    // NOP
    // 0x61be28: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x61BE28u;
    {
        const bool branch_taken_0x61be28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61be28) {
            ctx->pc = 0x61BE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61BE28u;
            // 0x61be2c: 0x46032341  sub.s       $f13, $f4, $f3 (Delay Slot)
            ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61BE30u;
            goto label_61be30;
        }
    }
    ctx->pc = 0x61BE30u;
label_61be30:
    // 0x61be30: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x61BE30u;
    SET_GPR_U32(ctx, 31, 0x61BE38u);
    ctx->pc = 0x61BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BE30u;
    // 0x61be34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x61BE30u, 0x61BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BE38u;
label_61be38:
    // 0x61be38: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x61be38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x61be3c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x61be3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61be40: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x61be40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61be44: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x61be44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61be48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x61be48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61be4c: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x61be4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61be50: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x61be50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61be54: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x61be54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61be58: 0x3e00008  jr          $ra
    ctx->pc = 0x61BE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BE58u;
        // 0x61be5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BE60u;
}
