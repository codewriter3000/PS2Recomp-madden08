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

// Function: FUN_002d1f38
// Address: 0x2d1f38 - 0x2d2088
void FUN_002d1f38_0x2d1f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1f38_0x2d1f38");
#endif

    switch (ctx->pc) {
        case 0x2d1f5cu: goto label_2d1f5c;
        case 0x2d1f64u: goto label_2d1f64;
        case 0x2d1f6cu: goto label_2d1f6c;
        case 0x2d1f74u: goto label_2d1f74;
        case 0x2d1f84u: goto label_2d1f84;
        case 0x2d1f94u: goto label_2d1f94;
        case 0x2d1fa4u: goto label_2d1fa4;
        case 0x2d1fb4u: goto label_2d1fb4;
        case 0x2d1fc4u: goto label_2d1fc4;
        case 0x2d1fd4u: goto label_2d1fd4;
        case 0x2d1fecu: goto label_2d1fec;
        case 0x2d2004u: goto label_2d2004;
        case 0x2d2024u: goto label_2d2024;
        case 0x2d2044u: goto label_2d2044;
        case 0x2d204cu: goto label_2d204c;
        case 0x2d2054u: goto label_2d2054;
        case 0x2d205cu: goto label_2d205c;
        case 0x2d2064u: goto label_2d2064;
        case 0x2d206cu: goto label_2d206c;
        default: break;
    }

    ctx->pc = 0x2d1f38u;

    // 0x2d1f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d1f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d1f3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d1f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2d1f40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d1f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1f44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d1f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d1f48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d1f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2d1f4c: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x2d1f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x2d1f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1f54: 0xc190cb2  jal         func_6432C8
    ctx->pc = 0x2D1F54u;
    SET_GPR_U32(ctx, 31, 0x2D1F5Cu);
    ctx->pc = 0x2D1F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F54u;
    // 0x2d1f58: 0x26124bb8  addiu       $s2, $s0, 0x4BB8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 19384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6432C8u, 0x2D1F54u, 0x2D1F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F5Cu;
label_2d1f5c:
    // 0x2d1f5c: 0xc0b258a  jal         func_2C9628
    ctx->pc = 0x2D1F5Cu;
    SET_GPR_U32(ctx, 31, 0x2D1F64u);
    ctx->pc = 0x2C9628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9628u, 0x2D1F5Cu, 0x2D1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F64u;
label_2d1f64:
    // 0x2d1f64: 0xc0b2860  jal         func_2CA180
    ctx->pc = 0x2D1F64u;
    SET_GPR_U32(ctx, 31, 0x2D1F6Cu);
    ctx->pc = 0x2D1F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F64u;
    // 0x2d1f68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA180u, 0x2D1F64u, 0x2D1F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F6Cu;
label_2d1f6c:
    // 0x2d1f6c: 0xc1c2f48  jal         func_70BD20
    ctx->pc = 0x2D1F6Cu;
    SET_GPR_U32(ctx, 31, 0x2D1F74u);
    ctx->pc = 0x2D1F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F6Cu;
    // 0x2d1f70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70BD20u, 0x2D1F6Cu, 0x2D1F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F74u;
label_2d1f74:
    // 0x2d1f74: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x2d1f74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x2d1f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1f7c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1F7Cu;
    SET_GPR_U32(ctx, 31, 0x2D1F84u);
    ctx->pc = 0x2D1F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F7Cu;
    // 0x2d1f80: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1F7Cu, 0x2D1F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F84u;
label_2d1f84:
    // 0x2d1f84: 0x8e064c0c  lw          $a2, 0x4C0C($s0)
    ctx->pc = 0x2d1f84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19468)));
    // 0x2d1f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1f8c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1F8Cu;
    SET_GPR_U32(ctx, 31, 0x2D1F94u);
    ctx->pc = 0x2D1F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F8Cu;
    // 0x2d1f90: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1F8Cu, 0x2D1F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1F94u;
label_2d1f94:
    // 0x2d1f94: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x2d1f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2d1f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1f9c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1F9Cu;
    SET_GPR_U32(ctx, 31, 0x2D1FA4u);
    ctx->pc = 0x2D1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1F9Cu;
    // 0x2d1fa0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1F9Cu, 0x2D1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FA4u;
label_2d1fa4:
    // 0x2d1fa4: 0x8e064c10  lw          $a2, 0x4C10($s0)
    ctx->pc = 0x2d1fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19472)));
    // 0x2d1fa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fac: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1FACu;
    SET_GPR_U32(ctx, 31, 0x2D1FB4u);
    ctx->pc = 0x2D1FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FACu;
    // 0x2d1fb0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1FACu, 0x2D1FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FB4u;
label_2d1fb4:
    // 0x2d1fb4: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2d1fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2d1fb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fbc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1FBCu;
    SET_GPR_U32(ctx, 31, 0x2D1FC4u);
    ctx->pc = 0x2D1FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FBCu;
    // 0x2d1fc0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1FBCu, 0x2D1FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FC4u;
label_2d1fc4:
    // 0x2d1fc4: 0x8e064c14  lw          $a2, 0x4C14($s0)
    ctx->pc = 0x2d1fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19476)));
    // 0x2d1fc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fcc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1FCCu;
    SET_GPR_U32(ctx, 31, 0x2D1FD4u);
    ctx->pc = 0x2D1FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FCCu;
    // 0x2d1fd0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1FCCu, 0x2D1FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FD4u;
label_2d1fd4:
    // 0x2d1fd4: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x2d1fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2d1fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1fdc: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2d1fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2d1fe0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2d1fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2d1fe4: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1FE4u;
    SET_GPR_U32(ctx, 31, 0x2D1FECu);
    ctx->pc = 0x2D1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FE4u;
    // 0x2d1fe8: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1FE4u, 0x2D1FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1FECu;
label_2d1fec:
    // 0x2d1fec: 0x8e024c10  lw          $v0, 0x4C10($s0)
    ctx->pc = 0x2d1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19472)));
    // 0x2d1ff0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d1ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ff4: 0x8e064c14  lw          $a2, 0x4C14($s0)
    ctx->pc = 0x2d1ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19476)));
    // 0x2d1ff8: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2d1ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2d1ffc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D1FFCu;
    SET_GPR_U32(ctx, 31, 0x2D2004u);
    ctx->pc = 0x2D2000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1FFCu;
    // 0x2d2000: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D1FFCu, 0x2D2004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2004u;
label_2d2004:
    // 0x2d2004: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x2d2004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2d2008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d2008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d200c: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x2d200cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x2d2010: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2d2010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2d2014: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x2d2014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x2d2018: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2d2018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d201c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D201Cu;
    SET_GPR_U32(ctx, 31, 0x2D2024u);
    ctx->pc = 0x2D2020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D201Cu;
    // 0x2d2020: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D201Cu, 0x2D2024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2024u;
label_2d2024:
    // 0x2d2024: 0x8e034c14  lw          $v1, 0x4C14($s0)
    ctx->pc = 0x2d2024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19476)));
    // 0x2d2028: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2d2028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2d202c: 0x8e064c10  lw          $a2, 0x4C10($s0)
    ctx->pc = 0x2d202cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19472)));
    // 0x2d2030: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d2030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2034: 0x8e024c18  lw          $v0, 0x4C18($s0)
    ctx->pc = 0x2d2034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19480)));
    // 0x2d2038: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2d2038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d203c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2D203Cu;
    SET_GPR_U32(ctx, 31, 0x2D2044u);
    ctx->pc = 0x2D2040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D203Cu;
    // 0x2d2040: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2D203Cu, 0x2D2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2044u;
label_2d2044:
    // 0x2d2044: 0xc0b296e  jal         func_2CA5B8
    ctx->pc = 0x2D2044u;
    SET_GPR_U32(ctx, 31, 0x2D204Cu);
    ctx->pc = 0x2D2048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2044u;
    // 0x2d2048: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA5B8u, 0x2D2044u, 0x2D204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D204Cu;
label_2d204c:
    // 0x2d204c: 0xc0b296e  jal         func_2CA5B8
    ctx->pc = 0x2D204Cu;
    SET_GPR_U32(ctx, 31, 0x2D2054u);
    ctx->pc = 0x2D2050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D204Cu;
    // 0x2d2050: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA5B8u, 0x2D204Cu, 0x2D2054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2054u;
label_2d2054:
    // 0x2d2054: 0xc0b22a2  jal         func_2C8A88
    ctx->pc = 0x2D2054u;
    SET_GPR_U32(ctx, 31, 0x2D205Cu);
    ctx->pc = 0x2D2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2054u;
    // 0x2d2058: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8A88u, 0x2D2054u, 0x2D205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D205Cu;
label_2d205c:
    // 0x2d205c: 0xc126876  jal         func_49A1D8
    ctx->pc = 0x2D205Cu;
    SET_GPR_U32(ctx, 31, 0x2D2064u);
    ctx->pc = 0x49A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1D8u, 0x2D205Cu, 0x2D2064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2064u;
label_2d2064:
    // 0x2d2064: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2D2064u;
    SET_GPR_U32(ctx, 31, 0x2D206Cu);
    ctx->pc = 0x2D2068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2064u;
    // 0x2d2068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D2064u, 0x2D206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D206Cu;
label_2d206c:
    // 0x2d206c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d206cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d2070: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d2070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d2074: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d2074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d207c: 0xa38007c8  sb          $zero, 0x7C8($gp)
    ctx->pc = 0x2d207cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1992), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d2080: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2080u;
        // 0x2d2084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2088u;
}
