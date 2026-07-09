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

// Function: sub_002D1DD0
// Address: 0x2d1dd0 - 0x2d1f38
void sub_002D1DD0_0x2d1dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1DD0_0x2d1dd0");
#endif

    switch (ctx->pc) {
        case 0x2d1df0u: goto label_2d1df0;
        case 0x2d1df8u: goto label_2d1df8;
        case 0x2d1e00u: goto label_2d1e00;
        case 0x2d1e08u: goto label_2d1e08;
        case 0x2d1e10u: goto label_2d1e10;
        case 0x2d1e20u: goto label_2d1e20;
        case 0x2d1e30u: goto label_2d1e30;
        case 0x2d1e40u: goto label_2d1e40;
        case 0x2d1e50u: goto label_2d1e50;
        case 0x2d1e60u: goto label_2d1e60;
        case 0x2d1e70u: goto label_2d1e70;
        case 0x2d1e88u: goto label_2d1e88;
        case 0x2d1ea0u: goto label_2d1ea0;
        case 0x2d1ec0u: goto label_2d1ec0;
        case 0x2d1ee0u: goto label_2d1ee0;
        case 0x2d1ee8u: goto label_2d1ee8;
        case 0x2d1ef0u: goto label_2d1ef0;
        case 0x2d1ef8u: goto label_2d1ef8;
        case 0x2d1f00u: goto label_2d1f00;
        case 0x2d1f08u: goto label_2d1f08;
        case 0x2d1f10u: goto label_2d1f10;
        case 0x2d1f18u: goto label_2d1f18;
        default: break;
    }

    ctx->pc = 0x2d1dd0u;

    // 0x2d1dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d1dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d1dd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d1dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2d1dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d1dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ddc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d1ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d1de0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d1de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2d1de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1de8: 0xc0b251a  jal         func_2C9468
    ctx->pc = 0x2D1DE8u;
    SET_GPR_U32(ctx, 31, 0x2D1DF0u);
    ctx->pc = 0x2D1DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1DE8u;
    // 0x2d1dec: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9468u, 0x2D1DE8u, 0x2D1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1DF0u;
label_2d1df0:
    // 0x2d1df0: 0xc190cb2  jal         func_6432C8
    ctx->pc = 0x2D1DF0u;
    SET_GPR_U32(ctx, 31, 0x2D1DF8u);
    ctx->pc = 0x2D1DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1DF0u;
    // 0x2d1df4: 0x26124bb8  addiu       $s2, $s0, 0x4BB8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 19384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6432C8u, 0x2D1DF0u, 0x2D1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1DF8u;
label_2d1df8:
    // 0x2d1df8: 0xc0b258a  jal         func_2C9628
    ctx->pc = 0x2D1DF8u;
    SET_GPR_U32(ctx, 31, 0x2D1E00u);
    ctx->pc = 0x2C9628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9628u, 0x2D1DF8u, 0x2D1E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E00u;
label_2d1e00:
    // 0x2d1e00: 0xc0b2860  jal         func_2CA180
    ctx->pc = 0x2D1E00u;
    SET_GPR_U32(ctx, 31, 0x2D1E08u);
    ctx->pc = 0x2D1E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E00u;
    // 0x2d1e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA180u, 0x2D1E00u, 0x2D1E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E08u;
label_2d1e08:
    // 0x2d1e08: 0xc1c2f48  jal         func_70BD20
    ctx->pc = 0x2D1E08u;
    SET_GPR_U32(ctx, 31, 0x2D1E10u);
    ctx->pc = 0x2D1E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E08u;
    // 0x2d1e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70BD20u, 0x2D1E08u, 0x2D1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E10u;
label_2d1e10:
    // 0x2d1e10: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x2d1e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x2d1e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e18: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E18u;
    SET_GPR_U32(ctx, 31, 0x2D1E20u);
    ctx->pc = 0x2D1E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E18u;
    // 0x2d1e1c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E18u, 0x2D1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E20u;
label_2d1e20:
    // 0x2d1e20: 0x8e064c0c  lw          $a2, 0x4C0C($s0)
    ctx->pc = 0x2d1e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19468)));
    // 0x2d1e24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e28: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E28u;
    SET_GPR_U32(ctx, 31, 0x2D1E30u);
    ctx->pc = 0x2D1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E28u;
    // 0x2d1e2c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E28u, 0x2D1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E30u;
label_2d1e30:
    // 0x2d1e30: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x2d1e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2d1e34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e38: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E38u;
    SET_GPR_U32(ctx, 31, 0x2D1E40u);
    ctx->pc = 0x2D1E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E38u;
    // 0x2d1e3c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E38u, 0x2D1E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E40u;
label_2d1e40:
    // 0x2d1e40: 0x8e064c10  lw          $a2, 0x4C10($s0)
    ctx->pc = 0x2d1e40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19472)));
    // 0x2d1e44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e48: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E48u;
    SET_GPR_U32(ctx, 31, 0x2D1E50u);
    ctx->pc = 0x2D1E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E48u;
    // 0x2d1e4c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E48u, 0x2D1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E50u;
label_2d1e50:
    // 0x2d1e50: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2d1e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2d1e54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e58: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E58u;
    SET_GPR_U32(ctx, 31, 0x2D1E60u);
    ctx->pc = 0x2D1E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E58u;
    // 0x2d1e5c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E58u, 0x2D1E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E60u;
label_2d1e60:
    // 0x2d1e60: 0x8e064c14  lw          $a2, 0x4C14($s0)
    ctx->pc = 0x2d1e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19476)));
    // 0x2d1e64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e68: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E68u;
    SET_GPR_U32(ctx, 31, 0x2D1E70u);
    ctx->pc = 0x2D1E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E68u;
    // 0x2d1e6c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E68u, 0x2D1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E70u;
label_2d1e70:
    // 0x2d1e70: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x2d1e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2d1e74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e78: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2d1e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2d1e7c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2d1e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2d1e80: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E80u;
    SET_GPR_U32(ctx, 31, 0x2D1E88u);
    ctx->pc = 0x2D1E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E80u;
    // 0x2d1e84: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E80u, 0x2D1E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1E88u;
label_2d1e88:
    // 0x2d1e88: 0x8e024c10  lw          $v0, 0x4C10($s0)
    ctx->pc = 0x2d1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19472)));
    // 0x2d1e8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1e90: 0x8e064c14  lw          $a2, 0x4C14($s0)
    ctx->pc = 0x2d1e90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19476)));
    // 0x2d1e94: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2d1e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2d1e98: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1E98u;
    SET_GPR_U32(ctx, 31, 0x2D1EA0u);
    ctx->pc = 0x2D1E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1E98u;
    // 0x2d1e9c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1E98u, 0x2D1EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1EA0u;
label_2d1ea0:
    // 0x2d1ea0: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x2d1ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2d1ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ea8: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x2d1ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2d1eac: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2d1eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2d1eb0: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x2d1eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x2d1eb4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2d1eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d1eb8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1EB8u;
    SET_GPR_U32(ctx, 31, 0x2D1EC0u);
    ctx->pc = 0x2D1EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1EB8u;
    // 0x2d1ebc: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1EB8u, 0x2D1EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1EC0u;
label_2d1ec0:
    // 0x2d1ec0: 0x8e034c14  lw          $v1, 0x4C14($s0)
    ctx->pc = 0x2d1ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19476)));
    // 0x2d1ec4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2d1ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2d1ec8: 0x8e064c10  lw          $a2, 0x4C10($s0)
    ctx->pc = 0x2d1ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19472)));
    // 0x2d1ecc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ed0: 0x8e024c18  lw          $v0, 0x4C18($s0)
    ctx->pc = 0x2d1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19480)));
    // 0x2d1ed4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2d1ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d1ed8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1ED8u;
    SET_GPR_U32(ctx, 31, 0x2D1EE0u);
    ctx->pc = 0x2D1EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1ED8u;
    // 0x2d1edc: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1ED8u, 0x2D1EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1EE0u;
label_2d1ee0:
    // 0x2d1ee0: 0xc0b296e  jal         func_2CA5B8
    ctx->pc = 0x2D1EE0u;
    SET_GPR_U32(ctx, 31, 0x2D1EE8u);
    ctx->pc = 0x2D1EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1EE0u;
    // 0x2d1ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA5B8u, 0x2D1EE0u, 0x2D1EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1EE8u;
label_2d1ee8:
    // 0x2d1ee8: 0xc0b296e  jal         func_2CA5B8
    ctx->pc = 0x2D1EE8u;
    SET_GPR_U32(ctx, 31, 0x2D1EF0u);
    ctx->pc = 0x2D1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1EE8u;
    // 0x2d1eec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA5B8u, 0x2D1EE8u, 0x2D1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1EF0u;
label_2d1ef0:
    // 0x2d1ef0: 0xc0b2380  jal         func_2C8E00
    ctx->pc = 0x2D1EF0u;
    SET_GPR_U32(ctx, 31, 0x2D1EF8u);
    ctx->pc = 0x2D1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1EF0u;
    // 0x2d1ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8E00u, 0x2D1EF0u, 0x2D1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1EF8u;
label_2d1ef8:
    // 0x2d1ef8: 0xc0b462c  jal         func_2D18B0
    ctx->pc = 0x2D1EF8u;
    SET_GPR_U32(ctx, 31, 0x2D1F00u);
    ctx->pc = 0x2D1EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1EF8u;
    // 0x2d1efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D18B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D18B0u, 0x2D1EF8u, 0x2D1F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F00u;
label_2d1f00:
    // 0x2d1f00: 0xc0b22a2  jal         func_2C8A88
    ctx->pc = 0x2D1F00u;
    SET_GPR_U32(ctx, 31, 0x2D1F08u);
    ctx->pc = 0x2D1F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F00u;
    // 0x2d1f04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8A88u, 0x2D1F00u, 0x2D1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F08u;
label_2d1f08:
    // 0x2d1f08: 0xc126876  jal         func_49A1D8
    ctx->pc = 0x2D1F08u;
    SET_GPR_U32(ctx, 31, 0x2D1F10u);
    ctx->pc = 0x49A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1D8u, 0x2D1F08u, 0x2D1F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F10u;
label_2d1f10:
    // 0x2d1f10: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2D1F10u;
    SET_GPR_U32(ctx, 31, 0x2D1F18u);
    ctx->pc = 0x2D1F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F10u;
    // 0x2d1f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D1F10u, 0x2D1F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F18u;
label_2d1f18:
    // 0x2d1f18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d1f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1f1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d1f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1f20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d1f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d1f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1f28: 0xa38007c8  sb          $zero, 0x7C8($gp)
    ctx->pc = 0x2d1f28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1992), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d1f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1F2Cu;
        // 0x2d1f30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1F34u;
    // 0x2d1f34: 0x0  nop
    ctx->pc = 0x2d1f34u;
    // NOP
}
