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

// Function: sub_005A5A78
// Address: 0x5a5a78 - 0x5a5b30
void sub_005A5A78_0x5a5a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5A78_0x5a5a78");
#endif

    switch (ctx->pc) {
        case 0x5a5aa0u: goto label_5a5aa0;
        default: break;
    }

    ctx->pc = 0x5a5a78u;

    // 0x5a5a78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a5a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a5a7c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5a5a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5a5a80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a5a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a5a84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a5a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a5a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a5a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5a8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a5a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a5a90: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A5A90u;
    {
        const bool branch_taken_0x5a5a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5A90u;
        // 0x5a5a94: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5a90) {
            ctx->pc = 0x5A5AB0u;
            goto label_5a5ab0;
        }
    }
    ctx->pc = 0x5A5A98u;
    // 0x5a5a98: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x5A5A98u;
    SET_GPR_U32(ctx, 31, 0x5A5AA0u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x5A5A98u, 0x5A5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5AA0u;
label_5a5aa0:
    // 0x5a5aa0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x5a5aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x5a5aa4: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x5a5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x5a5aa8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5A5AA8u;
    {
        const bool branch_taken_0x5a5aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5AA8u;
        // 0x5a5aac: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5aa8) {
            ctx->pc = 0x5A5AE4u;
            goto label_5a5ae4;
        }
    }
    ctx->pc = 0x5A5AB0u;
label_5a5ab0:
    // 0x5a5ab0: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x5a5ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x5a5ab4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5a5ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5a5ab8: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x5a5ab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5abc: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x5a5abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x5a5ac0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a5ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a5ac4: 0x3c01c0e0  lui         $at, 0xC0E0
    ctx->pc = 0x5a5ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49376 << 16));
    // 0x5a5ac8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a5ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a5acc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5a5accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5a5ad0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a5ad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a5ad4: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x5a5ad4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a5ad8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5a5ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5a5adc: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5a5adcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5a5ae0: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x5a5ae0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_5a5ae4:
    // 0x5a5ae4: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x5a5ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a5ae8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5a5ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a5aec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a5aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a5af0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a5af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a5af4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5a5af4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5a5af8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a5af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5afc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5b00: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5a5b00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5a5b04: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5a5b04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5a5b08: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5a5b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5a5b0c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x5a5b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a5b10: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5a5b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a5b14: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5a5b14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5a5b18: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5a5b18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5a5b1c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5a5b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5a5b20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a5b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5b24: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5B24u;
        // 0x5a5b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5B2Cu;
    // 0x5a5b2c: 0x0  nop
    ctx->pc = 0x5a5b2cu;
    // NOP
}
