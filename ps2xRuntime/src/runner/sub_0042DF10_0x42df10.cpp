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

// Function: sub_0042DF10
// Address: 0x42df10 - 0x42df58
void sub_0042DF10_0x42df10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042DF10_0x42df10");
#endif

    switch (ctx->pc) {
        case 0x42df30u: goto label_42df30;
        default: break;
    }

    ctx->pc = 0x42df10u;

    // 0x42df10: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x42DF10u;
    {
        const bool branch_taken_0x42df10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DF10u;
        // 0x42df14: 0x2ca2000d  sltiu       $v0, $a1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42df10) {
            ctx->pc = 0x42DF4Cu;
            goto label_42df4c;
        }
    }
    ctx->pc = 0x42DF18u;
    // 0x42df18: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x42DF18u;
    {
        const bool branch_taken_0x42df18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DF18u;
        // 0x42df1c: 0x248200c0  addiu       $v0, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42df18) {
            ctx->pc = 0x42DF4Cu;
            goto label_42df4c;
        }
    }
    ctx->pc = 0x42DF20u;
    // 0x42df20: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x42df20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42df24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x42df24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42df28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42df28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42df2c: 0x0  nop
    ctx->pc = 0x42df2cu;
    // NOP
label_42df30:
    // 0x42df30: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x42df30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x42df34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x42df34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x42df38: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x42df38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x42df3c: 0x0  nop
    ctx->pc = 0x42df3cu;
    // NOP
    // 0x42df40: 0x0  nop
    ctx->pc = 0x42df40u;
    // NOP
    // 0x42df44: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x42DF44u;
    {
        const bool branch_taken_0x42df44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DF44u;
        // 0x42df48: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42df44) {
            ctx->pc = 0x42DF30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42df30;
        }
    }
    ctx->pc = 0x42DF4Cu;
label_42df4c:
    // 0x42df4c: 0x3e00008  jr          $ra
    ctx->pc = 0x42DF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DF54u;
    // 0x42df54: 0x0  nop
    ctx->pc = 0x42df54u;
    // NOP
}
