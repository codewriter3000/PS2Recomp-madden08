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

// Function: FUN_005acfc0
// Address: 0x5acfc0 - 0x5ad008
void FUN_005acfc0_0x5acfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005acfc0_0x5acfc0");
#endif

    ctx->pc = 0x5acfc0u;

    // 0x5acfc0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5acfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5acfc4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ACFC4u;
    {
        const bool branch_taken_0x5acfc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ACFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACFC4u;
        // 0x5acfc8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acfc4) {
            ctx->pc = 0x5ACFD4u;
            goto label_5acfd4;
        }
    }
    ctx->pc = 0x5ACFCCu;
    // 0x5acfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACFCCu;
        // 0x5acfd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACFD4u;
label_5acfd4:
    // 0x5acfd4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5acfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5acfd8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5acfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5acfdc: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5acfdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5acfe0: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x5acfe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5acfe4: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x5acfe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5acfe8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5acfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5acfec: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5acfecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5acff0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x5acff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x5acff4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5acff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5acff8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5acff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5acffc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5acffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5ad000: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD000u;
        // 0x5ad004: 0x90421fb0  lbu         $v0, 0x1FB0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8112)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD008u;
}
