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

// Function: FUN_00618b58
// Address: 0x618b58 - 0x618b90
void FUN_00618b58_0x618b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00618b58_0x618b58");
#endif

    ctx->pc = 0x618b58u;

    // 0x618b58: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x618b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x618b5c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x618b5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x618b60: 0x460c0041  sub.s       $f1, $f0, $f12
    ctx->pc = 0x618b60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x618b64: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x618b64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x618b68: 0x0  nop
    ctx->pc = 0x618b68u;
    // NOP
    // 0x618b6c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x618B6Cu;
    {
        const bool branch_taken_0x618b6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x618B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618B6Cu;
        // 0x618b70: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x618b6c) {
            ctx->pc = 0x618B84u;
            goto label_618b84;
        }
    }
    ctx->pc = 0x618B74u;
    // 0x618b74: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x618b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x618b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x618b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x618b7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x618B7Cu;
    {
        const bool branch_taken_0x618b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x618B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618B7Cu;
        // 0x618b80: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618b7c) {
            ctx->pc = 0x618B88u;
            goto label_618b88;
        }
    }
    ctx->pc = 0x618B84u;
label_618b84:
    // 0x618b84: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x618b84u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_618b88:
    // 0x618b88: 0x3e00008  jr          $ra
    ctx->pc = 0x618B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618B88u;
        // 0x618b8c: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618B90u;
}
