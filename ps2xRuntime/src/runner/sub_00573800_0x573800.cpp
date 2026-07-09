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

// Function: sub_00573800
// Address: 0x573800 - 0x573868
void sub_00573800_0x573800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573800_0x573800");
#endif

    ctx->pc = 0x573800u;

    // 0x573800: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x573800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x573804: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x573804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x573808: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x573808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57380c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x57380cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x573810: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x573810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573814: 0x0  nop
    ctx->pc = 0x573814u;
    // NOP
    // 0x573818: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x573818u;
    {
        const bool branch_taken_0x573818 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573818u;
        // 0x57381c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573818) {
            ctx->pc = 0x573834u;
            goto label_573834;
        }
    }
    ctx->pc = 0x573820u;
    // 0x573820: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x573820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x573824: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x573824u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x573828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x573828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57382c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x57382cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x573830: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x573830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_573834:
    // 0x573834: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x573834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x573838: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x573838u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57383c: 0x0  nop
    ctx->pc = 0x57383cu;
    // NOP
    // 0x573840: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x573840u;
    {
        const bool branch_taken_0x573840 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x573840) {
            ctx->pc = 0x57385Cu;
            goto label_57385c;
        }
    }
    ctx->pc = 0x573848u;
    // 0x573848: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x573848u;
    {
        const bool branch_taken_0x573848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573848) {
            ctx->pc = 0x57384Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573848u;
            // 0x57384c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57385Cu;
            goto label_57385c;
        }
    }
    ctx->pc = 0x573850u;
    // 0x573850: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x573850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x573854: 0x3e00008  jr          $ra
    ctx->pc = 0x573854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573854u;
        // 0x573858: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57385Cu;
label_57385c:
    // 0x57385c: 0x3e00008  jr          $ra
    ctx->pc = 0x57385Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57385Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573864u;
    // 0x573864: 0x0  nop
    ctx->pc = 0x573864u;
    // NOP
}
