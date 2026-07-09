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

// Function: sub_007EA508
// Address: 0x7ea508 - 0x7ea6b8
void sub_007EA508_0x7ea508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EA508_0x7ea508");
#endif

    switch (ctx->pc) {
        case 0x7ea53cu: goto label_7ea53c;
        case 0x7ea560u: goto label_7ea560;
        case 0x7ea568u: goto label_7ea568;
        case 0x7ea574u: goto label_7ea574;
        case 0x7ea57cu: goto label_7ea57c;
        case 0x7ea584u: goto label_7ea584;
        case 0x7ea5a4u: goto label_7ea5a4;
        case 0x7ea5bcu: goto label_7ea5bc;
        case 0x7ea5d8u: goto label_7ea5d8;
        case 0x7ea5e4u: goto label_7ea5e4;
        case 0x7ea5f8u: goto label_7ea5f8;
        case 0x7ea60cu: goto label_7ea60c;
        case 0x7ea624u: goto label_7ea624;
        case 0x7ea63cu: goto label_7ea63c;
        case 0x7ea654u: goto label_7ea654;
        case 0x7ea66cu: goto label_7ea66c;
        case 0x7ea684u: goto label_7ea684;
        case 0x7ea690u: goto label_7ea690;
        default: break;
    }

    ctx->pc = 0x7ea508u;

    // 0x7ea508: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ea508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ea50c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ea50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7ea510: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ea510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7ea514: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ea514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7ea518: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ea518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea51c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ea51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7ea520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7ea520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ea524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ea528: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7ea528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7ea52c: 0x440001d  bltz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7EA52Cu;
    {
        const bool branch_taken_0x7ea52c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7EA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA52Cu;
        // 0x7ea530: 0x26510050  addiu       $s1, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea52c) {
            ctx->pc = 0x7EA5A4u;
            goto label_7ea5a4;
        }
    }
    ctx->pc = 0x7EA534u;
    // 0x7ea534: 0xc1fa7ee  jal         func_7E9FB8
    ctx->pc = 0x7EA534u;
    SET_GPR_U32(ctx, 31, 0x7EA53Cu);
    ctx->pc = 0x7E9FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FB8u, 0x7EA534u, 0x7EA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA53Cu;
label_7ea53c:
    // 0x7ea53c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7EA53Cu;
    {
        const bool branch_taken_0x7ea53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA53Cu;
        // 0x7ea540: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea53c) {
            ctx->pc = 0x7EA59Cu;
            goto label_7ea59c;
        }
    }
    ctx->pc = 0x7EA544u;
    // 0x7ea544: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7ea544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ea548: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7EA548u;
    {
        const bool branch_taken_0x7ea548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea548) {
            ctx->pc = 0x7EA59Cu;
            goto label_7ea59c;
        }
    }
    ctx->pc = 0x7EA550u;
    // 0x7ea550: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7ea550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7ea554: 0x440000e  bltz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7EA554u;
    {
        const bool branch_taken_0x7ea554 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7EA558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA554u;
        // 0x7ea558: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea554) {
            ctx->pc = 0x7EA590u;
            goto label_7ea590;
        }
    }
    ctx->pc = 0x7EA55Cu;
    // 0x7ea55c: 0x0  nop
    ctx->pc = 0x7ea55cu;
    // NOP
label_7ea560:
    // 0x7ea560: 0xc1f74a2  jal         func_7DD288
    ctx->pc = 0x7EA560u;
    SET_GPR_U32(ctx, 31, 0x7EA568u);
    ctx->pc = 0x7DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD288u, 0x7EA560u, 0x7EA568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA568u;
label_7ea568:
    // 0x7ea568: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x7ea568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7ea56c: 0xc1e342a  jal         func_78D0A8
    ctx->pc = 0x7EA56Cu;
    SET_GPR_U32(ctx, 31, 0x7EA574u);
    ctx->pc = 0x7EA570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA56Cu;
    // 0x7ea570: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D0A8u, 0x7EA56Cu, 0x7EA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA574u;
label_7ea574:
    // 0x7ea574: 0xc1f74b2  jal         func_7DD2C8
    ctx->pc = 0x7EA574u;
    SET_GPR_U32(ctx, 31, 0x7EA57Cu);
    ctx->pc = 0x7DD2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD2C8u, 0x7EA574u, 0x7EA57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA57Cu;
label_7ea57c:
    // 0x7ea57c: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x7EA57Cu;
    SET_GPR_U32(ctx, 31, 0x7EA584u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x7EA57Cu, 0x7EA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA584u;
label_7ea584:
    // 0x7ea584: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ea584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea588: 0x1450fff5  bne         $v0, $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7EA588u;
    {
        const bool branch_taken_0x7ea588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7ea588) {
            ctx->pc = 0x7EA560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ea560;
        }
    }
    ctx->pc = 0x7EA590u;
label_7ea590:
    // 0x7ea590: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ea590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ea594: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x7ea594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x7ea598: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ea598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7ea59c:
    // 0x7ea59c: 0xc1faa64  jal         func_7EA990
    ctx->pc = 0x7EA59Cu;
    SET_GPR_U32(ctx, 31, 0x7EA5A4u);
    ctx->pc = 0x7EA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA59Cu;
    // 0x7ea5a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA990u, 0x7EA59Cu, 0x7EA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA5A4u;
label_7ea5a4:
    // 0x7ea5a4: 0x9642004a  lhu         $v0, 0x4A($s2)
    ctx->pc = 0x7ea5a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 74)));
    // 0x7ea5a8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ea5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ea5ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EA5ACu;
    {
        const bool branch_taken_0x7ea5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea5ac) {
            ctx->pc = 0x7EA5BCu;
            goto label_7ea5bc;
        }
    }
    ctx->pc = 0x7EA5B4u;
    // 0x7ea5b4: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7EA5B4u;
    SET_GPR_U32(ctx, 31, 0x7EA5BCu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7EA5B4u, 0x7EA5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA5BCu;
label_7ea5bc:
    // 0x7ea5bc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7ea5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7ea5c0: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x7ea5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7ea5c4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7ea5c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x7ea5c8: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EA5C8u;
    {
        const bool branch_taken_0x7ea5c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x7ea5c8) {
            ctx->pc = 0x7EA5DCu;
            goto label_7ea5dc;
        }
    }
    ctx->pc = 0x7EA5D0u;
    // 0x7ea5d0: 0xc1fd622  jal         func_7F5888
    ctx->pc = 0x7EA5D0u;
    SET_GPR_U32(ctx, 31, 0x7EA5D8u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x7EA5D0u, 0x7EA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA5D8u;
label_7ea5d8:
    // 0x7ea5d8: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x7ea5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
label_7ea5dc:
    // 0x7ea5dc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EA5DCu;
    SET_GPR_U32(ctx, 31, 0x7EA5E4u);
    ctx->pc = 0x7EA5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA5DCu;
    // 0x7ea5e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EA5DCu, 0x7EA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA5E4u;
label_7ea5e4:
    // 0x7ea5e4: 0x8e450040  lw          $a1, 0x40($s2)
    ctx->pc = 0x7ea5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x7ea5e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ea5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea5ec: 0x8e460044  lw          $a2, 0x44($s2)
    ctx->pc = 0x7ea5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7ea5f0: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EA5F0u;
    SET_GPR_U32(ctx, 31, 0x7EA5F8u);
    ctx->pc = 0x7EA5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA5F0u;
    // 0x7ea5f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EA5F0u, 0x7EA5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA5F8u;
label_7ea5f8:
    // 0x7ea5f8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7ea5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ea5fc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA5FCu;
    {
        const bool branch_taken_0x7ea5fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea5fc) {
            ctx->pc = 0x7EA600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA5FCu;
            // 0x7ea600: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA614u;
            goto label_7ea614;
        }
    }
    ctx->pc = 0x7EA604u;
    // 0x7ea604: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA604u;
    SET_GPR_U32(ctx, 31, 0x7EA60Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA604u, 0x7EA60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA60Cu;
label_7ea60c:
    // 0x7ea60c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x7ea60cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x7ea610: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x7ea610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7ea614:
    // 0x7ea614: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA614u;
    {
        const bool branch_taken_0x7ea614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea614) {
            ctx->pc = 0x7EA618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA614u;
            // 0x7ea618: 0x8e240080  lw          $a0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA62Cu;
            goto label_7ea62c;
        }
    }
    ctx->pc = 0x7EA61Cu;
    // 0x7ea61c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA61Cu;
    SET_GPR_U32(ctx, 31, 0x7EA624u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA61Cu, 0x7EA624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA624u;
label_7ea624:
    // 0x7ea624: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x7ea624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x7ea628: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x7ea628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7ea62c:
    // 0x7ea62c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA62Cu;
    {
        const bool branch_taken_0x7ea62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea62c) {
            ctx->pc = 0x7EA630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA62Cu;
            // 0x7ea630: 0x8e24008c  lw          $a0, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA644u;
            goto label_7ea644;
        }
    }
    ctx->pc = 0x7EA634u;
    // 0x7ea634: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA634u;
    SET_GPR_U32(ctx, 31, 0x7EA63Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA634u, 0x7EA63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA63Cu;
label_7ea63c:
    // 0x7ea63c: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7ea63cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7ea640: 0x8e24008c  lw          $a0, 0x8C($s1)
    ctx->pc = 0x7ea640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_7ea644:
    // 0x7ea644: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA644u;
    {
        const bool branch_taken_0x7ea644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea644) {
            ctx->pc = 0x7EA648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA644u;
            // 0x7ea648: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA65Cu;
            goto label_7ea65c;
        }
    }
    ctx->pc = 0x7EA64Cu;
    // 0x7ea64c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA64Cu;
    SET_GPR_U32(ctx, 31, 0x7EA654u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA64Cu, 0x7EA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA654u;
label_7ea654:
    // 0x7ea654: 0xae20008c  sw          $zero, 0x8C($s1)
    ctx->pc = 0x7ea654u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 0));
    // 0x7ea658: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7ea658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7ea65c:
    // 0x7ea65c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA65Cu;
    {
        const bool branch_taken_0x7ea65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea65c) {
            ctx->pc = 0x7EA660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA65Cu;
            // 0x7ea660: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA674u;
            goto label_7ea674;
        }
    }
    ctx->pc = 0x7EA664u;
    // 0x7ea664: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA664u;
    SET_GPR_U32(ctx, 31, 0x7EA66Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA664u, 0x7EA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA66Cu;
label_7ea66c:
    // 0x7ea66c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7ea66cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7ea670: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ea670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7ea674:
    // 0x7ea674: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EA674u;
    {
        const bool branch_taken_0x7ea674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea674) {
            ctx->pc = 0x7EA688u;
            goto label_7ea688;
        }
    }
    ctx->pc = 0x7EA67Cu;
    // 0x7ea67c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA67Cu;
    SET_GPR_U32(ctx, 31, 0x7EA684u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA67Cu, 0x7EA684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA684u;
label_7ea684:
    // 0x7ea684: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x7ea684u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_7ea688:
    // 0x7ea688: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA688u;
    SET_GPR_U32(ctx, 31, 0x7EA690u);
    ctx->pc = 0x7EA68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA688u;
    // 0x7ea68c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA688u, 0x7EA690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA690u;
label_7ea690:
    // 0x7ea690: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ea690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea694: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ea694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ea698: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ea698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ea69c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ea69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ea6a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ea6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ea6a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ea6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ea6a8: 0xa3831f71  sb          $v1, 0x1F71($gp)
    ctx->pc = 0x7ea6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8049), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ea6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA6ACu;
        // 0x7ea6b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA6B4u;
    // 0x7ea6b4: 0x0  nop
    ctx->pc = 0x7ea6b4u;
    // NOP
}
