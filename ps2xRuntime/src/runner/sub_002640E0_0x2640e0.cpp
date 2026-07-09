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

// Function: sub_002640E0
// Address: 0x2640e0 - 0x2641d8
void sub_002640E0_0x2640e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002640E0_0x2640e0");
#endif

    switch (ctx->pc) {
        case 0x2640fcu: goto label_2640fc;
        case 0x264108u: goto label_264108;
        case 0x264124u: goto label_264124;
        case 0x264130u: goto label_264130;
        case 0x26413cu: goto label_26413c;
        case 0x264148u: goto label_264148;
        case 0x264154u: goto label_264154;
        case 0x264160u: goto label_264160;
        case 0x26416cu: goto label_26416c;
        case 0x264178u: goto label_264178;
        case 0x264184u: goto label_264184;
        case 0x264190u: goto label_264190;
        case 0x26419cu: goto label_26419c;
        case 0x2641a8u: goto label_2641a8;
        case 0x2641b4u: goto label_2641b4;
        case 0x2641c0u: goto label_2641c0;
        default: break;
    }

    ctx->pc = 0x2640e0u;

    // 0x2640e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2640e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2640e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2640e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2640e8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x2640e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2640ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2640ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2640f0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2640f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2640f4: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x2640F4u;
    SET_GPR_U32(ctx, 31, 0x2640FCu);
    ctx->pc = 0x2640F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640F4u;
    // 0x2640f8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x2640F4u, 0x2640FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640FCu;
label_2640fc:
    // 0x2640fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2640fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264100: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264100u;
    SET_GPR_U32(ctx, 31, 0x264108u);
    ctx->pc = 0x264104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264100u;
    // 0x264104: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264100u, 0x264108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264108u;
label_264108:
    // 0x264108: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x264108u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x26410c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26410cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264110: 0x244500a0  addiu       $a1, $v0, 0xA0
    ctx->pc = 0x264110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x264114: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x264114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264118: 0x25080eb0  addiu       $t0, $t0, 0xEB0
    ctx->pc = 0x264118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3760));
    // 0x26411c: 0xc1234e0  jal         func_48D380
    ctx->pc = 0x26411Cu;
    SET_GPR_U32(ctx, 31, 0x264124u);
    ctx->pc = 0x264120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26411Cu;
    // 0x264120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D380u, 0x26411Cu, 0x264124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264124u;
label_264124:
    // 0x264124: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x264124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x264128: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264128u;
    SET_GPR_U32(ctx, 31, 0x264130u);
    ctx->pc = 0x26412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264128u;
    // 0x26412c: 0x24040051  addiu       $a0, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264128u, 0x264130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264130u;
label_264130:
    // 0x264130: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x264130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x264134: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264134u;
    SET_GPR_U32(ctx, 31, 0x26413Cu);
    ctx->pc = 0x264138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264134u;
    // 0x264138: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264134u, 0x26413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26413Cu;
label_26413c:
    // 0x26413c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x26413cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x264140: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264140u;
    SET_GPR_U32(ctx, 31, 0x264148u);
    ctx->pc = 0x264144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264140u;
    // 0x264144: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264140u, 0x264148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264148u;
label_264148:
    // 0x264148: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x264148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26414c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x26414Cu;
    SET_GPR_U32(ctx, 31, 0x264154u);
    ctx->pc = 0x264150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26414Cu;
    // 0x264150: 0x24040052  addiu       $a0, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x26414Cu, 0x264154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264154u;
label_264154:
    // 0x264154: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x264154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x264158: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264158u;
    SET_GPR_U32(ctx, 31, 0x264160u);
    ctx->pc = 0x26415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264158u;
    // 0x26415c: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264158u, 0x264160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264160u;
label_264160:
    // 0x264160: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x264160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x264164: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264164u;
    SET_GPR_U32(ctx, 31, 0x26416Cu);
    ctx->pc = 0x264168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264164u;
    // 0x264168: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264164u, 0x26416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26416Cu;
label_26416c:
    // 0x26416c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x26416cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x264170: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264170u;
    SET_GPR_U32(ctx, 31, 0x264178u);
    ctx->pc = 0x264174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264170u;
    // 0x264174: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264170u, 0x264178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264178u;
label_264178:
    // 0x264178: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x264178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26417c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x26417Cu;
    SET_GPR_U32(ctx, 31, 0x264184u);
    ctx->pc = 0x264180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26417Cu;
    // 0x264180: 0x24040062  addiu       $a0, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x26417Cu, 0x264184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264184u;
label_264184:
    // 0x264184: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x264184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x264188: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264188u;
    SET_GPR_U32(ctx, 31, 0x264190u);
    ctx->pc = 0x26418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264188u;
    // 0x26418c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264188u, 0x264190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264190u;
label_264190:
    // 0x264190: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x264190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x264194: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264194u;
    SET_GPR_U32(ctx, 31, 0x26419Cu);
    ctx->pc = 0x264198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264194u;
    // 0x264198: 0x2404005b  addiu       $a0, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264194u, 0x26419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26419Cu;
label_26419c:
    // 0x26419c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x26419cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2641a0: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x2641A0u;
    SET_GPR_U32(ctx, 31, 0x2641A8u);
    ctx->pc = 0x2641A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641A0u;
    // 0x2641a4: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x2641A0u, 0x2641A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641A8u;
label_2641a8:
    // 0x2641a8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x2641a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2641ac: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x2641ACu;
    SET_GPR_U32(ctx, 31, 0x2641B4u);
    ctx->pc = 0x2641B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641ACu;
    // 0x2641b0: 0x2404005d  addiu       $a0, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x2641ACu, 0x2641B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641B4u;
label_2641b4:
    // 0x2641b4: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x2641b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2641b8: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x2641B8u;
    SET_GPR_U32(ctx, 31, 0x2641C0u);
    ctx->pc = 0x2641BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641B8u;
    // 0x2641bc: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x2641B8u, 0x2641C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641C0u;
label_2641c0:
    // 0x2641c0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2641c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2641c4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2641c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2641c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2641c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2641cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2641CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2641D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641CCu;
        // 0x2641d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2641CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2641D4u;
    // 0x2641d4: 0x0  nop
    ctx->pc = 0x2641d4u;
    // NOP
}
