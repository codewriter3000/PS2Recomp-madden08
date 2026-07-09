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

// Function: FUN_0036e9c8
// Address: 0x36e9c8 - 0x36ea18
void FUN_0036e9c8_0x36e9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e9c8_0x36e9c8");
#endif

    switch (ctx->pc) {
        case 0x36e9e0u: goto label_36e9e0;
        case 0x36ea00u: goto label_36ea00;
        case 0x36ea08u: goto label_36ea08;
        default: break;
    }

    ctx->pc = 0x36e9c8u;

    // 0x36e9c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36e9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x36e9cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x36e9d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36e9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x36e9d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36e9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e9d8: 0xc0fc54e  jal         func_3F1538
    ctx->pc = 0x36E9D8u;
    SET_GPR_U32(ctx, 31, 0x36E9E0u);
    ctx->pc = 0x36E9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E9D8u;
    // 0x36e9dc: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1538u, 0x36E9D8u, 0x36E9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E9E0u;
label_36e9e0:
    // 0x36e9e0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36e9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x36e9e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x36e9e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e9e8: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36e9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x36e9ec: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36e9ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x36e9f0: 0x24e70648  addiu       $a3, $a3, 0x648
    ctx->pc = 0x36e9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1608));
    // 0x36e9f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36e9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e9f8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x36E9F8u;
    SET_GPR_U32(ctx, 31, 0x36EA00u);
    ctx->pc = 0x36E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E9F8u;
    // 0x36e9fc: 0x24440090  addiu       $a0, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36E9F8u, 0x36EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EA00u;
label_36ea00:
    // 0x36ea00: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x36EA00u;
    SET_GPR_U32(ctx, 31, 0x36EA08u);
    ctx->pc = 0x36EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EA00u;
    // 0x36ea04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36EA00u, 0x36EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EA08u;
label_36ea08:
    // 0x36ea08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36ea08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36ea0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36ea0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36ea10: 0x3e00008  jr          $ra
    ctx->pc = 0x36EA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA10u;
        // 0x36ea14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EA18u;
}
