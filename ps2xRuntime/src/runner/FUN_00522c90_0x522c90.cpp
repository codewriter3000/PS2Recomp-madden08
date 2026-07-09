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

// Function: FUN_00522c90
// Address: 0x522c90 - 0x522cc8
void FUN_00522c90_0x522c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522c90_0x522c90");
#endif

    switch (ctx->pc) {
        case 0x522ca4u: goto label_522ca4;
        case 0x522cb8u: goto label_522cb8;
        default: break;
    }

    ctx->pc = 0x522c90u;

    // 0x522c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522c94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522c9c: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x522C9Cu;
    SET_GPR_U32(ctx, 31, 0x522CA4u);
    ctx->pc = 0x522CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522C9Cu;
    // 0x522ca0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x522C9Cu, 0x522CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522CA4u;
label_522ca4:
    // 0x522ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x522ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522ca8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x522ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522cac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x522cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522cb0: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x522CB0u;
    SET_GPR_U32(ctx, 31, 0x522CB8u);
    ctx->pc = 0x522CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522CB0u;
    // 0x522cb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x522CB0u, 0x522CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522CB8u;
label_522cb8:
    // 0x522cb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x522CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522CC0u;
        // 0x522cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522CC8u;
}
