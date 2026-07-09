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

// Function: sub_003390F8
// Address: 0x3390f8 - 0x339138
void sub_003390F8_0x3390f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003390F8_0x3390f8");
#endif

    switch (ctx->pc) {
        case 0x339110u: goto label_339110;
        default: break;
    }

    ctx->pc = 0x3390f8u;

    // 0x3390f8: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x3390F8u;
    {
        const bool branch_taken_0x3390f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3390FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3390F8u;
        // 0x3390fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3390f8) {
            ctx->pc = 0x33912Cu;
            goto label_33912c;
        }
    }
    ctx->pc = 0x339100u;
    // 0x339100: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x339100u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x339104: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x339104u;
    {
        const bool branch_taken_0x339104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339104u;
        // 0x339108: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339104) {
            ctx->pc = 0x33912Cu;
            goto label_33912c;
        }
    }
    ctx->pc = 0x33910Cu;
    // 0x33910c: 0x0  nop
    ctx->pc = 0x33910cu;
    // NOP
label_339110:
    // 0x339110: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x339110u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x339114: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x339114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x339118: 0x0  nop
    ctx->pc = 0x339118u;
    // NOP
    // 0x33911c: 0x0  nop
    ctx->pc = 0x33911cu;
    // NOP
    // 0x339120: 0x0  nop
    ctx->pc = 0x339120u;
    // NOP
    // 0x339124: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x339124u;
    {
        const bool branch_taken_0x339124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x339128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339124u;
        // 0x339128: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339124) {
            ctx->pc = 0x339110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_339110;
        }
    }
    ctx->pc = 0x33912Cu;
label_33912c:
    // 0x33912c: 0x3e00008  jr          $ra
    ctx->pc = 0x33912Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33912Cu;
        // 0x339130: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33912Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339134u;
    // 0x339134: 0x0  nop
    ctx->pc = 0x339134u;
    // NOP
}
