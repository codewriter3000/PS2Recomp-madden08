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

// Function: sub_0047B9F0
// Address: 0x47b9f0 - 0x47bcc8
void sub_0047B9F0_0x47b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B9F0_0x47b9f0");
#endif

    switch (ctx->pc) {
        case 0x47ba1cu: goto label_47ba1c;
        case 0x47ba50u: goto label_47ba50;
        case 0x47bb44u: goto label_47bb44;
        case 0x47bb70u: goto label_47bb70;
        case 0x47bb80u: goto label_47bb80;
        case 0x47bb90u: goto label_47bb90;
        case 0x47bba4u: goto label_47bba4;
        case 0x47bbc8u: goto label_47bbc8;
        case 0x47bbd8u: goto label_47bbd8;
        case 0x47bc7cu: goto label_47bc7c;
        case 0x47bc8cu: goto label_47bc8c;
        case 0x47bc94u: goto label_47bc94;
        case 0x47bca4u: goto label_47bca4;
        default: break;
    }

    ctx->pc = 0x47b9f0u;

    // 0x47b9f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x47b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x47b9f4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x47b9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x47b9f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x47b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x47b9fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47b9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ba00: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x47ba00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x47ba04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x47ba04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ba08: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x47ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x47ba0c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x47ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x47ba10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x47ba10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x47ba14: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x47BA14u;
    SET_GPR_U32(ctx, 31, 0x47BA1Cu);
    ctx->pc = 0x47BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BA14u;
    // 0x47ba18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x47BA14u, 0x47BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BA1Cu;
label_47ba1c:
    // 0x47ba1c: 0x8e030f7c  lw          $v1, 0xF7C($s0)
    ctx->pc = 0x47ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3964)));
    // 0x47ba20: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x47ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47ba24: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x47ba24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x47ba28: 0x5440009f  bnel        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x47BA28u;
    {
        const bool branch_taken_0x47ba28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47ba28) {
            ctx->pc = 0x47BA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BA28u;
            // 0x47ba2c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BCA8u;
            goto label_47bca8;
        }
    }
    ctx->pc = 0x47BA30u;
    // 0x47ba30: 0x8e020f78  lw          $v0, 0xF78($s0)
    ctx->pc = 0x47ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
    // 0x47ba34: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x47BA34u;
    {
        const bool branch_taken_0x47ba34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BA34u;
        // 0x47ba38: 0x26110f64  addiu       $s1, $s0, 0xF64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3940));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ba34) {
            ctx->pc = 0x47BC4Cu;
            goto label_47bc4c;
        }
    }
    ctx->pc = 0x47BA3Cu;
    // 0x47ba3c: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x47ba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x47ba40: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x47ba40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ba44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47ba44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ba48: 0xc11edc6  jal         func_47B718
    ctx->pc = 0x47BA48u;
    SET_GPR_U32(ctx, 31, 0x47BA50u);
    ctx->pc = 0x47BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BA48u;
    // 0x47ba4c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B718u, 0x47BA48u, 0x47BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BA50u;
label_47ba50:
    // 0x47ba50: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x47BA50u;
    {
        const bool branch_taken_0x47ba50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BA50u;
        // 0x47ba54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ba50) {
            ctx->pc = 0x47BBACu;
            goto label_47bbac;
        }
    }
    ctx->pc = 0x47BA58u;
    // 0x47ba58: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x47ba58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47ba5c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x47ba5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x47ba60: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47ba60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47ba64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47ba64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ba68: 0x0  nop
    ctx->pc = 0x47ba68u;
    // NOP
    // 0x47ba6c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47ba6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47ba70: 0x0  nop
    ctx->pc = 0x47ba70u;
    // NOP
    // 0x47ba74: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x47BA74u;
    {
        const bool branch_taken_0x47ba74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47ba74) {
            ctx->pc = 0x47BA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BA74u;
            // 0x47ba78: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BA94u;
            goto label_47ba94;
        }
    }
    ctx->pc = 0x47BA7Cu;
    // 0x47ba7c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x47ba7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x47ba80: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47ba80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47ba84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47ba84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ba88: 0x0  nop
    ctx->pc = 0x47ba88u;
    // NOP
    // 0x47ba8c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x47ba8cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x47ba90: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x47ba90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_47ba94:
    // 0x47ba94: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x47ba94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x47ba98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47ba98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ba9c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x47ba9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47baa0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47baa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47baa4: 0x0  nop
    ctx->pc = 0x47baa4u;
    // NOP
    // 0x47baa8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x47BAA8u;
    {
        const bool branch_taken_0x47baa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BAA8u;
        // 0x47baac: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47baa8) {
            ctx->pc = 0x47BAC0u;
            goto label_47bac0;
        }
    }
    ctx->pc = 0x47BAB0u;
    // 0x47bab0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x47bab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x47bab4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bab8: 0x0  nop
    ctx->pc = 0x47bab8u;
    // NOP
    // 0x47babc: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x47babcu;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_47bac0:
    // 0x47bac0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x47bac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47bac4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x47bac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x47bac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bacc: 0x0  nop
    ctx->pc = 0x47baccu;
    // NOP
    // 0x47bad0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47bad0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bad4: 0x0  nop
    ctx->pc = 0x47bad4u;
    // NOP
    // 0x47bad8: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x47BAD8u;
    {
        const bool branch_taken_0x47bad8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x47BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BAD8u;
        // 0x47badc: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bad8) {
            ctx->pc = 0x47BB0Cu;
            goto label_47bb0c;
        }
    }
    ctx->pc = 0x47BAE0u;
    // 0x47bae0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x47bae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47bae4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x47bae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47bae8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x47bae8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47baec: 0x0  nop
    ctx->pc = 0x47baecu;
    // NOP
    // 0x47baf0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x47BAF0u;
    {
        const bool branch_taken_0x47baf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47baf0) {
            ctx->pc = 0x47BB0Cu;
            goto label_47bb0c;
        }
    }
    ctx->pc = 0x47BAF8u;
    // 0x47baf8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x47baf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47bafc: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x47bafcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bb00: 0x0  nop
    ctx->pc = 0x47bb00u;
    // NOP
    // 0x47bb04: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x47BB04u;
    {
        const bool branch_taken_0x47bb04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x47bb04) {
            ctx->pc = 0x47BB88u;
            goto label_47bb88;
        }
    }
    ctx->pc = 0x47BB0Cu;
label_47bb0c:
    // 0x47bb0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47bb0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bb10: 0x0  nop
    ctx->pc = 0x47bb10u;
    // NOP
    // 0x47bb14: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x47bb14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bb18: 0x0  nop
    ctx->pc = 0x47bb18u;
    // NOP
    // 0x47bb1c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x47BB1Cu;
    {
        const bool branch_taken_0x47bb1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BB1Cu;
        // 0x47bb20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bb1c) {
            ctx->pc = 0x47BB4Cu;
            goto label_47bb4c;
        }
    }
    ctx->pc = 0x47BB24u;
    // 0x47bb24: 0x4614a002  mul.s       $f0, $f20, $f20
    ctx->pc = 0x47bb24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x47bb28: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x47bb28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x47bb2c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47bb2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47bb30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47bb30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47bb34: 0x8e060f74  lw          $a2, 0xF74($s0)
    ctx->pc = 0x47bb34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3956)));
    // 0x47bb38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47bb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bb3c: 0xc11eda6  jal         func_47B698
    ctx->pc = 0x47BB3Cu;
    SET_GPR_U32(ctx, 31, 0x47BB44u);
    ctx->pc = 0x47BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BB3Cu;
    // 0x47bb40: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B698u, 0x47BB3Cu, 0x47BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BB44u;
label_47bb44:
    // 0x47bb44: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x47BB44u;
    {
        const bool branch_taken_0x47bb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BB44u;
        // 0x47bb48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bb44) {
            ctx->pc = 0x47BB74u;
            goto label_47bb74;
        }
    }
    ctx->pc = 0x47BB4Cu;
label_47bb4c:
    // 0x47bb4c: 0x4614a302  mul.s       $f12, $f20, $f20
    ctx->pc = 0x47bb4cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x47bb50: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x47bb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x47bb54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47bb54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47bb58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bb5c: 0x8e060f74  lw          $a2, 0xF74($s0)
    ctx->pc = 0x47bb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3956)));
    // 0x47bb60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47bb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bb64: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x47bb64u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x47bb68: 0xc11eda6  jal         func_47B698
    ctx->pc = 0x47BB68u;
    SET_GPR_U32(ctx, 31, 0x47BB70u);
    ctx->pc = 0x47BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BB68u;
    // 0x47bb6c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B698u, 0x47BB68u, 0x47BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BB70u;
label_47bb70:
    // 0x47bb70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x47bb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_47bb74:
    // 0x47bb74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47bb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bb78: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x47BB78u;
    SET_GPR_U32(ctx, 31, 0x47BB80u);
    ctx->pc = 0x47BB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BB78u;
    // 0x47bb7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x47BB78u, 0x47BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BB80u;
label_47bb80:
    // 0x47bb80: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x47BB80u;
    {
        const bool branch_taken_0x47bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BB80u;
        // 0x47bb84: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bb80) {
            ctx->pc = 0x47BCA8u;
            goto label_47bca8;
        }
    }
    ctx->pc = 0x47BB88u;
label_47bb88:
    // 0x47bb88: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x47BB88u;
    SET_GPR_U32(ctx, 31, 0x47BB90u);
    ctx->pc = 0x47BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BB88u;
    // 0x47bb8c: 0xae020f78  sw          $v0, 0xF78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3960), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x47BB88u, 0x47BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BB90u;
label_47bb90:
    // 0x47bb90: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x47bb90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47bb94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47bb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bb98: 0xae020f7c  sw          $v0, 0xF7C($s0)
    ctx->pc = 0x47bb98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3964), GPR_U32(ctx, 2));
    // 0x47bb9c: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47BB9Cu;
    SET_GPR_U32(ctx, 31, 0x47BBA4u);
    ctx->pc = 0x47BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BB9Cu;
    // 0x47bba0: 0xa2030f80  sb          $v1, 0xF80($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3968), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47BB9Cu, 0x47BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BBA4u;
label_47bba4:
    // 0x47bba4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x47BBA4u;
    {
        const bool branch_taken_0x47bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BBA4u;
        // 0x47bba8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bba4) {
            ctx->pc = 0x47BCA8u;
            goto label_47bca8;
        }
    }
    ctx->pc = 0x47BBACu;
label_47bbac:
    // 0x47bbac: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x47bbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x47bbb0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47bbb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47bbb4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47bbb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47bbb8: 0x8e060f74  lw          $a2, 0xF74($s0)
    ctx->pc = 0x47bbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3956)));
    // 0x47bbbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x47bbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bbc0: 0xc11eda6  jal         func_47B698
    ctx->pc = 0x47BBC0u;
    SET_GPR_U32(ctx, 31, 0x47BBC8u);
    ctx->pc = 0x47BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BBC0u;
    // 0x47bbc4: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B698u, 0x47BBC0u, 0x47BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BBC8u;
label_47bbc8:
    // 0x47bbc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47bbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bbcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47bbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bbd0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x47BBD0u;
    SET_GPR_U32(ctx, 31, 0x47BBD8u);
    ctx->pc = 0x47BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BBD0u;
    // 0x47bbd4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x47BBD0u, 0x47BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BBD8u;
label_47bbd8:
    // 0x47bbd8: 0xc6010f64  lwc1        $f1, 0xF64($s0)
    ctx->pc = 0x47bbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47bbdc: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x47bbdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x47bbe0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47bbe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47bbe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bbe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bbe8: 0x0  nop
    ctx->pc = 0x47bbe8u;
    // NOP
    // 0x47bbec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47bbecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bbf0: 0x0  nop
    ctx->pc = 0x47bbf0u;
    // NOP
    // 0x47bbf4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x47BBF4u;
    {
        const bool branch_taken_0x47bbf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47bbf4) {
            ctx->pc = 0x47BBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BBF4u;
            // 0x47bbf8: 0xc6010f68  lwc1        $f1, 0xF68($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BC14u;
            goto label_47bc14;
        }
    }
    ctx->pc = 0x47BBFCu;
    // 0x47bbfc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x47bbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x47bc00: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47bc00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47bc04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bc04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bc08: 0x0  nop
    ctx->pc = 0x47bc08u;
    // NOP
    // 0x47bc0c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x47bc0cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x47bc10: 0xc6010f68  lwc1        $f1, 0xF68($s0)
    ctx->pc = 0x47bc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_47bc14:
    // 0x47bc14: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x47bc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x47bc18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x47bc18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47bc1c: 0x0  nop
    ctx->pc = 0x47bc1cu;
    // NOP
    // 0x47bc20: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x47bc20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bc24: 0x0  nop
    ctx->pc = 0x47bc24u;
    // NOP
    // 0x47bc28: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x47BC28u;
    {
        const bool branch_taken_0x47bc28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BC28u;
        // 0x47bc2c: 0xe6000f64  swc1        $f0, 0xF64($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3940), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bc28) {
            ctx->pc = 0x47BC40u;
            goto label_47bc40;
        }
    }
    ctx->pc = 0x47BC30u;
    // 0x47bc30: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x47bc30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x47bc34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bc38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47BC38u;
    {
        const bool branch_taken_0x47bc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BC38u;
        // 0x47bc3c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bc38) {
            ctx->pc = 0x47BC44u;
            goto label_47bc44;
        }
    }
    ctx->pc = 0x47BC40u;
label_47bc40:
    // 0x47bc40: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x47bc40u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_47bc44:
    // 0x47bc44: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x47BC44u;
    {
        const bool branch_taken_0x47bc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BC44u;
        // 0x47bc48: 0xe6000f68  swc1        $f0, 0xF68($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3944), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bc44) {
            ctx->pc = 0x47BCA4u;
            goto label_47bca4;
        }
    }
    ctx->pc = 0x47BC4Cu;
label_47bc4c:
    // 0x47bc4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47bc4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bc50: 0x3c013e8c  lui         $at, 0x3E8C
    ctx->pc = 0x47bc50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16012 << 16));
    // 0x47bc54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47bc54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47bc58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47bc58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47bc5c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x47bc5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bc60: 0x0  nop
    ctx->pc = 0x47bc60u;
    // NOP
    // 0x47bc64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x47BC64u;
    {
        const bool branch_taken_0x47bc64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x47bc64) {
            ctx->pc = 0x47BC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BC64u;
            // 0x47bc68: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BC6Cu;
            goto label_47bc6c;
        }
    }
    ctx->pc = 0x47BC6Cu;
label_47bc6c:
    // 0x47bc6c: 0x8e060f74  lw          $a2, 0xF74($s0)
    ctx->pc = 0x47bc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3956)));
    // 0x47bc70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bc74: 0xc11eda6  jal         func_47B698
    ctx->pc = 0x47BC74u;
    SET_GPR_U32(ctx, 31, 0x47BC7Cu);
    ctx->pc = 0x47BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BC74u;
    // 0x47bc78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B698u, 0x47BC74u, 0x47BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BC7Cu;
label_47bc7c:
    // 0x47bc7c: 0x26040f64  addiu       $a0, $s0, 0xF64
    ctx->pc = 0x47bc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3940));
    // 0x47bc80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47bc80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bc84: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x47BC84u;
    SET_GPR_U32(ctx, 31, 0x47BC8Cu);
    ctx->pc = 0x47BC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BC84u;
    // 0x47bc88: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x47BC84u, 0x47BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BC8Cu;
label_47bc8c:
    // 0x47bc8c: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x47BC8Cu;
    SET_GPR_U32(ctx, 31, 0x47BC94u);
    ctx->pc = 0x47BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BC8Cu;
    // 0x47bc90: 0xae000f78  sw          $zero, 0xF78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3960), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x47BC8Cu, 0x47BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BC94u;
label_47bc94:
    // 0x47bc94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47BC94u;
    {
        const bool branch_taken_0x47bc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BC94u;
        // 0x47bc98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bc94) {
            ctx->pc = 0x47BCA8u;
            goto label_47bca8;
        }
    }
    ctx->pc = 0x47BC9Cu;
    // 0x47bc9c: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47BC9Cu;
    SET_GPR_U32(ctx, 31, 0x47BCA4u);
    ctx->pc = 0x47BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BC9Cu;
    // 0x47bca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47BC9Cu, 0x47BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BCA4u;
label_47bca4:
    // 0x47bca4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x47bca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_47bca8:
    // 0x47bca8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x47bca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x47bcac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x47bcacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47bcb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x47bcb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47bcb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x47bcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47bcb8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x47bcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47bcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x47BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BCBCu;
        // 0x47bcc0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47BCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47BCC4u;
    // 0x47bcc4: 0x0  nop
    ctx->pc = 0x47bcc4u;
    // NOP
}
