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

// Function: FUN_005f8d68
// Address: 0x5f8d68 - 0x5f8e18
void FUN_005f8d68_0x5f8d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f8d68_0x5f8d68");
#endif

    switch (ctx->pc) {
        case 0x5f8d90u: goto label_5f8d90;
        case 0x5f8da0u: goto label_5f8da0;
        case 0x5f8da8u: goto label_5f8da8;
        case 0x5f8dc0u: goto label_5f8dc0;
        case 0x5f8dd0u: goto label_5f8dd0;
        case 0x5f8dd8u: goto label_5f8dd8;
        case 0x5f8de0u: goto label_5f8de0;
        case 0x5f8de8u: goto label_5f8de8;
        case 0x5f8df8u: goto label_5f8df8;
        case 0x5f8e00u: goto label_5f8e00;
        case 0x5f8e08u: goto label_5f8e08;
        default: break;
    }

    ctx->pc = 0x5f8d68u;

    // 0x5f8d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f8d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f8d6c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5f8d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5f8d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f8d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f8d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f8d78: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5F8D78u;
    {
        const bool branch_taken_0x5f8d78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8D78u;
        // 0x5f8d7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8d78) {
            ctx->pc = 0x5F8DF0u;
            goto label_5f8df0;
        }
    }
    ctx->pc = 0x5F8D80u;
    // 0x5f8d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f8d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8d84: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f8d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5f8d88: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8D88u;
    SET_GPR_U32(ctx, 31, 0x5F8D90u);
    ctx->pc = 0x5F8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D88u;
    // 0x5f8d8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8D88u, 0x5F8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D90u;
label_5f8d90:
    // 0x5f8d90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f8d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8d94: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f8d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5f8d98: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8D98u;
    SET_GPR_U32(ctx, 31, 0x5F8DA0u);
    ctx->pc = 0x5F8D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D98u;
    // 0x5f8d9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8D98u, 0x5F8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DA0u;
label_5f8da0:
    // 0x5f8da0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8DA0u;
    SET_GPR_U32(ctx, 31, 0x5F8DA8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8DA0u, 0x5F8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DA8u;
label_5f8da8:
    // 0x5f8da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f8da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8dac: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8DACu;
    {
        const bool branch_taken_0x5f8dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8DACu;
        // 0x5f8db0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8dac) {
            ctx->pc = 0x5F8DD0u;
            goto label_5f8dd0;
        }
    }
    ctx->pc = 0x5F8DB4u;
    // 0x5f8db4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f8db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f8db8: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8DB8u;
    SET_GPR_U32(ctx, 31, 0x5F8DC0u);
    ctx->pc = 0x5F8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DB8u;
    // 0x5f8dbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8DB8u, 0x5F8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DC0u;
label_5f8dc0:
    // 0x5f8dc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f8dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8dc4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f8dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f8dc8: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5F8DC8u;
    SET_GPR_U32(ctx, 31, 0x5F8DD0u);
    ctx->pc = 0x5F8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DC8u;
    // 0x5f8dcc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F8DC8u, 0x5F8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DD0u;
label_5f8dd0:
    // 0x5f8dd0: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5F8DD0u;
    SET_GPR_U32(ctx, 31, 0x5F8DD8u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5F8DD0u, 0x5F8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DD8u;
label_5f8dd8:
    // 0x5f8dd8: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5F8DD8u;
    SET_GPR_U32(ctx, 31, 0x5F8DE0u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5F8DD8u, 0x5F8DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DE0u;
label_5f8de0:
    // 0x5f8de0: 0xc1d400e  jal         func_750038
    ctx->pc = 0x5F8DE0u;
    SET_GPR_U32(ctx, 31, 0x5F8DE8u);
    ctx->pc = 0x5F8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DE0u;
    // 0x5f8de4: 0x92040050  lbu         $a0, 0x50($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x5F8DE0u, 0x5F8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DE8u;
label_5f8de8:
    // 0x5f8de8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8DE8u;
    {
        const bool branch_taken_0x5f8de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8DE8u;
        // 0x5f8dec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8de8) {
            ctx->pc = 0x5F8E0Cu;
            goto label_5f8e0c;
        }
    }
    ctx->pc = 0x5F8DF0u;
label_5f8df0:
    // 0x5f8df0: 0xc1d4010  jal         func_750040
    ctx->pc = 0x5F8DF0u;
    SET_GPR_U32(ctx, 31, 0x5F8DF8u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x5F8DF0u, 0x5F8DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8DF8u;
label_5f8df8:
    // 0x5f8df8: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5F8DF8u;
    SET_GPR_U32(ctx, 31, 0x5F8E00u);
    ctx->pc = 0x5F8DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8DF8u;
    // 0x5f8dfc: 0xa2020050  sb          $v0, 0x50($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5F8DF8u, 0x5F8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8E00u;
label_5f8e00:
    // 0x5f8e00: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x5F8E00u;
    SET_GPR_U32(ctx, 31, 0x5F8E08u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x5F8E00u, 0x5F8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8E08u;
label_5f8e08:
    // 0x5f8e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f8e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f8e0c:
    // 0x5f8e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f8e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f8e10: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8E10u;
        // 0x5f8e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8E18u;
}
