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

// Function: FUN_0049c8a0
// Address: 0x49c8a0 - 0x49c8f0
void FUN_0049c8a0_0x49c8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049c8a0_0x49c8a0");
#endif

    switch (ctx->pc) {
        case 0x49c8b8u: goto label_49c8b8;
        default: break;
    }

    ctx->pc = 0x49c8a0u;

    // 0x49c8a0: 0x94860004  lhu         $a2, 0x4($a0)
    ctx->pc = 0x49c8a0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x49c8a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x49c8a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c8a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49c8a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c8ac: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x49C8ACu;
    {
        const bool branch_taken_0x49c8ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C8ACu;
        // 0x49c8b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c8ac) {
            ctx->pc = 0x49C8E4u;
            goto label_49c8e4;
        }
    }
    ctx->pc = 0x49C8B4u;
    // 0x49c8b4: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x49c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
label_49c8b8:
    // 0x49c8b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x49c8b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x49c8bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49C8BCu;
    {
        const bool branch_taken_0x49c8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C8BCu;
        // 0x49c8c0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c8bc) {
            ctx->pc = 0x49C8D0u;
            goto label_49c8d0;
        }
    }
    ctx->pc = 0x49C8C4u;
    // 0x49c8c4: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x49c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x49c8c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49C8C8u;
    {
        const bool branch_taken_0x49c8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C8C8u;
        // 0x49c8cc: 0x3048ffff  andi        $t0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c8c8) {
            ctx->pc = 0x49C8D4u;
            goto label_49c8d4;
        }
    }
    ctx->pc = 0x49C8D0u;
label_49c8d0:
    // 0x49c8d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x49c8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_49c8d4:
    // 0x49c8d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x49c8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x49c8d8: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x49c8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x49c8dc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x49C8DCu;
    {
        const bool branch_taken_0x49c8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C8DCu;
        // 0x49c8e0: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c8dc) {
            ctx->pc = 0x49C8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c8b8;
        }
    }
    ctx->pc = 0x49C8E4u;
label_49c8e4:
    // 0x49c8e4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x49c8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x49C8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C8E8u;
        // 0x49c8ec: 0x105100a  movz        $v0, $t0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C8F0u;
}
