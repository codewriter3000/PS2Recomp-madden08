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

// Function: FUN_00270c38
// Address: 0x270c38 - 0x270c90
void FUN_00270c38_0x270c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00270c38_0x270c38");
#endif

    ctx->pc = 0x270c38u;

    // 0x270c38: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x270c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x270c3c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x270c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270c40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270C40u;
    {
        const bool branch_taken_0x270c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C40u;
        // 0x270c44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c40) {
            ctx->pc = 0x270C64u;
            goto label_270c64;
        }
    }
    ctx->pc = 0x270C48u;
    // 0x270c48: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x270c48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x270c4c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270C4Cu;
    {
        const bool branch_taken_0x270c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C4Cu;
        // 0x270c50: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c4c) {
            ctx->pc = 0x270C78u;
            goto label_270c78;
        }
    }
    ctx->pc = 0x270C54u;
    // 0x270c54: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270C54u;
    {
        const bool branch_taken_0x270c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C54u;
        // 0x270c58: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c54) {
            ctx->pc = 0x270C78u;
            goto label_270c78;
        }
    }
    ctx->pc = 0x270C5Cu;
    // 0x270c5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x270C5Cu;
    {
        const bool branch_taken_0x270c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270c5c) {
            ctx->pc = 0x270C88u;
            goto label_270c88;
        }
    }
    ctx->pc = 0x270C64u;
label_270c64:
    // 0x270c64: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x270c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x270c68: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x270C68u;
    {
        const bool branch_taken_0x270c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C68u;
        // 0x270c6c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c68) {
            ctx->pc = 0x270C80u;
            goto label_270c80;
        }
    }
    ctx->pc = 0x270C70u;
    // 0x270c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x270C70u;
    {
        const bool branch_taken_0x270c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270c70) {
            ctx->pc = 0x270C88u;
            goto label_270c88;
        }
    }
    ctx->pc = 0x270C78u;
label_270c78:
    // 0x270c78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x270C78u;
    {
        const bool branch_taken_0x270c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C78u;
        // 0x270c7c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c78) {
            ctx->pc = 0x270C84u;
            goto label_270c84;
        }
    }
    ctx->pc = 0x270C80u;
label_270c80:
    // 0x270c80: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x270c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_270c84:
    // 0x270c84: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x270c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_270c88:
    // 0x270c88: 0x3e00008  jr          $ra
    ctx->pc = 0x270C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270C90u;
}
