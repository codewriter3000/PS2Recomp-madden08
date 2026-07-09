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

// Function: sub_004F6C38
// Address: 0x4f6c38 - 0x4f6cf0
void sub_004F6C38_0x4f6c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F6C38_0x4f6c38");
#endif

    switch (ctx->pc) {
        case 0x4f6c98u: goto label_4f6c98;
        case 0x4f6cc0u: goto label_4f6cc0;
        default: break;
    }

    ctx->pc = 0x4f6c38u;

    // 0x4f6c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4f6c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4f6c3c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x4f6c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x4f6c40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f6c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f6c44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4f6c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4f6c48: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4f6c48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4f6c4c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4f6c4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f6c50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f6c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f6c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f6c58: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4f6c58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4f6c5c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f6c5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f6c60: 0x86020ba6  lh          $v0, 0xBA6($s0)
    ctx->pc = 0x4f6c60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2982)));
    // 0x4f6c64: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x4f6c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x4f6c68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f6c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f6c6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4f6c6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6c70: 0x0  nop
    ctx->pc = 0x4f6c70u;
    // NOP
    // 0x4f6c74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f6c74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f6c78: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4f6c78u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4f6c7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f6c7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f6c80: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4f6c80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4f6c84: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4f6c84u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4f6c88: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F6C88u;
    {
        const bool branch_taken_0x4f6c88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6C88u;
        // 0x4f6c8c: 0x46030500  add.s       $f20, $f0, $f3 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6c88) {
            ctx->pc = 0x4F6CB0u;
            goto label_4f6cb0;
        }
    }
    ctx->pc = 0x4F6C90u;
    // 0x4f6c90: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F6C90u;
    SET_GPR_U32(ctx, 31, 0x4F6C98u);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F6C90u, 0x4F6C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6C98u;
label_4f6c98:
    // 0x4f6c98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f6c98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6c9c: 0x80620016  lb          $v0, 0x16($v1)
    ctx->pc = 0x4f6c9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x4f6ca0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F6CA0u;
    {
        const bool branch_taken_0x4f6ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f6ca0) {
            ctx->pc = 0x4F6CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6CA0u;
            // 0x4f6ca4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6CB4u;
            goto label_4f6cb4;
        }
    }
    ctx->pc = 0x4F6CA8u;
    // 0x4f6ca8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x4f6ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6cac: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f6cacu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f6cb0:
    // 0x4f6cb0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4f6cb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_4f6cb4:
    // 0x4f6cb4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x4f6cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4f6cb8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4F6CB8u;
    SET_GPR_U32(ctx, 31, 0x4F6CC0u);
    ctx->pc = 0x4F6CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6CB8u;
    // 0x4f6cbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4F6CB8u, 0x4F6CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6CC0u;
label_4f6cc0:
    // 0x4f6cc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6CC0u;
    {
        const bool branch_taken_0x4f6cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6CC0u;
        // 0x4f6cc4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6cc0) {
            ctx->pc = 0x4F6CD8u;
            goto label_4f6cd8;
        }
    }
    ctx->pc = 0x4F6CC8u;
    // 0x4f6cc8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4f6cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4f6ccc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f6cccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f6cd0: 0x0  nop
    ctx->pc = 0x4f6cd0u;
    // NOP
    // 0x4f6cd4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x4f6cd4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_4f6cd8:
    // 0x4f6cd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4f6cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f6cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f6cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f6ce0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4f6ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f6ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6CE4u;
        // 0x4f6ce8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6CECu;
    // 0x4f6cec: 0x0  nop
    ctx->pc = 0x4f6cecu;
    // NOP
}
