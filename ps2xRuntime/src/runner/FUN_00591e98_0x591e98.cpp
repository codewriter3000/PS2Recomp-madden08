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

// Function: FUN_00591e98
// Address: 0x591e98 - 0x591f00
void FUN_00591e98_0x591e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591e98_0x591e98");
#endif

    ctx->pc = 0x591e98u;

    // 0x591e98: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x591e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591e9c: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x591e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591ea0: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x591ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x591ea4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x591ea4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591ea8: 0x0  nop
    ctx->pc = 0x591ea8u;
    // NOP
    // 0x591eac: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x591EACu;
    {
        const bool branch_taken_0x591eac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x591eac) {
            ctx->pc = 0x591EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591EACu;
            // 0x591eb0: 0x8ca30028  lw          $v1, 0x28($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591ED0u;
            goto label_591ed0;
        }
    }
    ctx->pc = 0x591EB4u;
    // 0x591eb4: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x591eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
    // 0x591eb8: 0x3421a3d7  ori         $at, $at, 0xA3D7
    ctx->pc = 0x591eb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41943);
    // 0x591ebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591ec0: 0x0  nop
    ctx->pc = 0x591ec0u;
    // NOP
    // 0x591ec4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x591ec4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x591ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x591EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591EC8u;
        // 0x591ecc: 0xe4a0001c  swc1        $f0, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591ED0u;
label_591ed0:
    // 0x591ed0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591ed4: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x591ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x591ed8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x591ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x591edc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x591edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x591ee0: 0x3484fffd  ori         $a0, $a0, 0xFFFD
    ctx->pc = 0x591ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65533);
    // 0x591ee4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591ee8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x591ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x591eec: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x591eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x591ef0: 0xaca000c4  sw          $zero, 0xC4($a1)
    ctx->pc = 0x591ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 196), GPR_U32(ctx, 0));
    // 0x591ef4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x591ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x591ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x591EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591EF8u;
        // 0x591efc: 0xaca30028  sw          $v1, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591F00u;
}
