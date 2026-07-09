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

// Function: sub_00519908
// Address: 0x519908 - 0x519958
void sub_00519908_0x519908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00519908_0x519908");
#endif

    ctx->pc = 0x519908u;

    // 0x519908: 0xa4a00008  sh          $zero, 0x8($a1)
    ctx->pc = 0x519908u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x51990c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x51990cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x519910: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x519910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519914: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x519914u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x519918: 0x0  nop
    ctx->pc = 0x519918u;
    // NOP
    // 0x51991c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x51991Cu;
    {
        const bool branch_taken_0x51991c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x519920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51991Cu;
        // 0x519920: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51991c) {
            ctx->pc = 0x51993Cu;
            goto label_51993c;
        }
    }
    ctx->pc = 0x519924u;
    // 0x519924: 0x3c01c101  lui         $at, 0xC101
    ctx->pc = 0x519924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49409 << 16));
    // 0x519928: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x519928u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x51992c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51992cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x519930: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x519930u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x519934: 0x3e00008  jr          $ra
    ctx->pc = 0x519934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519934u;
        // 0x519938: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51993Cu;
label_51993c:
    // 0x51993c: 0x3c014101  lui         $at, 0x4101
    ctx->pc = 0x51993cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16641 << 16));
    // 0x519940: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x519940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x519944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x519944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x519948: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x519948u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x51994c: 0x3e00008  jr          $ra
    ctx->pc = 0x51994Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51994Cu;
        // 0x519950: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51994Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519954u;
    // 0x519954: 0x0  nop
    ctx->pc = 0x519954u;
    // NOP
}
