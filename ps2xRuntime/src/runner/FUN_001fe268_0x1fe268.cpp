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

// Function: FUN_001fe268
// Address: 0x1fe268 - 0x1fe298
void FUN_001fe268_0x1fe268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fe268_0x1fe268");
#endif

    ctx->pc = 0x1fe268u;

    // 0x1fe268: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x1fe268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fe26c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE26Cu;
    {
        const bool branch_taken_0x1fe26c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE26Cu;
        // 0x1fe270: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe26c) {
            ctx->pc = 0x1FE288u;
            goto label_1fe288;
        }
    }
    ctx->pc = 0x1FE274u;
    // 0x1fe274: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1fe274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fe278: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE278u;
    {
        const bool branch_taken_0x1fe278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe278) {
            ctx->pc = 0x1FE288u;
            goto label_1fe288;
        }
    }
    ctx->pc = 0x1FE280u;
    // 0x1fe280: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1fe280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fe284: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1fe284u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1fe288:
    // 0x1fe288: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE288u;
    {
        const bool branch_taken_0x1fe288 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe288) {
            ctx->pc = 0x1FE28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE288u;
            // 0x1fe28c: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE290u;
            goto label_1fe290;
        }
    }
    ctx->pc = 0x1FE290u;
label_1fe290:
    // 0x1fe290: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE290u;
        // 0x1fe294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE298u;
}
