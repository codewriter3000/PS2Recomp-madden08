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

// Function: FUN_00387290
// Address: 0x387290 - 0x3872c0
void FUN_00387290_0x387290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387290_0x387290");
#endif

    switch (ctx->pc) {
        case 0x3872a4u: goto label_3872a4;
        case 0x3872b0u: goto label_3872b0;
        default: break;
    }

    ctx->pc = 0x387290u;

    // 0x387290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x387290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x387294: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x387294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x387298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38729c: 0xc0e1ba6  jal         func_386E98
    ctx->pc = 0x38729Cu;
    SET_GPR_U32(ctx, 31, 0x3872A4u);
    ctx->pc = 0x3872A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38729Cu;
    // 0x3872a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E98u, 0x38729Cu, 0x3872A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3872A4u;
label_3872a4:
    // 0x3872a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3872a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3872a8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3872A8u;
    SET_GPR_U32(ctx, 31, 0x3872B0u);
    ctx->pc = 0x3872ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3872A8u;
    // 0x3872ac: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3872A8u, 0x3872B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3872B0u;
label_3872b0:
    // 0x3872b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3872b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3872b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3872b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3872b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3872B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3872BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3872B8u;
        // 0x3872bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3872B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3872C0u;
}
