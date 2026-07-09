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

// Function: FUN_0051cbf0
// Address: 0x51cbf0 - 0x51cc40
void FUN_0051cbf0_0x51cbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051cbf0_0x51cbf0");
#endif

    switch (ctx->pc) {
        case 0x51cc18u: goto label_51cc18;
        default: break;
    }

    ctx->pc = 0x51cbf0u;

    // 0x51cbf0: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cbf4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x51cbf4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51cbf8: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x51CBF8u;
    {
        const bool branch_taken_0x51cbf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CBF8u;
        // 0x51cbfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cbf8) {
            ctx->pc = 0x51CC38u;
            goto label_51cc38;
        }
    }
    ctx->pc = 0x51CC00u;
    // 0x51cc00: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x51cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x51cc04: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x51CC04u;
    {
        const bool branch_taken_0x51cc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x51CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CC04u;
        // 0x51cc08: 0x24680008  addiu       $t0, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cc04) {
            ctx->pc = 0x51CC38u;
            goto label_51cc38;
        }
    }
    ctx->pc = 0x51CC0Cu;
    // 0x51cc0c: 0x240700f4  addiu       $a3, $zero, 0xF4
    ctx->pc = 0x51cc0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51cc10: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x51cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x51cc14: 0x0  nop
    ctx->pc = 0x51cc14u;
    // NOP
label_51cc18:
    // 0x51cc18: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x51cc18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51cc1c: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x51cc1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x51cc20: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51CC20u;
    {
        const bool branch_taken_0x51cc20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CC20u;
        // 0x51cc24: 0xa71818  mult        $v1, $a1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cc20) {
            ctx->pc = 0x51CC38u;
            goto label_51cc38;
        }
    }
    ctx->pc = 0x51CC28u;
    // 0x51cc28: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x51cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x51cc2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x51cc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51cc30: 0x1464fff9  bne         $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x51CC30u;
    {
        const bool branch_taken_0x51cc30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x51CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CC30u;
        // 0x51cc34: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cc30) {
            ctx->pc = 0x51CC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cc18;
        }
    }
    ctx->pc = 0x51CC38u;
label_51cc38:
    // 0x51cc38: 0x3e00008  jr          $ra
    ctx->pc = 0x51CC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CC38u;
        // 0x51cc3c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CC40u;
}
