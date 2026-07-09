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

// Function: FUN_00743fe8
// Address: 0x743fe8 - 0x744030
void FUN_00743fe8_0x743fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743fe8_0x743fe8");
#endif

    ctx->pc = 0x743fe8u;

    // 0x743fe8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x743fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x743fec: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x743fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x743ff0: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x743ff0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x743ff4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x743FF4u;
    {
        const bool branch_taken_0x743ff4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x743FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743FF4u;
        // 0x743ff8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743ff4) {
            ctx->pc = 0x744008u;
            goto label_744008;
        }
    }
    ctx->pc = 0x743FFCu;
    // 0x743ffc: 0x8c820110  lw          $v0, 0x110($a0)
    ctx->pc = 0x743ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x744000: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x744000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x744004: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x744004u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_744008:
    // 0x744008: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x744008u;
    {
        const bool branch_taken_0x744008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744008u;
        // 0x74400c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744008) {
            ctx->pc = 0x744024u;
            goto label_744024;
        }
    }
    ctx->pc = 0x744010u;
    // 0x744010: 0x8c8300f4  lw          $v1, 0xF4($a0)
    ctx->pc = 0x744010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    // 0x744014: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x744014u;
    {
        const bool branch_taken_0x744014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x744018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744014u;
        // 0x744018: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744014) {
            ctx->pc = 0x744028u;
            goto label_744028;
        }
    }
    ctx->pc = 0x74401Cu;
    // 0x74401c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x74401Cu;
    {
        const bool branch_taken_0x74401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x744020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74401Cu;
        // 0x744020: 0xac8200f4  sw          $v0, 0xF4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74401c) {
            ctx->pc = 0x744028u;
            goto label_744028;
        }
    }
    ctx->pc = 0x744024u;
label_744024:
    // 0x744024: 0x5180a  movz        $v1, $zero, $a1
    ctx->pc = 0x744024u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_744028:
    // 0x744028: 0x3e00008  jr          $ra
    ctx->pc = 0x744028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744028u;
        // 0x74402c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744030u;
}
