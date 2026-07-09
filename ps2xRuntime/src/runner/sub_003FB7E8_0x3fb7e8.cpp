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

// Function: sub_003FB7E8
// Address: 0x3fb7e8 - 0x3fbbc0
void sub_003FB7E8_0x3fb7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FB7E8_0x3fb7e8");
#endif

    switch (ctx->pc) {
        case 0x3fb800u: goto label_3fb800;
        case 0x3fb83cu: goto label_3fb83c;
        case 0x3fb874u: goto label_3fb874;
        case 0x3fb88cu: goto label_3fb88c;
        case 0x3fb8a0u: goto label_3fb8a0;
        case 0x3fb8b8u: goto label_3fb8b8;
        case 0x3fb8dcu: goto label_3fb8dc;
        case 0x3fb8ecu: goto label_3fb8ec;
        case 0x3fb910u: goto label_3fb910;
        case 0x3fb930u: goto label_3fb930;
        case 0x3fb948u: goto label_3fb948;
        case 0x3fb968u: goto label_3fb968;
        case 0x3fb980u: goto label_3fb980;
        case 0x3fb9a0u: goto label_3fb9a0;
        case 0x3fb9b8u: goto label_3fb9b8;
        case 0x3fb9c8u: goto label_3fb9c8;
        case 0x3fba14u: goto label_3fba14;
        case 0x3fba34u: goto label_3fba34;
        case 0x3fba4cu: goto label_3fba4c;
        case 0x3fba64u: goto label_3fba64;
        case 0x3fba98u: goto label_3fba98;
        case 0x3fbab0u: goto label_3fbab0;
        case 0x3fbaf4u: goto label_3fbaf4;
        case 0x3fbb0cu: goto label_3fbb0c;
        case 0x3fbb94u: goto label_3fbb94;
        case 0x3fbba8u: goto label_3fbba8;
        default: break;
    }

    ctx->pc = 0x3fb7e8u;

    // 0x3fb7e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fb7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fb7ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fb7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fb7f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3fb7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3fb7f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3fb7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3fb7f8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3FB7F8u;
    SET_GPR_U32(ctx, 31, 0x3FB800u);
    ctx->pc = 0x3FB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB7F8u;
    // 0x3fb7fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3FB7F8u, 0x3FB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB800u;
label_3fb800:
    // 0x3fb800: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fb800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb804: 0x8e0206e4  lw          $v0, 0x6E4($s0)
    ctx->pc = 0x3fb804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
    // 0x3fb808: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3FB808u;
    {
        const bool branch_taken_0x3fb808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fb808) {
            ctx->pc = 0x3FB80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB808u;
            // 0x3fb80c: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB84Cu;
            goto label_3fb84c;
        }
    }
    ctx->pc = 0x3FB810u;
    // 0x3fb810: 0x8e050700  lw          $a1, 0x700($s0)
    ctx->pc = 0x3fb810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1792)));
    // 0x3fb814: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3FB814u;
    {
        const bool branch_taken_0x3fb814 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB814u;
        // 0x3fb818: 0x24a20010  addiu       $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb814) {
            ctx->pc = 0x3FB848u;
            goto label_3fb848;
        }
    }
    ctx->pc = 0x3FB81Cu;
    // 0x3fb81c: 0xae020700  sw          $v0, 0x700($s0)
    ctx->pc = 0x3fb81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 2));
    // 0x3fb820: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x3fb820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3fb824: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FB824u;
    {
        const bool branch_taken_0x3fb824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB824u;
        // 0x3fb828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb824) {
            ctx->pc = 0x3FB844u;
            goto label_3fb844;
        }
    }
    ctx->pc = 0x3FB82Cu;
    // 0x3fb82c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3fb82cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3fb830: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x3fb830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3fb834: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3FB834u;
    SET_GPR_U32(ctx, 31, 0x3FB83Cu);
    ctx->pc = 0x3FB838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB834u;
    // 0x3fb838: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3FB834u, 0x3FB83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB83Cu;
label_3fb83c:
    // 0x3fb83c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FB83Cu;
    {
        const bool branch_taken_0x3fb83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB83Cu;
        // 0x3fb840: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb83c) {
            ctx->pc = 0x3FB84Cu;
            goto label_3fb84c;
        }
    }
    ctx->pc = 0x3FB844u;
label_3fb844:
    // 0x3fb844: 0xae000700  sw          $zero, 0x700($s0)
    ctx->pc = 0x3fb844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 0));
label_3fb848:
    // 0x3fb848: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fb848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fb84c:
    // 0x3fb84c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fb84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fb850: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3FB850u;
    {
        const bool branch_taken_0x3fb850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb850) {
            ctx->pc = 0x3FB854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB850u;
            // 0x3fb854: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB8C8u;
            goto label_3fb8c8;
        }
    }
    ctx->pc = 0x3FB858u;
    // 0x3fb858: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3fb858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3fb85c: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x3fb85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3fb860: 0x28423a98  slti        $v0, $v0, 0x3A98
    ctx->pc = 0x3fb860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15000) ? 1 : 0);
    // 0x3fb864: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FB864u;
    {
        const bool branch_taken_0x3fb864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fb864) {
            ctx->pc = 0x3FB868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB864u;
            // 0x3fb868: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB884u;
            goto label_3fb884;
        }
    }
    ctx->pc = 0x3FB86Cu;
    // 0x3fb86c: 0xc0fe954  jal         func_3FA550
    ctx->pc = 0x3FB86Cu;
    SET_GPR_U32(ctx, 31, 0x3FB874u);
    ctx->pc = 0x3FB870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB86Cu;
    // 0x3fb870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA550u, 0x3FB86Cu, 0x3FB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB874u;
label_3fb874:
    // 0x3fb874: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3fb874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3fb878: 0x24423a98  addiu       $v0, $v0, 0x3A98
    ctx->pc = 0x3fb878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15000));
    // 0x3fb87c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3fb87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3fb880: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3fb880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3fb884:
    // 0x3fb884: 0xc0fe90a  jal         func_3FA428
    ctx->pc = 0x3FB884u;
    SET_GPR_U32(ctx, 31, 0x3FB88Cu);
    ctx->pc = 0x3FB888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB884u;
    // 0x3fb888: 0x26110f48  addiu       $s1, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA428u, 0x3FB884u, 0x3FB88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB88Cu;
label_3fb88c:
    // 0x3fb88c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3fb88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3fb890: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3fb890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb894: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3fb894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3fb898: 0xc0fe888  jal         func_3FA220
    ctx->pc = 0x3FB898u;
    SET_GPR_U32(ctx, 31, 0x3FB8A0u);
    ctx->pc = 0x3FB89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB898u;
    // 0x3fb89c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA220u, 0x3FB898u, 0x3FB8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB8A0u;
label_3fb8a0:
    // 0x3fb8a0: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FB8A0u;
    {
        const bool branch_taken_0x3fb8a0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB8A0u;
        // 0x3fb8a4: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb8a0) {
            ctx->pc = 0x3FB8C4u;
            goto label_3fb8c4;
        }
    }
    ctx->pc = 0x3FB8A8u;
    // 0x3fb8a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3fb8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb8ac: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3fb8acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3fb8b0: 0xc0fe960  jal         func_3FA580
    ctx->pc = 0x3FB8B0u;
    SET_GPR_U32(ctx, 31, 0x3FB8B8u);
    ctx->pc = 0x3FB8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB8B0u;
    // 0x3fb8b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA580u, 0x3FB8B0u, 0x3FB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB8B8u;
label_3fb8b8:
    // 0x3fb8b8: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3fb8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fb8bc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x3fb8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x3fb8c0: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x3fb8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_3fb8c4:
    // 0x3fb8c4: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fb8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fb8c8:
    // 0x3fb8c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3fb8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3fb8cc: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3FB8CCu;
    {
        const bool branch_taken_0x3fb8cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb8cc) {
            ctx->pc = 0x3FB8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB8CCu;
            // 0x3fb8d0: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB934u;
            goto label_3fb934;
        }
    }
    ctx->pc = 0x3FB8D4u;
    // 0x3fb8d4: 0xc0fe9d6  jal         func_3FA758
    ctx->pc = 0x3FB8D4u;
    SET_GPR_U32(ctx, 31, 0x3FB8DCu);
    ctx->pc = 0x3FB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB8D4u;
    // 0x3fb8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA758u, 0x3FB8D4u, 0x3FB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB8DCu;
label_3fb8dc:
    // 0x3fb8dc: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3FB8DCu;
    {
        const bool branch_taken_0x3fb8dc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fb8dc) {
            ctx->pc = 0x3FB918u;
            goto label_3fb918;
        }
    }
    ctx->pc = 0x3FB8E4u;
    // 0x3fb8e4: 0xc0feaf0  jal         func_3FABC0
    ctx->pc = 0x3FB8E4u;
    SET_GPR_U32(ctx, 31, 0x3FB8ECu);
    ctx->pc = 0x3FB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB8E4u;
    // 0x3fb8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FABC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FABC0u, 0x3FB8E4u, 0x3FB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB8ECu;
label_3fb8ec:
    // 0x3fb8ec: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FB8ECu;
    {
        const bool branch_taken_0x3fb8ec = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FB8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB8ECu;
        // 0x3fb8f0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb8ec) {
            ctx->pc = 0x3FB904u;
            goto label_3fb904;
        }
    }
    ctx->pc = 0x3FB8F4u;
    // 0x3fb8f4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3fb8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fb8f8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x3fb8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x3fb8fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3FB8FCu;
    {
        const bool branch_taken_0x3fb8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB8FCu;
        // 0x3fb900: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb8fc) {
            ctx->pc = 0x3FB930u;
            goto label_3fb930;
        }
    }
    ctx->pc = 0x3FB904u;
label_3fb904:
    // 0x3fb904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb908: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FB908u;
    SET_GPR_U32(ctx, 31, 0x3FB910u);
    ctx->pc = 0x3FB90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB908u;
    // 0x3fb90c: 0x24a52608  addiu       $a1, $a1, 0x2608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FB908u, 0x3FB910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB910u;
label_3fb910:
    // 0x3fb910: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3FB910u;
    {
        const bool branch_taken_0x3fb910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB910u;
        // 0x3fb914: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb910) {
            ctx->pc = 0x3FB934u;
            goto label_3fb934;
        }
    }
    ctx->pc = 0x3FB918u;
label_3fb918:
    // 0x3fb918: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FB918u;
    {
        const bool branch_taken_0x3fb918 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3fb918) {
            ctx->pc = 0x3FB91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB918u;
            // 0x3fb91c: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB934u;
            goto label_3fb934;
        }
    }
    ctx->pc = 0x3FB920u;
    // 0x3fb920: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb924: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb928: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FB928u;
    SET_GPR_U32(ctx, 31, 0x3FB930u);
    ctx->pc = 0x3FB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB928u;
    // 0x3fb92c: 0x24a52620  addiu       $a1, $a1, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FB928u, 0x3FB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB930u;
label_3fb930:
    // 0x3fb930: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fb930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fb934:
    // 0x3fb934: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3fb934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3fb938: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3FB938u;
    {
        const bool branch_taken_0x3fb938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb938) {
            ctx->pc = 0x3FB93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB938u;
            // 0x3fb93c: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB96Cu;
            goto label_3fb96c;
        }
    }
    ctx->pc = 0x3FB940u;
    // 0x3fb940: 0xc0fe9d6  jal         func_3FA758
    ctx->pc = 0x3FB940u;
    SET_GPR_U32(ctx, 31, 0x3FB948u);
    ctx->pc = 0x3FB944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB940u;
    // 0x3fb944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA758u, 0x3FB940u, 0x3FB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB948u;
label_3fb948:
    // 0x3fb948: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FB948u;
    {
        const bool branch_taken_0x3fb948 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3fb948) {
            ctx->pc = 0x3FB94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB948u;
            // 0x3fb94c: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB96Cu;
            goto label_3fb96c;
        }
    }
    ctx->pc = 0x3FB950u;
    // 0x3fb950: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FB950u;
    {
        const bool branch_taken_0x3fb950 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3fb950) {
            ctx->pc = 0x3FB954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB950u;
            // 0x3fb954: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB96Cu;
            goto label_3fb96c;
        }
    }
    ctx->pc = 0x3FB958u;
    // 0x3fb958: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb960: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FB960u;
    SET_GPR_U32(ctx, 31, 0x3FB968u);
    ctx->pc = 0x3FB964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB960u;
    // 0x3fb964: 0x24a52638  addiu       $a1, $a1, 0x2638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FB960u, 0x3FB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB968u;
label_3fb968:
    // 0x3fb968: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fb968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fb96c:
    // 0x3fb96c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3fb96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3fb970: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3FB970u;
    {
        const bool branch_taken_0x3fb970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb970) {
            ctx->pc = 0x3FB974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB970u;
            // 0x3fb974: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB9A4u;
            goto label_3fb9a4;
        }
    }
    ctx->pc = 0x3FB978u;
    // 0x3fb978: 0xc0fe9d6  jal         func_3FA758
    ctx->pc = 0x3FB978u;
    SET_GPR_U32(ctx, 31, 0x3FB980u);
    ctx->pc = 0x3FB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB978u;
    // 0x3fb97c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA758u, 0x3FB978u, 0x3FB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB980u;
label_3fb980:
    // 0x3fb980: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FB980u;
    {
        const bool branch_taken_0x3fb980 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3fb980) {
            ctx->pc = 0x3FB984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB980u;
            // 0x3fb984: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB9A4u;
            goto label_3fb9a4;
        }
    }
    ctx->pc = 0x3FB988u;
    // 0x3fb988: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FB988u;
    {
        const bool branch_taken_0x3fb988 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3fb988) {
            ctx->pc = 0x3FB98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB988u;
            // 0x3fb98c: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB9A4u;
            goto label_3fb9a4;
        }
    }
    ctx->pc = 0x3FB990u;
    // 0x3fb990: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb998: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FB998u;
    SET_GPR_U32(ctx, 31, 0x3FB9A0u);
    ctx->pc = 0x3FB99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB998u;
    // 0x3fb99c: 0x24a52658  addiu       $a1, $a1, 0x2658 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FB998u, 0x3FB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB9A0u;
label_3fb9a0:
    // 0x3fb9a0: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fb9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fb9a4:
    // 0x3fb9a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3fb9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3fb9a8: 0x54620023  bnel        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3FB9A8u;
    {
        const bool branch_taken_0x3fb9a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb9a8) {
            ctx->pc = 0x3FB9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB9A8u;
            // 0x3fb9ac: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBA38u;
            goto label_3fba38;
        }
    }
    ctx->pc = 0x3FB9B0u;
    // 0x3fb9b0: 0xc0fea6c  jal         func_3FA9B0
    ctx->pc = 0x3FB9B0u;
    SET_GPR_U32(ctx, 31, 0x3FB9B8u);
    ctx->pc = 0x3FB9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB9B0u;
    // 0x3fb9b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA9B0u, 0x3FB9B0u, 0x3FB9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB9B8u;
label_3fb9b8:
    // 0x3fb9b8: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FB9B8u;
    {
        const bool branch_taken_0x3fb9b8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fb9b8) {
            ctx->pc = 0x3FBA1Cu;
            goto label_3fba1c;
        }
    }
    ctx->pc = 0x3FB9C0u;
    // 0x3fb9c0: 0xc0feb9e  jal         func_3FAE78
    ctx->pc = 0x3FB9C0u;
    SET_GPR_U32(ctx, 31, 0x3FB9C8u);
    ctx->pc = 0x3FB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB9C0u;
    // 0x3fb9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAE78u, 0x3FB9C0u, 0x3FB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB9C8u;
label_3fb9c8:
    // 0x3fb9c8: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FB9C8u;
    {
        const bool branch_taken_0x3fb9c8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3fb9c8) {
            ctx->pc = 0x3FB9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB9C8u;
            // 0x3fb9cc: 0x8e0201e0  lw          $v0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB9E0u;
            goto label_3fb9e0;
        }
    }
    ctx->pc = 0x3FB9D0u;
    // 0x3fb9d0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3fb9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fb9d4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3fb9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3fb9d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3FB9D8u;
    {
        const bool branch_taken_0x3fb9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB9D8u;
        // 0x3fb9dc: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb9d8) {
            ctx->pc = 0x3FBA34u;
            goto label_3fba34;
        }
    }
    ctx->pc = 0x3FB9E0u;
label_3fb9e0:
    // 0x3fb9e0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x3fb9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fb9e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3fb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3fb9e8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3fb9e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fb9ec: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3FB9ECu;
    {
        const bool branch_taken_0x3fb9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB9ECu;
        // 0x3fb9f0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb9ec) {
            ctx->pc = 0x3FBA34u;
            goto label_3fba34;
        }
    }
    ctx->pc = 0x3FB9F4u;
    // 0x3fb9f4: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3fb9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
    // 0x3fb9f8: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x3fb9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x3fb9fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fba00: 0x34a56472  ori         $a1, $a1, 0x6472
    ctx->pc = 0x3fba00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25714);
    // 0x3fba04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fba04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fba08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fba08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fba0c: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3FBA0Cu;
    SET_GPR_U32(ctx, 31, 0x3FBA14u);
    ctx->pc = 0x3FBA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBA0Cu;
    // 0x3fba10: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3FBA0Cu, 0x3FBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBA14u;
label_3fba14:
    // 0x3fba14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3FBA14u;
    {
        const bool branch_taken_0x3fba14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBA14u;
        // 0x3fba18: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fba14) {
            ctx->pc = 0x3FBA38u;
            goto label_3fba38;
        }
    }
    ctx->pc = 0x3FBA1Cu;
label_3fba1c:
    // 0x3fba1c: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FBA1Cu;
    {
        const bool branch_taken_0x3fba1c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3fba1c) {
            ctx->pc = 0x3FBA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBA1Cu;
            // 0x3fba20: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBA38u;
            goto label_3fba38;
        }
    }
    ctx->pc = 0x3FBA24u;
    // 0x3fba24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fba24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fba28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fba2c: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FBA2Cu;
    SET_GPR_U32(ctx, 31, 0x3FBA34u);
    ctx->pc = 0x3FBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBA2Cu;
    // 0x3fba30: 0x24a52670  addiu       $a1, $a1, 0x2670 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FBA2Cu, 0x3FBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBA34u;
label_3fba34:
    // 0x3fba34: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fba34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fba38:
    // 0x3fba38: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3fba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3fba3c: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3FBA3Cu;
    {
        const bool branch_taken_0x3fba3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fba3c) {
            ctx->pc = 0x3FBA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBA3Cu;
            // 0x3fba40: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBA9Cu;
            goto label_3fba9c;
        }
    }
    ctx->pc = 0x3FBA44u;
    // 0x3fba44: 0xc0fea6c  jal         func_3FA9B0
    ctx->pc = 0x3FBA44u;
    SET_GPR_U32(ctx, 31, 0x3FBA4Cu);
    ctx->pc = 0x3FBA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBA44u;
    // 0x3fba48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA9B0u, 0x3FBA44u, 0x3FBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBA4Cu;
label_3fba4c:
    // 0x3fba4c: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3FBA4Cu;
    {
        const bool branch_taken_0x3fba4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fba4c) {
            ctx->pc = 0x3FBA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBA4Cu;
            // 0x3fba50: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBA9Cu;
            goto label_3fba9c;
        }
    }
    ctx->pc = 0x3FBA54u;
    // 0x3fba54: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FBA54u;
    {
        const bool branch_taken_0x3fba54 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fba54) {
            ctx->pc = 0x3FBA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBA54u;
            // 0x3fba58: 0x8e0306ec  lw          $v1, 0x6EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1772)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBA70u;
            goto label_3fba70;
        }
    }
    ctx->pc = 0x3FBA5Cu;
    // 0x3fba5c: 0xc0febbc  jal         func_3FAEF0
    ctx->pc = 0x3FBA5Cu;
    SET_GPR_U32(ctx, 31, 0x3FBA64u);
    ctx->pc = 0x3FBA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBA5Cu;
    // 0x3fba60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAEF0u, 0x3FBA5Cu, 0x3FBA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBA64u;
label_3fba64:
    // 0x3fba64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fba64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fba68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3FBA68u;
    {
        const bool branch_taken_0x3fba68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBA68u;
        // 0x3fba6c: 0xa2020706  sb          $v0, 0x706($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1798), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fba68) {
            ctx->pc = 0x3FBA98u;
            goto label_3fba98;
        }
    }
    ctx->pc = 0x3FBA70u;
label_3fba70:
    // 0x3fba70: 0x240202ca  addiu       $v0, $zero, 0x2CA
    ctx->pc = 0x3fba70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 714));
    // 0x3fba74: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FBA74u;
    {
        const bool branch_taken_0x3fba74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FBA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBA74u;
        // 0x3fba78: 0x240201f5  addiu       $v0, $zero, 0x1F5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fba74) {
            ctx->pc = 0x3FBA84u;
            goto label_3fba84;
        }
    }
    ctx->pc = 0x3FBA7Cu;
    // 0x3fba7c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FBA7Cu;
    {
        const bool branch_taken_0x3fba7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FBA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBA7Cu;
        // 0x3fba80: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fba7c) {
            ctx->pc = 0x3FBA8Cu;
            goto label_3fba8c;
        }
    }
    ctx->pc = 0x3FBA84u;
label_3fba84:
    // 0x3fba84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FBA84u;
    {
        const bool branch_taken_0x3fba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBA84u;
        // 0x3fba88: 0xa2000706  sb          $zero, 0x706($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1798), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fba84) {
            ctx->pc = 0x3FBA98u;
            goto label_3fba98;
        }
    }
    ctx->pc = 0x3FBA8Cu;
label_3fba8c:
    // 0x3fba8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fba8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fba90: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FBA90u;
    SET_GPR_U32(ctx, 31, 0x3FBA98u);
    ctx->pc = 0x3FBA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBA90u;
    // 0x3fba94: 0x24a52690  addiu       $a1, $a1, 0x2690 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FBA90u, 0x3FBA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBA98u;
label_3fba98:
    // 0x3fba98: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fba98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fba9c:
    // 0x3fba9c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3fba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3fbaa0: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3FBAA0u;
    {
        const bool branch_taken_0x3fbaa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fbaa0) {
            ctx->pc = 0x3FBAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBAA0u;
            // 0x3fbaa4: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBAF8u;
            goto label_3fbaf8;
        }
    }
    ctx->pc = 0x3FBAA8u;
    // 0x3fbaa8: 0xc0fea6c  jal         func_3FA9B0
    ctx->pc = 0x3FBAA8u;
    SET_GPR_U32(ctx, 31, 0x3FBAB0u);
    ctx->pc = 0x3FBAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBAA8u;
    // 0x3fbaac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA9B0u, 0x3FBAA8u, 0x3FBAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBAB0u;
label_3fbab0:
    // 0x3fbab0: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x3FBAB0u;
    {
        const bool branch_taken_0x3fbab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fbab0) {
            ctx->pc = 0x3FBAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBAB0u;
            // 0x3fbab4: 0x8e0306e4  lw          $v1, 0x6E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBAF8u;
            goto label_3fbaf8;
        }
    }
    ctx->pc = 0x3FBAB8u;
    // 0x3fbab8: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FBAB8u;
    {
        const bool branch_taken_0x3fbab8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fbab8) {
            ctx->pc = 0x3FBABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBAB8u;
            // 0x3fbabc: 0x8e0306ec  lw          $v1, 0x6EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1772)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBAD4u;
            goto label_3fbad4;
        }
    }
    ctx->pc = 0x3FBAC0u;
    // 0x3fbac0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3fbac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fbac4: 0xa2000706  sb          $zero, 0x706($s0)
    ctx->pc = 0x3fbac4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1798), (uint8_t)GPR_U32(ctx, 0));
    // 0x3fbac8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x3fbac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x3fbacc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3FBACCu;
    {
        const bool branch_taken_0x3fbacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBACCu;
        // 0x3fbad0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbacc) {
            ctx->pc = 0x3FBAF4u;
            goto label_3fbaf4;
        }
    }
    ctx->pc = 0x3FBAD4u;
label_3fbad4:
    // 0x3fbad4: 0x240202ca  addiu       $v0, $zero, 0x2CA
    ctx->pc = 0x3fbad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 714));
    // 0x3fbad8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FBAD8u;
    {
        const bool branch_taken_0x3fbad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBAD8u;
        // 0x3fbadc: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbad8) {
            ctx->pc = 0x3FBAE8u;
            goto label_3fbae8;
        }
    }
    ctx->pc = 0x3FBAE0u;
    // 0x3fbae0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FBAE0u;
    {
        const bool branch_taken_0x3fbae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBAE0u;
        // 0x3fbae4: 0xa2000706  sb          $zero, 0x706($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1798), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbae0) {
            ctx->pc = 0x3FBAF4u;
            goto label_3fbaf4;
        }
    }
    ctx->pc = 0x3FBAE8u;
label_3fbae8:
    // 0x3fbae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fbae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbaec: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FBAECu;
    SET_GPR_U32(ctx, 31, 0x3FBAF4u);
    ctx->pc = 0x3FBAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBAECu;
    // 0x3fbaf0: 0x24a526a8  addiu       $a1, $a1, 0x26A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FBAECu, 0x3FBAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBAF4u;
label_3fbaf4:
    // 0x3fbaf4: 0x8e0306e4  lw          $v1, 0x6E4($s0)
    ctx->pc = 0x3fbaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1764)));
label_3fbaf8:
    // 0x3fbaf8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3fbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3fbafc: 0x5462002b  bnel        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3FBAFCu;
    {
        const bool branch_taken_0x3fbafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fbafc) {
            ctx->pc = 0x3FBB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBAFCu;
            // 0x3fbb00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBBACu;
            goto label_3fbbac;
        }
    }
    ctx->pc = 0x3FBB04u;
    // 0x3fbb04: 0xc0fea6c  jal         func_3FA9B0
    ctx->pc = 0x3FBB04u;
    SET_GPR_U32(ctx, 31, 0x3FBB0Cu);
    ctx->pc = 0x3FBB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBB04u;
    // 0x3fbb08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA9B0u, 0x3FBB04u, 0x3FBB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBB0Cu;
label_3fbb0c:
    // 0x3fbb0c: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x3FBB0Cu;
    {
        const bool branch_taken_0x3fbb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fbb0c) {
            ctx->pc = 0x3FBB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBB0Cu;
            // 0x3fbb10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBBACu;
            goto label_3fbbac;
        }
    }
    ctx->pc = 0x3FBB14u;
    // 0x3fbb14: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FBB14u;
    {
        const bool branch_taken_0x3fbb14 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fbb14) {
            ctx->pc = 0x3FBB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBB14u;
            // 0x3fbb18: 0x8e0306ec  lw          $v1, 0x6EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1772)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBB2Cu;
            goto label_3fbb2c;
        }
    }
    ctx->pc = 0x3FBB1Cu;
    // 0x3fbb1c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3fbb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fbb20: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x3fbb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x3fbb24: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3FBB24u;
    {
        const bool branch_taken_0x3fbb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB24u;
        // 0x3fbb28: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb24) {
            ctx->pc = 0x3FBBA8u;
            goto label_3fbba8;
        }
    }
    ctx->pc = 0x3FBB2Cu;
label_3fbb2c:
    // 0x3fbb2c: 0x240202cc  addiu       $v0, $zero, 0x2CC
    ctx->pc = 0x3fbb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 716));
    // 0x3fbb30: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3FBB30u;
    {
        const bool branch_taken_0x3fbb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FBB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB30u;
        // 0x3fbb34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb30) {
            ctx->pc = 0x3FBB70u;
            goto label_3fbb70;
        }
    }
    ctx->pc = 0x3FBB38u;
    // 0x3fbb38: 0x240202d5  addiu       $v0, $zero, 0x2D5
    ctx->pc = 0x3fbb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 725));
    // 0x3fbb3c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FBB3Cu;
    {
        const bool branch_taken_0x3fbb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB3Cu;
        // 0x3fbb40: 0x240202d6  addiu       $v0, $zero, 0x2D6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 726));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb3c) {
            ctx->pc = 0x3FBB58u;
            goto label_3fbb58;
        }
    }
    ctx->pc = 0x3FBB44u;
    // 0x3fbb44: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FBB44u;
    {
        const bool branch_taken_0x3fbb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3fbb44) {
            ctx->pc = 0x3FBB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBB44u;
            // 0x3fbb48: 0xae0006f0  sw          $zero, 0x6F0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 1776), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBB74u;
            goto label_3fbb74;
        }
    }
    ctx->pc = 0x3FBB4Cu;
    // 0x3fbb4c: 0x8e0206fc  lw          $v0, 0x6FC($s0)
    ctx->pc = 0x3fbb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1788)));
    // 0x3fbb50: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FBB50u;
    {
        const bool branch_taken_0x3fbb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fbb50) {
            ctx->pc = 0x3FBB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBB50u;
            // 0x3fbb54: 0x8e0206f0  lw          $v0, 0x6F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1776)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBB60u;
            goto label_3fbb60;
        }
    }
    ctx->pc = 0x3FBB58u;
label_3fbb58:
    // 0x3fbb58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FBB58u;
    {
        const bool branch_taken_0x3fbb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB58u;
        // 0x3fbb5c: 0xae0006fc  sw          $zero, 0x6FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb58) {
            ctx->pc = 0x3FBB74u;
            goto label_3fbb74;
        }
    }
    ctx->pc = 0x3FBB60u;
label_3fbb60:
    // 0x3fbb60: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FBB60u;
    {
        const bool branch_taken_0x3fbb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fbb60) {
            ctx->pc = 0x3FBB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBB60u;
            // 0x3fbb64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBB74u;
            goto label_3fbb74;
        }
    }
    ctx->pc = 0x3FBB68u;
    // 0x3fbb68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FBB68u;
    {
        const bool branch_taken_0x3fbb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB68u;
        // 0x3fbb6c: 0xae0006f0  sw          $zero, 0x6F0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1776), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb68) {
            ctx->pc = 0x3FBB74u;
            goto label_3fbb74;
        }
    }
    ctx->pc = 0x3FBB70u;
label_3fbb70:
    // 0x3fbb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3fbb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fbb74:
    // 0x3fbb74: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FBB74u;
    {
        const bool branch_taken_0x3fbb74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB74u;
        // 0x3fbb78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb74) {
            ctx->pc = 0x3FBB9Cu;
            goto label_3fbb9c;
        }
    }
    ctx->pc = 0x3FBB7Cu;
    // 0x3fbb7c: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x3fbb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x3fbb80: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x3fbb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
    // 0x3fbb84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fbb84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbb88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fbb88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbb8c: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3FBB8Cu;
    SET_GPR_U32(ctx, 31, 0x3FBB94u);
    ctx->pc = 0x3FBB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBB8Cu;
    // 0x3fbb90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3FBB8Cu, 0x3FBB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBB94u;
label_3fbb94:
    // 0x3fbb94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FBB94u;
    {
        const bool branch_taken_0x3fbb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBB94u;
        // 0x3fbb98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbb94) {
            ctx->pc = 0x3FBBACu;
            goto label_3fbbac;
        }
    }
    ctx->pc = 0x3FBB9Cu;
label_3fbb9c:
    // 0x3fbb9c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fbb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fbba0: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FBBA0u;
    SET_GPR_U32(ctx, 31, 0x3FBBA8u);
    ctx->pc = 0x3FBBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBBA0u;
    // 0x3fbba4: 0x24a526c0  addiu       $a1, $a1, 0x26C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FBBA0u, 0x3FBBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBBA8u;
label_3fbba8:
    // 0x3fbba8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fbba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3fbbac:
    // 0x3fbbac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fbbacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fbbb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3fbbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fbbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FBBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBBB4u;
        // 0x3fbbb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBBBCu;
    // 0x3fbbbc: 0x0  nop
    ctx->pc = 0x3fbbbcu;
    // NOP
}
