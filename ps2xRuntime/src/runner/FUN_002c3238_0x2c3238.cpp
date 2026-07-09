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

// Function: FUN_002c3238
// Address: 0x2c3238 - 0x2c3280
void FUN_002c3238_0x2c3238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3238_0x2c3238");
#endif

    ctx->pc = 0x2c3238u;

    // 0x2c3238: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c3238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c323c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C323Cu;
    {
        const bool branch_taken_0x2c323c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C323Cu;
        // 0x2c3240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c323c) {
            ctx->pc = 0x2C3258u;
            goto label_2c3258;
        }
    }
    ctx->pc = 0x2C3244u;
    // 0x2c3244: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c3244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c3248: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c324c: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c324cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3250: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3254: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3258:
    // 0x2c3258: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C3258u;
    {
        const bool branch_taken_0x2c3258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3258u;
        // 0x2c325c: 0x2ca2001a  sltiu       $v0, $a1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3258) {
            ctx->pc = 0x2C3278u;
            goto label_2c3278;
        }
    }
    ctx->pc = 0x2C3260u;
    // 0x2c3260: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3260u;
    {
        const bool branch_taken_0x2c3260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3260u;
        // 0x2c3264: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3260) {
            ctx->pc = 0x2C3278u;
            goto label_2c3278;
        }
    }
    ctx->pc = 0x2C3268u;
    // 0x2c3268: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2c3268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c326c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2c326cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c3270: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c3270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c3274: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x2c3274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c3278:
    // 0x2c3278: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3278u;
        // 0x2c327c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3280u;
}
