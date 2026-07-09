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

// Function: FUN_00270dd8
// Address: 0x270dd8 - 0x270e30
void FUN_00270dd8_0x270dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00270dd8_0x270dd8");
#endif

    ctx->pc = 0x270dd8u;

    // 0x270dd8: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x270dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x270ddc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x270ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270de0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270DE0u;
    {
        const bool branch_taken_0x270de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270DE0u;
        // 0x270de4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270de0) {
            ctx->pc = 0x270E04u;
            goto label_270e04;
        }
    }
    ctx->pc = 0x270DE8u;
    // 0x270de8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x270de8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x270dec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270DECu;
    {
        const bool branch_taken_0x270dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270DECu;
        // 0x270df0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270dec) {
            ctx->pc = 0x270E18u;
            goto label_270e18;
        }
    }
    ctx->pc = 0x270DF4u;
    // 0x270df4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270DF4u;
    {
        const bool branch_taken_0x270df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270DF4u;
        // 0x270df8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270df4) {
            ctx->pc = 0x270E18u;
            goto label_270e18;
        }
    }
    ctx->pc = 0x270DFCu;
    // 0x270dfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x270DFCu;
    {
        const bool branch_taken_0x270dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270dfc) {
            ctx->pc = 0x270E28u;
            goto label_270e28;
        }
    }
    ctx->pc = 0x270E04u;
label_270e04:
    // 0x270e04: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x270e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x270e08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x270E08u;
    {
        const bool branch_taken_0x270e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E08u;
        // 0x270e0c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e08) {
            ctx->pc = 0x270E20u;
            goto label_270e20;
        }
    }
    ctx->pc = 0x270E10u;
    // 0x270e10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x270E10u;
    {
        const bool branch_taken_0x270e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270e10) {
            ctx->pc = 0x270E28u;
            goto label_270e28;
        }
    }
    ctx->pc = 0x270E18u;
label_270e18:
    // 0x270e18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x270E18u;
    {
        const bool branch_taken_0x270e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E18u;
        // 0x270e1c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e18) {
            ctx->pc = 0x270E24u;
            goto label_270e24;
        }
    }
    ctx->pc = 0x270E20u;
label_270e20:
    // 0x270e20: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x270e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_270e24:
    // 0x270e24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x270e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_270e28:
    // 0x270e28: 0x3e00008  jr          $ra
    ctx->pc = 0x270E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270E30u;
}
