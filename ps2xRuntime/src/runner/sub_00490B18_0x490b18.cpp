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

// Function: sub_00490B18
// Address: 0x490b18 - 0x490b68
void sub_00490B18_0x490b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490B18_0x490b18");
#endif

    switch (ctx->pc) {
        case 0x490b40u: goto label_490b40;
        default: break;
    }

    ctx->pc = 0x490b18u;

    // 0x490b18: 0x8f8289f4  lw          $v0, -0x760C($gp)
    ctx->pc = 0x490b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490b1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x490b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x490b20: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x490B20u;
    {
        const bool branch_taken_0x490b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x490B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490B20u;
        // 0x490b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490b20) {
            ctx->pc = 0x490B5Cu;
            goto label_490b5c;
        }
    }
    ctx->pc = 0x490B28u;
    // 0x490b28: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x490b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x490b2c: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x490B2Cu;
    {
        const bool branch_taken_0x490b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x490B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490B2Cu;
        // 0x490b30: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490b2c) {
            ctx->pc = 0x490B5Cu;
            goto label_490b5c;
        }
    }
    ctx->pc = 0x490B34u;
    // 0x490b34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x490b34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490b38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x490b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x490b3c: 0x0  nop
    ctx->pc = 0x490b3cu;
    // NOP
label_490b40:
    // 0x490b40: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x490b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x490b44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x490B44u;
    {
        const bool branch_taken_0x490b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490B44u;
        // 0x490b48: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490b44) {
            ctx->pc = 0x490B5Cu;
            goto label_490b5c;
        }
    }
    ctx->pc = 0x490B4Cu;
    // 0x490b4c: 0x0  nop
    ctx->pc = 0x490b4cu;
    // NOP
    // 0x490b50: 0x0  nop
    ctx->pc = 0x490b50u;
    // NOP
    // 0x490b54: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x490B54u;
    {
        const bool branch_taken_0x490b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x490b54) {
            ctx->pc = 0x490B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x490B54u;
            // 0x490b58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x490B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490b40;
        }
    }
    ctx->pc = 0x490B5Cu;
label_490b5c:
    // 0x490b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x490B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490B5Cu;
        // 0x490b60: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490B64u;
    // 0x490b64: 0x0  nop
    ctx->pc = 0x490b64u;
    // NOP
}
