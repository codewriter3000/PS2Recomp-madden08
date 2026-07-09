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

// Function: FUN_00539b88
// Address: 0x539b88 - 0x539c88
void FUN_00539b88_0x539b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00539b88_0x539b88");
#endif

    switch (ctx->pc) {
        case 0x539bbcu: goto label_539bbc;
        case 0x539bdcu: goto label_539bdc;
        default: break;
    }

    ctx->pc = 0x539b88u;

    // 0x539b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x539b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x539b8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x539b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x539b90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x539b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x539b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x539b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539b98: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x539b98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x539b9c: 0x26300218  addiu       $s0, $s1, 0x218
    ctx->pc = 0x539b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x539ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539ba4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x539ba4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x539ba8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x539ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x539bac: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x539bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x539bb0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x539bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x539bb4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x539BB4u;
    SET_GPR_U32(ctx, 31, 0x539BBCu);
    ctx->pc = 0x539BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539BB4u;
    // 0x539bb8: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x539BB4u, 0x539BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539BBCu;
label_539bbc:
    // 0x539bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x539bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539bc0: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x539bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x539bc4: 0x344249f3  ori         $v0, $v0, 0x49F3
    ctx->pc = 0x539bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18931);
    // 0x539bc8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x539bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x539bcc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x539BCCu;
    {
        const bool branch_taken_0x539bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539BCCu;
        // 0x539bd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539bcc) {
            ctx->pc = 0x539C10u;
            goto label_539c10;
        }
    }
    ctx->pc = 0x539BD4u;
    // 0x539bd4: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x539BD4u;
    SET_GPR_U32(ctx, 31, 0x539BDCu);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x539BD4u, 0x539BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539BDCu;
label_539bdc:
    // 0x539bdc: 0x3c013d0f  lui         $at, 0x3D0F
    ctx->pc = 0x539bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15631 << 16));
    // 0x539be0: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x539be0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x539be4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x539be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x539be8: 0x3c013c8f  lui         $at, 0x3C8F
    ctx->pc = 0x539be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15503 << 16));
    // 0x539bec: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x539becu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x539bf0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x539bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x539bf4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x539bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x539bf8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x539bf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x539bfc: 0x8e22020c  lw          $v0, 0x20C($s1)
    ctx->pc = 0x539bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x539c00: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x539c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x539c04: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x539c04u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x539c08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x539C08u;
    {
        const bool branch_taken_0x539c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539C08u;
        // 0x539c0c: 0x3182b  sltu        $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x539c08) {
            ctx->pc = 0x539C1Cu;
            goto label_539c1c;
        }
    }
    ctx->pc = 0x539C10u;
label_539c10:
    // 0x539c10: 0x3c013c8f  lui         $at, 0x3C8F
    ctx->pc = 0x539c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15503 << 16));
    // 0x539c14: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x539c14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x539c18: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x539c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_539c1c:
    // 0x539c1c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x539C1Cu;
    {
        const bool branch_taken_0x539c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x539c1c) {
            ctx->pc = 0x539C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x539C1Cu;
            // 0x539c20: 0x4600ad47  neg.s       $f21, $f21 (Delay Slot)
            ctx->f[21] = FPU_NEG_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x539C24u;
            goto label_539c24;
        }
    }
    ctx->pc = 0x539C24u;
label_539c24:
    // 0x539c24: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x539c24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x539c28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x539c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x539c2c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x539c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x539c30: 0x3c013d0f  lui         $at, 0x3D0F
    ctx->pc = 0x539c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15631 << 16));
    // 0x539c34: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x539c34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x539c38: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x539c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x539c3c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x539c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x539c40: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x539c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x539c44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x539c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x539c48: 0x3c013b30  lui         $at, 0x3B30
    ctx->pc = 0x539c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15152 << 16));
    // 0x539c4c: 0x3421f27c  ori         $at, $at, 0xF27C
    ctx->pc = 0x539c4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62076);
    // 0x539c50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x539c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x539c54: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x539c54u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x539c58: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x539c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x539c5c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x539c5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x539c60: 0x460010a9  min.s       $f2, $f2, $f0
    ctx->pc = 0x539c60u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[0]);
    // 0x539c64: 0xe62101e4  swc1        $f1, 0x1E4($s1)
    ctx->pc = 0x539c64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 484), bits); }
    // 0x539c68: 0xe62201d4  swc1        $f2, 0x1D4($s1)
    ctx->pc = 0x539c68u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 468), bits); }
    // 0x539c6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x539c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539c70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x539c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539c78: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x539c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x539c7c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x539c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x539c80: 0x3e00008  jr          $ra
    ctx->pc = 0x539C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539C80u;
        // 0x539c84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539C88u;
}
