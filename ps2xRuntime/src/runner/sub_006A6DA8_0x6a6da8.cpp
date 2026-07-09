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

// Function: sub_006A6DA8
// Address: 0x6a6da8 - 0x6a6e20
void sub_006A6DA8_0x6a6da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6DA8_0x6a6da8");
#endif

    switch (ctx->pc) {
        case 0x6a6dbcu: goto label_6a6dbc;
        case 0x6a6dc8u: goto label_6a6dc8;
        case 0x6a6ddcu: goto label_6a6ddc;
        case 0x6a6df8u: goto label_6a6df8;
        default: break;
    }

    ctx->pc = 0x6a6da8u;

    // 0x6a6da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a6da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a6dac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a6dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a6db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6db4: 0xc12998e  jal         func_4A6638
    ctx->pc = 0x6A6DB4u;
    SET_GPR_U32(ctx, 31, 0x6A6DBCu);
    ctx->pc = 0x6A6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6DB4u;
    // 0x6a6db8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6638u, 0x6A6DB4u, 0x6A6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6DBCu;
label_6a6dbc:
    // 0x6a6dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a6dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6dc0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a6dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a6dc4: 0x2443bc60  addiu       $v1, $v0, -0x43A0
    ctx->pc = 0x6a6dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949984));
label_6a6dc8:
    // 0x6a6dc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6a6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6dcc: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A6DCCu;
    {
        const bool branch_taken_0x6a6dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6a6dcc) {
            ctx->pc = 0x6A6DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A6DCCu;
            // 0x6a6dd0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A6DE4u;
            goto label_6a6de4;
        }
    }
    ctx->pc = 0x6A6DD4u;
    // 0x6a6dd4: 0xc1a9b5e  jal         func_6A6D78
    ctx->pc = 0x6A6DD4u;
    SET_GPR_U32(ctx, 31, 0x6A6DDCu);
    ctx->pc = 0x6A6DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6DD4u;
    // 0x6a6dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6D78u, 0x6A6DD4u, 0x6A6DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6DDCu;
label_6a6ddc:
    // 0x6a6ddc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A6DDCu;
    {
        const bool branch_taken_0x6a6ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6DDCu;
        // 0x6a6de0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6ddc) {
            ctx->pc = 0x6A6DFCu;
            goto label_6a6dfc;
        }
    }
    ctx->pc = 0x6A6DE4u;
label_6a6de4:
    // 0x6a6de4: 0x2e020014  sltiu       $v0, $s0, 0x14
    ctx->pc = 0x6a6de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6a6de8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6A6DE8u;
    {
        const bool branch_taken_0x6a6de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6DE8u;
        // 0x6a6dec: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6de8) {
            ctx->pc = 0x6A6DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a6dc8;
        }
    }
    ctx->pc = 0x6A6DF0u;
    // 0x6a6df0: 0xc1a9b5e  jal         func_6A6D78
    ctx->pc = 0x6A6DF0u;
    SET_GPR_U32(ctx, 31, 0x6A6DF8u);
    ctx->pc = 0x6A6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6DF0u;
    // 0x6a6df4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6D78u, 0x6A6DF0u, 0x6A6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6DF8u;
label_6a6df8:
    // 0x6a6df8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a6df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a6dfc:
    // 0x6a6dfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a6dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6e04: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6E04u;
        // 0x6a6e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6E0Cu;
    // 0x6a6e0c: 0x0  nop
    ctx->pc = 0x6a6e0cu;
    // NOP
    // 0x6a6e10: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x6a6e10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x6a6e14: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x6a6e14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x6a6e18: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6E18u;
        // 0x6a6e1c: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6E20u;
}
