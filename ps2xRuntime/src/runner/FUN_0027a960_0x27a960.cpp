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

// Function: FUN_0027a960
// Address: 0x27a960 - 0x27a9b0
void FUN_0027a960_0x27a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027a960_0x27a960");
#endif

    switch (ctx->pc) {
        case 0x27a984u: goto label_27a984;
        case 0x27a998u: goto label_27a998;
        case 0x27a9a0u: goto label_27a9a0;
        default: break;
    }

    ctx->pc = 0x27a960u;

    // 0x27a960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27a964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27a964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27a968: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27a968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a96c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27a96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27a970: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x27a970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x27a974: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27A974u;
    {
        const bool branch_taken_0x27a974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A974u;
        // 0x27a978: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a974) {
            ctx->pc = 0x27A98Cu;
            goto label_27a98c;
        }
    }
    ctx->pc = 0x27A97Cu;
    // 0x27a97c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x27A97Cu;
    SET_GPR_U32(ctx, 31, 0x27A984u);
    ctx->pc = 0x27A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A97Cu;
    // 0x27a980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x27A97Cu, 0x27A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A984u;
label_27a984:
    // 0x27a984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27A984u;
    {
        const bool branch_taken_0x27a984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a984) {
            ctx->pc = 0x27A998u;
            goto label_27a998;
        }
    }
    ctx->pc = 0x27A98Cu;
label_27a98c:
    // 0x27a98c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27a98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27a990: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27A990u;
    SET_GPR_U32(ctx, 31, 0x27A998u);
    ctx->pc = 0x27A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A990u;
    // 0x27a994: 0x24a5c700  addiu       $a1, $a1, -0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27A990u, 0x27A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A998u;
label_27a998:
    // 0x27a998: 0xc09e9c8  jal         func_27A720
    ctx->pc = 0x27A998u;
    SET_GPR_U32(ctx, 31, 0x27A9A0u);
    ctx->pc = 0x27A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A998u;
    // 0x27a99c: 0xaf90f158  sw          $s0, -0xEA8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963544), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A720u, 0x27A998u, 0x27A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A9A0u;
label_27a9a0:
    // 0x27a9a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27a9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27a9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27a9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x27A9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9A8u;
        // 0x27a9ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A9B0u;
}
