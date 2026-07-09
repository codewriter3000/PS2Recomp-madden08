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

// Function: FUN_006d8be8
// Address: 0x6d8be8 - 0x6d8c28
void FUN_006d8be8_0x6d8be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8be8_0x6d8be8");
#endif

    switch (ctx->pc) {
        case 0x6d8c04u: goto label_6d8c04;
        case 0x6d8c14u: goto label_6d8c14;
        default: break;
    }

    ctx->pc = 0x6d8be8u;

    // 0x6d8be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d8be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d8bec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d8becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d8bf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d8bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d8bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d8bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8bfc: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6D8BFCu;
    SET_GPR_U32(ctx, 31, 0x6D8C04u);
    ctx->pc = 0x6D8C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8BFCu;
    // 0x6d8c00: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6D8BFCu, 0x6D8C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C04u;
label_6d8c04:
    // 0x6d8c04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8c08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d8c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8c0c: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x6D8C0Cu;
    SET_GPR_U32(ctx, 31, 0x6D8C14u);
    ctx->pc = 0x6D8C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C0Cu;
    // 0x6d8c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x6D8C0Cu, 0x6D8C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C14u;
label_6d8c14:
    // 0x6d8c14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d8c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d8c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8c20: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8C20u;
        // 0x6d8c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8C28u;
}
