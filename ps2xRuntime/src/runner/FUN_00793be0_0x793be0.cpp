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

// Function: FUN_00793be0
// Address: 0x793be0 - 0x793c10
void FUN_00793be0_0x793be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00793be0_0x793be0");
#endif

    switch (ctx->pc) {
        case 0x793bf4u: goto label_793bf4;
        case 0x793bfcu: goto label_793bfc;
        default: break;
    }

    ctx->pc = 0x793be0u;

    // 0x793be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x793be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x793be4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x793be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x793be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x793be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x793bec: 0xc1e4ef4  jal         func_793BD0
    ctx->pc = 0x793BECu;
    SET_GPR_U32(ctx, 31, 0x793BF4u);
    ctx->pc = 0x793BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793BD0u, 0x793BECu, 0x793BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793BF4u;
label_793bf4:
    // 0x793bf4: 0xc1e67ce  jal         func_799F38
    ctx->pc = 0x793BF4u;
    SET_GPR_U32(ctx, 31, 0x793BFCu);
    ctx->pc = 0x793BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793BF4u;
    // 0x793bf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799F38u, 0x793BF4u, 0x793BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793BFCu;
label_793bfc:
    // 0x793bfc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x793bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x793c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x793c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x793c04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x793c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793c08: 0x3e00008  jr          $ra
    ctx->pc = 0x793C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793C08u;
        // 0x793c0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793C10u;
}
