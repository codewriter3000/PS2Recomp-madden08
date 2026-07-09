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

// Function: FUN_00687a58
// Address: 0x687a58 - 0x687aa8
void FUN_00687a58_0x687a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687a58_0x687a58");
#endif

    switch (ctx->pc) {
        case 0x687a6cu: goto label_687a6c;
        case 0x687a94u: goto label_687a94;
        default: break;
    }

    ctx->pc = 0x687a58u;

    // 0x687a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x687a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x687a5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x687a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x687a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x687a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x687a64: 0xc1a155e  jal         func_685578
    ctx->pc = 0x687A64u;
    SET_GPR_U32(ctx, 31, 0x687A6Cu);
    ctx->pc = 0x687A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687A64u;
    // 0x687a68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x687A64u, 0x687A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687A6Cu;
label_687a6c:
    // 0x687a6c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x687a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x687a70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x687a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687a74: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x687a74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x687a78: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687a7c: 0x260600f0  addiu       $a2, $s0, 0xF0
    ctx->pc = 0x687a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x687a80: 0xae0200ec  sw          $v0, 0xEC($s0)
    ctx->pc = 0x687a80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B5BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B5BCu, _value); } while (0);
    // 0x687a84: 0x24a5bba8  addiu       $a1, $a1, -0x4458
    ctx->pc = 0x687a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949800));
    // 0x687a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687a8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687A8Cu;
    SET_GPR_U32(ctx, 31, 0x687A94u);
    ctx->pc = 0x687A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687A8Cu;
    // 0x687a90: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687A8Cu, 0x687A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687A94u;
label_687a94:
    // 0x687a94: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x687a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x687a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x687a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x687AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687AA0u;
        // 0x687aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687AA8u;
}
