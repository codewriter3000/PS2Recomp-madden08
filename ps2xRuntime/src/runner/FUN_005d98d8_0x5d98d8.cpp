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

// Function: FUN_005d98d8
// Address: 0x5d98d8 - 0x5d9940
void FUN_005d98d8_0x5d98d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d98d8_0x5d98d8");
#endif

    switch (ctx->pc) {
        case 0x5d98f8u: goto label_5d98f8;
        default: break;
    }

    ctx->pc = 0x5d98d8u;

    // 0x5d98d8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5d98d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5d98dc: 0x8ca20400  lw          $v0, 0x400($a1)
    ctx->pc = 0x5d98dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x5d98e0: 0x43403  sra         $a2, $a0, 16
    ctx->pc = 0x5d98e0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5d98e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D98E4u;
    {
        const bool branch_taken_0x5d98e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D98E4u;
        // 0x5d98e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d98e4) {
            ctx->pc = 0x5D9918u;
            goto label_5d9918;
        }
    }
    ctx->pc = 0x5D98ECu;
    // 0x5d98ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D98ECu;
    {
        const bool branch_taken_0x5d98ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D98F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D98ECu;
        // 0x5d98f0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d98ec) {
            ctx->pc = 0x5D9918u;
            goto label_5d9918;
        }
    }
    ctx->pc = 0x5D98F4u;
    // 0x5d98f4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x5d98f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5d98f8:
    // 0x5d98f8: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x5d98f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d98fc: 0x54460003  bnel        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D98FCu;
    {
        const bool branch_taken_0x5d98fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x5d98fc) {
            ctx->pc = 0x5D9900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D98FCu;
            // 0x5d9900: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D990Cu;
            goto label_5d990c;
        }
    }
    ctx->pc = 0x5D9904u;
    // 0x5d9904: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9904u;
        // 0x5d9908: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D990Cu;
label_5d990c:
    // 0x5d990c: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x5d990cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5d9910: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5D9910u;
    {
        const bool branch_taken_0x5d9910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9910u;
        // 0x5d9914: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9910) {
            ctx->pc = 0x5D98F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d98f8;
        }
    }
    ctx->pc = 0x5D9918u;
label_5d9918:
    // 0x5d9918: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x5d9918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x5d991c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5d991cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9920: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x5d9920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5d9924: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x5d9924u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x5d9928: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5d9928u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d992c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x5d992cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x5d9930: 0x8ca40400  lw          $a0, 0x400($a1)
    ctx->pc = 0x5d9930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x5d9934: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5d9934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5d9938: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9938u;
        // 0x5d993c: 0xaca40400  sw          $a0, 0x400($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 1024), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9940u;
}
