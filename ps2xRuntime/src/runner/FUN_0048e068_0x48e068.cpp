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

// Function: FUN_0048e068
// Address: 0x48e068 - 0x48e160
void FUN_0048e068_0x48e068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e068_0x48e068");
#endif

    switch (ctx->pc) {
        case 0x48e0b0u: goto label_48e0b0;
        case 0x48e0b8u: goto label_48e0b8;
        case 0x48e0c8u: goto label_48e0c8;
        default: break;
    }

    ctx->pc = 0x48e068u;

    // 0x48e068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48e068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48e06c: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e070: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48e070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48e074: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48e078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48e07c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48e07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e080: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x48E080u;
    {
        const bool branch_taken_0x48e080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E080u;
        // 0x48e084: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e080) {
            ctx->pc = 0x48E14Cu;
            goto label_48e14c;
        }
    }
    ctx->pc = 0x48E088u;
    // 0x48e088: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e08c: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x48E08Cu;
    {
        const bool branch_taken_0x48e08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e08c) {
            ctx->pc = 0x48E090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E08Cu;
            // 0x48e090: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E150u;
            goto label_48e150;
        }
    }
    ctx->pc = 0x48E094u;
    // 0x48e094: 0x5200002e  beql        $s0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x48E094u;
    {
        const bool branch_taken_0x48e094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e094) {
            ctx->pc = 0x48E098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E094u;
            // 0x48e098: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E150u;
            goto label_48e150;
        }
    }
    ctx->pc = 0x48E09Cu;
    // 0x48e09c: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e09cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e0a0: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x48E0A0u;
    {
        const bool branch_taken_0x48e0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e0a0) {
            ctx->pc = 0x48E0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E0A0u;
            // 0x48e0a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E150u;
            goto label_48e150;
        }
    }
    ctx->pc = 0x48E0A8u;
    // 0x48e0a8: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E0A8u;
    SET_GPR_U32(ctx, 31, 0x48E0B0u);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E0A8u, 0x48E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E0B0u;
label_48e0b0:
    // 0x48e0b0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x48E0B0u;
    SET_GPR_U32(ctx, 31, 0x48E0B8u);
    ctx->pc = 0x48E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48E0B0u;
    // 0x48e0b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x48E0B0u, 0x48E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E0B8u;
label_48e0b8:
    // 0x48e0b8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x48E0B8u;
    {
        const bool branch_taken_0x48e0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e0b8) {
            ctx->pc = 0x48E0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E0B8u;
            // 0x48e0bc: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E0D4u;
            goto label_48e0d4;
        }
    }
    ctx->pc = 0x48E0C0u;
    // 0x48e0c0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x48E0C0u;
    SET_GPR_U32(ctx, 31, 0x48E0C8u);
    ctx->pc = 0x48E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48E0C0u;
    // 0x48e0c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x48E0C0u, 0x48E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E0C8u;
label_48e0c8:
    // 0x48e0c8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x48E0C8u;
    {
        const bool branch_taken_0x48e0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x48e0c8) {
            ctx->pc = 0x48E0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E0C8u;
            // 0x48e0cc: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E0D4u;
            goto label_48e0d4;
        }
    }
    ctx->pc = 0x48E0D0u;
    // 0x48e0d0: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x48e0d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_48e0d4:
    // 0x48e0d4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e0d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e0dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48e0dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e0e0: 0x0  nop
    ctx->pc = 0x48e0e0u;
    // NOP
    // 0x48e0e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e0e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e0e8: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e0ec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e0ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e0f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e0f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e0f4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x48e0f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x48e0f8: 0x46010182  mul.s       $f6, $f0, $f1
    ctx->pc = 0x48e0f8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e0fc: 0xc6030014  lwc1        $f3, 0x14($s0)
    ctx->pc = 0x48e0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x48e100: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x48e100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x48e104: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e108: 0xc6050010  lwc1        $f5, 0x10($s0)
    ctx->pc = 0x48e108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x48e10c: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x48e10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x48e110: 0x46011882  mul.s       $f2, $f3, $f1
    ctx->pc = 0x48e110u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x48e114: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x48e114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x48e118: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x48e118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x48e11c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e11cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e120: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x48e120u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x48e124: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x48e124u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x48e128: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x48e128u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x48e12c: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x48e12cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x48e130: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x48e130u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x48e134: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x48e134u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x48e138: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x48e138u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x48e13c: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x48e13cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x48e140: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x48e140u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x48e144: 0xe6050010  swc1        $f5, 0x10($s0)
    ctx->pc = 0x48e144u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x48e148: 0xe6040018  swc1        $f4, 0x18($s0)
    ctx->pc = 0x48e148u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_48e14c:
    // 0x48e14c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48e14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_48e150:
    // 0x48e150: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48e150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48e154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e158: 0x3e00008  jr          $ra
    ctx->pc = 0x48E158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E158u;
        // 0x48e15c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E160u;
}
