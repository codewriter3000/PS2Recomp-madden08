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

// Function: FUN_00465dc8
// Address: 0x465dc8 - 0x465e30
void FUN_00465dc8_0x465dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465dc8_0x465dc8");
#endif

    switch (ctx->pc) {
        case 0x465dc8u: goto label_465dc8;
        case 0x465dccu: goto label_465dcc;
        case 0x465dd0u: goto label_465dd0;
        case 0x465dd4u: goto label_465dd4;
        case 0x465dd8u: goto label_465dd8;
        case 0x465ddcu: goto label_465ddc;
        case 0x465de0u: goto label_465de0;
        case 0x465de4u: goto label_465de4;
        case 0x465de8u: goto label_465de8;
        case 0x465decu: goto label_465dec;
        case 0x465df0u: goto label_465df0;
        case 0x465df4u: goto label_465df4;
        case 0x465df8u: goto label_465df8;
        case 0x465dfcu: goto label_465dfc;
        case 0x465e00u: goto label_465e00;
        case 0x465e04u: goto label_465e04;
        case 0x465e08u: goto label_465e08;
        case 0x465e0cu: goto label_465e0c;
        case 0x465e10u: goto label_465e10;
        case 0x465e14u: goto label_465e14;
        case 0x465e18u: goto label_465e18;
        case 0x465e1cu: goto label_465e1c;
        case 0x465e20u: goto label_465e20;
        case 0x465e24u: goto label_465e24;
        case 0x465e28u: goto label_465e28;
        case 0x465e2cu: goto label_465e2c;
        default: break;
    }

    ctx->pc = 0x465dc8u;

label_465dc8:
    // 0x465dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_465dcc:
    // 0x465dcc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x465dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_465dd0:
    // 0x465dd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_465dd4:
    // 0x465dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465dd8:
    // 0x465dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465ddc:
    // 0x465ddc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x465ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_465de0:
    // 0x465de0: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_465de4:
    if (ctx->pc == 0x465DE4u) {
        ctx->pc = 0x465DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DE0u;
        // 0x465de4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DE8u;
        goto label_465de8;
    }
    ctx->pc = 0x465DE0u;
    {
        const bool branch_taken_0x465de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x465de0) {
            ctx->pc = 0x465DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465DE0u;
            // 0x465de4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465E04u;
            goto label_465e04;
        }
    }
    ctx->pc = 0x465DE8u;
label_465de8:
    // 0x465de8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465dec:
    // 0x465dec: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x465decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_465df0:
    // 0x465df0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x465df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465df4:
    // 0x465df4: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465df8:
    // 0x465df8: 0xc0f5872  jal         func_3D61C8
label_465dfc:
    if (ctx->pc == 0x465DFCu) {
        ctx->pc = 0x465DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DF8u;
        // 0x465dfc: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E00u;
        goto label_465e00;
    }
    ctx->pc = 0x465DF8u;
    SET_GPR_U32(ctx, 31, 0x465E00u);
    ctx->pc = 0x465DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465DF8u;
    // 0x465dfc: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x465DF8u, 0x465E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465E00u;
label_465e00:
    // 0x465e00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x465e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465e04:
    // 0x465e04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x465e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_465e08:
    // 0x465e08: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x465e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_465e0c:
    // 0x465e0c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x465e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_465e10:
    // 0x465e10: 0x60f809  jalr        $v1
label_465e14:
    if (ctx->pc == 0x465E14u) {
        ctx->pc = 0x465E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E10u;
        // 0x465e14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E18u;
        goto label_465e18;
    }
    ctx->pc = 0x465E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465E18u);
        ctx->pc = 0x465E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E10u;
        // 0x465e14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E10u, 0x465E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465E18u;
label_465e18:
    // 0x465e18: 0xc115d3c  jal         func_4574F0
label_465e1c:
    if (ctx->pc == 0x465E1Cu) {
        ctx->pc = 0x465E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E18u;
        // 0x465e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E20u;
        goto label_465e20;
    }
    ctx->pc = 0x465E18u;
    SET_GPR_U32(ctx, 31, 0x465E20u);
    ctx->pc = 0x465E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465E18u;
    // 0x465e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465E18u, 0x465E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465E20u;
label_465e20:
    // 0x465e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465e24:
    // 0x465e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465e28:
    // 0x465e28: 0x3e00008  jr          $ra
label_465e2c:
    if (ctx->pc == 0x465E2Cu) {
        ctx->pc = 0x465E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E28u;
        // 0x465e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E30u;
        goto label_fallthrough_0x465e28;
    }
    ctx->pc = 0x465E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E28u;
        // 0x465e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465e28:
    ctx->pc = 0x465E30u;
}
