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

// Function: FUN_005968c0
// Address: 0x5968c0 - 0x596908
void FUN_005968c0_0x5968c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005968c0_0x5968c0");
#endif

    switch (ctx->pc) {
        case 0x5968d8u: goto label_5968d8;
        case 0x5968f4u: goto label_5968f4;
        default: break;
    }

    ctx->pc = 0x5968c0u;

    // 0x5968c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5968c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5968c4: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x5968c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5968c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5968c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5968cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5968ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5968d0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5968D0u;
    SET_GPR_U32(ctx, 31, 0x5968D8u);
    ctx->pc = 0x5968D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5968D0u;
    // 0x5968d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5968D0u, 0x5968D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5968D8u;
label_5968d8:
    // 0x5968d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5968d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5968dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5968DCu;
    {
        const bool branch_taken_0x5968dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5968E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5968DCu;
        // 0x5968e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5968dc) {
            ctx->pc = 0x5968F4u;
            goto label_5968f4;
        }
    }
    ctx->pc = 0x5968E4u;
    // 0x5968e4: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x5968e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5968e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5968e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5968ec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5968ECu;
    SET_GPR_U32(ctx, 31, 0x5968F4u);
    ctx->pc = 0x5968F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5968ECu;
    // 0x5968f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5968ECu, 0x5968F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5968F4u;
label_5968f4:
    // 0x5968f4: 0xaf909734  sw          $s0, -0x68CC($gp)
    ctx->pc = 0x5968f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940468), GPR_U32(ctx, 16));
    // 0x5968f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5968f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5968fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5968fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596900: 0x3e00008  jr          $ra
    ctx->pc = 0x596900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596900u;
        // 0x596904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596908u;
}
