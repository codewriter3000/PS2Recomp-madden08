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

// Function: FUN_0029b7d8
// Address: 0x29b7d8 - 0x29b820
void FUN_0029b7d8_0x29b7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b7d8_0x29b7d8");
#endif

    switch (ctx->pc) {
        case 0x29b7ecu: goto label_29b7ec;
        case 0x29b810u: goto label_29b810;
        default: break;
    }

    ctx->pc = 0x29b7d8u;

    // 0x29b7d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29b7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29b7dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x29b7e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29b7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29b7e4: 0xc0a6dec  jal         func_29B7B0
    ctx->pc = 0x29B7E4u;
    SET_GPR_U32(ctx, 31, 0x29B7ECu);
    ctx->pc = 0x29B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B7E4u;
    // 0x29b7e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B7B0u, 0x29B7E4u, 0x29B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7ECu;
label_29b7ec:
    // 0x29b7ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29b7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29b7f0: 0x8ca52f0c  lw          $a1, 0x2F0C($a1)
    ctx->pc = 0x29b7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912F0Cu));
    // 0x29b7f4: 0x2402090c  addiu       $v0, $zero, 0x90C
    ctx->pc = 0x29b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29b7f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29b7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29b7fc: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29b800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b804: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x29b804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x29b808: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x29B808u;
    SET_GPR_U32(ctx, 31, 0x29B810u);
    ctx->pc = 0x29B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B808u;
    // 0x29b80c: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x29B808u, 0x29B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B810u;
label_29b810:
    // 0x29b810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29b810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29b814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29b818: 0x3e00008  jr          $ra
    ctx->pc = 0x29B818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B818u;
        // 0x29b81c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B820u;
}
