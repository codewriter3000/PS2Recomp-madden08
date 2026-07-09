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

// Function: sub_00701DD0
// Address: 0x701dd0 - 0x701ec8
void sub_00701DD0_0x701dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701DD0_0x701dd0");
#endif

    switch (ctx->pc) {
        case 0x701dfcu: goto label_701dfc;
        case 0x701e08u: goto label_701e08;
        case 0x701e18u: goto label_701e18;
        case 0x701e28u: goto label_701e28;
        case 0x701e30u: goto label_701e30;
        case 0x701e38u: goto label_701e38;
        case 0x701e44u: goto label_701e44;
        case 0x701e58u: goto label_701e58;
        case 0x701e60u: goto label_701e60;
        case 0x701e6cu: goto label_701e6c;
        case 0x701e74u: goto label_701e74;
        case 0x701e84u: goto label_701e84;
        case 0x701e8cu: goto label_701e8c;
        case 0x701e98u: goto label_701e98;
        case 0x701eacu: goto label_701eac;
        default: break;
    }

    ctx->pc = 0x701dd0u;

    // 0x701dd0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x701dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x701dd4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x701dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x701dd8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x701dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x701ddc: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x701ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x701de0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x701de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701de4: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x701de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x701de8: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x701de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x701dec: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x701decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x701df0: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x701df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x701df4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x701DF4u;
    SET_GPR_U32(ctx, 31, 0x701DFCu);
    ctx->pc = 0x701DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701DF4u;
    // 0x701df8: 0x24a53968  addiu       $a1, $a1, 0x3968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x701DF4u, 0x701DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701DFCu;
label_701dfc:
    // 0x701dfc: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x701dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x701e00: 0xc12539c  jal         func_494E70
    ctx->pc = 0x701E00u;
    SET_GPR_U32(ctx, 31, 0x701E08u);
    ctx->pc = 0x701E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E00u;
    // 0x701e04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E70u, 0x701E00u, 0x701E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E08u;
label_701e08:
    // 0x701e08: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x701e08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x701e0c: 0x26108548  addiu       $s0, $s0, -0x7AB8
    ctx->pc = 0x701e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935880));
    // 0x701e10: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x701E10u;
    SET_GPR_U32(ctx, 31, 0x701E18u);
    ctx->pc = 0x701E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E10u;
    // 0x701e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x701E10u, 0x701E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E18u;
label_701e18:
    // 0x701e18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x701e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e1c: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x701e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x701e20: 0xc11f436  jal         func_47D0D8
    ctx->pc = 0x701E20u;
    SET_GPR_U32(ctx, 31, 0x701E28u);
    ctx->pc = 0x701E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E20u;
    // 0x701e24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D0D8u, 0x701E20u, 0x701E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E28u;
label_701e28:
    // 0x701e28: 0xc1233a2  jal         func_48CE88
    ctx->pc = 0x701E28u;
    SET_GPR_U32(ctx, 31, 0x701E30u);
    ctx->pc = 0x48CE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE88u, 0x701E28u, 0x701E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E30u;
label_701e30:
    // 0x701e30: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x701E30u;
    SET_GPR_U32(ctx, 31, 0x701E38u);
    ctx->pc = 0x701E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E30u;
    // 0x701e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x701E30u, 0x701E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E38u;
label_701e38:
    // 0x701e38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x701e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e3c: 0xc1c275c  jal         func_709D70
    ctx->pc = 0x701E3Cu;
    SET_GPR_U32(ctx, 31, 0x701E44u);
    ctx->pc = 0x701E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E3Cu;
    // 0x701e40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D70u, 0x701E3Cu, 0x701E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E44u;
label_701e44:
    // 0x701e44: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x701e44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x701e48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x701e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x701e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e50: 0xc166c02  jal         func_59B008
    ctx->pc = 0x701E50u;
    SET_GPR_U32(ctx, 31, 0x701E58u);
    ctx->pc = 0x701E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E50u;
    // 0x701e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B008u, 0x701E50u, 0x701E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E58u;
label_701e58:
    // 0x701e58: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x701E58u;
    SET_GPR_U32(ctx, 31, 0x701E60u);
    ctx->pc = 0x701E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E58u;
    // 0x701e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x701E58u, 0x701E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E60u;
label_701e60:
    // 0x701e60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x701e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e64: 0xc16676e  jal         func_599DB8
    ctx->pc = 0x701E64u;
    SET_GPR_U32(ctx, 31, 0x701E6Cu);
    ctx->pc = 0x701E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E64u;
    // 0x701e68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599DB8u, 0x701E64u, 0x701E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E6Cu;
label_701e6c:
    // 0x701e6c: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x701E6Cu;
    SET_GPR_U32(ctx, 31, 0x701E74u);
    ctx->pc = 0x701E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E6Cu;
    // 0x701e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x701E6Cu, 0x701E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E74u;
label_701e74:
    // 0x701e74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x701e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x701e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e7c: 0xc166fc8  jal         func_59BF20
    ctx->pc = 0x701E7Cu;
    SET_GPR_U32(ctx, 31, 0x701E84u);
    ctx->pc = 0x701E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E7Cu;
    // 0x701e80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF20u, 0x701E7Cu, 0x701E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E84u;
label_701e84:
    // 0x701e84: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x701E84u;
    SET_GPR_U32(ctx, 31, 0x701E8Cu);
    ctx->pc = 0x701E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E84u;
    // 0x701e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x701E84u, 0x701E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E8Cu;
label_701e8c:
    // 0x701e8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x701e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e90: 0xc1c275c  jal         func_709D70
    ctx->pc = 0x701E90u;
    SET_GPR_U32(ctx, 31, 0x701E98u);
    ctx->pc = 0x701E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701E90u;
    // 0x701e94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D70u, 0x701E90u, 0x701E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701E98u;
label_701e98:
    // 0x701e98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x701e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701e9c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x701e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701ea0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x701ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701ea4: 0xc1ded2a  jal         func_77B4A8
    ctx->pc = 0x701EA4u;
    SET_GPR_U32(ctx, 31, 0x701EACu);
    ctx->pc = 0x701EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701EA4u;
    // 0x701ea8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B4A8u, 0x701EA4u, 0x701EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701EACu;
label_701eac:
    // 0x701eac: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x701eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x701eb0: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x701eb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x701eb4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x701eb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x701eb8: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x701eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x701ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x701EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701EBCu;
        // 0x701ec0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701EC4u;
    // 0x701ec4: 0x0  nop
    ctx->pc = 0x701ec4u;
    // NOP
}
