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

// Function: sub_00392DB0
// Address: 0x392db0 - 0x392e30
void sub_00392DB0_0x392db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392DB0_0x392db0");
#endif

    switch (ctx->pc) {
        case 0x392db0u: goto label_392db0;
        case 0x392db4u: goto label_392db4;
        case 0x392db8u: goto label_392db8;
        case 0x392dbcu: goto label_392dbc;
        case 0x392dc0u: goto label_392dc0;
        case 0x392dc4u: goto label_392dc4;
        case 0x392dc8u: goto label_392dc8;
        case 0x392dccu: goto label_392dcc;
        case 0x392dd0u: goto label_392dd0;
        case 0x392dd4u: goto label_392dd4;
        case 0x392dd8u: goto label_392dd8;
        case 0x392ddcu: goto label_392ddc;
        case 0x392de0u: goto label_392de0;
        case 0x392de4u: goto label_392de4;
        case 0x392de8u: goto label_392de8;
        case 0x392decu: goto label_392dec;
        case 0x392df0u: goto label_392df0;
        case 0x392df4u: goto label_392df4;
        case 0x392df8u: goto label_392df8;
        case 0x392dfcu: goto label_392dfc;
        case 0x392e00u: goto label_392e00;
        case 0x392e04u: goto label_392e04;
        case 0x392e08u: goto label_392e08;
        case 0x392e0cu: goto label_392e0c;
        case 0x392e10u: goto label_392e10;
        case 0x392e14u: goto label_392e14;
        case 0x392e18u: goto label_392e18;
        case 0x392e1cu: goto label_392e1c;
        case 0x392e20u: goto label_392e20;
        case 0x392e24u: goto label_392e24;
        case 0x392e28u: goto label_392e28;
        case 0x392e2cu: goto label_392e2c;
        default: break;
    }

    ctx->pc = 0x392db0u;

label_392db0:
    // 0x392db0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x392db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_392db4:
    // 0x392db4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x392db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_392db8:
    // 0x392db8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x392db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_392dbc:
    // 0x392dbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x392dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392dc0:
    // 0x392dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392dc4:
    // 0x392dc4: 0xc0e4764  jal         func_391D90
label_392dc8:
    if (ctx->pc == 0x392DC8u) {
        ctx->pc = 0x392DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DC4u;
        // 0x392dc8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392DCCu;
        goto label_392dcc;
    }
    ctx->pc = 0x392DC4u;
    SET_GPR_U32(ctx, 31, 0x392DCCu);
    ctx->pc = 0x392DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392DC4u;
    // 0x392dc8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392DC4u, 0x392DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392DCCu;
label_392dcc:
    // 0x392dcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392dccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392dd0:
    // 0x392dd0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392dd4:
    // 0x392dd4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392dd8:
    // 0x392dd8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_392ddc:
    if (ctx->pc == 0x392DDCu) {
        ctx->pc = 0x392DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DD8u;
        // 0x392ddc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392DE0u;
        goto label_392de0;
    }
    ctx->pc = 0x392DD8u;
    {
        const bool branch_taken_0x392dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DD8u;
        // 0x392ddc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392dd8) {
            ctx->pc = 0x392E18u;
            goto label_392e18;
        }
    }
    ctx->pc = 0x392DE0u;
label_392de0:
    // 0x392de0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392de4:
    // 0x392de4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392de4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392de8:
    // 0x392de8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x392de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_392dec:
    // 0x392dec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392df0:
    // 0x392df0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392df4:
    // 0x392df4: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
label_392df8:
    if (ctx->pc == 0x392DF8u) {
        ctx->pc = 0x392DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DF4u;
        // 0x392df8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392DFCu;
        goto label_392dfc;
    }
    ctx->pc = 0x392DF4u;
    {
        const bool branch_taken_0x392df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DF4u;
        // 0x392df8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392df4) {
            ctx->pc = 0x392E1Cu;
            goto label_392e1c;
        }
    }
    ctx->pc = 0x392DFCu;
label_392dfc:
    // 0x392dfc: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x392dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_392e00:
    // 0x392e00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x392e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392e04:
    // 0x392e04: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x392e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_392e08:
    // 0x392e08: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x392e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_392e0c:
    // 0x392e0c: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x392e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_392e10:
    // 0x392e10: 0x60f809  jalr        $v1
label_392e14:
    if (ctx->pc == 0x392E14u) {
        ctx->pc = 0x392E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E10u;
        // 0x392e14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392E18u;
        goto label_392e18;
    }
    ctx->pc = 0x392E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392E18u);
        ctx->pc = 0x392E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E10u;
        // 0x392e14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392E10u, 0x392E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392E18u;
label_392e18:
    // 0x392e18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x392e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392e1c:
    // 0x392e1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x392e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392e20:
    // 0x392e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392e24:
    // 0x392e24: 0x3e00008  jr          $ra
label_392e28:
    if (ctx->pc == 0x392E28u) {
        ctx->pc = 0x392E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E24u;
        // 0x392e28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392E2Cu;
        goto label_392e2c;
    }
    ctx->pc = 0x392E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E24u;
        // 0x392e28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392E2Cu;
label_392e2c:
    // 0x392e2c: 0x0  nop
    ctx->pc = 0x392e2cu;
    // NOP
}
