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

// Function: sub_00754F48
// Address: 0x754f48 - 0x754f90
void sub_00754F48_0x754f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00754F48_0x754f48");
#endif

    ctx->pc = 0x754f48u;

    // 0x754f48: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x754f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x754f4c: 0x240608c0  addiu       $a2, $zero, 0x8C0
    ctx->pc = 0x754f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2240));
    // 0x754f50: 0x24437218  addiu       $v1, $v0, 0x7218
    ctx->pc = 0x754f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 29208));
    // 0x754f54: 0xac407218  sw          $zero, 0x7218($v0)
    ctx->pc = 0x754f54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x877218u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877218u, _value); } while (0);
    // 0x754f58: 0xac66001c  sw          $a2, 0x1C($v1)
    ctx->pc = 0x754f58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x877234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877234u, _value); } while (0);
    // 0x754f5c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x754f5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x877224u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877224u, _value); } while (0);
    // 0x754f60: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x754f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x877238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877238u, _value); } while (0);
    // 0x754f64: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x754f64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x87721Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x87721Cu, _value); } while (0);
    // 0x754f68: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x754f68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x877220u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877220u, _value); } while (0);
    // 0x754f6c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x754f6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x877230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877230u, _value); } while (0);
    // 0x754f70: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x754f74: 0xac202d58  sw          $zero, 0x2D58($at)
    ctx->pc = 0x754f74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D58u, _value); } while (0);
    // 0x754f78: 0xaf80d0e0  sw          $zero, -0x2F20($gp)
    ctx->pc = 0x754f78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 0));
    // 0x754f7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x754f80: 0xac20a854  sw          $zero, -0x57AC($at)
    ctx->pc = 0x754f80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90A854u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A854u, _value); } while (0);
    // 0x754f84: 0x3e00008  jr          $ra
    ctx->pc = 0x754F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754F8Cu;
    // 0x754f8c: 0x0  nop
    ctx->pc = 0x754f8cu;
    // NOP
}
