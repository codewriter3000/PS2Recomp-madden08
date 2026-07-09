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

// Function: sub_00588800
// Address: 0x588800 - 0x588908
void sub_00588800_0x588800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588800_0x588800");
#endif

    switch (ctx->pc) {
        case 0x588840u: goto label_588840;
        case 0x588858u: goto label_588858;
        case 0x588868u: goto label_588868;
        case 0x588878u: goto label_588878;
        case 0x588890u: goto label_588890;
        case 0x588898u: goto label_588898;
        case 0x5888b0u: goto label_5888b0;
        case 0x5888c4u: goto label_5888c4;
        case 0x5888d4u: goto label_5888d4;
        case 0x5888ecu: goto label_5888ec;
        default: break;
    }

    ctx->pc = 0x588800u;

    // 0x588800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x588800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x588804: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x588804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x588808: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x588808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58880c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x58880cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x588810: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x588810u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x588814: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x588814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x588818: 0x8c453f04  lw          $a1, 0x3F04($v0)
    ctx->pc = 0x588818u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x863F04u));
    // 0x58881c: 0x247136e0  addiu       $s1, $v1, 0x36E0
    ctx->pc = 0x58881cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14048));
    // 0x588820: 0x8c6636e0  lw          $a2, 0x36E0($v1)
    ctx->pc = 0x588820u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8636E0u));
    // 0x588824: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x588824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588828: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x58882c: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x58882cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588830: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x588830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x588834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588838: 0xc161b14  jal         func_586C50
    ctx->pc = 0x588838u;
    SET_GPR_U32(ctx, 31, 0x588840u);
    ctx->pc = 0x58883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588838u;
    // 0x58883c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C50u, 0x588838u, 0x588840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588840u;
label_588840:
    // 0x588840: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x588840u;
    {
        const bool branch_taken_0x588840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x588844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588840u;
        // 0x588844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588840) {
            ctx->pc = 0x588870u;
            goto label_588870;
        }
    }
    ctx->pc = 0x588848u;
    // 0x588848: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x58884c: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x58884cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588850: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x588850u;
    SET_GPR_U32(ctx, 31, 0x588858u);
    ctx->pc = 0x588854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588850u;
    // 0x588854: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x588850u, 0x588858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588858u;
label_588858:
    // 0x588858: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x588858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x58885c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58885cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588860: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x588860u;
    SET_GPR_U32(ctx, 31, 0x588868u);
    ctx->pc = 0x588864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588860u;
    // 0x588864: 0x8f845054  lw          $a0, 0x5054($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20564)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x588860u, 0x588868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588868u;
label_588868:
    // 0x588868: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x588868u;
    {
        const bool branch_taken_0x588868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588868u;
        // 0x58886c: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588868) {
            ctx->pc = 0x5888B4u;
            goto label_5888b4;
        }
    }
    ctx->pc = 0x588870u;
label_588870:
    // 0x588870: 0xc126888  jal         func_49A220
    ctx->pc = 0x588870u;
    SET_GPR_U32(ctx, 31, 0x588878u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x588870u, 0x588878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588878u;
label_588878:
    // 0x588878: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x58887c: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x58887cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588880: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x588880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588884: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x588884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x588888: 0xc1de032  jal         func_7780C8
    ctx->pc = 0x588888u;
    SET_GPR_U32(ctx, 31, 0x588890u);
    ctx->pc = 0x58888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588888u;
    // 0x58888c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7780C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7780C8u, 0x588888u, 0x588890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588890u;
label_588890:
    // 0x588890: 0xc12688a  jal         func_49A228
    ctx->pc = 0x588890u;
    SET_GPR_U32(ctx, 31, 0x588898u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x588890u, 0x588898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588898u;
label_588898:
    // 0x588898: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x588898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x58889c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x58889cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5888a0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5888a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5888a4: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x5888a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x5888a8: 0xc1de032  jal         func_7780C8
    ctx->pc = 0x5888A8u;
    SET_GPR_U32(ctx, 31, 0x5888B0u);
    ctx->pc = 0x5888ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5888A8u;
    // 0x5888ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7780C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7780C8u, 0x5888A8u, 0x5888B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5888B0u;
label_5888b0:
    // 0x5888b0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5888b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
label_5888b4:
    // 0x5888b4: 0x2450d8f8  addiu       $s0, $v0, -0x2708
    ctx->pc = 0x5888b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957304));
    // 0x5888b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5888b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5888bc: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x5888BCu;
    SET_GPR_U32(ctx, 31, 0x5888C4u);
    ctx->pc = 0x5888C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5888BCu;
    // 0x5888c0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x5888BCu, 0x5888C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5888C4u;
label_5888c4:
    // 0x5888c4: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x5888c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5888c8: 0x2650d8f8  addiu       $s0, $s2, -0x2708
    ctx->pc = 0x5888c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957304));
    // 0x5888cc: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x5888CCu;
    SET_GPR_U32(ctx, 31, 0x5888D4u);
    ctx->pc = 0x5888D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5888CCu;
    // 0x5888d0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x5888CCu, 0x5888D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5888D4u;
label_5888d4:
    // 0x5888d4: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x5888d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x5888d8: 0x2642d8f8  addiu       $v0, $s2, -0x2708
    ctx->pc = 0x5888d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957304));
    // 0x5888dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5888dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5888e0: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x5888e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x5888e4: 0xc161b8e  jal         func_586E38
    ctx->pc = 0x5888E4u;
    SET_GPR_U32(ctx, 31, 0x5888ECu);
    ctx->pc = 0x5888E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5888E4u;
    // 0x5888e8: 0x8c460034  lw          $a2, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586E38u, 0x5888E4u, 0x5888ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5888ECu;
label_5888ec:
    // 0x5888ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5888ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5888f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5888f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5888f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5888f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5888f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5888f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5888fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5888FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5888FCu;
        // 0x588900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5888FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588904u;
    // 0x588904: 0x0  nop
    ctx->pc = 0x588904u;
    // NOP
}
