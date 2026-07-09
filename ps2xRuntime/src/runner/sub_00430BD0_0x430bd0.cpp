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

// Function: sub_00430BD0
// Address: 0x430bd0 - 0x430cb8
void sub_00430BD0_0x430bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00430BD0_0x430bd0");
#endif

    switch (ctx->pc) {
        case 0x430c10u: goto label_430c10;
        case 0x430c18u: goto label_430c18;
        case 0x430c34u: goto label_430c34;
        case 0x430c44u: goto label_430c44;
        case 0x430c4cu: goto label_430c4c;
        case 0x430c88u: goto label_430c88;
        default: break;
    }

    ctx->pc = 0x430bd0u;

    // 0x430bd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x430bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x430bd4: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x430bd4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x430bd8: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x430bd8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x430bdc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x430bdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x430be0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x430be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x430be4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x430be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x430be8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x430be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430bec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x430becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x430bf0: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x430bf0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x430bf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x430bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x430bf8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x430bf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x430bfc: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x430bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x430c00: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x430c00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x430c04: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x430c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x430c08: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x430c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x430c0c: 0x0  nop
    ctx->pc = 0x430c0cu;
    // NOP
label_430c10:
    // 0x430c10: 0xc14745a  jal         func_51D168
    ctx->pc = 0x430C10u;
    SET_GPR_U32(ctx, 31, 0x430C18u);
    ctx->pc = 0x430C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430C10u;
    // 0x430c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x430C10u, 0x430C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430C18u;
label_430c18:
    // 0x430c18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x430c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430c1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x430c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430c20: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x430c20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x430c24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430c28: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x430c28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x430c2c: 0xc14755a  jal         func_51D568
    ctx->pc = 0x430C2Cu;
    SET_GPR_U32(ctx, 31, 0x430C34u);
    ctx->pc = 0x430C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430C2Cu;
    // 0x430c30: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x430C2Cu, 0x430C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430C34u;
label_430c34:
    // 0x430c34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430c38: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x430c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x430c3c: 0xc147406  jal         func_51D018
    ctx->pc = 0x430C3Cu;
    SET_GPR_U32(ctx, 31, 0x430C44u);
    ctx->pc = 0x430C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430C3Cu;
    // 0x430c40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x430C3Cu, 0x430C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430C44u;
label_430c44:
    // 0x430c44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x430C44u;
    SET_GPR_U32(ctx, 31, 0x430C4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x430C44u, 0x430C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430C4Cu;
label_430c4c:
    // 0x430c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x430c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430c50: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x430C50u;
    {
        const bool branch_taken_0x430c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x430C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430C50u;
        // 0x430c54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430c50) {
            ctx->pc = 0x430C60u;
            goto label_430c60;
        }
    }
    ctx->pc = 0x430C58u;
    // 0x430c58: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x430C58u;
    {
        const bool branch_taken_0x430c58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x430c58) {
            ctx->pc = 0x430C80u;
            goto label_430c80;
        }
    }
    ctx->pc = 0x430C60u;
label_430c60:
    // 0x430c60: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x430c60u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430c64: 0x0  nop
    ctx->pc = 0x430c64u;
    // NOP
    // 0x430c68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x430c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x430c6c: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x430c6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x430c70: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x430c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x430c74: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x430c74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x430c78: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x430c78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x430c7c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x430c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_430c80:
    // 0x430c80: 0xc147514  jal         func_51D450
    ctx->pc = 0x430C80u;
    SET_GPR_U32(ctx, 31, 0x430C88u);
    ctx->pc = 0x430C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430C80u;
    // 0x430c84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x430C80u, 0x430C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430C88u;
label_430c88:
    // 0x430c88: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x430c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x430c8c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x430C8Cu;
    {
        const bool branch_taken_0x430c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x430C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430C8Cu;
        // 0x430c90: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430c8c) {
            ctx->pc = 0x430C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_430c10;
        }
    }
    ctx->pc = 0x430C94u;
    // 0x430c94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x430c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x430c98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x430c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430c9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x430c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x430ca0: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x430ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x430ca4: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x430ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x430ca8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x430ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x430cac: 0x3e00008  jr          $ra
    ctx->pc = 0x430CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430CACu;
        // 0x430cb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430CB4u;
    // 0x430cb4: 0x0  nop
    ctx->pc = 0x430cb4u;
    // NOP
}
