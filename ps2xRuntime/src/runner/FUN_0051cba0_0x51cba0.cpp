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

// Function: FUN_0051cba0
// Address: 0x51cba0 - 0x51cbf0
void FUN_0051cba0_0x51cba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051cba0_0x51cba0");
#endif

    switch (ctx->pc) {
        case 0x51cbc8u: goto label_51cbc8;
        default: break;
    }

    ctx->pc = 0x51cba0u;

    // 0x51cba0: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51cba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cba8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51cba8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51cbac: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x51CBACu;
    {
        const bool branch_taken_0x51cbac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CBACu;
        // 0x51cbb0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cbac) {
            ctx->pc = 0x51CBE8u;
            goto label_51cbe8;
        }
    }
    ctx->pc = 0x51CBB4u;
    // 0x51cbb4: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x51cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x51cbb8: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x51CBB8u;
    {
        const bool branch_taken_0x51cbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x51CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CBB8u;
        // 0x51cbbc: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cbb8) {
            ctx->pc = 0x51CBE8u;
            goto label_51cbe8;
        }
    }
    ctx->pc = 0x51CBC0u;
    // 0x51cbc0: 0x240800f4  addiu       $t0, $zero, 0xF4
    ctx->pc = 0x51cbc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51cbc4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x51cbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_51cbc8:
    // 0x51cbc8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x51cbc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51cbcc: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x51cbccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x51cbd0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51CBD0u;
    {
        const bool branch_taken_0x51cbd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CBD0u;
        // 0x51cbd4: 0xa81018  mult        $v0, $a1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cbd0) {
            ctx->pc = 0x51CBE8u;
            goto label_51cbe8;
        }
    }
    ctx->pc = 0x51CBD8u;
    // 0x51cbd8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x51cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x51cbdc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x51cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x51cbe0: 0x1444fff9  bne         $v0, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x51CBE0u;
    {
        const bool branch_taken_0x51cbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x51CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CBE0u;
        // 0x51cbe4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cbe0) {
            ctx->pc = 0x51CBC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cbc8;
        }
    }
    ctx->pc = 0x51CBE8u;
label_51cbe8:
    // 0x51cbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x51CBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CBE8u;
        // 0x51cbec: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CBF0u;
}
