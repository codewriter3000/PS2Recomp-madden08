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

// Function: sub_0040DC28
// Address: 0x40dc28 - 0x40dd40
void sub_0040DC28_0x40dc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DC28_0x40dc28");
#endif

    switch (ctx->pc) {
        case 0x40dc4cu: goto label_40dc4c;
        case 0x40dc60u: goto label_40dc60;
        case 0x40dc68u: goto label_40dc68;
        case 0x40dc70u: goto label_40dc70;
        case 0x40dc78u: goto label_40dc78;
        case 0x40dc88u: goto label_40dc88;
        case 0x40dc90u: goto label_40dc90;
        case 0x40dc98u: goto label_40dc98;
        case 0x40dca8u: goto label_40dca8;
        case 0x40dcb0u: goto label_40dcb0;
        case 0x40dcb8u: goto label_40dcb8;
        case 0x40dcf4u: goto label_40dcf4;
        case 0x40dcfcu: goto label_40dcfc;
        case 0x40dd0cu: goto label_40dd0c;
        case 0x40dd14u: goto label_40dd14;
        case 0x40dd24u: goto label_40dd24;
        case 0x40dd2cu: goto label_40dd2c;
        default: break;
    }

    ctx->pc = 0x40dc28u;

    // 0x40dc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40dc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40dc2c: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dc30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40dc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40dc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40dc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40dc38: 0x90430116  lbu         $v1, 0x116($v0)
    ctx->pc = 0x40dc38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 278)));
    // 0x40dc3c: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x40DC3Cu;
    {
        const bool branch_taken_0x40dc3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DC3Cu;
        // 0x40dc40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dc3c) {
            ctx->pc = 0x40DD30u;
            goto label_40dd30;
        }
    }
    ctx->pc = 0x40DC44u;
    // 0x40dc44: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x40DC44u;
    SET_GPR_U32(ctx, 31, 0x40DC4Cu);
    ctx->pc = 0x40DC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DC44u;
    // 0x40dc48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x40DC44u, 0x40DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC4Cu;
label_40dc4c:
    // 0x40dc4c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x40dc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x40dc50: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x40dc50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x40dc54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x40dc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40dc58: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x40DC58u;
    SET_GPR_U32(ctx, 31, 0x40DC60u);
    ctx->pc = 0x40DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DC58u;
    // 0x40dc5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x40DC58u, 0x40DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC60u;
label_40dc60:
    // 0x40dc60: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x40DC60u;
    SET_GPR_U32(ctx, 31, 0x40DC68u);
    ctx->pc = 0x40DC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DC60u;
    // 0x40dc64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x40DC60u, 0x40DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC68u;
label_40dc68:
    // 0x40dc68: 0xc10305e  jal         func_40C178
    ctx->pc = 0x40DC68u;
    SET_GPR_U32(ctx, 31, 0x40DC70u);
    ctx->pc = 0x40C178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C178u, 0x40DC68u, 0x40DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC70u;
label_40dc70:
    // 0x40dc70: 0xc102fae  jal         func_40BEB8
    ctx->pc = 0x40DC70u;
    SET_GPR_U32(ctx, 31, 0x40DC78u);
    ctx->pc = 0x40BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BEB8u, 0x40DC70u, 0x40DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC78u;
label_40dc78:
    // 0x40dc78: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40DC78u;
    {
        const bool branch_taken_0x40dc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x40dc78) {
            ctx->pc = 0x40DC90u;
            goto label_40dc90;
        }
    }
    ctx->pc = 0x40DC80u;
    // 0x40dc80: 0xc103834  jal         func_40E0D0
    ctx->pc = 0x40DC80u;
    SET_GPR_U32(ctx, 31, 0x40DC88u);
    ctx->pc = 0x40DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DC80u;
    // 0x40dc84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E0D0u, 0x40DC80u, 0x40DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC88u;
label_40dc88:
    // 0x40dc88: 0xc102fba  jal         func_40BEE8
    ctx->pc = 0x40DC88u;
    SET_GPR_U32(ctx, 31, 0x40DC90u);
    ctx->pc = 0x40BEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BEE8u, 0x40DC88u, 0x40DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC90u;
label_40dc90:
    // 0x40dc90: 0xc102fc4  jal         func_40BF10
    ctx->pc = 0x40DC90u;
    SET_GPR_U32(ctx, 31, 0x40DC98u);
    ctx->pc = 0x40BF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF10u, 0x40DC90u, 0x40DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC98u;
label_40dc98:
    // 0x40dc98: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40DC98u;
    {
        const bool branch_taken_0x40dc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x40dc98) {
            ctx->pc = 0x40DCB0u;
            goto label_40dcb0;
        }
    }
    ctx->pc = 0x40DCA0u;
    // 0x40dca0: 0xc103878  jal         func_40E1E0
    ctx->pc = 0x40DCA0u;
    SET_GPR_U32(ctx, 31, 0x40DCA8u);
    ctx->pc = 0x40E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E1E0u, 0x40DCA0u, 0x40DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DCA8u;
label_40dca8:
    // 0x40dca8: 0xc102fd0  jal         func_40BF40
    ctx->pc = 0x40DCA8u;
    SET_GPR_U32(ctx, 31, 0x40DCB0u);
    ctx->pc = 0x40BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF40u, 0x40DCA8u, 0x40DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DCB0u;
label_40dcb0:
    // 0x40dcb0: 0xc103c52  jal         func_40F148
    ctx->pc = 0x40DCB0u;
    SET_GPR_U32(ctx, 31, 0x40DCB8u);
    ctx->pc = 0x40F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F148u, 0x40DCB0u, 0x40DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DCB8u;
label_40dcb8:
    // 0x40dcb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40dcb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40dcbc: 0x10700011  beq         $v1, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40DCBCu;
    {
        const bool branch_taken_0x40dcbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x40DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DCBCu;
        // 0x40dcc0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dcbc) {
            ctx->pc = 0x40DD04u;
            goto label_40dd04;
        }
    }
    ctx->pc = 0x40DCC4u;
    // 0x40dcc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40DCC4u;
    {
        const bool branch_taken_0x40dcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DCC4u;
        // 0x40dcc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dcc4) {
            ctx->pc = 0x40DCDCu;
            goto label_40dcdc;
        }
    }
    ctx->pc = 0x40DCCCu;
    // 0x40dccc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x40DCCCu;
    {
        const bool branch_taken_0x40dccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x40dccc) {
            ctx->pc = 0x40DCECu;
            goto label_40dcec;
        }
    }
    ctx->pc = 0x40DCD4u;
    // 0x40dcd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x40DCD4u;
    {
        const bool branch_taken_0x40dcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40dcd4) {
            ctx->pc = 0x40DD24u;
            goto label_40dd24;
        }
    }
    ctx->pc = 0x40DCDCu;
label_40dcdc:
    // 0x40dcdc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x40DCDCu;
    {
        const bool branch_taken_0x40dcdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40dcdc) {
            ctx->pc = 0x40DD1Cu;
            goto label_40dd1c;
        }
    }
    ctx->pc = 0x40DCE4u;
    // 0x40dce4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x40DCE4u;
    {
        const bool branch_taken_0x40dce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40dce4) {
            ctx->pc = 0x40DD24u;
            goto label_40dd24;
        }
    }
    ctx->pc = 0x40DCECu;
label_40dcec:
    // 0x40dcec: 0xc10341e  jal         func_40D078
    ctx->pc = 0x40DCECu;
    SET_GPR_U32(ctx, 31, 0x40DCF4u);
    ctx->pc = 0x40DCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DCECu;
    // 0x40dcf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D078u, 0x40DCECu, 0x40DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DCF4u;
label_40dcf4:
    // 0x40dcf4: 0xc103444  jal         func_40D110
    ctx->pc = 0x40DCF4u;
    SET_GPR_U32(ctx, 31, 0x40DCFCu);
    ctx->pc = 0x40DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DCF4u;
    // 0x40dcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D110u, 0x40DCF4u, 0x40DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DCFCu;
label_40dcfc:
    // 0x40dcfc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x40DCFCu;
    {
        const bool branch_taken_0x40dcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40dcfc) {
            ctx->pc = 0x40DD24u;
            goto label_40dd24;
        }
    }
    ctx->pc = 0x40DD04u;
label_40dd04:
    // 0x40dd04: 0xc10341e  jal         func_40D078
    ctx->pc = 0x40DD04u;
    SET_GPR_U32(ctx, 31, 0x40DD0Cu);
    ctx->pc = 0x40DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DD04u;
    // 0x40dd08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D078u, 0x40DD04u, 0x40DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD0Cu;
label_40dd0c:
    // 0x40dd0c: 0xc103444  jal         func_40D110
    ctx->pc = 0x40DD0Cu;
    SET_GPR_U32(ctx, 31, 0x40DD14u);
    ctx->pc = 0x40DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DD0Cu;
    // 0x40dd10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D110u, 0x40DD0Cu, 0x40DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD14u;
label_40dd14:
    // 0x40dd14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40DD14u;
    {
        const bool branch_taken_0x40dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40dd14) {
            ctx->pc = 0x40DD24u;
            goto label_40dd24;
        }
    }
    ctx->pc = 0x40DD1Cu;
label_40dd1c:
    // 0x40dd1c: 0xc10341e  jal         func_40D078
    ctx->pc = 0x40DD1Cu;
    SET_GPR_U32(ctx, 31, 0x40DD24u);
    ctx->pc = 0x40DD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DD1Cu;
    // 0x40dd20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D078u, 0x40DD1Cu, 0x40DD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD24u;
label_40dd24:
    // 0x40dd24: 0xc103778  jal         func_40DDE0
    ctx->pc = 0x40DD24u;
    SET_GPR_U32(ctx, 31, 0x40DD2Cu);
    ctx->pc = 0x40DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DDE0u, 0x40DD24u, 0x40DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DD2Cu;
label_40dd2c:
    // 0x40dd2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40dd2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_40dd30:
    // 0x40dd30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40dd30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40dd34: 0x3e00008  jr          $ra
    ctx->pc = 0x40DD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DD34u;
        // 0x40dd38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DD3Cu;
    // 0x40dd3c: 0x0  nop
    ctx->pc = 0x40dd3cu;
    // NOP
}
