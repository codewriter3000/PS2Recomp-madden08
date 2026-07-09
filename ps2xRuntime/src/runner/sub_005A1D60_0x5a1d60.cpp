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

// Function: sub_005A1D60
// Address: 0x5a1d60 - 0x5a1e10
void sub_005A1D60_0x5a1d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1D60_0x5a1d60");
#endif

    switch (ctx->pc) {
        case 0x5a1d90u: goto label_5a1d90;
        case 0x5a1db0u: goto label_5a1db0;
        case 0x5a1dc0u: goto label_5a1dc0;
        default: break;
    }

    ctx->pc = 0x5a1d60u;

    // 0x5a1d60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5a1d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5a1d64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a1d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a1d68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5a1d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5a1d6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a1d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1d70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a1d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a1d74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a1d74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1d78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a1d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a1d7c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5a1d7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a1d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a1d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1d84: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x5a1d84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a1d88: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5A1D88u;
    SET_GPR_U32(ctx, 31, 0x5A1D90u);
    ctx->pc = 0x5A1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1D88u;
    // 0x5a1d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5A1D88u, 0x5A1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1D90u;
label_5a1d90:
    // 0x5a1d90: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A1D90u;
    {
        const bool branch_taken_0x5a1d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D90u;
        // 0x5a1d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1d90) {
            ctx->pc = 0x5A1DECu;
            goto label_5a1dec;
        }
    }
    ctx->pc = 0x5A1D98u;
    // 0x5a1d98: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1D98u;
    {
        const bool branch_taken_0x5a1d98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D98u;
        // 0x5a1d9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1d98) {
            ctx->pc = 0x5A1DB8u;
            goto label_5a1db8;
        }
    }
    ctx->pc = 0x5A1DA0u;
    // 0x5a1da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a1da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a1da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1da8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1DA8u;
    SET_GPR_U32(ctx, 31, 0x5A1DB0u);
    ctx->pc = 0x5A1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1DA8u;
    // 0x5a1dac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1DA8u, 0x5A1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1DB0u;
label_5a1db0:
    // 0x5a1db0: 0x90500028  lbu         $s0, 0x28($v0)
    ctx->pc = 0x5a1db0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a1db4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a1db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a1db8:
    // 0x5a1db8: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x5a1db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5a1dbc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x5a1dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_5a1dc0:
    // 0x5a1dc0: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x5a1dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x5a1dc4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a1dc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a1dc8: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1DC8u;
    {
        const bool branch_taken_0x5a1dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1DC8u;
        // 0x5a1dcc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1dc8) {
            ctx->pc = 0x5A1DDCu;
            goto label_5a1ddc;
        }
    }
    ctx->pc = 0x5A1DD0u;
    // 0x5a1dd0: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x5a1dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5a1dd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A1DD4u;
    {
        const bool branch_taken_0x5a1dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1DD4u;
        // 0x5a1dd8: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1dd4) {
            ctx->pc = 0x5A1DF0u;
            goto label_5a1df0;
        }
    }
    ctx->pc = 0x5A1DDCu;
label_5a1ddc:
    // 0x5a1ddc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5a1ddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a1de0: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x5a1de0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a1de4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A1DE4u;
    {
        const bool branch_taken_0x5a1de4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1DE4u;
        // 0x5a1de8: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1de4) {
            ctx->pc = 0x5A1DC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1dc0;
        }
    }
    ctx->pc = 0x5A1DECu;
label_5a1dec:
    // 0x5a1dec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5a1decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a1df0:
    // 0x5a1df0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a1df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1df4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a1df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1df8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a1df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1dfc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5a1dfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a1e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1e04: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1E04u;
        // 0x5a1e08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1E0Cu;
    // 0x5a1e0c: 0x0  nop
    ctx->pc = 0x5a1e0cu;
    // NOP
}
