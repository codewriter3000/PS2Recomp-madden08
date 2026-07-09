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

// Function: FUN_00454718
// Address: 0x454718 - 0x454820
void FUN_00454718_0x454718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454718_0x454718");
#endif

    switch (ctx->pc) {
        case 0x454718u: goto label_454718;
        case 0x45471cu: goto label_45471c;
        case 0x454720u: goto label_454720;
        case 0x454724u: goto label_454724;
        case 0x454728u: goto label_454728;
        case 0x45472cu: goto label_45472c;
        case 0x454730u: goto label_454730;
        case 0x454734u: goto label_454734;
        case 0x454738u: goto label_454738;
        case 0x45473cu: goto label_45473c;
        case 0x454740u: goto label_454740;
        case 0x454744u: goto label_454744;
        case 0x454748u: goto label_454748;
        case 0x45474cu: goto label_45474c;
        case 0x454750u: goto label_454750;
        case 0x454754u: goto label_454754;
        case 0x454758u: goto label_454758;
        case 0x45475cu: goto label_45475c;
        case 0x454760u: goto label_454760;
        case 0x454764u: goto label_454764;
        case 0x454768u: goto label_454768;
        case 0x45476cu: goto label_45476c;
        case 0x454770u: goto label_454770;
        case 0x454774u: goto label_454774;
        case 0x454778u: goto label_454778;
        case 0x45477cu: goto label_45477c;
        case 0x454780u: goto label_454780;
        case 0x454784u: goto label_454784;
        case 0x454788u: goto label_454788;
        case 0x45478cu: goto label_45478c;
        case 0x454790u: goto label_454790;
        case 0x454794u: goto label_454794;
        case 0x454798u: goto label_454798;
        case 0x45479cu: goto label_45479c;
        case 0x4547a0u: goto label_4547a0;
        case 0x4547a4u: goto label_4547a4;
        case 0x4547a8u: goto label_4547a8;
        case 0x4547acu: goto label_4547ac;
        case 0x4547b0u: goto label_4547b0;
        case 0x4547b4u: goto label_4547b4;
        case 0x4547b8u: goto label_4547b8;
        case 0x4547bcu: goto label_4547bc;
        case 0x4547c0u: goto label_4547c0;
        case 0x4547c4u: goto label_4547c4;
        case 0x4547c8u: goto label_4547c8;
        case 0x4547ccu: goto label_4547cc;
        case 0x4547d0u: goto label_4547d0;
        case 0x4547d4u: goto label_4547d4;
        case 0x4547d8u: goto label_4547d8;
        case 0x4547dcu: goto label_4547dc;
        case 0x4547e0u: goto label_4547e0;
        case 0x4547e4u: goto label_4547e4;
        case 0x4547e8u: goto label_4547e8;
        case 0x4547ecu: goto label_4547ec;
        case 0x4547f0u: goto label_4547f0;
        case 0x4547f4u: goto label_4547f4;
        case 0x4547f8u: goto label_4547f8;
        case 0x4547fcu: goto label_4547fc;
        case 0x454800u: goto label_454800;
        case 0x454804u: goto label_454804;
        case 0x454808u: goto label_454808;
        case 0x45480cu: goto label_45480c;
        case 0x454810u: goto label_454810;
        case 0x454814u: goto label_454814;
        case 0x454818u: goto label_454818;
        case 0x45481cu: goto label_45481c;
        default: break;
    }

    ctx->pc = 0x454718u;

label_454718:
    // 0x454718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x454718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45471c:
    // 0x45471c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45471cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_454720:
    // 0x454720: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x454720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_454724:
    // 0x454724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x454724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_454728:
    // 0x454728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x454728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45472c:
    // 0x45472c: 0xc115ad6  jal         func_456B58
label_454730:
    if (ctx->pc == 0x454730u) {
        ctx->pc = 0x454730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45472Cu;
        // 0x454730: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454734u;
        goto label_454734;
    }
    ctx->pc = 0x45472Cu;
    SET_GPR_U32(ctx, 31, 0x454734u);
    ctx->pc = 0x454730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45472Cu;
    // 0x454730: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45472Cu, 0x454734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454734u;
label_454734:
    // 0x454734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x454734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_454738:
    // 0x454738: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
label_45473c:
    if (ctx->pc == 0x45473Cu) {
        ctx->pc = 0x45473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454738u;
        // 0x45473c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454740u;
        goto label_454740;
    }
    ctx->pc = 0x454738u;
    {
        const bool branch_taken_0x454738 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454738u;
        // 0x45473c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454738) {
            ctx->pc = 0x4547E4u;
            goto label_4547e4;
        }
    }
    ctx->pc = 0x454740u;
label_454740:
    // 0x454740: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x454740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_454744:
    // 0x454744: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x454744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_454748:
    // 0x454748: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x454748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45474c:
    // 0x45474c: 0x40f809  jalr        $v0
label_454750:
    if (ctx->pc == 0x454750u) {
        ctx->pc = 0x454750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45474Cu;
        // 0x454750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454754u;
        goto label_454754;
    }
    ctx->pc = 0x45474Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x454754u);
        ctx->pc = 0x454750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45474Cu;
        // 0x454750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45474Cu, 0x454754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x454754u;
label_454754:
    // 0x454754: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x454754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_454758:
    // 0x454758: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_45475c:
    if (ctx->pc == 0x45475Cu) {
        ctx->pc = 0x45475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454758u;
        // 0x45475c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454760u;
        goto label_454760;
    }
    ctx->pc = 0x454758u;
    {
        const bool branch_taken_0x454758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454758u;
        // 0x45475c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454758) {
            ctx->pc = 0x4547E4u;
            goto label_4547e4;
        }
    }
    ctx->pc = 0x454760u;
label_454760:
    // 0x454760: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x454760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_454764:
    // 0x454764: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x454764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_454768:
    // 0x454768: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x454768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_45476c:
    // 0x45476c: 0x40f809  jalr        $v0
label_454770:
    if (ctx->pc == 0x454770u) {
        ctx->pc = 0x454770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45476Cu;
        // 0x454770: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454774u;
        goto label_454774;
    }
    ctx->pc = 0x45476Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x454774u);
        ctx->pc = 0x454770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45476Cu;
        // 0x454770: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45476Cu, 0x454774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x454774u;
label_454774:
    // 0x454774: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
label_454778:
    if (ctx->pc == 0x454778u) {
        ctx->pc = 0x454778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454774u;
        // 0x454778: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45477Cu;
        goto label_45477c;
    }
    ctx->pc = 0x454774u;
    {
        const bool branch_taken_0x454774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x454774) {
            ctx->pc = 0x454778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454774u;
            // 0x454778: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4547E4u;
            goto label_4547e4;
        }
    }
    ctx->pc = 0x45477Cu;
label_45477c:
    // 0x45477c: 0x8c450094  lw          $a1, 0x94($v0)
    ctx->pc = 0x45477cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_454780:
    // 0x454780: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
label_454784:
    if (ctx->pc == 0x454784u) {
        ctx->pc = 0x454784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454780u;
        // 0x454784: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454788u;
        goto label_454788;
    }
    ctx->pc = 0x454780u;
    {
        const bool branch_taken_0x454780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x454784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454780u;
        // 0x454784: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454780) {
            ctx->pc = 0x4547E4u;
            goto label_4547e4;
        }
    }
    ctx->pc = 0x454788u;
label_454788:
    // 0x454788: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x454788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_45478c:
    // 0x45478c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x45478cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_454790:
    // 0x454790: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x454790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_454794:
    // 0x454794: 0x40f809  jalr        $v0
label_454798:
    if (ctx->pc == 0x454798u) {
        ctx->pc = 0x454798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454794u;
        // 0x454798: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45479Cu;
        goto label_45479c;
    }
    ctx->pc = 0x454794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45479Cu);
        ctx->pc = 0x454798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454794u;
        // 0x454798: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454794u, 0x45479Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45479Cu;
label_45479c:
    // 0x45479c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45479cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4547a0:
    // 0x4547a0: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_4547a4:
    if (ctx->pc == 0x4547A4u) {
        ctx->pc = 0x4547A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4547A0u;
        // 0x4547a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4547A8u;
        goto label_4547a8;
    }
    ctx->pc = 0x4547A0u;
    {
        const bool branch_taken_0x4547a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4547A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4547A0u;
        // 0x4547a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4547a0) {
            ctx->pc = 0x4547E4u;
            goto label_4547e4;
        }
    }
    ctx->pc = 0x4547A8u;
label_4547a8:
    // 0x4547a8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x4547a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4547ac:
    // 0x4547ac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4547acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4547b0:
    // 0x4547b0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4547b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4547b4:
    // 0x4547b4: 0x40f809  jalr        $v0
label_4547b8:
    if (ctx->pc == 0x4547B8u) {
        ctx->pc = 0x4547B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4547B4u;
        // 0x4547b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4547BCu;
        goto label_4547bc;
    }
    ctx->pc = 0x4547B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4547BCu);
        ctx->pc = 0x4547B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4547B4u;
        // 0x4547b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4547B4u, 0x4547BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4547BCu;
label_4547bc:
    // 0x4547bc: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x4547bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4547c0:
    // 0x4547c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4547c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4547c4:
    // 0x4547c4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x4547c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4547c8:
    // 0x4547c8: 0x24a5f130  addiu       $a1, $a1, -0xED0
    ctx->pc = 0x4547c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963504));
label_4547cc:
    // 0x4547cc: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x4547ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_4547d0:
    // 0x4547d0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x4547d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4547d4:
    // 0x4547d4: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x4547d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_4547d8:
    // 0x4547d8: 0x60f809  jalr        $v1
label_4547dc:
    if (ctx->pc == 0x4547DCu) {
        ctx->pc = 0x4547DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4547D8u;
        // 0x4547dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4547E0u;
        goto label_4547e0;
    }
    ctx->pc = 0x4547D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4547E0u);
        ctx->pc = 0x4547DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4547D8u;
        // 0x4547dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4547D8u, 0x4547E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4547E0u;
label_4547e0:
    // 0x4547e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4547e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4547e4:
    // 0x4547e4: 0x3c056368  lui         $a1, 0x6368
    ctx->pc = 0x4547e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25448 << 16));
label_4547e8:
    // 0x4547e8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4547e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_4547ec:
    // 0x4547ec: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x4547ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294962088)));
label_4547f0:
    // 0x4547f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4547f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4547f4:
    // 0x4547f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4547f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4547f8:
    // 0x4547f8: 0x34a57465  ori         $a1, $a1, 0x7465
    ctx->pc = 0x4547f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29797);
label_4547fc:
    // 0x4547fc: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x4547fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
label_454800:
    // 0x454800: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x454800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_454804:
    // 0x454804: 0xc1d096c  jal         func_7425B0
label_454808:
    if (ctx->pc == 0x454808u) {
        ctx->pc = 0x454808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454804u;
        // 0x454808: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45480Cu;
        goto label_45480c;
    }
    ctx->pc = 0x454804u;
    SET_GPR_U32(ctx, 31, 0x45480Cu);
    ctx->pc = 0x454808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454804u;
    // 0x454808: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x454804u, 0x45480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45480Cu;
label_45480c:
    // 0x45480c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45480cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_454810:
    // 0x454810: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x454810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_454814:
    // 0x454814: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x454814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_454818:
    // 0x454818: 0x3e00008  jr          $ra
label_45481c:
    if (ctx->pc == 0x45481Cu) {
        ctx->pc = 0x45481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454818u;
        // 0x45481c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x454820u;
        goto label_fallthrough_0x454818;
    }
    ctx->pc = 0x454818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454818u;
        // 0x45481c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x454818:
    ctx->pc = 0x454820u;
}
