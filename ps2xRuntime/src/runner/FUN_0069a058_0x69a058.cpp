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

// Function: FUN_0069a058
// Address: 0x69a058 - 0x69a090
void FUN_0069a058_0x69a058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069a058_0x69a058");
#endif

    switch (ctx->pc) {
        case 0x69a06cu: goto label_69a06c;
        case 0x69a080u: goto label_69a080;
        default: break;
    }

    ctx->pc = 0x69a058u;

    // 0x69a058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69a058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69a05c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69a05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69a060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a064: 0xc1766fc  jal         func_5D9BF0
    ctx->pc = 0x69A064u;
    SET_GPR_U32(ctx, 31, 0x69A06Cu);
    ctx->pc = 0x69A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A064u;
    // 0x69a068: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9BF0u, 0x69A064u, 0x69A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A06Cu;
label_69a06c:
    // 0x69a06c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69a06cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69a070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a074: 0x24a58988  addiu       $a1, $a1, -0x7678
    ctx->pc = 0x69a074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936968));
    // 0x69a078: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69A078u;
    SET_GPR_U32(ctx, 31, 0x69A080u);
    ctx->pc = 0x69A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A078u;
    // 0x69a07c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69A078u, 0x69A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A080u;
label_69a080:
    // 0x69a080: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69a080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a088: 0x3e00008  jr          $ra
    ctx->pc = 0x69A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A088u;
        // 0x69a08c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A090u;
}
