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

// Function: sub_001D4D30
// Address: 0x1d4d30 - 0x1d4de0
void sub_001D4D30_0x1d4d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4D30_0x1d4d30");
#endif

    switch (ctx->pc) {
        case 0x1d4d60u: goto label_1d4d60;
        case 0x1d4db0u: goto label_1d4db0;
        default: break;
    }

    ctx->pc = 0x1d4d30u;

    // 0x1d4d30: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1d4d30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d4d34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4d38: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D4D38u;
    {
        const bool branch_taken_0x1d4d38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D38u;
        // 0x1d4d3c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4d38) {
            ctx->pc = 0x1D4D8Cu;
            goto label_1d4d8c;
        }
    }
    ctx->pc = 0x1D4D40u;
    // 0x1d4d40: 0xa0800044  sb          $zero, 0x44($a0)
    ctx->pc = 0x1d4d40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4d44: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x1d4d44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x1d4d48: 0x2487001c  addiu       $a3, $a0, 0x1C
    ctx->pc = 0x1d4d48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1d4d4c: 0xa0800045  sb          $zero, 0x45($a0)
    ctx->pc = 0x1d4d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4d54: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x1d4d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d4d58: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x1d4d58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d4d5c: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x1d4d5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1d4d60:
    // 0x1d4d60: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1d4d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d4d64: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1d4d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d4d68: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1d4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1d4d6c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1d4d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d4d70: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x1d4d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x1d4d74: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1d4d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1d4d78: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x1d4d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d4d7c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D4D7Cu;
    {
        const bool branch_taken_0x1d4d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D7Cu;
        // 0x1d4d80: 0xac680000  sw          $t0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4d7c) {
            ctx->pc = 0x1D4D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4d60;
        }
    }
    ctx->pc = 0x1D4D84u;
    // 0x1d4d84: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4D8Cu;
label_1d4d8c:
    // 0x1d4d8c: 0xa0800046  sb          $zero, 0x46($a0)
    ctx->pc = 0x1d4d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4d90: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x1d4d90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x1d4d94: 0x24870038  addiu       $a3, $a0, 0x38
    ctx->pc = 0x1d4d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1d4d98: 0xa0800047  sb          $zero, 0x47($a0)
    ctx->pc = 0x1d4d98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4da0: 0x2486002c  addiu       $a2, $a0, 0x2C
    ctx->pc = 0x1d4da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x1d4da4: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x1d4da4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d4da8: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x1d4da8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d4dac: 0x0  nop
    ctx->pc = 0x1d4dacu;
    // NOP
label_1d4db0:
    // 0x1d4db0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1d4db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d4db4: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1d4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d4db8: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1d4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1d4dbc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1d4dbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d4dc0: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x1d4dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x1d4dc4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1d4dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1d4dc8: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x1d4dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d4dcc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D4DCCu;
    {
        const bool branch_taken_0x1d4dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4DCCu;
        // 0x1d4dd0: 0xac680000  sw          $t0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4dcc) {
            ctx->pc = 0x1D4DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4db0;
        }
    }
    ctx->pc = 0x1D4DD4u;
    // 0x1d4dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4DDCu;
    // 0x1d4ddc: 0x0  nop
    ctx->pc = 0x1d4ddcu;
    // NOP
}
