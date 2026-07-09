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

// Function: sub_0067FD80
// Address: 0x67fd80 - 0x67fdf0
void sub_0067FD80_0x67fd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FD80_0x67fd80");
#endif

    ctx->pc = 0x67fd80u;

    // 0x67fd80: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fd84: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x67fd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67fd88: 0x80630032  lb          $v1, 0x32($v1)
    ctx->pc = 0x67fd88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x67fd8c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x67fd8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x67fd90: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FD90u;
    {
        const bool branch_taken_0x67fd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fd90) {
            ctx->pc = 0x67FD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67FD90u;
            // 0x67fd94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67FDB0u;
            goto label_67fdb0;
        }
    }
    ctx->pc = 0x67FD98u;
    // 0x67fd98: 0x1c60000e  bgtz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x67FD98u;
    {
        const bool branch_taken_0x67fd98 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x67fd98) {
            ctx->pc = 0x67FDD4u;
            goto label_67fdd4;
        }
    }
    ctx->pc = 0x67FDA0u;
    // 0x67fda0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FDA0u;
    {
        const bool branch_taken_0x67fda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fda0) {
            ctx->pc = 0x67FDB8u;
            goto label_67fdb8;
        }
    }
    ctx->pc = 0x67FDA8u;
    // 0x67fda8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x67FDA8u;
    {
        const bool branch_taken_0x67fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fda8) {
            ctx->pc = 0x67FDD4u;
            goto label_67fdd4;
        }
    }
    ctx->pc = 0x67FDB0u;
label_67fdb0:
    // 0x67fdb0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67FDB0u;
    {
        const bool branch_taken_0x67fdb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67fdb0) {
            ctx->pc = 0x67FDD4u;
            goto label_67fdd4;
        }
    }
    ctx->pc = 0x67FDB8u;
label_67fdb8:
    // 0x67fdb8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67FDB8u;
    {
        const bool branch_taken_0x67fdb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDB8u;
        // 0x67fdbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fdb8) {
            ctx->pc = 0x67FDCCu;
            goto label_67fdcc;
        }
    }
    ctx->pc = 0x67FDC0u;
    // 0x67fdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67fdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67fdc4: 0x3e00008  jr          $ra
    ctx->pc = 0x67FDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDC4u;
        // 0x67fdc8: 0xa0a20033  sb          $v0, 0x33($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 51), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FDCCu;
label_67fdcc:
    // 0x67fdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x67FDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDCCu;
        // 0x67fdd0: 0xa0a20033  sb          $v0, 0x33($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 51), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FDD4u;
label_67fdd4:
    // 0x67fdd4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67FDD4u;
    {
        const bool branch_taken_0x67fdd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDD4u;
        // 0x67fdd8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fdd4) {
            ctx->pc = 0x67FDE4u;
            goto label_67fde4;
        }
    }
    ctx->pc = 0x67FDDCu;
    // 0x67fddc: 0x3e00008  jr          $ra
    ctx->pc = 0x67FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDDCu;
        // 0x67fde0: 0xa0a00033  sb          $zero, 0x33($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FDE4u;
label_67fde4:
    // 0x67fde4: 0x3e00008  jr          $ra
    ctx->pc = 0x67FDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FDE4u;
        // 0x67fde8: 0xa0a20033  sb          $v0, 0x33($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 51), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FDECu;
    // 0x67fdec: 0x0  nop
    ctx->pc = 0x67fdecu;
    // NOP
}
