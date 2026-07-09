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

// Function: FUN_002540d8
// Address: 0x2540d8 - 0x2541b8
void FUN_002540d8_0x2540d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002540d8_0x2540d8");
#endif

    switch (ctx->pc) {
        case 0x25410cu: goto label_25410c;
        case 0x254120u: goto label_254120;
        case 0x254134u: goto label_254134;
        case 0x254148u: goto label_254148;
        case 0x254164u: goto label_254164;
        case 0x254170u: goto label_254170;
        case 0x254180u: goto label_254180;
        case 0x25418cu: goto label_25418c;
        case 0x25419cu: goto label_25419c;
        default: break;
    }

    ctx->pc = 0x2540d8u;

    // 0x2540d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2540d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2540dc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2540dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2540e0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2540e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2540e4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2540e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2540e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2540e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2540ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2540ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2540f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2540f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2540f4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2540f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2540f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2540f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2540fc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2540fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x254100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254104: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x254104u;
    SET_GPR_U32(ctx, 31, 0x25410Cu);
    ctx->pc = 0x254108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254104u;
    // 0x254108: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x254104u, 0x25410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25410Cu;
label_25410c:
    // 0x25410c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x25410cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x254110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254118: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x254118u;
    SET_GPR_U32(ctx, 31, 0x254120u);
    ctx->pc = 0x25411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254118u;
    // 0x25411c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x254118u, 0x254120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254120u;
label_254120:
    // 0x254120: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x254120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x254124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25412c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25412Cu;
    SET_GPR_U32(ctx, 31, 0x254134u);
    ctx->pc = 0x254130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25412Cu;
    // 0x254130: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25412Cu, 0x254134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254134u;
label_254134:
    // 0x254134: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254138: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x254138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x25413c: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x25413cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x254140: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254140u;
    SET_GPR_U32(ctx, 31, 0x254148u);
    ctx->pc = 0x254144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254140u;
    // 0x254144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254140u, 0x254148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254148u;
label_254148:
    // 0x254148: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x254148u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25414c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25414cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254150: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x254150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254154: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x254154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254158: 0x24a51d18  addiu       $a1, $a1, 0x1D18
    ctx->pc = 0x254158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7448));
    // 0x25415c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25415Cu;
    SET_GPR_U32(ctx, 31, 0x254164u);
    ctx->pc = 0x254160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25415Cu;
    // 0x254160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25415Cu, 0x254164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254164u;
label_254164:
    // 0x254164: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254168: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x254168u;
    SET_GPR_U32(ctx, 31, 0x254170u);
    ctx->pc = 0x25416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254168u;
    // 0x25416c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x254168u, 0x254170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254170u;
label_254170:
    // 0x254170: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254178: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x254178u;
    SET_GPR_U32(ctx, 31, 0x254180u);
    ctx->pc = 0x25417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254178u;
    // 0x25417c: 0x24a523c8  addiu       $a1, $a1, 0x23C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x254178u, 0x254180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254180u;
label_254180:
    // 0x254180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x254180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254184: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x254184u;
    SET_GPR_U32(ctx, 31, 0x25418Cu);
    ctx->pc = 0x254188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254184u;
    // 0x254188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x254184u, 0x25418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25418Cu;
label_25418c:
    // 0x25418c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25418cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254190: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x254190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254194: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254194u;
    SET_GPR_U32(ctx, 31, 0x25419Cu);
    ctx->pc = 0x254198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254194u;
    // 0x254198: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254194u, 0x25419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25419Cu;
label_25419c:
    // 0x25419c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x25419cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2541a0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2541a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2541a4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2541a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2541a8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2541a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2541ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2541acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2541b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2541B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2541B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541B0u;
        // 0x2541b4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2541B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2541B8u;
}
