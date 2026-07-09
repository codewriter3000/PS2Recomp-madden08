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

// Function: sub_00709508
// Address: 0x709508 - 0x7097f0
void sub_00709508_0x709508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709508_0x709508");
#endif

    switch (ctx->pc) {
        case 0x709580u: goto label_709580;
        case 0x709590u: goto label_709590;
        case 0x7095a8u: goto label_7095a8;
        case 0x7095b8u: goto label_7095b8;
        case 0x7095d0u: goto label_7095d0;
        case 0x7095e4u: goto label_7095e4;
        case 0x7095fcu: goto label_7095fc;
        case 0x709610u: goto label_709610;
        case 0x709624u: goto label_709624;
        case 0x70963cu: goto label_70963c;
        case 0x70964cu: goto label_70964c;
        case 0x709680u: goto label_709680;
        case 0x7096acu: goto label_7096ac;
        case 0x7096c0u: goto label_7096c0;
        case 0x7096dcu: goto label_7096dc;
        case 0x7096e8u: goto label_7096e8;
        case 0x709700u: goto label_709700;
        case 0x709714u: goto label_709714;
        case 0x70972cu: goto label_70972c;
        case 0x70973cu: goto label_70973c;
        case 0x709750u: goto label_709750;
        case 0x70976cu: goto label_70976c;
        case 0x709778u: goto label_709778;
        case 0x709790u: goto label_709790;
        case 0x7097a8u: goto label_7097a8;
        case 0x7097d8u: goto label_7097d8;
        default: break;
    }

    ctx->pc = 0x709508u;

    // 0x709508: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x709508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x70950c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x70950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x709510: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x709510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x709514: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x709514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x709518: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x709518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70951c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x70951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x709520: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x709520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709524: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x709524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x709528: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x709528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70952c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x70952cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x709530: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x709530u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x709534: 0x1242000f  beq         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x709534u;
    {
        const bool branch_taken_0x709534 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x709538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709534u;
        // 0x709538: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709534) {
            ctx->pc = 0x709574u;
            goto label_709574;
        }
    }
    ctx->pc = 0x70953Cu;
    // 0x70953c: 0x2a420007  slti        $v0, $s2, 0x7
    ctx->pc = 0x70953cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x709540: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x709540u;
    {
        const bool branch_taken_0x709540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x709544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709540u;
        // 0x709544: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709540) {
            ctx->pc = 0x709558u;
            goto label_709558;
        }
    }
    ctx->pc = 0x709548u;
    // 0x709548: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x709548u;
    {
        const bool branch_taken_0x709548 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x70954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709548u;
        // 0x70954c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709548) {
            ctx->pc = 0x7095B0u;
            goto label_7095b0;
        }
    }
    ctx->pc = 0x709550u;
    // 0x709550: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x709550u;
    {
        const bool branch_taken_0x709550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x709554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709550u;
        // 0x709554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709550) {
            ctx->pc = 0x7095F0u;
            goto label_7095f0;
        }
    }
    ctx->pc = 0x709558u;
label_709558:
    // 0x709558: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x709558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70955c: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70955Cu;
    {
        const bool branch_taken_0x70955c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x709560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70955Cu;
        // 0x709560: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70955c) {
            ctx->pc = 0x709588u;
            goto label_709588;
        }
    }
    ctx->pc = 0x709564u;
    // 0x709564: 0x16420021  bne         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x709564u;
    {
        const bool branch_taken_0x709564 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x709568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709564u;
        // 0x709568: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709564) {
            ctx->pc = 0x7095ECu;
            goto label_7095ec;
        }
    }
    ctx->pc = 0x70956Cu;
    // 0x70956c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x70956Cu;
    {
        const bool branch_taken_0x70956c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x709570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70956Cu;
        // 0x709570: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70956c) {
            ctx->pc = 0x7095C8u;
            goto label_7095c8;
        }
    }
    ctx->pc = 0x709574u;
label_709574:
    // 0x709574: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x709574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x709578: 0xc09ab54  jal         func_26AD50
    ctx->pc = 0x709578u;
    SET_GPR_U32(ctx, 31, 0x709580u);
    ctx->pc = 0x70957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709578u;
    // 0x70957c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AD50u, 0x709578u, 0x709580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709580u;
label_709580:
    // 0x709580: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x709580u;
    {
        const bool branch_taken_0x709580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x709584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709580u;
        // 0x709584: 0xa2200007  sb          $zero, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709580) {
            ctx->pc = 0x709614u;
            goto label_709614;
        }
    }
    ctx->pc = 0x709588u;
label_709588:
    // 0x709588: 0xc0a725a  jal         func_29C968
    ctx->pc = 0x709588u;
    SET_GPR_U32(ctx, 31, 0x709590u);
    ctx->pc = 0x29C968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C968u, 0x709588u, 0x709590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709590u;
label_709590:
    // 0x709590: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x709590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x709594: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x709594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709598: 0x24a542c0  addiu       $a1, $a1, 0x42C0
    ctx->pc = 0x709598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17088));
    // 0x70959c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70959cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7095a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7095A0u;
    SET_GPR_U32(ctx, 31, 0x7095A8u);
    ctx->pc = 0x7095A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7095A0u;
    // 0x7095a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7095A0u, 0x7095A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7095A8u;
label_7095a8:
    // 0x7095a8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7095A8u;
    {
        const bool branch_taken_0x7095a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7095ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7095A8u;
        // 0x7095ac: 0xa2200007  sb          $zero, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7095a8) {
            ctx->pc = 0x709614u;
            goto label_709614;
        }
    }
    ctx->pc = 0x7095B0u;
label_7095b0:
    // 0x7095b0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7095B0u;
    SET_GPR_U32(ctx, 31, 0x7095B8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7095B0u, 0x7095B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7095B8u;
label_7095b8:
    // 0x7095b8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x7095b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7095bc: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7095BCu;
    {
        const bool branch_taken_0x7095bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7095C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7095BCu;
        // 0x7095c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7095bc) {
            ctx->pc = 0x7095ECu;
            goto label_7095ec;
        }
    }
    ctx->pc = 0x7095C4u;
    // 0x7095c4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7095c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7095c8:
    // 0x7095c8: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x7095C8u;
    SET_GPR_U32(ctx, 31, 0x7095D0u);
    ctx->pc = 0x7095CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7095C8u;
    // 0x7095cc: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x7095C8u, 0x7095D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7095D0u;
label_7095d0:
    // 0x7095d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7095d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7095d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7095d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7095d8: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x7095d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7095dc: 0xc1c23aa  jal         func_708EA8
    ctx->pc = 0x7095DCu;
    SET_GPR_U32(ctx, 31, 0x7095E4u);
    ctx->pc = 0x7095E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7095DCu;
    // 0x7095e0: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708EA8u, 0x7095DCu, 0x7095E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7095E4u;
label_7095e4:
    // 0x7095e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7095E4u;
    {
        const bool branch_taken_0x7095e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7095E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7095E4u;
        // 0x7095e8: 0xa2200007  sb          $zero, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7095e4) {
            ctx->pc = 0x709614u;
            goto label_709614;
        }
    }
    ctx->pc = 0x7095ECu;
label_7095ec:
    // 0x7095ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7095ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7095f0:
    // 0x7095f0: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x7095f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7095f4: 0xc1c2186  jal         func_708618
    ctx->pc = 0x7095F4u;
    SET_GPR_U32(ctx, 31, 0x7095FCu);
    ctx->pc = 0x7095F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7095F4u;
    // 0x7095f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708618u, 0x7095F4u, 0x7095FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7095FCu;
label_7095fc:
    // 0x7095fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7095fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x709600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x709600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709604: 0x24a5a200  addiu       $a1, $a1, -0x5E00
    ctx->pc = 0x709604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943232));
    // 0x709608: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x709608u;
    SET_GPR_U32(ctx, 31, 0x709610u);
    ctx->pc = 0x70960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709608u;
    // 0x70960c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x709608u, 0x709610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709610u;
label_709610:
    // 0x709610: 0xa2200007  sb          $zero, 0x7($s1)
    ctx->pc = 0x709610u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
label_709614:
    // 0x709614: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x709614u;
    {
        const bool branch_taken_0x709614 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x709618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709614u;
        // 0x709618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709614) {
            ctx->pc = 0x709644u;
            goto label_709644;
        }
    }
    ctx->pc = 0x70961Cu;
    // 0x70961c: 0xc1a7f0a  jal         func_69FC28
    ctx->pc = 0x70961Cu;
    SET_GPR_U32(ctx, 31, 0x709624u);
    ctx->pc = 0x709620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70961Cu;
    // 0x709620: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC28u, 0x70961Cu, 0x709624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709624u;
label_709624:
    // 0x709624: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x709624u;
    {
        const bool branch_taken_0x709624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709624) {
            ctx->pc = 0x709644u;
            goto label_709644;
        }
    }
    ctx->pc = 0x70962Cu;
    // 0x70962c: 0x1260005e  beqz        $s3, . + 4 + (0x5E << 2)
    ctx->pc = 0x70962Cu;
    {
        const bool branch_taken_0x70962c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x709630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70962Cu;
        // 0x709630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70962c) {
            ctx->pc = 0x7097A8u;
            goto label_7097a8;
        }
    }
    ctx->pc = 0x709634u;
    // 0x709634: 0xc1c1f18  jal         func_707C60
    ctx->pc = 0x709634u;
    SET_GPR_U32(ctx, 31, 0x70963Cu);
    ctx->pc = 0x709638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709634u;
    // 0x709638: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707C60u, 0x709634u, 0x70963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70963Cu;
label_70963c:
    // 0x70963c: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x70963Cu;
    {
        const bool branch_taken_0x70963c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70963Cu;
        // 0x709640: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70963c) {
            ctx->pc = 0x7097ACu;
            goto label_7097ac;
        }
    }
    ctx->pc = 0x709644u;
label_709644:
    // 0x709644: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x709644u;
    SET_GPR_U32(ctx, 31, 0x70964Cu);
    ctx->pc = 0x709648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709644u;
    // 0x709648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x709644u, 0x70964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70964Cu;
label_70964c:
    // 0x70964c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x70964cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x709650: 0x6000014  bltz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x709650u;
    {
        const bool branch_taken_0x709650 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x709654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709650u;
        // 0x709654: 0x2302021  addu        $a0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709650) {
            ctx->pc = 0x7096A4u;
            goto label_7096a4;
        }
    }
    ctx->pc = 0x709658u;
    // 0x709658: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x709658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x70965c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x70965cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x709660: 0x2445fcd9  addiu       $a1, $v0, -0x327
    ctx->pc = 0x709660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x709664: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x709664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x709668: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x709668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70966c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x70966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x709670: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x709670u;
    {
        const bool branch_taken_0x709670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709670) {
            ctx->pc = 0x7096A4u;
            goto label_7096a4;
        }
    }
    ctx->pc = 0x709678u;
    // 0x709678: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x709678u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x70967c: 0x0  nop
    ctx->pc = 0x70967cu;
    // NOP
label_709680:
    // 0x709680: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x709680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x709684: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x709684u;
    {
        const bool branch_taken_0x709684 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x709688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709684u;
        // 0x709688: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709684) {
            ctx->pc = 0x7096A4u;
            goto label_7096a4;
        }
    }
    ctx->pc = 0x70968Cu;
    // 0x70968c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x70968cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x709690: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x709690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x709694: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x709694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x709698: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x709698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x70969c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x70969Cu;
    {
        const bool branch_taken_0x70969c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x70969c) {
            ctx->pc = 0x7096A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70969Cu;
            // 0x7096a0: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709680;
        }
    }
    ctx->pc = 0x7096A4u;
label_7096a4:
    // 0x7096a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7096A4u;
    SET_GPR_U32(ctx, 31, 0x7096ACu);
    ctx->pc = 0x7096A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7096A4u;
    // 0x7096a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7096A4u, 0x7096ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7096ACu;
label_7096ac:
    // 0x7096ac: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x7096acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x7096b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7096B0u;
    {
        const bool branch_taken_0x7096b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7096b0) {
            ctx->pc = 0x7096B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7096B0u;
            // 0x7096b4: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7096B8u;
            goto label_7096b8;
        }
    }
    ctx->pc = 0x7096B8u;
label_7096b8:
    // 0x7096b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7096b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7096bc: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x7096bcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_7096c0:
    // 0x7096c0: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x7096c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x7096c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7096C4u;
    {
        const bool branch_taken_0x7096c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7096C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7096C4u;
        // 0x7096c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7096c4) {
            ctx->pc = 0x709708u;
            goto label_709708;
        }
    }
    ctx->pc = 0x7096CCu;
    // 0x7096cc: 0x2685a208  addiu       $a1, $s4, -0x5DF8
    ctx->pc = 0x7096ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943240));
    // 0x7096d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7096d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7096d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7096D4u;
    SET_GPR_U32(ctx, 31, 0x7096DCu);
    ctx->pc = 0x7096D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7096D4u;
    // 0x7096d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7096D4u, 0x7096DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7096DCu;
label_7096dc:
    // 0x7096dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7096dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7096e0: 0xc1a7f0a  jal         func_69FC28
    ctx->pc = 0x7096E0u;
    SET_GPR_U32(ctx, 31, 0x7096E8u);
    ctx->pc = 0x7096E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7096E0u;
    // 0x7096e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC28u, 0x7096E0u, 0x7096E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7096E8u;
label_7096e8:
    // 0x7096e8: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x7096E8u;
    {
        const bool branch_taken_0x7096e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7096e8) {
            ctx->pc = 0x7096ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7096E8u;
            // 0x7096ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7096C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7096c0;
        }
    }
    ctx->pc = 0x7096F0u;
    // 0x7096f0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7096F0u;
    {
        const bool branch_taken_0x7096f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7096F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7096F0u;
        // 0x7096f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7096f0) {
            ctx->pc = 0x709708u;
            goto label_709708;
        }
    }
    ctx->pc = 0x7096F8u;
    // 0x7096f8: 0xc1c1f18  jal         func_707C60
    ctx->pc = 0x7096F8u;
    SET_GPR_U32(ctx, 31, 0x709700u);
    ctx->pc = 0x7096FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7096F8u;
    // 0x7096fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707C60u, 0x7096F8u, 0x709700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709700u;
label_709700:
    // 0x709700: 0x5040ffef  beql        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x709700u;
    {
        const bool branch_taken_0x709700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709700) {
            ctx->pc = 0x709704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709700u;
            // 0x709704: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7096C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7096c0;
        }
    }
    ctx->pc = 0x709708u;
label_709708:
    // 0x709708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x709708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70970c: 0xc1a7f0a  jal         func_69FC28
    ctx->pc = 0x70970Cu;
    SET_GPR_U32(ctx, 31, 0x709714u);
    ctx->pc = 0x709710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70970Cu;
    // 0x709710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC28u, 0x70970Cu, 0x709714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709714u;
label_709714:
    // 0x709714: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x709714u;
    {
        const bool branch_taken_0x709714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709714) {
            ctx->pc = 0x709734u;
            goto label_709734;
        }
    }
    ctx->pc = 0x70971Cu;
    // 0x70971c: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x70971Cu;
    {
        const bool branch_taken_0x70971c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x709720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70971Cu;
        // 0x709720: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70971c) {
            ctx->pc = 0x709798u;
            goto label_709798;
        }
    }
    ctx->pc = 0x709724u;
    // 0x709724: 0xc1c1f18  jal         func_707C60
    ctx->pc = 0x709724u;
    SET_GPR_U32(ctx, 31, 0x70972Cu);
    ctx->pc = 0x709728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709724u;
    // 0x709728: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707C60u, 0x709724u, 0x70972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70972Cu;
label_70972c:
    // 0x70972c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x70972Cu;
    {
        const bool branch_taken_0x70972c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70972Cu;
        // 0x709730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70972c) {
            ctx->pc = 0x70979Cu;
            goto label_70979c;
        }
    }
    ctx->pc = 0x709734u;
label_709734:
    // 0x709734: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x709734u;
    SET_GPR_U32(ctx, 31, 0x70973Cu);
    ctx->pc = 0x709738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709734u;
    // 0x709738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x709734u, 0x70973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70973Cu;
label_70973c:
    // 0x70973c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x70973cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x709740: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x709740u;
    {
        const bool branch_taken_0x709740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709740) {
            ctx->pc = 0x709744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709740u;
            // 0x709744: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709748u;
            goto label_709748;
        }
    }
    ctx->pc = 0x709748u;
label_709748:
    // 0x709748: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x709748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x70974c: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x70974cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_709750:
    // 0x709750: 0x2a020064  slti        $v0, $s0, 0x64
    ctx->pc = 0x709750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x709754: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x709754u;
    {
        const bool branch_taken_0x709754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x709758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709754u;
        // 0x709758: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709754) {
            ctx->pc = 0x709798u;
            goto label_709798;
        }
    }
    ctx->pc = 0x70975Cu;
    // 0x70975c: 0x2685a208  addiu       $a1, $s4, -0x5DF8
    ctx->pc = 0x70975cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943240));
    // 0x709760: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x709760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709764: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x709764u;
    SET_GPR_U32(ctx, 31, 0x70976Cu);
    ctx->pc = 0x709768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709764u;
    // 0x709768: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x709764u, 0x70976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70976Cu;
label_70976c:
    // 0x70976c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70976cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709770: 0xc1a7f0a  jal         func_69FC28
    ctx->pc = 0x709770u;
    SET_GPR_U32(ctx, 31, 0x709778u);
    ctx->pc = 0x709774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709770u;
    // 0x709774: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC28u, 0x709770u, 0x709778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709778u;
label_709778:
    // 0x709778: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x709778u;
    {
        const bool branch_taken_0x709778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709778) {
            ctx->pc = 0x70977Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709778u;
            // 0x70977c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709750;
        }
    }
    ctx->pc = 0x709780u;
    // 0x709780: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x709780u;
    {
        const bool branch_taken_0x709780 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x709784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709780u;
        // 0x709784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709780) {
            ctx->pc = 0x709798u;
            goto label_709798;
        }
    }
    ctx->pc = 0x709788u;
    // 0x709788: 0xc1c1f18  jal         func_707C60
    ctx->pc = 0x709788u;
    SET_GPR_U32(ctx, 31, 0x709790u);
    ctx->pc = 0x70978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709788u;
    // 0x70978c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707C60u, 0x709788u, 0x709790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709790u;
label_709790:
    // 0x709790: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x709790u;
    {
        const bool branch_taken_0x709790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x709794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709790u;
        // 0x709794: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709790) {
            ctx->pc = 0x709750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709750;
        }
    }
    ctx->pc = 0x709798u;
label_709798:
    // 0x709798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x709798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_70979c:
    // 0x70979c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70979cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7097a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7097A0u;
    SET_GPR_U32(ctx, 31, 0x7097A8u);
    ctx->pc = 0x7097A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7097A0u;
    // 0x7097a4: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7097A0u, 0x7097A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7097A8u;
label_7097a8:
    // 0x7097a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7097a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7097ac:
    // 0x7097ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7097acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7097b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7097b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7097b4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7097b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7097b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7097b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7097bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7097bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7097c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7097C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7097C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7097C0u;
        // 0x7097c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7097C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7097C8u;
    // 0x7097c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7097c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7097cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7097ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7097d0: 0xc1f82bc  jal         func_7E0AF0
    ctx->pc = 0x7097D0u;
    SET_GPR_U32(ctx, 31, 0x7097D8u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7097D0u, 0x7097D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7097D8u;
label_7097d8:
    // 0x7097d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7097d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7097dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7097DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7097E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7097DCu;
        // 0x7097e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7097DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7097E4u;
    // 0x7097e4: 0x0  nop
    ctx->pc = 0x7097e4u;
    // NOP
    // 0x7097e8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x7097e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x7097ec: 0x0  nop
    ctx->pc = 0x7097ecu;
    // NOP
}
