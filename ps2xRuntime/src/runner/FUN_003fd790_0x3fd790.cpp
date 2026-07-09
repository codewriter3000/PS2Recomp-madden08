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

// Function: FUN_003fd790
// Address: 0x3fd790 - 0x3fd8c8
void FUN_003fd790_0x3fd790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fd790_0x3fd790");
#endif

    switch (ctx->pc) {
        case 0x3fd7bcu: goto label_3fd7bc;
        case 0x3fd7dcu: goto label_3fd7dc;
        case 0x3fd7f8u: goto label_3fd7f8;
        case 0x3fd81cu: goto label_3fd81c;
        case 0x3fd82cu: goto label_3fd82c;
        case 0x3fd848u: goto label_3fd848;
        case 0x3fd86cu: goto label_3fd86c;
        case 0x3fd894u: goto label_3fd894;
        case 0x3fd8a4u: goto label_3fd8a4;
        default: break;
    }

    ctx->pc = 0x3fd790u;

    // 0x3fd790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fd790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fd794: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3fd794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3fd798: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3fd798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3fd79c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fd79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd7a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3fd7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3fd7a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3fd7a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd7a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fd7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fd7ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fd7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fd7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fd7b4: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3FD7B4u;
    SET_GPR_U32(ctx, 31, 0x3FD7BCu);
    ctx->pc = 0x3FD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD7B4u;
    // 0x3fd7b8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3FD7B4u, 0x3FD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD7BCu;
label_3fd7bc:
    // 0x3fd7bc: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x3FD7BCu;
    {
        const bool branch_taken_0x3fd7bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD7BCu;
        // 0x3fd7c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd7bc) {
            ctx->pc = 0x3FD848u;
            goto label_3fd848;
        }
    }
    ctx->pc = 0x3FD7C4u;
    // 0x3fd7c4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x3fd7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x3fd7c8: 0x3c056c63  lui         $a1, 0x6C63
    ctx->pc = 0x3fd7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27747 << 16));
    // 0x3fd7cc: 0x348446c0  ori         $a0, $a0, 0x46C0
    ctx->pc = 0x3fd7ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18112);
    // 0x3fd7d0: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x3fd7d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
    // 0x3fd7d4: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3FD7D4u;
    SET_GPR_U32(ctx, 31, 0x3FD7DCu);
    ctx->pc = 0x3FD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD7D4u;
    // 0x3fd7d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3FD7D4u, 0x3FD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD7DCu;
label_3fd7dc:
    // 0x3fd7dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fd7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd7e0: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3FD7E0u;
    {
        const bool branch_taken_0x3fd7e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD7E0u;
        // 0x3fd7e4: 0x3c060001  lui         $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd7e0) {
            ctx->pc = 0x3FD848u;
            goto label_3fd848;
        }
    }
    ctx->pc = 0x3FD7E8u;
    // 0x3fd7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd7ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fd7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd7f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FD7F0u;
    SET_GPR_U32(ctx, 31, 0x3FD7F8u);
    ctx->pc = 0x3FD7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD7F0u;
    // 0x3fd7f4: 0x34c646c0  ori         $a2, $a2, 0x46C0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FD7F0u, 0x3FD7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD7F8u;
label_3fd7f8:
    // 0x3fd7f8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3fd7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3fd7fc: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x3fd7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fd800: 0x2038821  addu        $s1, $s0, $v1
    ctx->pc = 0x3fd800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x3fd804: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x3fd804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3fd808: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fd808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fd80c: 0xae224e58  sw          $v0, 0x4E58($s1)
    ctx->pc = 0x3fd80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20056), GPR_U32(ctx, 2));
    // 0x3fd810: 0xae234e40  sw          $v1, 0x4E40($s1)
    ctx->pc = 0x3fd810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20032), GPR_U32(ctx, 3));
    // 0x3fd814: 0xc0fe37a  jal         func_3F8DE8
    ctx->pc = 0x3FD814u;
    SET_GPR_U32(ctx, 31, 0x3FD81Cu);
    ctx->pc = 0x3FD818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD814u;
    // 0x3fd818: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8DE8u, 0x3FD814u, 0x3FD81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD81Cu;
label_3fd81c:
    // 0x3fd81c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FD81Cu;
    {
        const bool branch_taken_0x3fd81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD81Cu;
        // 0x3fd820: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd81c) {
            ctx->pc = 0x3FD834u;
            goto label_3fd834;
        }
    }
    ctx->pc = 0x3FD824u;
    // 0x3fd824: 0xc0fe2da  jal         func_3F8B68
    ctx->pc = 0x3FD824u;
    SET_GPR_U32(ctx, 31, 0x3FD82Cu);
    ctx->pc = 0x3F8B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8B68u, 0x3FD824u, 0x3FD82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD82Cu;
label_3fd82c:
    // 0x3fd82c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FD82Cu;
    {
        const bool branch_taken_0x3fd82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD82Cu;
        // 0x3fd830: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd82c) {
            ctx->pc = 0x3FD850u;
            goto label_3fd850;
        }
    }
    ctx->pc = 0x3FD834u;
label_3fd834:
    // 0x3fd834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd838: 0x3c056c63  lui         $a1, 0x6C63
    ctx->pc = 0x3fd838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27747 << 16));
    // 0x3fd83c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3fd83cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3fd840: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FD840u;
    SET_GPR_U32(ctx, 31, 0x3FD848u);
    ctx->pc = 0x3FD844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD840u;
    // 0x3fd844: 0x34a56b72  ori         $a1, $a1, 0x6B72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FD840u, 0x3FD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD848u;
label_3fd848:
    // 0x3fd848: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3FD848u;
    {
        const bool branch_taken_0x3fd848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD848u;
        // 0x3fd84c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd848) {
            ctx->pc = 0x3FD8A8u;
            goto label_3fd8a8;
        }
    }
    ctx->pc = 0x3FD850u;
label_3fd850:
    // 0x3fd850: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3fd850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fd854: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3fd854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3fd858: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3fd858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3fd85c: 0x3406ea60  ori         $a2, $zero, 0xEA60
    ctx->pc = 0x3fd85cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60000);
    // 0x3fd860: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fd860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd864: 0xc0fe524  jal         func_3F9490
    ctx->pc = 0x3FD864u;
    SET_GPR_U32(ctx, 31, 0x3FD86Cu);
    ctx->pc = 0x3FD868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD864u;
    // 0x3fd868: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9490u, 0x3FD864u, 0x3FD86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD86Cu;
label_3fd86c:
    // 0x3fd86c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3fd86cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd870: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FD870u;
    {
        const bool branch_taken_0x3fd870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD870u;
        // 0x3fd874: 0xae344e54  sw          $s4, 0x4E54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20052), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd870) {
            ctx->pc = 0x3FD880u;
            goto label_3fd880;
        }
    }
    ctx->pc = 0x3FD878u;
    // 0x3fd878: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x3fd878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x3fd87c: 0x2442c470  addiu       $v0, $v0, -0x3B90
    ctx->pc = 0x3fd87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952048));
label_3fd880:
    // 0x3fd880: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3fd880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3fd884: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fd884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd888: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3fd888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3fd88c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FD88Cu;
    SET_GPR_U32(ctx, 31, 0x3FD894u);
    ctx->pc = 0x3FD890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD88Cu;
    // 0x3fd890: 0xae224e50  sw          $v0, 0x4E50($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20048), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FD88Cu, 0x3FD894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD894u;
label_3fd894:
    // 0x3fd894: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x3fd894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x3fd898: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fd898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd89c: 0xc0f4854  jal         func_3D2150
    ctx->pc = 0x3FD89Cu;
    SET_GPR_U32(ctx, 31, 0x3FD8A4u);
    ctx->pc = 0x3FD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD89Cu;
    // 0x3fd8a0: 0x2484d610  addiu       $a0, $a0, -0x29F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x3FD89Cu, 0x3FD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD8A4u;
label_3fd8a4:
    // 0x3fd8a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3fd8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3fd8a8:
    // 0x3fd8a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fd8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fd8ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fd8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fd8b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3fd8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fd8b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3fd8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fd8b8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3fd8b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fd8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fd8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FD8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD8C0u;
        // 0x3fd8c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD8C8u;
}
