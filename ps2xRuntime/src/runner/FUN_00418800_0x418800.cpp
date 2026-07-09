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

// Function: FUN_00418800
// Address: 0x418800 - 0x4188d4
void FUN_00418800_0x418800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418800_0x418800");
#endif

    switch (ctx->pc) {
        case 0x418800u: goto label_418800;
        case 0x418804u: goto label_418804;
        case 0x418808u: goto label_418808;
        case 0x41880cu: goto label_41880c;
        case 0x418810u: goto label_418810;
        case 0x418814u: goto label_418814;
        case 0x418818u: goto label_418818;
        case 0x41881cu: goto label_41881c;
        case 0x418820u: goto label_418820;
        case 0x418824u: goto label_418824;
        case 0x418828u: goto label_418828;
        case 0x41882cu: goto label_41882c;
        case 0x418830u: goto label_418830;
        case 0x418834u: goto label_418834;
        case 0x418838u: goto label_418838;
        case 0x41883cu: goto label_41883c;
        case 0x418840u: goto label_418840;
        case 0x418844u: goto label_418844;
        case 0x418848u: goto label_418848;
        case 0x41884cu: goto label_41884c;
        case 0x418850u: goto label_418850;
        case 0x418854u: goto label_418854;
        case 0x418858u: goto label_418858;
        case 0x41885cu: goto label_41885c;
        case 0x418860u: goto label_418860;
        case 0x418864u: goto label_418864;
        case 0x418868u: goto label_418868;
        case 0x41886cu: goto label_41886c;
        case 0x418870u: goto label_418870;
        case 0x418874u: goto label_418874;
        case 0x418878u: goto label_418878;
        case 0x41887cu: goto label_41887c;
        case 0x418880u: goto label_418880;
        case 0x418884u: goto label_418884;
        case 0x418888u: goto label_418888;
        case 0x41888cu: goto label_41888c;
        case 0x418890u: goto label_418890;
        case 0x418894u: goto label_418894;
        case 0x418898u: goto label_418898;
        case 0x41889cu: goto label_41889c;
        case 0x4188a0u: goto label_4188a0;
        case 0x4188a4u: goto label_4188a4;
        case 0x4188a8u: goto label_4188a8;
        case 0x4188acu: goto label_4188ac;
        case 0x4188b0u: goto label_4188b0;
        case 0x4188b4u: goto label_4188b4;
        case 0x4188b8u: goto label_4188b8;
        case 0x4188bcu: goto label_4188bc;
        case 0x4188c0u: goto label_4188c0;
        case 0x4188c4u: goto label_4188c4;
        case 0x4188c8u: goto label_4188c8;
        case 0x4188ccu: goto label_4188cc;
        case 0x4188d0u: goto label_4188d0;
        default: break;
    }

    ctx->pc = 0x418800u;

label_418800:
    // 0x418800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418804:
    // 0x418804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418808:
    // 0x418808: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418808u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_41880c:
    // 0x41880c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41880cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418810:
    // 0x418810: 0xc1623f8  jal         func_588FE0
label_418814:
    if (ctx->pc == 0x418814u) {
        ctx->pc = 0x418814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418810u;
        // 0x418814: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418818u;
        goto label_418818;
    }
    ctx->pc = 0x418810u;
    SET_GPR_U32(ctx, 31, 0x418818u);
    ctx->pc = 0x418814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418810u;
    // 0x418814: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x418810u, 0x418818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418818u;
label_418818:
    // 0x418818: 0xc162a88  jal         func_58AA20
label_41881c:
    if (ctx->pc == 0x41881Cu) {
        ctx->pc = 0x41881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418818u;
        // 0x41881c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418820u;
        goto label_418820;
    }
    ctx->pc = 0x418818u;
    SET_GPR_U32(ctx, 31, 0x418820u);
    ctx->pc = 0x41881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418818u;
    // 0x41881c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x418818u, 0x418820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418820u;
label_418820:
    // 0x418820: 0xc1513fc  jal         func_544FF0
label_418824:
    if (ctx->pc == 0x418824u) {
        ctx->pc = 0x418828u;
        goto label_418828;
    }
    ctx->pc = 0x418820u;
    SET_GPR_U32(ctx, 31, 0x418828u);
    ctx->pc = 0x544FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544FF0u, 0x418820u, 0x418828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418828u;
label_418828:
    // 0x418828: 0xc152826  jal         func_54A098
label_41882c:
    if (ctx->pc == 0x41882Cu) {
        ctx->pc = 0x418830u;
        goto label_418830;
    }
    ctx->pc = 0x418828u;
    SET_GPR_U32(ctx, 31, 0x418830u);
    ctx->pc = 0x54A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A098u, 0x418828u, 0x418830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418830u;
label_418830:
    // 0x418830: 0xc170ddc  jal         func_5C3770
label_418834:
    if (ctx->pc == 0x418834u) {
        ctx->pc = 0x418838u;
        goto label_418838;
    }
    ctx->pc = 0x418830u;
    SET_GPR_U32(ctx, 31, 0x418838u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x418830u, 0x418838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418838u;
label_418838:
    // 0x418838: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x418838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_41883c:
    // 0x41883c: 0xc15da80  jal         func_576A00
label_418840:
    if (ctx->pc == 0x418840u) {
        ctx->pc = 0x418840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41883Cu;
        // 0x418840: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418844u;
        goto label_418844;
    }
    ctx->pc = 0x41883Cu;
    SET_GPR_U32(ctx, 31, 0x418844u);
    ctx->pc = 0x418840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41883Cu;
    // 0x418840: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x41883Cu, 0x418844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418844u;
label_418844:
    // 0x418844: 0xc15d0ea  jal         func_5743A8
label_418848:
    if (ctx->pc == 0x418848u) {
        ctx->pc = 0x418848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418844u;
        // 0x418848: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41884Cu;
        goto label_41884c;
    }
    ctx->pc = 0x418844u;
    SET_GPR_U32(ctx, 31, 0x41884Cu);
    ctx->pc = 0x418848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418844u;
    // 0x418848: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5743A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5743A8u, 0x418844u, 0x41884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41884Cu;
label_41884c:
    // 0x41884c: 0xc1d400e  jal         func_750038
label_418850:
    if (ctx->pc == 0x418850u) {
        ctx->pc = 0x418850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41884Cu;
        // 0x418850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418854u;
        goto label_418854;
    }
    ctx->pc = 0x41884Cu;
    SET_GPR_U32(ctx, 31, 0x418854u);
    ctx->pc = 0x418850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41884Cu;
    // 0x418850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x41884Cu, 0x418854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418854u;
label_418854:
    // 0x418854: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x418854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_418858:
    // 0x418858: 0xc11ad40  jal         func_46B500
label_41885c:
    if (ctx->pc == 0x41885Cu) {
        ctx->pc = 0x41885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418858u;
        // 0x41885c: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418860u;
        goto label_418860;
    }
    ctx->pc = 0x418858u;
    SET_GPR_U32(ctx, 31, 0x418860u);
    ctx->pc = 0x41885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418858u;
    // 0x41885c: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x418858u, 0x418860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418860u;
label_418860:
    // 0x418860: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x418860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
label_418864:
    // 0x418864: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x418864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_418868:
    // 0x418868: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x418868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_41886c:
    // 0x41886c: 0x24c621a8  addiu       $a2, $a2, 0x21A8
    ctx->pc = 0x41886cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8616));
label_418870:
    // 0x418870: 0xc1ec7ec  jal         func_7B1FB0
label_418874:
    if (ctx->pc == 0x418874u) {
        ctx->pc = 0x418874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418870u;
        // 0x418874: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418878u;
        goto label_418878;
    }
    ctx->pc = 0x418870u;
    SET_GPR_U32(ctx, 31, 0x418878u);
    ctx->pc = 0x418874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418870u;
    // 0x418874: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x418870u, 0x418878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418878u;
label_418878:
    // 0x418878: 0x8f850aec  lw          $a1, 0xAEC($gp)
    ctx->pc = 0x418878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2796)));
label_41887c:
    // 0x41887c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_418880:
    if (ctx->pc == 0x418880u) {
        ctx->pc = 0x418880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41887Cu;
        // 0x418880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418884u;
        goto label_418884;
    }
    ctx->pc = 0x41887Cu;
    {
        const bool branch_taken_0x41887c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41887Cu;
        // 0x418880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41887c) {
            ctx->pc = 0x4188A8u;
            goto label_4188a8;
        }
    }
    ctx->pc = 0x418884u;
label_418884:
    // 0x418884: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x418884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418888:
    // 0x418888: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x418888u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_41888c:
    // 0x41888c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41888cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_418890:
    // 0x418890: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x418890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_418894:
    // 0x418894: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x418894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_418898:
    // 0x418898: 0x40f809  jalr        $v0
label_41889c:
    if (ctx->pc == 0x41889Cu) {
        ctx->pc = 0x41889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418898u;
        // 0x41889c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188A0u;
        goto label_4188a0;
    }
    ctx->pc = 0x418898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4188A0u);
        ctx->pc = 0x41889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418898u;
        // 0x41889c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418898u, 0x4188A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4188A0u;
label_4188a0:
    // 0x4188a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_4188a4:
    if (ctx->pc == 0x4188A4u) {
        ctx->pc = 0x4188A8u;
        goto label_4188a8;
    }
    ctx->pc = 0x4188A0u;
    {
        const bool branch_taken_0x4188a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4188a0) {
            ctx->pc = 0x4188BCu;
            goto label_4188bc;
        }
    }
    ctx->pc = 0x4188A8u;
label_4188a8:
    // 0x4188a8: 0x8f820ae0  lw          $v0, 0xAE0($gp)
    ctx->pc = 0x4188a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2784)));
label_4188ac:
    // 0x4188ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4188b0:
    if (ctx->pc == 0x4188B0u) {
        ctx->pc = 0x4188B4u;
        goto label_4188b4;
    }
    ctx->pc = 0x4188ACu;
    {
        const bool branch_taken_0x4188ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4188ac) {
            ctx->pc = 0x4188BCu;
            goto label_4188bc;
        }
    }
    ctx->pc = 0x4188B4u;
label_4188b4:
    // 0x4188b4: 0x40f809  jalr        $v0
label_4188b8:
    if (ctx->pc == 0x4188B8u) {
        ctx->pc = 0x4188B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188B4u;
        // 0x4188b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188BCu;
        goto label_4188bc;
    }
    ctx->pc = 0x4188B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4188BCu);
        ctx->pc = 0x4188B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188B4u;
        // 0x4188b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4188B4u, 0x4188BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4188BCu;
label_4188bc:
    // 0x4188bc: 0xc1755ee  jal         func_5D57B8
label_4188c0:
    if (ctx->pc == 0x4188C0u) {
        ctx->pc = 0x4188C4u;
        goto label_4188c4;
    }
    ctx->pc = 0x4188BCu;
    SET_GPR_U32(ctx, 31, 0x4188C4u);
    ctx->pc = 0x5D57B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57B8u, 0x4188BCu, 0x4188C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4188C4u;
label_4188c4:
    // 0x4188c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4188c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4188c8:
    // 0x4188c8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4188c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4188cc:
    // 0x4188cc: 0x3e00008  jr          $ra
label_4188d0:
    if (ctx->pc == 0x4188D0u) {
        ctx->pc = 0x4188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188CCu;
        // 0x4188d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188D4u;
        goto label_fallthrough_0x4188cc;
    }
    ctx->pc = 0x4188CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188CCu;
        // 0x4188d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4188CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4188cc:
    ctx->pc = 0x4188D4u;
}
