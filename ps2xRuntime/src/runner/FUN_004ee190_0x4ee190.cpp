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

// Function: FUN_004ee190
// Address: 0x4ee190 - 0x4ee208
void FUN_004ee190_0x4ee190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ee190_0x4ee190");
#endif

    ctx->pc = 0x4ee190u;

    // 0x4ee190: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4ee190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ee194: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x4ee194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee198: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4ee198u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee19c: 0x0  nop
    ctx->pc = 0x4ee19cu;
    // NOP
    // 0x4ee1a0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4EE1A0u;
    {
        const bool branch_taken_0x4ee1a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE1A0u;
        // 0x4ee1a4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee1a0) {
            ctx->pc = 0x4EE200u;
            goto label_4ee200;
        }
    }
    ctx->pc = 0x4EE1A8u;
    // 0x4ee1a8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ee1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ee1ac: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ee1acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ee1b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ee1b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ee1b4: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x4ee1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee1b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4ee1b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4ee1bc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4ee1bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4ee1c0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4ee1c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4ee1c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ee1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ee1c8: 0x0  nop
    ctx->pc = 0x4ee1c8u;
    // NOP
    // 0x4ee1cc: 0x0  nop
    ctx->pc = 0x4ee1ccu;
    // NOP
    // 0x4ee1d0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ee1d0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ee1d4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4ee1d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee1d8: 0x0  nop
    ctx->pc = 0x4ee1d8u;
    // NOP
    // 0x4ee1dc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4EE1DCu;
    {
        const bool branch_taken_0x4ee1dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE1DCu;
        // 0x4ee1e0: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee1dc) {
            ctx->pc = 0x4EE1E8u;
            goto label_4ee1e8;
        }
    }
    ctx->pc = 0x4EE1E4u;
    // 0x4ee1e4: 0x90820031  lbu         $v0, 0x31($a0)
    ctx->pc = 0x4ee1e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
label_4ee1e8:
    // 0x4ee1e8: 0xa0a20215  sb          $v0, 0x215($a1)
    ctx->pc = 0x4ee1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ee1ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ee1ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ee1f0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4ee1f0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ee1f4: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x4ee1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee1f8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ee1f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ee1fc: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x4ee1fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
label_4ee200:
    // 0x4ee200: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE208u;
}
