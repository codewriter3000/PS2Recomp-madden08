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

// Function: sub_005201A0
// Address: 0x5201a0 - 0x5201e0
void sub_005201A0_0x5201a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005201A0_0x5201a0");
#endif

    ctx->pc = 0x5201a0u;

    // 0x5201a0: 0xc48000e4  lwc1        $f0, 0xE4($a0)
    ctx->pc = 0x5201a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5201a4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5201a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5201a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5201a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5201ac: 0x460c0040  add.s       $f1, $f0, $f12
    ctx->pc = 0x5201acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5201b0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5201b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5201b4: 0x0  nop
    ctx->pc = 0x5201b4u;
    // NOP
    // 0x5201b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5201B8u;
    {
        const bool branch_taken_0x5201b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5201BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5201B8u;
        // 0x5201bc: 0xe48100e4  swc1        $f1, 0xE4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 228), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5201b8) {
            ctx->pc = 0x5201D0u;
            goto label_5201d0;
        }
    }
    ctx->pc = 0x5201C0u;
    // 0x5201c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5201c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5201c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5201c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5201c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5201C8u;
    {
        const bool branch_taken_0x5201c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5201CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5201C8u;
        // 0x5201cc: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5201c8) {
            ctx->pc = 0x5201D4u;
            goto label_5201d4;
        }
    }
    ctx->pc = 0x5201D0u;
label_5201d0:
    // 0x5201d0: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5201d0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5201d4:
    // 0x5201d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5201D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5201D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5201D4u;
        // 0x5201d8: 0xe48000e4  swc1        $f0, 0xE4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 228), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5201D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5201DCu;
    // 0x5201dc: 0x0  nop
    ctx->pc = 0x5201dcu;
    // NOP
}
