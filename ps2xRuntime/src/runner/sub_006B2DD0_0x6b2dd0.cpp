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

// Function: sub_006B2DD0
// Address: 0x6b2dd0 - 0x6b2e40
void sub_006B2DD0_0x6b2dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B2DD0_0x6b2dd0");
#endif

    ctx->pc = 0x6b2dd0u;

    // 0x6b2dd0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b2dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2dd4: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x6b2dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b2dd8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6B2DD8u;
    {
        const bool branch_taken_0x6b2dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2DD8u;
        // 0x6b2ddc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2dd8) {
            ctx->pc = 0x6B2E2Cu;
            goto label_6b2e2c;
        }
    }
    ctx->pc = 0x6B2DE0u;
    // 0x6b2de0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b2de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b2de4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6b2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b2de8: 0x244246d0  addiu       $v0, $v0, 0x46D0
    ctx->pc = 0x6b2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18128));
    // 0x6b2dec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b2decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b2df0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b2df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b2df4: 0x800008  jr          $a0
    ctx->pc = 0x6B2DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B2DFCu: goto label_6b2dfc;
            case 0x6B2E08u: goto label_6b2e08;
            case 0x6B2E28u: goto label_6b2e28;
            case 0x6B2E2Cu: goto label_6b2e2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2DF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B2DFCu;
label_6b2dfc:
    // 0x6b2dfc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6b2dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6b2e00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B2E00u;
    {
        const bool branch_taken_0x6b2e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2E00u;
        // 0x6b2e04: 0x24c30005  addiu       $v1, $a2, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2e00) {
            ctx->pc = 0x6B2E10u;
            goto label_6b2e10;
        }
    }
    ctx->pc = 0x6B2E08u;
label_6b2e08:
    // 0x6b2e08: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6b2e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6b2e0c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x6b2e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6b2e10:
    // 0x6b2e10: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x6b2e10u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6b2e14: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B2E14u;
    {
        const bool branch_taken_0x6b2e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b2e14) {
            ctx->pc = 0x6B2E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B2E14u;
            // 0x6b2e18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2E1Cu;
            goto label_6b2e1c;
        }
    }
    ctx->pc = 0x6B2E1Cu;
label_6b2e1c:
    // 0x6b2e1c: 0x2010  mfhi        $a0
    ctx->pc = 0x6b2e1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6b2e20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B2E20u;
    {
        const bool branch_taken_0x6b2e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2E20u;
        // 0x6b2e24: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2e20) {
            ctx->pc = 0x6B2E2Cu;
            goto label_6b2e2c;
        }
    }
    ctx->pc = 0x6B2E28u;
label_6b2e28:
    // 0x6b2e28: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6b2e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6b2e2c:
    // 0x6b2e2c: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b2e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2e30: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x6b2e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2e34: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2E34u;
        // 0x6b2e38: 0xa06723ff  sb          $a3, 0x23FF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9215), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2E3Cu;
    // 0x6b2e3c: 0x0  nop
    ctx->pc = 0x6b2e3cu;
    // NOP
}
