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

// Function: sub_0049E850
// Address: 0x49e850 - 0x49e890
void sub_0049E850_0x49e850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E850_0x49e850");
#endif

    ctx->pc = 0x49e850u;

    // 0x49e850: 0x80820002  lb          $v0, 0x2($a0)
    ctx->pc = 0x49e850u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x49e854: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x49e854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x49e858: 0x24639e38  addiu       $v1, $v1, -0x61C8
    ctx->pc = 0x49e858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942264));
    // 0x49e85c: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x49e85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x49e860: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x49e860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x49e864: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49e864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49e868: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x49e868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x49e86c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49e86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49e870: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x49e870u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49e874: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x49e874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x49e878: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49e878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49e87c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x49e87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49e880: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x49e880u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x49e884: 0x3e00008  jr          $ra
    ctx->pc = 0x49E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E884u;
        // 0x49e888: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E88Cu;
    // 0x49e88c: 0x0  nop
    ctx->pc = 0x49e88cu;
    // NOP
}
