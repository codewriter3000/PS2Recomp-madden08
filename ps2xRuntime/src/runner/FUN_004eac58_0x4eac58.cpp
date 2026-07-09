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

// Function: FUN_004eac58
// Address: 0x4eac58 - 0x4eace0
void FUN_004eac58_0x4eac58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eac58_0x4eac58");
#endif

    switch (ctx->pc) {
        case 0x4eacbcu: goto label_4eacbc;
        default: break;
    }

    ctx->pc = 0x4eac58u;

    // 0x4eac58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4eac58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4eac5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eac5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eac60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eac60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eac64: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4EAC64u;
    {
        const bool branch_taken_0x4eac64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAC64u;
        // 0x4eac68: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eac64) {
            ctx->pc = 0x4EACD0u;
            goto label_4eacd0;
        }
    }
    ctx->pc = 0x4EAC6Cu;
    // 0x4eac6c: 0x84820ba0  lh          $v0, 0xBA0($a0)
    ctx->pc = 0x4eac6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x4eac70: 0x3c0139cd  lui         $at, 0x39CD
    ctx->pc = 0x4eac70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14797 << 16));
    // 0x4eac74: 0x34219a68  ori         $at, $at, 0x9A68
    ctx->pc = 0x4eac74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39528);
    // 0x4eac78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eac78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eac7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4eac7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eac80: 0x0  nop
    ctx->pc = 0x4eac80u;
    // NOP
    // 0x4eac84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4eac84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4eac88: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4eac88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4eac8c: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x4eac8cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4eac90: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x4eac90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eac94: 0x0  nop
    ctx->pc = 0x4eac94u;
    // NOP
    // 0x4eac98: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4EAC98u;
    {
        const bool branch_taken_0x4eac98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eac98) {
            ctx->pc = 0x4EAC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EAC98u;
            // 0x4eac9c: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EACB0u;
            goto label_4eacb0;
        }
    }
    ctx->pc = 0x4EACA0u;
    // 0x4eaca0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eaca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eaca4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eaca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eaca8: 0x0  nop
    ctx->pc = 0x4eaca8u;
    // NOP
    // 0x4eacac: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x4eacacu;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_4eacb0:
    // 0x4eacb0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4eacb0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4eacb4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4EACB4u;
    SET_GPR_U32(ctx, 31, 0x4EACBCu);
    ctx->pc = 0x4EACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EACB4u;
    // 0x4eacb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4EACB4u, 0x4EACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EACBCu;
label_4eacbc:
    // 0x4eacbc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4eacbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eacc0: 0x0  nop
    ctx->pc = 0x4eacc0u;
    // NOP
    // 0x4eacc4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4EACC4u;
    {
        const bool branch_taken_0x4eacc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EACC4u;
        // 0x4eacc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eacc4) {
            ctx->pc = 0x4EACD0u;
            goto label_4eacd0;
        }
    }
    ctx->pc = 0x4EACCCu;
    // 0x4eaccc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eacccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eacd0:
    // 0x4eacd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eacd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eacd4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4eacd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4eacd8: 0x3e00008  jr          $ra
    ctx->pc = 0x4EACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EACD8u;
        // 0x4eacdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EACD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EACE0u;
}
