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

// Function: FUN_006a28e0
// Address: 0x6a28e0 - 0x6a2918
void FUN_006a28e0_0x6a28e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a28e0_0x6a28e0");
#endif

    switch (ctx->pc) {
        case 0x6a28f4u: goto label_6a28f4;
        case 0x6a2908u: goto label_6a2908;
        default: break;
    }

    ctx->pc = 0x6a28e0u;

    // 0x6a28e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a28e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a28e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a28e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a28e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a28e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a28ec: 0xc1a89c8  jal         func_6A2720
    ctx->pc = 0x6A28ECu;
    SET_GPR_U32(ctx, 31, 0x6A28F4u);
    ctx->pc = 0x6A28F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A28ECu;
    // 0x6a28f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2720u, 0x6A28ECu, 0x6A28F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A28F4u;
label_6a28f4:
    // 0x6a28f4: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A28F4u;
    {
        const bool branch_taken_0x6a28f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A28F4u;
        // 0x6a28f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a28f4) {
            ctx->pc = 0x6A2900u;
            goto label_6a2900;
        }
    }
    ctx->pc = 0x6A28FCu;
    // 0x6a28fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a28fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a2900:
    // 0x6a2900: 0xc1562c2  jal         func_558B08
    ctx->pc = 0x6A2900u;
    SET_GPR_U32(ctx, 31, 0x6A2908u);
    ctx->pc = 0x558B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558B08u, 0x6A2900u, 0x6A2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2908u;
label_6a2908:
    // 0x6a2908: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a290c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a290cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2910: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2910u;
        // 0x6a2914: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2918u;
}
