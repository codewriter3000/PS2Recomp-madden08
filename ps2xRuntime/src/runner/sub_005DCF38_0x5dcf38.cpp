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

// Function: sub_005DCF38
// Address: 0x5dcf38 - 0x5dd080
void sub_005DCF38_0x5dcf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DCF38_0x5dcf38");
#endif

    switch (ctx->pc) {
        case 0x5dcf60u: goto label_5dcf60;
        default: break;
    }

    ctx->pc = 0x5dcf38u;

    // 0x5dcf38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dcf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dcf3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dcf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dcf40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dcf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dcf44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dcf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcf48: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dcf48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dcf4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dcf4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dcf50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dcf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dcf54: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5dcf54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5dcf58: 0xc176d14  jal         func_5DB450
    ctx->pc = 0x5DCF58u;
    SET_GPR_U32(ctx, 31, 0x5DCF60u);
    ctx->pc = 0x5DCF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DCF58u;
    // 0x5dcf5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB450u, 0x5DCF58u, 0x5DCF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DCF60u;
label_5dcf60:
    // 0x5dcf60: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5dcf60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcf64: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5dcf64u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x5dcf68: 0x3c013ffd  lui         $at, 0x3FFD
    ctx->pc = 0x5dcf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16381 << 16));
    // 0x5dcf6c: 0x342170a5  ori         $at, $at, 0x70A5
    ctx->pc = 0x5dcf6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28837);
    // 0x5dcf70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dcf70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcf74: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x5dcf74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcf78: 0x0  nop
    ctx->pc = 0x5dcf78u;
    // NOP
    // 0x5dcf7c: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    ctx->pc = 0x5DCF7Cu;
    {
        const bool branch_taken_0x5dcf7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCF7Cu;
        // 0x5dcf80: 0x460010c2  mul.s       $f3, $f2, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcf7c) {
            ctx->pc = 0x5DD060u;
            goto label_5dd060;
        }
    }
    ctx->pc = 0x5DCF84u;
    // 0x5dcf84: 0x3c013f01  lui         $at, 0x3F01
    ctx->pc = 0x5dcf84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16129 << 16));
    // 0x5dcf88: 0x34214afd  ori         $at, $at, 0x4AFD
    ctx->pc = 0x5dcf88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)19197);
    // 0x5dcf8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dcf8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcf90: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x5dcf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x5dcf94: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5dcf94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5dcf98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dcf98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dcf9c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x5dcf9cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x5dcfa0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5dcfa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcfa4: 0x0  nop
    ctx->pc = 0x5dcfa4u;
    // NOP
    // 0x5dcfa8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5DCFA8u;
    {
        const bool branch_taken_0x5dcfa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dcfa8) {
            ctx->pc = 0x5DCFE0u;
            goto label_5dcfe0;
        }
    }
    ctx->pc = 0x5DCFB0u;
    // 0x5dcfb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5dcfb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5dcfb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dcfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcfb8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dcfb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dcfbc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5dcfbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5dcfc0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x5dcfc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x5dcfc4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5dcfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dcfc8: 0x460200c2  mul.s       $f3, $f0, $f2
    ctx->pc = 0x5dcfc8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5dcfcc: 0x0  nop
    ctx->pc = 0x5dcfccu;
    // NOP
    // 0x5dcfd0: 0x0  nop
    ctx->pc = 0x5dcfd0u;
    // NOP
    // 0x5dcfd4: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x5dcfd4u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[3];
    // 0x5dcfd8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5DCFD8u;
    {
        const bool branch_taken_0x5dcfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DCFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DCFD8u;
        // 0x5dcfdc: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dcfd8) {
            ctx->pc = 0x5DD064u;
            goto label_5dd064;
        }
    }
    ctx->pc = 0x5DCFE0u;
label_5dcfe0:
    // 0x5dcfe0: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5dcfe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x5dcfe4: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5dcfe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5dcfe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dcfe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dcfec: 0x0  nop
    ctx->pc = 0x5dcfecu;
    // NOP
    // 0x5dcff0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5dcff0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dcff4: 0x0  nop
    ctx->pc = 0x5dcff4u;
    // NOP
    // 0x5dcff8: 0x4502001b  bc1fl       . + 4 + (0x1B << 2)
    ctx->pc = 0x5DCFF8u;
    {
        const bool branch_taken_0x5dcff8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dcff8) {
            ctx->pc = 0x5DCFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DCFF8u;
            // 0x5dcffc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD068u;
            goto label_5dd068;
        }
    }
    ctx->pc = 0x5DD000u;
    // 0x5dd000: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x5dd000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dd004: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x5dd004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd008: 0x0  nop
    ctx->pc = 0x5dd008u;
    // NOP
    // 0x5dd00c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5DD00Cu;
    {
        const bool branch_taken_0x5dd00c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD00Cu;
        // 0x5dd010: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd00c) {
            ctx->pc = 0x5DD050u;
            goto label_5dd050;
        }
    }
    ctx->pc = 0x5DD014u;
    // 0x5dd014: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5dd014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5dd018: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd01c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dd01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dd020: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dd020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dd024: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x5dd024u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5dd028: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DD028u;
    {
        const bool branch_taken_0x5dd028 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DD02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD028u;
        // 0x5dd02c: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd028) {
            ctx->pc = 0x5DD048u;
            goto label_5dd048;
        }
    }
    ctx->pc = 0x5DD030u;
    // 0x5dd030: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dd030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dd034: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd038: 0x0  nop
    ctx->pc = 0x5dd038u;
    // NOP
    // 0x5dd03c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5dd03cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5dd040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DD040u;
    {
        const bool branch_taken_0x5dd040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD040u;
        // 0x5dd044: 0x46030002  mul.s       $f0, $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd040) {
            ctx->pc = 0x5DD04Cu;
            goto label_5dd04c;
        }
    }
    ctx->pc = 0x5DD048u;
label_5dd048:
    // 0x5dd048: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x5dd048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_5dd04c:
    // 0x5dd04c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dd04cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5dd050:
    // 0x5dd050: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dd050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd054: 0x46140029  min.s       $f0, $f0, $f20
    ctx->pc = 0x5dd054u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[20]);
    // 0x5dd058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DD058u;
    {
        const bool branch_taken_0x5dd058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD058u;
        // 0x5dd05c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd058) {
            ctx->pc = 0x5DD064u;
            goto label_5dd064;
        }
    }
    ctx->pc = 0x5DD060u;
label_5dd060:
    // 0x5dd060: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5dd060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5dd064:
    // 0x5dd064: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dd064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dd068:
    // 0x5dd068: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dd068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dd06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dd06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dd070: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dd070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dd074: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD074u;
        // 0x5dd078: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD07Cu;
    // 0x5dd07c: 0x0  nop
    ctx->pc = 0x5dd07cu;
    // NOP
}
