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

// Function: FUN_003671c0
// Address: 0x3671c0 - 0x3671fc
void FUN_003671c0_0x3671c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003671c0_0x3671c0");
#endif

    switch (ctx->pc) {
        case 0x3671e4u: goto label_3671e4;
        case 0x3671ecu: goto label_3671ec;
        default: break;
    }

    ctx->pc = 0x3671c0u;

    // 0x3671c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3671c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3671c4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3671c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3671c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3671c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3671cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3671ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3671d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3671d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3671d4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3671d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3671d8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x3671d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x3671dc: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x3671DCu;
    SET_GPR_U32(ctx, 31, 0x3671E4u);
    ctx->pc = 0x3671E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3671DCu;
    // 0x3671e0: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x3671DCu, 0x3671E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3671E4u;
label_3671e4:
    // 0x3671e4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3671E4u;
    SET_GPR_U32(ctx, 31, 0x3671ECu);
    ctx->pc = 0x3671E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3671E4u;
    // 0x3671e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3671E4u, 0x3671ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3671ECu;
label_3671ec:
    // 0x3671ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3671ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3671f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3671f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3671f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3671F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3671F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671F4u;
        // 0x3671f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3671F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3671FCu;
}
