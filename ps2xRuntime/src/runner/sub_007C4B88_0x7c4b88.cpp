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

// Function: sub_007C4B88
// Address: 0x7c4b88 - 0x7c4c80
void sub_007C4B88_0x7c4b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4B88_0x7c4b88");
#endif

    switch (ctx->pc) {
        case 0x7c4bf8u: goto label_7c4bf8;
        case 0x7c4c34u: goto label_7c4c34;
        case 0x7c4c44u: goto label_7c4c44;
        case 0x7c4c54u: goto label_7c4c54;
        default: break;
    }

    ctx->pc = 0x7c4b88u;

    // 0x7c4b88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c4b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c4b8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c4b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c4b90: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c4b90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c4b94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c4b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c4b98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c4b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c4b9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7c4b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4ba0: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x7c4ba0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7c4ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c4ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c4ba8: 0xe7b70048  swc1        $f23, 0x48($sp)
    ctx->pc = 0x7c4ba8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7c4bac: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x7c4bacu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7c4bb0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7c4bb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7c4bb4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7c4bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c4bb8: 0x46000547  neg.s       $f21, $f0
    ctx->pc = 0x7c4bb8u;
    ctx->f[21] = FPU_NEG_S(ctx->f[0]);
    // 0x7c4bbc: 0x4615a802  mul.s       $f0, $f21, $f21
    ctx->pc = 0x7c4bbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x7c4bc0: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x7c4bc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c4bc4: 0x0  nop
    ctx->pc = 0x7c4bc4u;
    // NOP
    // 0x7c4bc8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7C4BC8u;
    {
        const bool branch_taken_0x7c4bc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4BC8u;
        // 0x7c4bcc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4bc8) {
            ctx->pc = 0x7C4BD4u;
            goto label_7c4bd4;
        }
    }
    ctx->pc = 0x7C4BD0u;
    // 0x7c4bd0: 0x46006806  mov.s       $f0, $f13
    ctx->pc = 0x7c4bd0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[13]);
label_7c4bd4:
    // 0x7c4bd4: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x7c4bd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x7c4bd8: 0xc78180b8  lwc1        $f1, -0x7F48($gp)
    ctx->pc = 0x7c4bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4bdc: 0x46000504  c1          0x504
    ctx->pc = 0x7c4bdcu;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
    // 0x7c4be0: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x7c4be0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c4be4: 0x0  nop
    ctx->pc = 0x7c4be4u;
    // NOP
    // 0x7c4be8: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x7C4BE8u;
    {
        const bool branch_taken_0x7c4be8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7c4be8) {
            ctx->pc = 0x7C4BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C4BE8u;
            // 0x7c4bec: 0xc6000024  lwc1        $f0, 0x24($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C4C1Cu;
            goto label_7c4c1c;
        }
    }
    ctx->pc = 0x7C4BF0u;
    // 0x7c4bf0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x7C4BF0u;
    SET_GPR_U32(ctx, 31, 0x7C4BF8u);
    ctx->pc = 0x7C4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4BF0u;
    // 0x7c4bf4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x7C4BF0u, 0x7C4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4BF8u;
label_7c4bf8:
    // 0x7c4bf8: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x7c4bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c4bfc: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x7c4bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c4c00: 0xc6040028  lwc1        $f4, 0x28($s0)
    ctx->pc = 0x7c4c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7c4c04: 0x460015c2  mul.s       $f23, $f2, $f0
    ctx->pc = 0x7c4c04u;
    ctx->f[23] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7c4c08: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7c4c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4c0c: 0x46001b02  mul.s       $f12, $f3, $f0
    ctx->pc = 0x7c4c0cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7c4c10: 0x46002342  mul.s       $f13, $f4, $f0
    ctx->pc = 0x7c4c10u;
    ctx->f[13] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x7c4c14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C4C14u;
    {
        const bool branch_taken_0x7c4c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4C14u;
        // 0x7c4c18: 0x46000d82  mul.s       $f22, $f1, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4c14) {
            ctx->pc = 0x7C4C2Cu;
            goto label_7c4c2c;
        }
    }
    ctx->pc = 0x7C4C1Cu;
label_7c4c1c:
    // 0x7c4c1c: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x7c4c1cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x7c4c20: 0xc60d0014  lwc1        $f13, 0x14($s0)
    ctx->pc = 0x7c4c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7c4c24: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x7c4c24u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x7c4c28: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x7c4c28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_7c4c2c:
    // 0x7c4c2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7C4C2Cu;
    SET_GPR_U32(ctx, 31, 0x7C4C34u);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7C4C2Cu, 0x7C4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4C34u;
label_7c4c34:
    // 0x7c4c34: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7c4c34u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x7c4c38: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7c4c38u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x7c4c3c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7C4C3Cu;
    SET_GPR_U32(ctx, 31, 0x7C4C44u);
    ctx->pc = 0x7C4C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4C3Cu;
    // 0x7c4c40: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7C4C3Cu, 0x7C4C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4C44u;
label_7c4c44:
    // 0x7c4c44: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x7c4c44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x7c4c48: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x7c4c48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x7c4c4c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x7C4C4Cu;
    SET_GPR_U32(ctx, 31, 0x7C4C54u);
    ctx->pc = 0x7C4C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4C4Cu;
    // 0x7c4c50: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x7C4C4Cu, 0x7C4C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4C54u;
label_7c4c54:
    // 0x7c4c54: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7c4c54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7c4c58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c4c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c4c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c4c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c4c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c4c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4c64: 0xc7b70048  lwc1        $f23, 0x48($sp)
    ctx->pc = 0x7c4c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7c4c68: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x7c4c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7c4c6c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x7c4c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7c4c70: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7c4c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7c4c74: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4C74u;
        // 0x7c4c78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4C7Cu;
    // 0x7c4c7c: 0x0  nop
    ctx->pc = 0x7c4c7cu;
    // NOP
}
