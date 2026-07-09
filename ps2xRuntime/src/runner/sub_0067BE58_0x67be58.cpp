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

// Function: sub_0067BE58
// Address: 0x67be58 - 0x67bf58
void sub_0067BE58_0x67be58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067BE58_0x67be58");
#endif

    switch (ctx->pc) {
        case 0x67be88u: goto label_67be88;
        default: break;
    }

    ctx->pc = 0x67be58u;

    // 0x67be58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67be58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67be5c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67be5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67be60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67be60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67be64: 0x24a58e68  addiu       $a1, $a1, -0x7198
    ctx->pc = 0x67be64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938216));
    // 0x67be68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67be68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67be6c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x67be6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x67be70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67be70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67be74: 0x2786a5b4  addiu       $a2, $gp, -0x5A4C
    ctx->pc = 0x67be74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944180));
    // 0x67be78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67be78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67be7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x67be7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x67be80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67BE80u;
    SET_GPR_U32(ctx, 31, 0x67BE88u);
    ctx->pc = 0x67BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67BE80u;
    // 0x67be84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67BE80u, 0x67BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BE88u;
label_67be88:
    // 0x67be88: 0x8f83a5b4  lw          $v1, -0x5A4C($gp)
    ctx->pc = 0x67be88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944180)));
    // 0x67be8c: 0x28620014  slti        $v0, $v1, 0x14
    ctx->pc = 0x67be8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x67be90: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x67BE90u;
    {
        const bool branch_taken_0x67be90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67be90) {
            ctx->pc = 0x67BE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BE90u;
            // 0x67be94: 0x2862ffed  slti        $v0, $v1, -0x13 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967277) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BEE8u;
            goto label_67bee8;
        }
    }
    ctx->pc = 0x67BE98u;
    // 0x67be98: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67BE98u;
    {
        const bool branch_taken_0x67be98 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x67be98) {
            ctx->pc = 0x67BEC0u;
            goto label_67bec0;
        }
    }
    ctx->pc = 0x67BEA0u;
    // 0x67bea0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x67bea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67bea4: 0x0  nop
    ctx->pc = 0x67bea4u;
    // NOP
    // 0x67bea8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67bea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67beac: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x67beacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x67beb0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x67beb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x67beb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x67beb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67beb8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x67BEB8u;
    {
        const bool branch_taken_0x67beb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BEB8u;
        // 0x67bebc: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67beb8) {
            ctx->pc = 0x67BF38u;
            goto label_67bf38;
        }
    }
    ctx->pc = 0x67BEC0u;
label_67bec0:
    // 0x67bec0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x67bec0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67bec4: 0x0  nop
    ctx->pc = 0x67bec4u;
    // NOP
    // 0x67bec8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67bec8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67becc: 0x3c013b83  lui         $at, 0x3B83
    ctx->pc = 0x67beccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15235 << 16));
    // 0x67bed0: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x67bed0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x67bed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x67bed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67bed8: 0x0  nop
    ctx->pc = 0x67bed8u;
    // NOP
    // 0x67bedc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x67bedcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x67bee0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x67BEE0u;
    {
        const bool branch_taken_0x67bee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BEE0u;
        // 0x67bee4: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bee0) {
            ctx->pc = 0x67BF3Cu;
            goto label_67bf3c;
        }
    }
    ctx->pc = 0x67BEE8u;
label_67bee8:
    // 0x67bee8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x67BEE8u;
    {
        const bool branch_taken_0x67bee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BEE8u;
        // 0x67beec: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bee8) {
            ctx->pc = 0x67BF40u;
            goto label_67bf40;
        }
    }
    ctx->pc = 0x67BEF0u;
    // 0x67bef0: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67BEF0u;
    {
        const bool branch_taken_0x67bef0 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x67bef0) {
            ctx->pc = 0x67BF18u;
            goto label_67bf18;
        }
    }
    ctx->pc = 0x67BEF8u;
    // 0x67bef8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x67bef8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67befc: 0x0  nop
    ctx->pc = 0x67befcu;
    // NOP
    // 0x67bf00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67bf00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67bf04: 0x3c01bcf5  lui         $at, 0xBCF5
    ctx->pc = 0x67bf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48373 << 16));
    // 0x67bf08: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x67bf08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x67bf0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x67bf0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67bf10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x67BF10u;
    {
        const bool branch_taken_0x67bf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BF10u;
        // 0x67bf14: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bf10) {
            ctx->pc = 0x67BF38u;
            goto label_67bf38;
        }
    }
    ctx->pc = 0x67BF18u;
label_67bf18:
    // 0x67bf18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x67bf18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67bf1c: 0x0  nop
    ctx->pc = 0x67bf1cu;
    // NOP
    // 0x67bf20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67bf20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67bf24: 0x3c01bca3  lui         $at, 0xBCA3
    ctx->pc = 0x67bf24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48291 << 16));
    // 0x67bf28: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x67bf28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x67bf2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x67bf2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67bf30: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x67bf30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x67bf34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x67bf34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_67bf38:
    // 0x67bf38: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x67bf38u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_67bf3c:
    // 0x67bf3c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x67bf3cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_67bf40:
    // 0x67bf40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67bf40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67bf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67bf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67bf48: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x67bf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x67bf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x67BF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BF4Cu;
        // 0x67bf50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BF54u;
    // 0x67bf54: 0x0  nop
    ctx->pc = 0x67bf54u;
    // NOP
}
