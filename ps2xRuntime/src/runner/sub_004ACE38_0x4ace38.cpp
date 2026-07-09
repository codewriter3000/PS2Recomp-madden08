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

// Function: sub_004ACE38
// Address: 0x4ace38 - 0x4acf98
void sub_004ACE38_0x4ace38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ACE38_0x4ace38");
#endif

    switch (ctx->pc) {
        case 0x4acedcu: goto label_4acedc;
        default: break;
    }

    ctx->pc = 0x4ace38u;

    // 0x4ace38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ace38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ace3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ace3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ace40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ace40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ace44: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4ace44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4ace48: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x4ace48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4ace4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4ace4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4ace50: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4ace50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4ace54: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4ACE54u;
    {
        const bool branch_taken_0x4ace54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACE54u;
        // 0x4ace58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ace54) {
            ctx->pc = 0x4ACEB0u;
            goto label_4aceb0;
        }
    }
    ctx->pc = 0x4ACE5Cu;
    // 0x4ace5c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4ace5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4ace60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ace60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ace64: 0x2442fa50  addiu       $v0, $v0, -0x5B0
    ctx->pc = 0x4ace64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965840));
    // 0x4ace68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ace68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ace6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ace6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ace70: 0x800008  jr          $a0
    ctx->pc = 0x4ACE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4ACE78u: goto label_4ace78;
            case 0x4ACE94u: goto label_4ace94;
            case 0x4ACEB0u: goto label_4aceb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ACE70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4ACE78u;
label_4ace78:
    // 0x4ace78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ace78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ace7c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4ace7cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ace80: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4ace80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4ace84: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4ace84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4ace88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ace88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ace8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4ACE8Cu;
    {
        const bool branch_taken_0x4ace8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACE8Cu;
        // 0x4ace90: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ace8c) {
            ctx->pc = 0x4ACEC8u;
            goto label_4acec8;
        }
    }
    ctx->pc = 0x4ACE94u;
label_4ace94:
    // 0x4ace94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ace94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ace98: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4ace98u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ace9c: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x4ace9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x4acea0: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x4acea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x4acea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acea8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4ACEA8u;
    {
        const bool branch_taken_0x4acea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACEA8u;
        // 0x4aceac: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acea8) {
            ctx->pc = 0x4ACEC8u;
            goto label_4acec8;
        }
    }
    ctx->pc = 0x4ACEB0u;
label_4aceb0:
    // 0x4aceb0: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4aceb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4aceb4: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4aceb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4aceb8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4aceb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4acebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acec0: 0x0  nop
    ctx->pc = 0x4acec0u;
    // NOP
    // 0x4acec4: 0x46000d28  max.s       $f20, $f1, $f0
    ctx->pc = 0x4acec4u;
    ctx->f[20] = std::max(ctx->f[1], ctx->f[0]);
label_4acec8:
    // 0x4acec8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4acec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4acecc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4aceccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4aced0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4aced0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aced4: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4ACED4u;
    SET_GPR_U32(ctx, 31, 0x4ACEDCu);
    ctx->pc = 0x4ACED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACED4u;
    // 0x4aced8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4ACED4u, 0x4ACEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACEDCu;
label_4acedc:
    // 0x4acedc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4acedcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4acee0: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4acee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acee4: 0x0  nop
    ctx->pc = 0x4acee4u;
    // NOP
    // 0x4acee8: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4ACEE8u;
    {
        const bool branch_taken_0x4acee8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4acee8) {
            ctx->pc = 0x4ACF74u;
            goto label_4acf74;
        }
    }
    ctx->pc = 0x4ACEF0u;
    // 0x4acef0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4acef0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acef4: 0x0  nop
    ctx->pc = 0x4acef4u;
    // NOP
    // 0x4acef8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4acef8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acefc: 0x0  nop
    ctx->pc = 0x4acefcu;
    // NOP
    // 0x4acf00: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x4ACF00u;
    {
        const bool branch_taken_0x4acf00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ACF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACF00u;
        // 0x4acf04: 0xc6000218  lwc1        $f0, 0x218($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acf00) {
            ctx->pc = 0x4ACF10u;
            goto label_4acf10;
        }
    }
    ctx->pc = 0x4ACF08u;
    // 0x4acf08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4ACF08u;
    {
        const bool branch_taken_0x4acf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACF08u;
        // 0x4acf0c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acf08) {
            ctx->pc = 0x4ACF2Cu;
            goto label_4acf2c;
        }
    }
    ctx->pc = 0x4ACF10u;
label_4acf10:
    // 0x4acf10: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4acf10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4acf14: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4acf14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4acf18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4acf18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4acf1c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4acf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4acf20: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4acf20u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4acf24: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4acf24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4acf28: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4acf28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_4acf2c:
    // 0x4acf2c: 0x0  nop
    ctx->pc = 0x4acf2cu;
    // NOP
    // 0x4acf30: 0x0  nop
    ctx->pc = 0x4acf30u;
    // NOP
    // 0x4acf34: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x4acf34u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[20];
    // 0x4acf38: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4acf38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4acf3c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4acf3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4acf40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acf40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acf44: 0x0  nop
    ctx->pc = 0x4acf44u;
    // NOP
    // 0x4acf48: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4acf48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acf4c: 0x0  nop
    ctx->pc = 0x4acf4cu;
    // NOP
    // 0x4acf50: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4ACF50u;
    {
        const bool branch_taken_0x4acf50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4acf50) {
            ctx->pc = 0x4ACF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACF50u;
            // 0x4acf54: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ACF6Cu;
            goto label_4acf6c;
        }
    }
    ctx->pc = 0x4ACF58u;
    // 0x4acf58: 0x3c013fc3  lui         $at, 0x3FC3
    ctx->pc = 0x4acf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16323 << 16));
    // 0x4acf5c: 0x342153f8  ori         $at, $at, 0x53F8
    ctx->pc = 0x4acf5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21496);
    // 0x4acf60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acf60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acf64: 0x0  nop
    ctx->pc = 0x4acf64u;
    // NOP
    // 0x4acf68: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4acf68u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_4acf6c:
    // 0x4acf6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4ACF6Cu;
    {
        const bool branch_taken_0x4acf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACF6Cu;
        // 0x4acf70: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acf6c) {
            ctx->pc = 0x4ACF80u;
            goto label_4acf80;
        }
    }
    ctx->pc = 0x4ACF74u;
label_4acf74:
    // 0x4acf74: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4acf74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4acf78: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4acf78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4acf7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acf7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4acf80:
    // 0x4acf80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4acf80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4acf84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4acf84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4acf88: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4acf88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4acf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x4ACF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ACF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACF8Cu;
        // 0x4acf90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ACF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ACF94u;
    // 0x4acf94: 0x0  nop
    ctx->pc = 0x4acf94u;
    // NOP
}
