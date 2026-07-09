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

// Function: FUN_006e1d78
// Address: 0x6e1d78 - 0x6e1df0
void FUN_006e1d78_0x6e1d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1d78_0x6e1d78");
#endif

    switch (ctx->pc) {
        case 0x6e1d9cu: goto label_6e1d9c;
        case 0x6e1dacu: goto label_6e1dac;
        case 0x6e1dc4u: goto label_6e1dc4;
        case 0x6e1dd4u: goto label_6e1dd4;
        default: break;
    }

    ctx->pc = 0x6e1d78u;

    // 0x6e1d78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1d7c: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x6e1d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x6e1d80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e1d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e1d84: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e1d88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e1d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1d8c: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E1D8Cu;
    {
        const bool branch_taken_0x6e1d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1D8Cu;
        // 0x6e1d90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1d8c) {
            ctx->pc = 0x6E1DDCu;
            goto label_6e1ddc;
        }
    }
    ctx->pc = 0x6E1D94u;
    // 0x6e1d94: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6E1D94u;
    SET_GPR_U32(ctx, 31, 0x6E1D9Cu);
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6E1D94u, 0x6E1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1D9Cu;
label_6e1d9c:
    // 0x6e1d9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E1D9Cu;
    {
        const bool branch_taken_0x6e1d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1D9Cu;
        // 0x6e1da0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1d9c) {
            ctx->pc = 0x6E1DB0u;
            goto label_6e1db0;
        }
    }
    ctx->pc = 0x6E1DA4u;
    // 0x6e1da4: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x6E1DA4u;
    SET_GPR_U32(ctx, 31, 0x6E1DACu);
    ctx->pc = 0x6E1DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1DA4u;
    // 0x6e1da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x6E1DA4u, 0x6E1DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1DACu;
label_6e1dac:
    // 0x6e1dac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e1dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e1db0:
    // 0x6e1db0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e1db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e1db4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1DB4u;
    {
        const bool branch_taken_0x6e1db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e1db4) {
            ctx->pc = 0x6E1DCCu;
            goto label_6e1dcc;
        }
    }
    ctx->pc = 0x6E1DBCu;
    // 0x6e1dbc: 0xc1268a6  jal         func_49A298
    ctx->pc = 0x6E1DBCu;
    SET_GPR_U32(ctx, 31, 0x6E1DC4u);
    ctx->pc = 0x49A298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A298u, 0x6E1DBCu, 0x6E1DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1DC4u;
label_6e1dc4:
    // 0x6e1dc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1DC4u;
    {
        const bool branch_taken_0x6e1dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1DC4u;
        // 0x6e1dc8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1dc4) {
            ctx->pc = 0x6E1DDCu;
            goto label_6e1ddc;
        }
    }
    ctx->pc = 0x6E1DCCu;
label_6e1dcc:
    // 0x6e1dcc: 0xc1b86ac  jal         func_6E1AB0
    ctx->pc = 0x6E1DCCu;
    SET_GPR_U32(ctx, 31, 0x6E1DD4u);
    ctx->pc = 0x6E1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1DCCu;
    // 0x6e1dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1AB0u, 0x6E1DCCu, 0x6E1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1DD4u;
label_6e1dd4:
    // 0x6e1dd4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e1dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e1dd8: 0x8c43d600  lw          $v1, -0x2A00($v0)
    ctx->pc = 0x6e1dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86D600u));
label_6e1ddc:
    // 0x6e1ddc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e1ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1de0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6e1de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e1de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1de8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1DE8u;
        // 0x6e1dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1DF0u;
}
