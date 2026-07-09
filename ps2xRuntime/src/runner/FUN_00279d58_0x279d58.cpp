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

// Function: FUN_00279d58
// Address: 0x279d58 - 0x279dc8
void FUN_00279d58_0x279d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279d58_0x279d58");
#endif

    switch (ctx->pc) {
        case 0x279d80u: goto label_279d80;
        case 0x279d98u: goto label_279d98;
        case 0x279da0u: goto label_279da0;
        default: break;
    }

    ctx->pc = 0x279d58u;

    // 0x279d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x279d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x279d5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x279d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279d60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x279d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x279d64: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x279D64u;
    {
        const bool branch_taken_0x279d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x279D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D64u;
        // 0x279d68: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d64) {
            ctx->pc = 0x279DB4u;
            goto label_279db4;
        }
    }
    ctx->pc = 0x279D6Cu;
    // 0x279d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x279d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279d70: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x279D70u;
    {
        const bool branch_taken_0x279d70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x279D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D70u;
        // 0x279d74: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d70) {
            ctx->pc = 0x279DBCu;
            goto label_279dbc;
        }
    }
    ctx->pc = 0x279D78u;
    // 0x279d78: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x279D78u;
    SET_GPR_U32(ctx, 31, 0x279D80u);
    ctx->pc = 0x279D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279D78u;
    // 0x279d7c: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x279D78u, 0x279D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279D80u;
label_279d80:
    // 0x279d80: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279d84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x279d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279d88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x279d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279d8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279d90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279D90u;
    SET_GPR_U32(ctx, 31, 0x279D98u);
    ctx->pc = 0x279D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279D90u;
    // 0x279d94: 0x24a50848  addiu       $a1, $a1, 0x848 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279D90u, 0x279D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279D98u;
label_279d98:
    // 0x279d98: 0xc129b48  jal         func_4A6D20
    ctx->pc = 0x279D98u;
    SET_GPR_U32(ctx, 31, 0x279DA0u);
    ctx->pc = 0x279D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279D98u;
    // 0x279d9c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D20u, 0x279D98u, 0x279DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279DA0u;
label_279da0:
    // 0x279da0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x279da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279da4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x279da4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x279da8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x279DA8u;
    {
        const bool branch_taken_0x279da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x279DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279DA8u;
        // 0x279dac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279da8) {
            ctx->pc = 0x279DBCu;
            goto label_279dbc;
        }
    }
    ctx->pc = 0x279DB0u;
    // 0x279db0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x279db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_279db4:
    // 0x279db4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x279db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x279db8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x279db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_279dbc:
    // 0x279dbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x279dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x279DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279DC0u;
        // 0x279dc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279DC8u;
}
