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

// Function: sub_00746DA8
// Address: 0x746da8 - 0x746df0
void sub_00746DA8_0x746da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746DA8_0x746da8");
#endif

    switch (ctx->pc) {
        case 0x746da8u: goto label_746da8;
        case 0x746dacu: goto label_746dac;
        case 0x746db0u: goto label_746db0;
        case 0x746db4u: goto label_746db4;
        case 0x746db8u: goto label_746db8;
        case 0x746dbcu: goto label_746dbc;
        case 0x746dc0u: goto label_746dc0;
        case 0x746dc4u: goto label_746dc4;
        case 0x746dc8u: goto label_746dc8;
        case 0x746dccu: goto label_746dcc;
        case 0x746dd0u: goto label_746dd0;
        case 0x746dd4u: goto label_746dd4;
        case 0x746dd8u: goto label_746dd8;
        case 0x746ddcu: goto label_746ddc;
        case 0x746de0u: goto label_746de0;
        case 0x746de4u: goto label_746de4;
        case 0x746de8u: goto label_746de8;
        case 0x746decu: goto label_746dec;
        default: break;
    }

    ctx->pc = 0x746da8u;

label_746da8:
    // 0x746da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_746dac:
    // 0x746dac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_746db0:
    // 0x746db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746db4:
    // 0x746db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x746db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746db8:
    // 0x746db8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x746db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_746dbc:
    // 0x746dbc: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x746dbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_746dc0:
    // 0x746dc0: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x746dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_746dc4:
    // 0x746dc4: 0x60f809  jalr        $v1
label_746dc8:
    if (ctx->pc == 0x746DC8u) {
        ctx->pc = 0x746DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DC4u;
        // 0x746dc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746DCCu;
        goto label_746dcc;
    }
    ctx->pc = 0x746DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746DCCu);
        ctx->pc = 0x746DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DC4u;
        // 0x746dc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746DC4u, 0x746DCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746DCCu;
label_746dcc:
    // 0x746dcc: 0xc1d1b9c  jal         func_746E70
label_746dd0:
    if (ctx->pc == 0x746DD0u) {
        ctx->pc = 0x746DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DCCu;
        // 0x746dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746DD4u;
        goto label_746dd4;
    }
    ctx->pc = 0x746DCCu;
    SET_GPR_U32(ctx, 31, 0x746DD4u);
    ctx->pc = 0x746DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746DCCu;
    // 0x746dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746E70u, 0x746DCCu, 0x746DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746DD4u;
label_746dd4:
    // 0x746dd4: 0xc1d0d84  jal         func_743610
label_746dd8:
    if (ctx->pc == 0x746DD8u) {
        ctx->pc = 0x746DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DD4u;
        // 0x746dd8: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746DDCu;
        goto label_746ddc;
    }
    ctx->pc = 0x746DD4u;
    SET_GPR_U32(ctx, 31, 0x746DDCu);
    ctx->pc = 0x746DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746DD4u;
    // 0x746dd8: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743610u, 0x746DD4u, 0x746DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746DDCu;
label_746ddc:
    // 0x746ddc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x746ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_746de0:
    // 0x746de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746de4:
    // 0x746de4: 0x3e00008  jr          $ra
label_746de8:
    if (ctx->pc == 0x746DE8u) {
        ctx->pc = 0x746DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DE4u;
        // 0x746de8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746DECu;
        goto label_746dec;
    }
    ctx->pc = 0x746DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DE4u;
        // 0x746de8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746DECu;
label_746dec:
    // 0x746dec: 0x0  nop
    ctx->pc = 0x746decu;
    // NOP
}
