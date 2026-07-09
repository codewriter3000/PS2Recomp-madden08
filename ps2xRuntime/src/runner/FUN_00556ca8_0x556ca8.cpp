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

// Function: FUN_00556ca8
// Address: 0x556ca8 - 0x556cf0
void FUN_00556ca8_0x556ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00556ca8_0x556ca8");
#endif

    switch (ctx->pc) {
        case 0x556cd4u: goto label_556cd4;
        case 0x556ce0u: goto label_556ce0;
        default: break;
    }

    ctx->pc = 0x556ca8u;

    // 0x556ca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x556ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x556cac: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x556cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x556cb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x556cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x556cb4: 0x2442c678  addiu       $v0, $v0, -0x3988
    ctx->pc = 0x556cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x556cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x556cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x556cbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x556cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556cc0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x556cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556cc4: 0xac440730  sw          $a0, 0x730($v0)
    ctx->pc = 0x556cc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDA8u, _value); } while (0);
    // 0x556cc8: 0xac500734  sw          $s0, 0x734($v0)
    ctx->pc = 0x556cc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x91CDACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDACu, _value); } while (0);
    // 0x556ccc: 0xc155544  jal         func_555510
    ctx->pc = 0x556CCCu;
    SET_GPR_U32(ctx, 31, 0x556CD4u);
    ctx->pc = 0x556CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556CCCu;
    // 0x556cd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555510u, 0x556CCCu, 0x556CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556CD4u;
label_556cd4:
    // 0x556cd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x556cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556cd8: 0xc155544  jal         func_555510
    ctx->pc = 0x556CD8u;
    SET_GPR_U32(ctx, 31, 0x556CE0u);
    ctx->pc = 0x556CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556CD8u;
    // 0x556cdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555510u, 0x556CD8u, 0x556CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556CE0u;
label_556ce0:
    // 0x556ce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x556ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x556ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x556CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556CE8u;
        // 0x556cec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556CF0u;
}
