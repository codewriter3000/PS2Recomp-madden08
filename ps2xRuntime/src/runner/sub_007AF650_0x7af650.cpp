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

// Function: sub_007AF650
// Address: 0x7af650 - 0x7af6b8
void sub_007AF650_0x7af650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF650_0x7af650");
#endif

    ctx->pc = 0x7af650u;

    // 0x7af650: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7af650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af654: 0x8ca6002c  lw          $a2, 0x2C($a1)
    ctx->pc = 0x7af654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x7af658: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x7AF658u;
    {
        const bool branch_taken_0x7af658 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF658u;
        // 0x7af65c: 0x24a4004c  addiu       $a0, $a1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af658) {
            ctx->pc = 0x7AF6ACu;
            goto label_7af6ac;
        }
    }
    ctx->pc = 0x7AF660u;
    // 0x7af660: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7af660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af664: 0xc4a20030  lwc1        $f2, 0x30($a1)
    ctx->pc = 0x7af664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7af668: 0xe4a0003c  swc1        $f0, 0x3C($a1)
    ctx->pc = 0x7af668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
    // 0x7af66c: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x7af66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x7af670: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x7af670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af674: 0x8ca20038  lw          $v0, 0x38($a1)
    ctx->pc = 0x7af674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x7af678: 0xe4a00040  swc1        $f0, 0x40($a1)
    ctx->pc = 0x7af678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
    // 0x7af67c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7af67cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7af680: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7af680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af684: 0xe4a20048  swc1        $f2, 0x48($a1)
    ctx->pc = 0x7af684u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
    // 0x7af688: 0xe4a00044  swc1        $f0, 0x44($a1)
    ctx->pc = 0x7af688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
    // 0x7af68c: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x7af68cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x7af690: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x7af690u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    // 0x7af694: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x7af694u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7af698: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7af698u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7af69c: 0xe4a10058  swc1        $f1, 0x58($a1)
    ctx->pc = 0x7af69cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 88), bits); }
    // 0x7af6a0: 0xaca00060  sw          $zero, 0x60($a1)
    ctx->pc = 0x7af6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 0));
    // 0x7af6a4: 0xe4a1004c  swc1        $f1, 0x4C($a1)
    ctx->pc = 0x7af6a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 76), bits); }
    // 0x7af6a8: 0xaca0005c  sw          $zero, 0x5C($a1)
    ctx->pc = 0x7af6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 0));
label_7af6ac:
    // 0x7af6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF6B4u;
    // 0x7af6b4: 0x0  nop
    ctx->pc = 0x7af6b4u;
    // NOP
}
