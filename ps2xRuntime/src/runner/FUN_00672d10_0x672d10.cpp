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

// Function: FUN_00672d10
// Address: 0x672d10 - 0x672ef8
void FUN_00672d10_0x672d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00672d10_0x672d10");
#endif

    switch (ctx->pc) {
        case 0x672d20u: goto label_672d20;
        case 0x672d28u: goto label_672d28;
        case 0x672d30u: goto label_672d30;
        case 0x672d38u: goto label_672d38;
        case 0x672d40u: goto label_672d40;
        case 0x672d48u: goto label_672d48;
        case 0x672d50u: goto label_672d50;
        case 0x672d58u: goto label_672d58;
        case 0x672d60u: goto label_672d60;
        case 0x672d68u: goto label_672d68;
        case 0x672d70u: goto label_672d70;
        case 0x672d78u: goto label_672d78;
        case 0x672d80u: goto label_672d80;
        case 0x672d88u: goto label_672d88;
        case 0x672d90u: goto label_672d90;
        case 0x672d98u: goto label_672d98;
        case 0x672da0u: goto label_672da0;
        case 0x672da8u: goto label_672da8;
        case 0x672db0u: goto label_672db0;
        case 0x672db8u: goto label_672db8;
        case 0x672dc0u: goto label_672dc0;
        case 0x672dc8u: goto label_672dc8;
        case 0x672dd0u: goto label_672dd0;
        case 0x672dd8u: goto label_672dd8;
        case 0x672de0u: goto label_672de0;
        case 0x672de8u: goto label_672de8;
        case 0x672df0u: goto label_672df0;
        case 0x672df8u: goto label_672df8;
        case 0x672e00u: goto label_672e00;
        case 0x672e08u: goto label_672e08;
        case 0x672e10u: goto label_672e10;
        case 0x672e18u: goto label_672e18;
        case 0x672e20u: goto label_672e20;
        case 0x672e28u: goto label_672e28;
        case 0x672e30u: goto label_672e30;
        case 0x672e38u: goto label_672e38;
        case 0x672e40u: goto label_672e40;
        case 0x672e48u: goto label_672e48;
        case 0x672e50u: goto label_672e50;
        case 0x672e58u: goto label_672e58;
        case 0x672e60u: goto label_672e60;
        case 0x672e68u: goto label_672e68;
        case 0x672e70u: goto label_672e70;
        case 0x672e78u: goto label_672e78;
        case 0x672e80u: goto label_672e80;
        case 0x672e88u: goto label_672e88;
        case 0x672e90u: goto label_672e90;
        case 0x672e98u: goto label_672e98;
        case 0x672ea0u: goto label_672ea0;
        case 0x672ea8u: goto label_672ea8;
        case 0x672eb0u: goto label_672eb0;
        case 0x672eb8u: goto label_672eb8;
        case 0x672eccu: goto label_672ecc;
        case 0x672ed4u: goto label_672ed4;
        case 0x672ee4u: goto label_672ee4;
        case 0x672eecu: goto label_672eec;
        default: break;
    }

    ctx->pc = 0x672d10u;

    // 0x672d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x672d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x672d14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x672d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x672d18: 0xc197892  jal         func_65E248
    ctx->pc = 0x672D18u;
    SET_GPR_U32(ctx, 31, 0x672D20u);
    ctx->pc = 0x672D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672D18u;
    // 0x672d1c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E248u, 0x672D18u, 0x672D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D20u;
label_672d20:
    // 0x672d20: 0xc10e4ec  jal         func_4393B0
    ctx->pc = 0x672D20u;
    SET_GPR_U32(ctx, 31, 0x672D28u);
    ctx->pc = 0x4393B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4393B0u, 0x672D20u, 0x672D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D28u;
label_672d28:
    // 0x672d28: 0xc19aaa6  jal         func_66AA98
    ctx->pc = 0x672D28u;
    SET_GPR_U32(ctx, 31, 0x672D30u);
    ctx->pc = 0x66AA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AA98u, 0x672D28u, 0x672D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D30u;
label_672d30:
    // 0x672d30: 0xc080682  jal         func_201A08
    ctx->pc = 0x672D30u;
    SET_GPR_U32(ctx, 31, 0x672D38u);
    ctx->pc = 0x201A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A08u, 0x672D30u, 0x672D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D38u;
label_672d38:
    // 0x672d38: 0xc080408  jal         func_201020
    ctx->pc = 0x672D38u;
    SET_GPR_U32(ctx, 31, 0x672D40u);
    ctx->pc = 0x201020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201020u, 0x672D38u, 0x672D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D40u;
label_672d40:
    // 0x672d40: 0xc194304  jal         func_650C10
    ctx->pc = 0x672D40u;
    SET_GPR_U32(ctx, 31, 0x672D48u);
    ctx->pc = 0x650C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650C10u, 0x672D40u, 0x672D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D48u;
label_672d48:
    // 0x672d48: 0xc07f854  jal         func_1FE150
    ctx->pc = 0x672D48u;
    SET_GPR_U32(ctx, 31, 0x672D50u);
    ctx->pc = 0x1FE150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE150u, 0x672D48u, 0x672D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D50u;
label_672d50:
    // 0x672d50: 0xc07edda  jal         func_1FB768
    ctx->pc = 0x672D50u;
    SET_GPR_U32(ctx, 31, 0x672D58u);
    ctx->pc = 0x1FB768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB768u, 0x672D50u, 0x672D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D58u;
label_672d58:
    // 0x672d58: 0xc07c8ee  jal         func_1F23B8
    ctx->pc = 0x672D58u;
    SET_GPR_U32(ctx, 31, 0x672D60u);
    ctx->pc = 0x1F23B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23B8u, 0x672D58u, 0x672D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D60u;
label_672d60:
    // 0x672d60: 0xc07e04c  jal         func_1F8130
    ctx->pc = 0x672D60u;
    SET_GPR_U32(ctx, 31, 0x672D68u);
    ctx->pc = 0x1F8130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8130u, 0x672D60u, 0x672D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D68u;
label_672d68:
    // 0x672d68: 0xc07b6d0  jal         func_1EDB40
    ctx->pc = 0x672D68u;
    SET_GPR_U32(ctx, 31, 0x672D70u);
    ctx->pc = 0x1EDB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDB40u, 0x672D68u, 0x672D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D70u;
label_672d70:
    // 0x672d70: 0xc07a5f6  jal         func_1E97D8
    ctx->pc = 0x672D70u;
    SET_GPR_U32(ctx, 31, 0x672D78u);
    ctx->pc = 0x1E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E97D8u, 0x672D70u, 0x672D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D78u;
label_672d78:
    // 0x672d78: 0xc070bfe  jal         func_1C2FF8
    ctx->pc = 0x672D78u;
    SET_GPR_U32(ctx, 31, 0x672D80u);
    ctx->pc = 0x1C2FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FF8u, 0x672D78u, 0x672D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D80u;
label_672d80:
    // 0x672d80: 0xc06f028  jal         func_1BC0A0
    ctx->pc = 0x672D80u;
    SET_GPR_U32(ctx, 31, 0x672D88u);
    ctx->pc = 0x1BC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC0A0u, 0x672D80u, 0x672D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D88u;
label_672d88:
    // 0x672d88: 0xc18d30a  jal         func_634C28
    ctx->pc = 0x672D88u;
    SET_GPR_U32(ctx, 31, 0x672D90u);
    ctx->pc = 0x634C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634C28u, 0x672D88u, 0x672D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D90u;
label_672d90:
    // 0x672d90: 0xc06e6f4  jal         func_1B9BD0
    ctx->pc = 0x672D90u;
    SET_GPR_U32(ctx, 31, 0x672D98u);
    ctx->pc = 0x1B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9BD0u, 0x672D90u, 0x672D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672D98u;
label_672d98:
    // 0x672d98: 0xc076a80  jal         func_1DAA00
    ctx->pc = 0x672D98u;
    SET_GPR_U32(ctx, 31, 0x672DA0u);
    ctx->pc = 0x1DAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA00u, 0x672D98u, 0x672DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DA0u;
label_672da0:
    // 0x672da0: 0xc198e14  jal         func_663850
    ctx->pc = 0x672DA0u;
    SET_GPR_U32(ctx, 31, 0x672DA8u);
    ctx->pc = 0x663850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663850u, 0x672DA0u, 0x672DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DA8u;
label_672da8:
    // 0x672da8: 0xc19a942  jal         func_66A508
    ctx->pc = 0x672DA8u;
    SET_GPR_U32(ctx, 31, 0x672DB0u);
    ctx->pc = 0x66A508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A508u, 0x672DA8u, 0x672DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DB0u;
label_672db0:
    // 0x672db0: 0xc199b4c  jal         func_666D30
    ctx->pc = 0x672DB0u;
    SET_GPR_U32(ctx, 31, 0x672DB8u);
    ctx->pc = 0x666D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D30u, 0x672DB0u, 0x672DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DB8u;
label_672db8:
    // 0x672db8: 0xc07845a  jal         func_1E1168
    ctx->pc = 0x672DB8u;
    SET_GPR_U32(ctx, 31, 0x672DC0u);
    ctx->pc = 0x1E1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1168u, 0x672DB8u, 0x672DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DC0u;
label_672dc0:
    // 0x672dc0: 0xc0752a6  jal         func_1D4A98
    ctx->pc = 0x672DC0u;
    SET_GPR_U32(ctx, 31, 0x672DC8u);
    ctx->pc = 0x1D4A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4A98u, 0x672DC0u, 0x672DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DC8u;
label_672dc8:
    // 0x672dc8: 0xc0667c6  jal         func_199F18
    ctx->pc = 0x672DC8u;
    SET_GPR_U32(ctx, 31, 0x672DD0u);
    ctx->pc = 0x199F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199F18u, 0x672DC8u, 0x672DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DD0u;
label_672dd0:
    // 0x672dd0: 0xc076c96  jal         func_1DB258
    ctx->pc = 0x672DD0u;
    SET_GPR_U32(ctx, 31, 0x672DD8u);
    ctx->pc = 0x1DB258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB258u, 0x672DD0u, 0x672DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DD8u;
label_672dd8:
    // 0x672dd8: 0xc074dec  jal         func_1D37B0
    ctx->pc = 0x672DD8u;
    SET_GPR_U32(ctx, 31, 0x672DE0u);
    ctx->pc = 0x1D37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D37B0u, 0x672DD8u, 0x672DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DE0u;
label_672de0:
    // 0x672de0: 0xc079a24  jal         func_1E6890
    ctx->pc = 0x672DE0u;
    SET_GPR_U32(ctx, 31, 0x672DE8u);
    ctx->pc = 0x1E6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6890u, 0x672DE0u, 0x672DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DE8u;
label_672de8:
    // 0x672de8: 0xc071720  jal         func_1C5C80
    ctx->pc = 0x672DE8u;
    SET_GPR_U32(ctx, 31, 0x672DF0u);
    ctx->pc = 0x1C5C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5C80u, 0x672DE8u, 0x672DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DF0u;
label_672df0:
    // 0x672df0: 0xc084e1a  jal         func_213868
    ctx->pc = 0x672DF0u;
    SET_GPR_U32(ctx, 31, 0x672DF8u);
    ctx->pc = 0x213868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213868u, 0x672DF0u, 0x672DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672DF8u;
label_672df8:
    // 0x672df8: 0xc073058  jal         func_1CC160
    ctx->pc = 0x672DF8u;
    SET_GPR_U32(ctx, 31, 0x672E00u);
    ctx->pc = 0x1CC160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC160u, 0x672DF8u, 0x672E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E00u;
label_672e00:
    // 0x672e00: 0xc06ffd2  jal         func_1BFF48
    ctx->pc = 0x672E00u;
    SET_GPR_U32(ctx, 31, 0x672E08u);
    ctx->pc = 0x1BFF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFF48u, 0x672E00u, 0x672E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E08u;
label_672e08:
    // 0x672e08: 0xc066bc6  jal         func_19AF18
    ctx->pc = 0x672E08u;
    SET_GPR_U32(ctx, 31, 0x672E10u);
    ctx->pc = 0x19AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF18u, 0x672E08u, 0x672E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E10u;
label_672e10:
    // 0x672e10: 0xc076f9c  jal         func_1DBE70
    ctx->pc = 0x672E10u;
    SET_GPR_U32(ctx, 31, 0x672E18u);
    ctx->pc = 0x1DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE70u, 0x672E10u, 0x672E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E18u;
label_672e18:
    // 0x672e18: 0xc082de4  jal         func_20B790
    ctx->pc = 0x672E18u;
    SET_GPR_U32(ctx, 31, 0x672E20u);
    ctx->pc = 0x20B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B790u, 0x672E18u, 0x672E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E20u;
label_672e20:
    // 0x672e20: 0xc073afa  jal         func_1CEBE8
    ctx->pc = 0x672E20u;
    SET_GPR_U32(ctx, 31, 0x672E28u);
    ctx->pc = 0x1CEBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBE8u, 0x672E20u, 0x672E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E28u;
label_672e28:
    // 0x672e28: 0xc070e3a  jal         func_1C38E8
    ctx->pc = 0x672E28u;
    SET_GPR_U32(ctx, 31, 0x672E30u);
    ctx->pc = 0x1C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C38E8u, 0x672E28u, 0x672E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E30u;
label_672e30:
    // 0x672e30: 0xc1934ec  jal         func_64D3B0
    ctx->pc = 0x672E30u;
    SET_GPR_U32(ctx, 31, 0x672E38u);
    ctx->pc = 0x64D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3B0u, 0x672E30u, 0x672E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E38u;
label_672e38:
    // 0x672e38: 0xc18dfdc  jal         func_637F70
    ctx->pc = 0x672E38u;
    SET_GPR_U32(ctx, 31, 0x672E40u);
    ctx->pc = 0x637F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637F70u, 0x672E38u, 0x672E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E40u;
label_672e40:
    // 0x672e40: 0xc074b72  jal         func_1D2DC8
    ctx->pc = 0x672E40u;
    SET_GPR_U32(ctx, 31, 0x672E48u);
    ctx->pc = 0x1D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DC8u, 0x672E40u, 0x672E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E48u;
label_672e48:
    // 0x672e48: 0xc18ee08  jal         func_63B820
    ctx->pc = 0x672E48u;
    SET_GPR_U32(ctx, 31, 0x672E50u);
    ctx->pc = 0x63B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B820u, 0x672E48u, 0x672E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E50u;
label_672e50:
    // 0x672e50: 0xc083b3a  jal         func_20ECE8
    ctx->pc = 0x672E50u;
    SET_GPR_U32(ctx, 31, 0x672E58u);
    ctx->pc = 0x20ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ECE8u, 0x672E50u, 0x672E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E58u;
label_672e58:
    // 0x672e58: 0xc190b10  jal         func_642C40
    ctx->pc = 0x672E58u;
    SET_GPR_U32(ctx, 31, 0x672E60u);
    ctx->pc = 0x642C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642C40u, 0x672E58u, 0x672E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E60u;
label_672e60:
    // 0x672e60: 0xc19105e  jal         func_644178
    ctx->pc = 0x672E60u;
    SET_GPR_U32(ctx, 31, 0x672E68u);
    ctx->pc = 0x644178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644178u, 0x672E60u, 0x672E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E68u;
label_672e68:
    // 0x672e68: 0xc18fea4  jal         func_63FA90
    ctx->pc = 0x672E68u;
    SET_GPR_U32(ctx, 31, 0x672E70u);
    ctx->pc = 0x63FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FA90u, 0x672E68u, 0x672E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E70u;
label_672e70:
    // 0x672e70: 0xc18e76e  jal         func_639DB8
    ctx->pc = 0x672E70u;
    SET_GPR_U32(ctx, 31, 0x672E78u);
    ctx->pc = 0x639DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639DB8u, 0x672E70u, 0x672E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E78u;
label_672e78:
    // 0x672e78: 0xc069700  jal         func_1A5C00
    ctx->pc = 0x672E78u;
    SET_GPR_U32(ctx, 31, 0x672E80u);
    ctx->pc = 0x1A5C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C00u, 0x672E78u, 0x672E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E80u;
label_672e80:
    // 0x672e80: 0xc199b16  jal         func_666C58
    ctx->pc = 0x672E80u;
    SET_GPR_U32(ctx, 31, 0x672E88u);
    ctx->pc = 0x666C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C58u, 0x672E80u, 0x672E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E88u;
label_672e88:
    // 0x672e88: 0xc1945f8  jal         func_6517E0
    ctx->pc = 0x672E88u;
    SET_GPR_U32(ctx, 31, 0x672E90u);
    ctx->pc = 0x6517E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6517E0u, 0x672E88u, 0x672E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E90u;
label_672e90:
    // 0x672e90: 0xc074016  jal         func_1D0058
    ctx->pc = 0x672E90u;
    SET_GPR_U32(ctx, 31, 0x672E98u);
    ctx->pc = 0x1D0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0058u, 0x672E90u, 0x672E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672E98u;
label_672e98:
    // 0x672e98: 0xc18ddb6  jal         func_6376D8
    ctx->pc = 0x672E98u;
    SET_GPR_U32(ctx, 31, 0x672EA0u);
    ctx->pc = 0x6376D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376D8u, 0x672E98u, 0x672EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672EA0u;
label_672ea0:
    // 0x672ea0: 0xc18dde4  jal         func_637790
    ctx->pc = 0x672EA0u;
    SET_GPR_U32(ctx, 31, 0x672EA8u);
    ctx->pc = 0x637790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637790u, 0x672EA0u, 0x672EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672EA8u;
label_672ea8:
    // 0x672ea8: 0xc19443c  jal         func_6510F0
    ctx->pc = 0x672EA8u;
    SET_GPR_U32(ctx, 31, 0x672EB0u);
    ctx->pc = 0x6510F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F0u, 0x672EA8u, 0x672EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672EB0u;
label_672eb0:
    // 0x672eb0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x672EB0u;
    SET_GPR_U32(ctx, 31, 0x672EB8u);
    ctx->pc = 0x672EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672EB0u;
    // 0x672eb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x672EB0u, 0x672EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672EB8u;
label_672eb8:
    // 0x672eb8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x672eb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x672ebc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x672EBCu;
    {
        const bool branch_taken_0x672ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x672ebc) {
            ctx->pc = 0x672ECCu;
            goto label_672ecc;
        }
    }
    ctx->pc = 0x672EC4u;
    // 0x672ec4: 0xc19e54c  jal         func_679530
    ctx->pc = 0x672EC4u;
    SET_GPR_U32(ctx, 31, 0x672ECCu);
    ctx->pc = 0x679530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679530u, 0x672EC4u, 0x672ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672ECCu;
label_672ecc:
    // 0x672ecc: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x672ECCu;
    SET_GPR_U32(ctx, 31, 0x672ED4u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x672ECCu, 0x672ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672ED4u;
label_672ed4:
    // 0x672ed4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x672ED4u;
    {
        const bool branch_taken_0x672ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x672ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672ED4u;
        // 0x672ed8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672ed4) {
            ctx->pc = 0x672EF0u;
            goto label_672ef0;
        }
    }
    ctx->pc = 0x672EDCu;
    // 0x672edc: 0xc19debe  jal         func_677AF8
    ctx->pc = 0x672EDCu;
    SET_GPR_U32(ctx, 31, 0x672EE4u);
    ctx->pc = 0x677AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677AF8u, 0x672EDCu, 0x672EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672EE4u;
label_672ee4:
    // 0x672ee4: 0xc070616  jal         func_1C1858
    ctx->pc = 0x672EE4u;
    SET_GPR_U32(ctx, 31, 0x672EECu);
    ctx->pc = 0x1C1858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1858u, 0x672EE4u, 0x672EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672EECu;
label_672eec:
    // 0x672eec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x672eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_672ef0:
    // 0x672ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x672EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x672EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672EF0u;
        // 0x672ef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x672EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x672EF8u;
}
