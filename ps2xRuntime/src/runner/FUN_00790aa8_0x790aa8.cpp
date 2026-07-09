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

// Function: FUN_00790aa8
// Address: 0x790aa8 - 0x790b80
void FUN_00790aa8_0x790aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790aa8_0x790aa8");
#endif

    switch (ctx->pc) {
        case 0x790b30u: goto label_790b30;
        case 0x790b50u: goto label_790b50;
        default: break;
    }

    ctx->pc = 0x790aa8u;

    // 0x790aa8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x790aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x790aac: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x790aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x790ab0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x790ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x790ab4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x790ab4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x790ab8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x790ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x790abc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x790abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x790ac0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x790ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x790ac4: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x790ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x790ac8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x790ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x790acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790ad0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x790ad0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x790ad4: 0x8c6601d4  lw          $a2, 0x1D4($v1)
    ctx->pc = 0x790ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9503CCu));
    // 0x790ad8: 0xc49021  addu        $s2, $a2, $a0
    ctx->pc = 0x790ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x790adc: 0x96420024  lhu         $v0, 0x24($s2)
    ctx->pc = 0x790adcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x790ae0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x790ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x790ae4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x790AE4u;
    {
        const bool branch_taken_0x790ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790AE4u;
        // 0x790ae8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790ae4) {
            ctx->pc = 0x790B60u;
            goto label_790b60;
        }
    }
    ctx->pc = 0x790AECu;
    // 0x790aec: 0x94620026  lhu         $v0, 0x26($v1)
    ctx->pc = 0x790aecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x790af0: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x790af0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x790af4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x790af4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x790af8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x790af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x790afc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x790afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x790b00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x790b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x790b04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x790b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x790b08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x790b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x790b0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x790b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x790b10: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790b14: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x790b14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x790b18: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x790b18u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x790b1c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x790B1Cu;
    {
        const bool branch_taken_0x790b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790B1Cu;
        // 0x790b20: 0x46011d02  mul.s       $f20, $f3, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x790b1c) {
            ctx->pc = 0x790B60u;
            goto label_790b60;
        }
    }
    ctx->pc = 0x790B24u;
    // 0x790b24: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x790b24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790b28: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x790b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x790b2c: 0x9262002b  lbu         $v0, 0x2B($s3)
    ctx->pc = 0x790b2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
label_790b30:
    // 0x790b30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x790b30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x790b34: 0x9264002c  lbu         $a0, 0x2C($s3)
    ctx->pc = 0x790b34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x790b38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x790b38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x790b3c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x790b3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790b40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x790b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x790b44: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x790b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x790b48: 0xc1e6328  jal         func_798CA0
    ctx->pc = 0x790B48u;
    SET_GPR_U32(ctx, 31, 0x790B50u);
    ctx->pc = 0x790B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790B48u;
    // 0x790b4c: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798CA0u, 0x790B48u, 0x790B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790B50u;
label_790b50:
    // 0x790b50: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790b50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790b54: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790b58: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x790B58u;
    {
        const bool branch_taken_0x790b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x790b58) {
            ctx->pc = 0x790B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790B58u;
            // 0x790b5c: 0x9262002b  lbu         $v0, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790b30;
        }
    }
    ctx->pc = 0x790B60u;
label_790b60:
    // 0x790b60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x790b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x790b64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x790b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x790b68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x790b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790b6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x790b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790b74: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x790b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x790b78: 0x3e00008  jr          $ra
    ctx->pc = 0x790B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790B78u;
        // 0x790b7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790B80u;
}
