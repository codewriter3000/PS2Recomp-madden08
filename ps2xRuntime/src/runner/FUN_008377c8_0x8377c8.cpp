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

// Function: FUN_008377c8
// Address: 0x8377c8 - 0x8377fc
void FUN_008377c8_0x8377c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008377c8_0x8377c8");
#endif

    switch (ctx->pc) {
        case 0x8377e0u: goto label_8377e0;
        case 0x8377ecu: goto label_8377ec;
        default: break;
    }

    ctx->pc = 0x8377c8u;

    // 0x8377c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8377c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8377cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8377ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8377d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8377d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8377d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8377d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8377d8: 0xc1e37c2  jal         func_78DF08
    ctx->pc = 0x8377D8u;
    SET_GPR_U32(ctx, 31, 0x8377E0u);
    ctx->pc = 0x8377DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8377D8u;
    // 0x8377dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DF08u, 0x8377D8u, 0x8377E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8377E0u;
label_8377e0:
    // 0x8377e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8377e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8377e4: 0xc20ea22  jal         func_83A888
    ctx->pc = 0x8377E4u;
    SET_GPR_U32(ctx, 31, 0x8377ECu);
    ctx->pc = 0x8377E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8377E4u;
    // 0x8377e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A888u, 0x8377E4u, 0x8377ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8377ECu;
label_8377ec:
    // 0x8377ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8377ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8377f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8377f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8377f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8377F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8377F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8377F4u;
        // 0x8377f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8377F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8377FCu;
}
