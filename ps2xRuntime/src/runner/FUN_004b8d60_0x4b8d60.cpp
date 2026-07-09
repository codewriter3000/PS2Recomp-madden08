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

// Function: FUN_004b8d60
// Address: 0x4b8d60 - 0x4b8dd8
void FUN_004b8d60_0x4b8d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8d60_0x4b8d60");
#endif

    switch (ctx->pc) {
        case 0x4b8d98u: goto label_4b8d98;
        default: break;
    }

    ctx->pc = 0x4b8d60u;

    // 0x4b8d60: 0x38e2ffff  xori        $v0, $a3, 0xFFFF
    ctx->pc = 0x4b8d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)65535);
    // 0x4b8d64: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x4b8d64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b8d68: 0x2380a  movz        $a3, $zero, $v0
    ctx->pc = 0x4b8d68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x4b8d6c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x4b8d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x4b8d70: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4b8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4b8d74: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4b8d74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b8d78: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4b8d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4b8d7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B8D7Cu;
    {
        const bool branch_taken_0x4b8d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D7Cu;
        // 0x4b8d80: 0x340affff  ori         $t2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8d7c) {
            ctx->pc = 0x4B8D8Cu;
            goto label_4b8d8c;
        }
    }
    ctx->pc = 0x4B8D84u;
    // 0x4b8d84: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D84u;
        // 0x4b8d88: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8D8Cu;
label_4b8d8c:
    // 0x4b8d8c: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x4b8d8cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b8d90: 0x8f888bd0  lw          $t0, -0x7430($gp)
    ctx->pc = 0x4b8d90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8d94: 0x0  nop
    ctx->pc = 0x4b8d94u;
    // NOP
label_4b8d98:
    // 0x4b8d98: 0x1281021  addu        $v0, $t1, $t0
    ctx->pc = 0x4b8d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x4b8d9c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b8d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b8da0: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x4b8da0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4b8da4: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x4b8da4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4b8da8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B8DA8u;
    {
        const bool branch_taken_0x4b8da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8DA8u;
        // 0x4b8dac: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8da8) {
            ctx->pc = 0x4B8DD0u;
            goto label_4b8dd0;
        }
    }
    ctx->pc = 0x4B8DB0u;
    // 0x4b8db0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4b8db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4b8db4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b8db4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b8db8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4b8db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4b8dbc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B8DBCu;
    {
        const bool branch_taken_0x4b8dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b8dbc) {
            ctx->pc = 0x4B8DD0u;
            goto label_4b8dd0;
        }
    }
    ctx->pc = 0x4B8DC4u;
    // 0x4b8dc4: 0x5466fff4  bnel        $v1, $a2, . + 4 + (-0xC << 2)
    ctx->pc = 0x4B8DC4u;
    {
        const bool branch_taken_0x4b8dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x4b8dc4) {
            ctx->pc = 0x4B8DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8DC4u;
            // 0x4b8dc8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b8d98;
        }
    }
    ctx->pc = 0x4B8DCCu;
    // 0x4b8dcc: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x4b8dccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4b8dd0:
    // 0x4b8dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8DD0u;
        // 0x4b8dd4: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8DD8u;
}
