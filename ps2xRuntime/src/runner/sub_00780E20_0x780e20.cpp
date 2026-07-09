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

// Function: sub_00780E20
// Address: 0x780e20 - 0x780e60
void sub_00780E20_0x780e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780E20_0x780e20");
#endif

    switch (ctx->pc) {
        case 0x780e38u: goto label_780e38;
        default: break;
    }

    ctx->pc = 0x780e20u;

    // 0x780e20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x780e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x780e24: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x780e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x780e28: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x780E28u;
    {
        const bool branch_taken_0x780e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x780e28) {
            ctx->pc = 0x780E54u;
            goto label_780e54;
        }
    }
    ctx->pc = 0x780E30u;
    // 0x780e30: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x780e30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x780e34: 0x0  nop
    ctx->pc = 0x780e34u;
    // NOP
label_780e38:
    // 0x780e38: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x780e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x780e3c: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x780e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x780e40: 0x0  nop
    ctx->pc = 0x780e40u;
    // NOP
    // 0x780e44: 0x0  nop
    ctx->pc = 0x780e44u;
    // NOP
    // 0x780e48: 0x0  nop
    ctx->pc = 0x780e48u;
    // NOP
    // 0x780e4c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x780E4Cu;
    {
        const bool branch_taken_0x780e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x780e4c) {
            ctx->pc = 0x780E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780E4Cu;
            // 0x780e50: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780e38;
        }
    }
    ctx->pc = 0x780E54u;
label_780e54:
    // 0x780e54: 0x3e00008  jr          $ra
    ctx->pc = 0x780E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780E54u;
        // 0x780e58: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780E5Cu;
    // 0x780e5c: 0x0  nop
    ctx->pc = 0x780e5cu;
    // NOP
}
