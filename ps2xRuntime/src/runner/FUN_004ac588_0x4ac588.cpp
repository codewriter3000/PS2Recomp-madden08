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

// Function: FUN_004ac588
// Address: 0x4ac588 - 0x4ac5e8
void FUN_004ac588_0x4ac588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ac588_0x4ac588");
#endif

    ctx->pc = 0x4ac588u;

    // 0x4ac588: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4ac588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4ac58c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4ac58cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac590: 0x246601b0  addiu       $a2, $v1, 0x1B0
    ctx->pc = 0x4ac590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    // 0x4ac594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ac594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ac598: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4AC598u;
    {
        const bool branch_taken_0x4ac598 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4AC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC598u;
        // 0x4ac59c: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac598) {
            ctx->pc = 0x4AC5E0u;
            goto label_4ac5e0;
        }
    }
    ctx->pc = 0x4AC5A0u;
    // 0x4ac5a0: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4ac5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac5a4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4ac5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4ac5a8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x4ac5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac5ac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4ac5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4ac5b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4ac5b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ac5b4: 0xe46001b0  swc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4ac5b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 432), bits); }
    // 0x4ac5b8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x4ac5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac5bc: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x4ac5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac5c0: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x4ac5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x4ac5c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4ac5c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ac5c8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4ac5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4ac5cc: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x4ac5ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x4ac5d0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4ac5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4ac5d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ac5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ac5d8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4ac5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4ac5dc: 0xacc20018  sw          $v0, 0x18($a2)
    ctx->pc = 0x4ac5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
label_4ac5e0:
    // 0x4ac5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC5E8u;
}
