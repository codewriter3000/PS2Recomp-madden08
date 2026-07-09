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

// Function: sub_0041CEF0
// Address: 0x41cef0 - 0x41cf38
void sub_0041CEF0_0x41cef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041CEF0_0x41cef0");
#endif

    switch (ctx->pc) {
        case 0x41cf00u: goto label_41cf00;
        case 0x41cf28u: goto label_41cf28;
        default: break;
    }

    ctx->pc = 0x41cef0u;

    // 0x41cef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41cef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41cef4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41cef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41cef8: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41CEF8u;
    SET_GPR_U32(ctx, 31, 0x41CF00u);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41CEF8u, 0x41CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CF00u;
label_41cf00:
    // 0x41cf00: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x41cf00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x41cf04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41cf04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41cf08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41cf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cf0c: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x41cf0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x41cf10: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41cf10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41cf14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41cf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cf18: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x41cf18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41cf1c: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x41cf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x41cf20: 0xc10736a  jal         func_41CDA8
    ctx->pc = 0x41CF20u;
    SET_GPR_U32(ctx, 31, 0x41CF28u);
    ctx->pc = 0x41CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CF20u;
    // 0x41cf24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CDA8u, 0x41CF20u, 0x41CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CF28u;
label_41cf28:
    // 0x41cf28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41cf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41cf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x41CF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CF2Cu;
        // 0x41cf30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CF34u;
    // 0x41cf34: 0x0  nop
    ctx->pc = 0x41cf34u;
    // NOP
}
