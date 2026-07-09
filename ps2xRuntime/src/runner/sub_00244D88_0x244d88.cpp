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

// Function: sub_00244D88
// Address: 0x244d88 - 0x244de8
void sub_00244D88_0x244d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244D88_0x244d88");
#endif

    switch (ctx->pc) {
        case 0x244dacu: goto label_244dac;
        case 0x244dbcu: goto label_244dbc;
        case 0x244dd4u: goto label_244dd4;
        default: break;
    }

    ctx->pc = 0x244d88u;

    // 0x244d88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x244d8c: 0x9782e286  lhu         $v0, -0x1D7A($gp)
    ctx->pc = 0x244d8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959750)));
    // 0x244d90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x244d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x244d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244d98: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x244d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x244d9c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x244D9Cu;
    {
        const bool branch_taken_0x244d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D9Cu;
        // 0x244da0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244d9c) {
            ctx->pc = 0x244DC4u;
            goto label_244dc4;
        }
    }
    ctx->pc = 0x244DA4u;
    // 0x244da4: 0xc0913e4  jal         func_244F90
    ctx->pc = 0x244DA4u;
    SET_GPR_U32(ctx, 31, 0x244DACu);
    ctx->pc = 0x244F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F90u, 0x244DA4u, 0x244DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DACu;
label_244dac:
    // 0x244dac: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x244dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x244db0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244db4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x244DB4u;
    SET_GPR_U32(ctx, 31, 0x244DBCu);
    ctx->pc = 0x244DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DB4u;
    // 0x244db8: 0x24a50910  addiu       $a1, $a1, 0x910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x244DB4u, 0x244DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DBCu;
label_244dbc:
    // 0x244dbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x244DBCu;
    {
        const bool branch_taken_0x244dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DBCu;
        // 0x244dc0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244dbc) {
            ctx->pc = 0x244DD8u;
            goto label_244dd8;
        }
    }
    ctx->pc = 0x244DC4u;
label_244dc4:
    // 0x244dc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244dcc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244DCCu;
    SET_GPR_U32(ctx, 31, 0x244DD4u);
    ctx->pc = 0x244DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DCCu;
    // 0x244dd0: 0x24a5b910  addiu       $a1, $a1, -0x46F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244DCCu, 0x244DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DD4u;
label_244dd4:
    // 0x244dd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x244dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_244dd8:
    // 0x244dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x244DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DDCu;
        // 0x244de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244DE4u;
    // 0x244de4: 0x0  nop
    ctx->pc = 0x244de4u;
    // NOP
}
