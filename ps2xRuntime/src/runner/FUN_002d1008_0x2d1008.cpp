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

// Function: FUN_002d1008
// Address: 0x2d1008 - 0x2d1078
void FUN_002d1008_0x2d1008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1008_0x2d1008");
#endif

    ctx->pc = 0x2d1008u;

    // 0x2d1008: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x2d1008u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d100c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2d100cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2d1010: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2D1010u;
    {
        const bool branch_taken_0x2d1010 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1010u;
        // 0x2d1014: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1010) {
            ctx->pc = 0x2D1048u;
            goto label_2d1048;
        }
    }
    ctx->pc = 0x2D1018u;
    // 0x2d1018: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d1018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d101c: 0x2403044c  addiu       $v1, $zero, 0x44C
    ctx->pc = 0x2d101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2d1020: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2d1020u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d1024: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x2d1024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d1028: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2d1028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d102c: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x2d102cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d1030: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2d1030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2d1034: 0x246318c4  addiu       $v1, $v1, 0x18C4
    ctx->pc = 0x2d1034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6340));
    // 0x2d1038: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x2d1038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x2d103c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d103cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d1040: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1040u;
        // 0x2d1044: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1048u;
label_2d1048:
    // 0x2d1048: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d1048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d104c: 0x2403044c  addiu       $v1, $zero, 0x44C
    ctx->pc = 0x2d104cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2d1050: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2d1050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d1054: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x2d1054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d1058: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2d1058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d105c: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x2d105cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d1060: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2d1060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2d1064: 0x24630348  addiu       $v1, $v1, 0x348
    ctx->pc = 0x2d1064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 840));
    // 0x2d1068: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x2d1068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x2d106c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d106cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d1070: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1070u;
        // 0x2d1074: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1078u;
}
