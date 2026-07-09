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

// Function: sub_00704478
// Address: 0x704478 - 0x7048f8
void sub_00704478_0x704478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704478_0x704478");
#endif

    switch (ctx->pc) {
        case 0x7044a8u: goto label_7044a8;
        case 0x7044dcu: goto label_7044dc;
        case 0x704504u: goto label_704504;
        case 0x70450cu: goto label_70450c;
        case 0x70451cu: goto label_70451c;
        case 0x704530u: goto label_704530;
        case 0x704548u: goto label_704548;
        case 0x704550u: goto label_704550;
        case 0x704558u: goto label_704558;
        case 0x704560u: goto label_704560;
        case 0x704570u: goto label_704570;
        case 0x704578u: goto label_704578;
        case 0x704580u: goto label_704580;
        case 0x704594u: goto label_704594;
        case 0x7045a4u: goto label_7045a4;
        case 0x7045c0u: goto label_7045c0;
        case 0x7045c8u: goto label_7045c8;
        case 0x7045d0u: goto label_7045d0;
        case 0x7045dcu: goto label_7045dc;
        case 0x7045e4u: goto label_7045e4;
        case 0x7045f8u: goto label_7045f8;
        case 0x704608u: goto label_704608;
        case 0x704618u: goto label_704618;
        case 0x70462cu: goto label_70462c;
        case 0x704644u: goto label_704644;
        case 0x70465cu: goto label_70465c;
        case 0x704678u: goto label_704678;
        case 0x704684u: goto label_704684;
        case 0x704690u: goto label_704690;
        case 0x7046a0u: goto label_7046a0;
        case 0x7046acu: goto label_7046ac;
        case 0x7046b4u: goto label_7046b4;
        case 0x7046d8u: goto label_7046d8;
        case 0x7046e8u: goto label_7046e8;
        case 0x7046f4u: goto label_7046f4;
        case 0x70470cu: goto label_70470c;
        case 0x704714u: goto label_704714;
        case 0x70471cu: goto label_70471c;
        case 0x704724u: goto label_704724;
        case 0x704738u: goto label_704738;
        case 0x704744u: goto label_704744;
        case 0x70475cu: goto label_70475c;
        case 0x704770u: goto label_704770;
        case 0x704784u: goto label_704784;
        case 0x70478cu: goto label_70478c;
        case 0x7047a8u: goto label_7047a8;
        case 0x7047bcu: goto label_7047bc;
        case 0x7047d0u: goto label_7047d0;
        case 0x7047d8u: goto label_7047d8;
        case 0x7047e0u: goto label_7047e0;
        case 0x7047f0u: goto label_7047f0;
        case 0x704800u: goto label_704800;
        case 0x70480cu: goto label_70480c;
        case 0x704824u: goto label_704824;
        case 0x704840u: goto label_704840;
        case 0x704854u: goto label_704854;
        case 0x704868u: goto label_704868;
        case 0x704884u: goto label_704884;
        case 0x704898u: goto label_704898;
        case 0x7048b0u: goto label_7048b0;
        case 0x7048c0u: goto label_7048c0;
        case 0x7048ccu: goto label_7048cc;
        default: break;
    }

    ctx->pc = 0x704478u;

    // 0x704478: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x704478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x70447c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x704480: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x704480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x704484: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x704484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x704488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x704488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70448c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x70448cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704490: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x704490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x704494: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x704494u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x704498: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x704498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x70449c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x70449cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7044a0: 0xc1c2510  jal         func_709440
    ctx->pc = 0x7044A0u;
    SET_GPR_U32(ctx, 31, 0x7044A8u);
    ctx->pc = 0x7044A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7044A0u;
    // 0x7044a4: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x7044A0u, 0x7044A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7044A8u;
label_7044a8:
    // 0x7044a8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7044a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7044ac: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x7044acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x7044b0: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x7044b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7044b4: 0x10600109  beqz        $v1, . + 4 + (0x109 << 2)
    ctx->pc = 0x7044B4u;
    {
        const bool branch_taken_0x7044b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7044B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7044B4u;
        // 0x7044b8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7044b4) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x7044BCu;
    // 0x7044bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7044bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7044c0: 0x24423b80  addiu       $v0, $v0, 0x3B80
    ctx->pc = 0x7044c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15232));
    // 0x7044c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7044c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7044c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7044c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7044cc: 0x800008  jr          $a0
    ctx->pc = 0x7044CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7044D4u: goto label_7044d4;
            case 0x704610u: goto label_704610;
            case 0x7046C8u: goto label_7046c8;
            case 0x704794u: goto label_704794;
            case 0x70482Cu: goto label_70482c;
            case 0x704870u: goto label_704870;
            case 0x7048DCu: goto label_7048dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7044CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7044D4u;
label_7044d4:
    // 0x7044d4: 0xc19bd2a  jal         func_66F4A8
    ctx->pc = 0x7044D4u;
    SET_GPR_U32(ctx, 31, 0x7044DCu);
    ctx->pc = 0x7044D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7044D4u;
    // 0x7044d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F4A8u, 0x7044D4u, 0x7044DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7044DCu;
label_7044dc:
    // 0x7044dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7044dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7044e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7044e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7044e4: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7044E4u;
    {
        const bool branch_taken_0x7044e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7044E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7044E4u;
        // 0x7044e8: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7044e4) {
            ctx->pc = 0x704568u;
            goto label_704568;
        }
    }
    ctx->pc = 0x7044ECu;
    // 0x7044ec: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x7044ECu;
    {
        const bool branch_taken_0x7044ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7044ec) {
            ctx->pc = 0x7045B8u;
            goto label_7045b8;
        }
    }
    ctx->pc = 0x7044F4u;
    // 0x7044f4: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7044F4u;
    {
        const bool branch_taken_0x7044f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7044f4) {
            ctx->pc = 0x7045B8u;
            goto label_7045b8;
        }
    }
    ctx->pc = 0x7044FCu;
    // 0x7044fc: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x7044FCu;
    SET_GPR_U32(ctx, 31, 0x704504u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x7044FCu, 0x704504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704504u;
label_704504:
    // 0x704504: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x704504u;
    SET_GPR_U32(ctx, 31, 0x70450Cu);
    ctx->pc = 0x704508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704504u;
    // 0x704508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x704504u, 0x70450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70450Cu;
label_70450c:
    // 0x70450c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x70450cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704510: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x704510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704514: 0xc1c2506  jal         func_709418
    ctx->pc = 0x704514u;
    SET_GPR_U32(ctx, 31, 0x70451Cu);
    ctx->pc = 0x704518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704514u;
    // 0x704518: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x704514u, 0x70451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70451Cu;
label_70451c:
    // 0x70451c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x70451cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x704520: 0x83a40054  lb          $a0, 0x54($sp)
    ctx->pc = 0x704520u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x704524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x704524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704528: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x704528u;
    SET_GPR_U32(ctx, 31, 0x704530u);
    ctx->pc = 0x70452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704528u;
    // 0x70452c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x704528u, 0x704530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704530u;
label_704530:
    // 0x704530: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x704530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x704534: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x704534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704538: 0x8c668450  lw          $a2, -0x7BB0($v1)
    ctx->pc = 0x704538u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938450u));
    // 0x70453c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x70453cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704540: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x704540u;
    SET_GPR_U32(ctx, 31, 0x704548u);
    ctx->pc = 0x704544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704540u;
    // 0x704544: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x704540u, 0x704548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704548u;
label_704548:
    // 0x704548: 0xc08ee2c  jal         func_23B8B0
    ctx->pc = 0x704548u;
    SET_GPR_U32(ctx, 31, 0x704550u);
    ctx->pc = 0x70454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704548u;
    // 0x70454c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8B0u, 0x704548u, 0x704550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704550u;
label_704550:
    // 0x704550: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x704550u;
    SET_GPR_U32(ctx, 31, 0x704558u);
    ctx->pc = 0x704554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704550u;
    // 0x704554: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x704550u, 0x704558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704558u;
label_704558:
    // 0x704558: 0xc1b6bcc  jal         func_6DAF30
    ctx->pc = 0x704558u;
    SET_GPR_U32(ctx, 31, 0x704560u);
    ctx->pc = 0x70455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704558u;
    // 0x70455c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAF30u, 0x704558u, 0x704560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704560u;
label_704560:
    // 0x704560: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x704560u;
    {
        const bool branch_taken_0x704560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704560u;
        // 0x704564: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704560) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x704568u;
label_704568:
    // 0x704568: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x704568u;
    SET_GPR_U32(ctx, 31, 0x704570u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x704568u, 0x704570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704570u;
label_704570:
    // 0x704570: 0xc19bc2a  jal         func_66F0A8
    ctx->pc = 0x704570u;
    SET_GPR_U32(ctx, 31, 0x704578u);
    ctx->pc = 0x704574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704570u;
    // 0x704574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F0A8u, 0x704570u, 0x704578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704578u;
label_704578:
    // 0x704578: 0xc19bca4  jal         func_66F290
    ctx->pc = 0x704578u;
    SET_GPR_U32(ctx, 31, 0x704580u);
    ctx->pc = 0x66F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F290u, 0x704578u, 0x704580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704580u;
label_704580:
    // 0x704580: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x704580u;
    {
        const bool branch_taken_0x704580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x704584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704580u;
        // 0x704584: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704580) {
            ctx->pc = 0x70459Cu;
            goto label_70459c;
        }
    }
    ctx->pc = 0x704588u;
    // 0x704588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x704588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70458c: 0xc1b682e  jal         func_6DA0B8
    ctx->pc = 0x70458Cu;
    SET_GPR_U32(ctx, 31, 0x704594u);
    ctx->pc = 0x704590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70458Cu;
    // 0x704590: 0x24a5a028  addiu       $a1, $a1, -0x5FD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA0B8u, 0x70458Cu, 0x704594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704594u;
label_704594:
    // 0x704594: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x704594u;
    {
        const bool branch_taken_0x704594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704594u;
        // 0x704598: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704594) {
            ctx->pc = 0x7045A8u;
            goto label_7045a8;
        }
    }
    ctx->pc = 0x70459Cu;
label_70459c:
    // 0x70459c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x70459Cu;
    SET_GPR_U32(ctx, 31, 0x7045A4u);
    ctx->pc = 0x7045A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70459Cu;
    // 0x7045a0: 0x8f84c8ac  lw          $a0, -0x3754($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x70459Cu, 0x7045A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045A4u;
label_7045a4:
    // 0x7045a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7045a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7045a8:
    // 0x7045a8: 0x44000cc  bltz        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x7045A8u;
    {
        const bool branch_taken_0x7045a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7045ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7045A8u;
        // 0x7045ac: 0x2402ffce  addiu       $v0, $zero, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7045a8) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x7045B0u;
    // 0x7045b0: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x7045B0u;
    {
        const bool branch_taken_0x7045b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7045B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7045B0u;
        // 0x7045b4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7045b0) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x7045B8u;
label_7045b8:
    // 0x7045b8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x7045B8u;
    SET_GPR_U32(ctx, 31, 0x7045C0u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x7045B8u, 0x7045C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045C0u;
label_7045c0:
    // 0x7045c0: 0xc19bc2a  jal         func_66F0A8
    ctx->pc = 0x7045C0u;
    SET_GPR_U32(ctx, 31, 0x7045C8u);
    ctx->pc = 0x7045C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7045C0u;
    // 0x7045c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F0A8u, 0x7045C0u, 0x7045C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045C8u;
label_7045c8:
    // 0x7045c8: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x7045C8u;
    SET_GPR_U32(ctx, 31, 0x7045D0u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7045C8u, 0x7045D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045D0u;
label_7045d0:
    // 0x7045d0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7045d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7045d4: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x7045D4u;
    SET_GPR_U32(ctx, 31, 0x7045DCu);
    ctx->pc = 0x7045D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7045D4u;
    // 0x7045d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x7045D4u, 0x7045DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045DCu;
label_7045dc:
    // 0x7045dc: 0xc19bca4  jal         func_66F290
    ctx->pc = 0x7045DCu;
    SET_GPR_U32(ctx, 31, 0x7045E4u);
    ctx->pc = 0x66F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F290u, 0x7045DCu, 0x7045E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045E4u;
label_7045e4:
    // 0x7045e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7045E4u;
    {
        const bool branch_taken_0x7045e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7045E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7045E4u;
        // 0x7045e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7045e4) {
            ctx->pc = 0x704600u;
            goto label_704600;
        }
    }
    ctx->pc = 0x7045ECu;
    // 0x7045ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7045ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7045f0: 0xc1b682e  jal         func_6DA0B8
    ctx->pc = 0x7045F0u;
    SET_GPR_U32(ctx, 31, 0x7045F8u);
    ctx->pc = 0x7045F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7045F0u;
    // 0x7045f4: 0x24a5a028  addiu       $a1, $a1, -0x5FD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA0B8u, 0x7045F0u, 0x7045F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7045F8u;
label_7045f8:
    // 0x7045f8: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x7045F8u;
    {
        const bool branch_taken_0x7045f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7045FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7045F8u;
        // 0x7045fc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7045f8) {
            ctx->pc = 0x7048D0u;
            goto label_7048d0;
        }
    }
    ctx->pc = 0x704600u;
label_704600:
    // 0x704600: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x704600u;
    SET_GPR_U32(ctx, 31, 0x704608u);
    ctx->pc = 0x704604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704600u;
    // 0x704604: 0x8f84c8ac  lw          $a0, -0x3754($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x704600u, 0x704608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704608u;
label_704608:
    // 0x704608: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x704608u;
    {
        const bool branch_taken_0x704608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704608u;
        // 0x70460c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704608) {
            ctx->pc = 0x7048D0u;
            goto label_7048d0;
        }
    }
    ctx->pc = 0x704610u;
label_704610:
    // 0x704610: 0xc19beca  jal         func_66FB28
    ctx->pc = 0x704610u;
    SET_GPR_U32(ctx, 31, 0x704618u);
    ctx->pc = 0x704614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704610u;
    // 0x704614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FB28u, 0x704610u, 0x704618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704618u;
label_704618:
    // 0x704618: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x704618u;
    {
        const bool branch_taken_0x704618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704618u;
        // 0x70461c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704618) {
            ctx->pc = 0x704698u;
            goto label_704698;
        }
    }
    ctx->pc = 0x704620u;
    // 0x704620: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x704620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x704624: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x704624u;
    SET_GPR_U32(ctx, 31, 0x70462Cu);
    ctx->pc = 0x704628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704624u;
    // 0x704628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x704624u, 0x70462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70462Cu;
label_70462c:
    // 0x70462c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70462cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x704630: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x704630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704634: 0x8c468450  lw          $a2, -0x7BB0($v0)
    ctx->pc = 0x704634u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938450u));
    // 0x704638: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x704638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70463c: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x70463Cu;
    SET_GPR_U32(ctx, 31, 0x704644u);
    ctx->pc = 0x704640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70463Cu;
    // 0x704640: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x70463Cu, 0x704644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704644u;
label_704644:
    // 0x704644: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x704644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704648: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x704648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x70464c: 0x146200a4  bne         $v1, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x70464Cu;
    {
        const bool branch_taken_0x70464c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x704650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70464Cu;
        // 0x704650: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70464c) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x704654u;
    // 0x704654: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x704654u;
    SET_GPR_U32(ctx, 31, 0x70465Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x704654u, 0x70465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70465Cu;
label_70465c:
    // 0x70465c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x70465cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x704660: 0x1043009e  beq         $v0, $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x704660u;
    {
        const bool branch_taken_0x704660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x704664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704660u;
        // 0x704664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704660) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x704668u;
    // 0x704668: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x704668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70466c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x70466cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x704670: 0xc1c225c  jal         func_708970
    ctx->pc = 0x704670u;
    SET_GPR_U32(ctx, 31, 0x704678u);
    ctx->pc = 0x704674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704670u;
    // 0x704674: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708970u, 0x704670u, 0x704678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704678u;
label_704678:
    // 0x704678: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x704678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x70467c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x70467Cu;
    SET_GPR_U32(ctx, 31, 0x704684u);
    ctx->pc = 0x704680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70467Cu;
    // 0x704680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x70467Cu, 0x704684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704684u;
label_704684:
    // 0x704684: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x704684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x704688: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x704688u;
    SET_GPR_U32(ctx, 31, 0x704690u);
    ctx->pc = 0x70468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704688u;
    // 0x70468c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x704688u, 0x704690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704690u;
label_704690:
    // 0x704690: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x704690u;
    {
        const bool branch_taken_0x704690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704690u;
        // 0x704694: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704690) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x704698u;
label_704698:
    // 0x704698: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x704698u;
    SET_GPR_U32(ctx, 31, 0x7046A0u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x704698u, 0x7046A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7046A0u;
label_7046a0:
    // 0x7046a0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7046a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7046a4: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x7046A4u;
    SET_GPR_U32(ctx, 31, 0x7046ACu);
    ctx->pc = 0x7046A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7046A4u;
    // 0x7046a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x7046A4u, 0x7046ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7046ACu;
label_7046ac:
    // 0x7046ac: 0xc19beec  jal         func_66FBB0
    ctx->pc = 0x7046ACu;
    SET_GPR_U32(ctx, 31, 0x7046B4u);
    ctx->pc = 0x66FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FBB0u, 0x7046ACu, 0x7046B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7046B4u;
label_7046b4:
    // 0x7046b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7046b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7046b8: 0x4600088  bltz        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x7046B8u;
    {
        const bool branch_taken_0x7046b8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7046BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7046B8u;
        // 0x7046bc: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7046b8) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x7046C0u;
    // 0x7046c0: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x7046C0u;
    {
        const bool branch_taken_0x7046c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7046C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7046C0u;
        // 0x7046c4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7046c0) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x7046C8u;
label_7046c8:
    // 0x7046c8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7046C8u;
    {
        const bool branch_taken_0x7046c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7046c8) {
            ctx->pc = 0x7046E0u;
            goto label_7046e0;
        }
    }
    ctx->pc = 0x7046D0u;
    // 0x7046d0: 0xc1b3b76  jal         func_6CEDD8
    ctx->pc = 0x7046D0u;
    SET_GPR_U32(ctx, 31, 0x7046D8u);
    ctx->pc = 0x6CEDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEDD8u, 0x7046D0u, 0x7046D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7046D8u;
label_7046d8:
    // 0x7046d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7046D8u;
    {
        const bool branch_taken_0x7046d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7046d8) {
            ctx->pc = 0x70471Cu;
            goto label_70471c;
        }
    }
    ctx->pc = 0x7046E0u;
label_7046e0:
    // 0x7046e0: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x7046E0u;
    SET_GPR_U32(ctx, 31, 0x7046E8u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7046E0u, 0x7046E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7046E8u;
label_7046e8:
    // 0x7046e8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7046e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7046ec: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x7046ECu;
    SET_GPR_U32(ctx, 31, 0x7046F4u);
    ctx->pc = 0x7046F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7046ECu;
    // 0x7046f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x7046ECu, 0x7046F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7046F4u;
label_7046f4:
    // 0x7046f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7046f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7046f8: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7046F8u;
    {
        const bool branch_taken_0x7046f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7046FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7046F8u;
        // 0x7046fc: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7046f8) {
            ctx->pc = 0x704704u;
            goto label_704704;
        }
    }
    ctx->pc = 0x704700u;
    // 0x704700: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x704700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_704704:
    // 0x704704: 0xc19b8d2  jal         func_66E348
    ctx->pc = 0x704704u;
    SET_GPR_U32(ctx, 31, 0x70470Cu);
    ctx->pc = 0x66E348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E348u, 0x704704u, 0x70470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70470Cu;
label_70470c:
    // 0x70470c: 0xc19b86c  jal         func_66E1B0
    ctx->pc = 0x70470Cu;
    SET_GPR_U32(ctx, 31, 0x704714u);
    ctx->pc = 0x66E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E1B0u, 0x70470Cu, 0x704714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704714u;
label_704714:
    // 0x704714: 0xc1bd18c  jal         func_6F4630
    ctx->pc = 0x704714u;
    SET_GPR_U32(ctx, 31, 0x70471Cu);
    ctx->pc = 0x6F4630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4630u, 0x704714u, 0x70471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70471Cu;
label_70471c:
    // 0x70471c: 0xc148ed8  jal         func_523B60
    ctx->pc = 0x70471Cu;
    SET_GPR_U32(ctx, 31, 0x704724u);
    ctx->pc = 0x523B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523B60u, 0x70471Cu, 0x704724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704724u;
label_704724:
    // 0x704724: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x704724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x704728: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x704728u;
    {
        const bool branch_taken_0x704728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x704728) {
            ctx->pc = 0x704744u;
            goto label_704744;
        }
    }
    ctx->pc = 0x704730u;
    // 0x704730: 0xc148eea  jal         func_523BA8
    ctx->pc = 0x704730u;
    SET_GPR_U32(ctx, 31, 0x704738u);
    ctx->pc = 0x523BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523BA8u, 0x704730u, 0x704738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704738u;
label_704738:
    // 0x704738: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x704738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70473c: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x70473Cu;
    SET_GPR_U32(ctx, 31, 0x704744u);
    ctx->pc = 0x704740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70473Cu;
    // 0x704740: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x70473Cu, 0x704744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704744u;
label_704744:
    // 0x704744: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x704744u;
    {
        const bool branch_taken_0x704744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x704748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704744u;
        // 0x704748: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704744) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x70474Cu;
    // 0x70474c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x70474cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x704750: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x704750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x704754: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x704754u;
    SET_GPR_U32(ctx, 31, 0x70475Cu);
    ctx->pc = 0x704758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704754u;
    // 0x704758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x704754u, 0x70475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70475Cu;
label_70475c:
    // 0x70475c: 0x8fb10050  lw          $s1, 0x50($sp)
    ctx->pc = 0x70475cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704760: 0x8fb20054  lw          $s2, 0x54($sp)
    ctx->pc = 0x704760u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x704764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x704764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704768: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x704768u;
    SET_GPR_U32(ctx, 31, 0x704770u);
    ctx->pc = 0x70476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704768u;
    // 0x70476c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x704768u, 0x704770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704770u;
label_704770:
    // 0x704770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x704770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704774: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x704774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704778: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x704778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70477c: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x70477Cu;
    SET_GPR_U32(ctx, 31, 0x704784u);
    ctx->pc = 0x704780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70477Cu;
    // 0x704780: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x70477Cu, 0x704784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704784u;
label_704784:
    // 0x704784: 0xc1b6f28  jal         func_6DBCA0
    ctx->pc = 0x704784u;
    SET_GPR_U32(ctx, 31, 0x70478Cu);
    ctx->pc = 0x6DBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCA0u, 0x704784u, 0x70478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70478Cu;
label_70478c:
    // 0x70478c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x70478Cu;
    {
        const bool branch_taken_0x70478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70478Cu;
        // 0x704790: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70478c) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x704794u;
label_704794:
    // 0x704794: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x704794u;
    {
        const bool branch_taken_0x704794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x704798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704794u;
        // 0x704798: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704794) {
            ctx->pc = 0x7047F8u;
            goto label_7047f8;
        }
    }
    ctx->pc = 0x70479Cu;
    // 0x70479c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x70479cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x7047a0: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x7047A0u;
    SET_GPR_U32(ctx, 31, 0x7047A8u);
    ctx->pc = 0x7047A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7047A0u;
    // 0x7047a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x7047A0u, 0x7047A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7047A8u;
label_7047a8:
    // 0x7047a8: 0x8fb10050  lw          $s1, 0x50($sp)
    ctx->pc = 0x7047a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7047ac: 0x8fb20054  lw          $s2, 0x54($sp)
    ctx->pc = 0x7047acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7047b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7047b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7047b4: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x7047B4u;
    SET_GPR_U32(ctx, 31, 0x7047BCu);
    ctx->pc = 0x7047B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7047B4u;
    // 0x7047b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x7047B4u, 0x7047BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7047BCu;
label_7047bc:
    // 0x7047bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7047bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7047c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7047c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7047c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7047c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7047c8: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x7047C8u;
    SET_GPR_U32(ctx, 31, 0x7047D0u);
    ctx->pc = 0x7047CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7047C8u;
    // 0x7047cc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x7047C8u, 0x7047D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7047D0u;
label_7047d0:
    // 0x7047d0: 0xc1c0f98  jal         func_703E60
    ctx->pc = 0x7047D0u;
    SET_GPR_U32(ctx, 31, 0x7047D8u);
    ctx->pc = 0x703E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703E60u, 0x7047D0u, 0x7047D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7047D8u;
label_7047d8:
    // 0x7047d8: 0xc194862  jal         func_652188
    ctx->pc = 0x7047D8u;
    SET_GPR_U32(ctx, 31, 0x7047E0u);
    ctx->pc = 0x652188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652188u, 0x7047D8u, 0x7047E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7047E0u;
label_7047e0:
    // 0x7047e0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7047E0u;
    {
        const bool branch_taken_0x7047e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7047e0) {
            ctx->pc = 0x70481Cu;
            goto label_70481c;
        }
    }
    ctx->pc = 0x7047E8u;
    // 0x7047e8: 0xc1948fc  jal         func_6523F0
    ctx->pc = 0x7047E8u;
    SET_GPR_U32(ctx, 31, 0x7047F0u);
    ctx->pc = 0x7047ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7047E8u;
    // 0x7047ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6523F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6523F0u, 0x7047E8u, 0x7047F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7047F0u;
label_7047f0:
    // 0x7047f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7047F0u;
    {
        const bool branch_taken_0x7047f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7047f0) {
            ctx->pc = 0x70481Cu;
            goto label_70481c;
        }
    }
    ctx->pc = 0x7047F8u;
label_7047f8:
    // 0x7047f8: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x7047F8u;
    SET_GPR_U32(ctx, 31, 0x704800u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7047F8u, 0x704800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704800u;
label_704800:
    // 0x704800: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x704800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704804: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x704804u;
    SET_GPR_U32(ctx, 31, 0x70480Cu);
    ctx->pc = 0x704808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704804u;
    // 0x704808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x704804u, 0x70480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70480Cu;
label_70480c:
    // 0x70480c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x70480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x704810: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x704810u;
    {
        const bool branch_taken_0x704810 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x704814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704810u;
        // 0x704814: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704810) {
            ctx->pc = 0x70481Cu;
            goto label_70481c;
        }
    }
    ctx->pc = 0x704818u;
    // 0x704818: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x704818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_70481c:
    // 0x70481c: 0xc19b97c  jal         func_66E5F0
    ctx->pc = 0x70481Cu;
    SET_GPR_U32(ctx, 31, 0x704824u);
    ctx->pc = 0x66E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E5F0u, 0x70481Cu, 0x704824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704824u;
label_704824:
    // 0x704824: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x704824u;
    {
        const bool branch_taken_0x704824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704824u;
        // 0x704828: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704824) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x70482Cu;
label_70482c:
    // 0x70482c: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x70482Cu;
    {
        const bool branch_taken_0x70482c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x704830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70482Cu;
        // 0x704830: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70482c) {
            ctx->pc = 0x7048B8u;
            goto label_7048b8;
        }
    }
    ctx->pc = 0x704834u;
    // 0x704834: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x704834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x704838: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x704838u;
    SET_GPR_U32(ctx, 31, 0x704840u);
    ctx->pc = 0x70483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704838u;
    // 0x70483c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x704838u, 0x704840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704840u;
label_704840:
    // 0x704840: 0x8fb10050  lw          $s1, 0x50($sp)
    ctx->pc = 0x704840u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704844: 0x8fb20054  lw          $s2, 0x54($sp)
    ctx->pc = 0x704844u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x704848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x704848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70484c: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x70484Cu;
    SET_GPR_U32(ctx, 31, 0x704854u);
    ctx->pc = 0x704850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70484Cu;
    // 0x704850: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x70484Cu, 0x704854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704854u;
label_704854:
    // 0x704854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x704854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704858: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x704858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70485c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x70485cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704860: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x704860u;
    SET_GPR_U32(ctx, 31, 0x704868u);
    ctx->pc = 0x704864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704860u;
    // 0x704864: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x704860u, 0x704868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704868u;
label_704868:
    // 0x704868: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x704868u;
    {
        const bool branch_taken_0x704868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704868u;
        // 0x70486c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704868) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x704870u;
label_704870:
    // 0x704870: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x704870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x704874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x704874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704878: 0x38a5000d  xori        $a1, $a1, 0xD
    ctx->pc = 0x704878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)13);
    // 0x70487c: 0xc1baf80  jal         func_6EBE00
    ctx->pc = 0x70487Cu;
    SET_GPR_U32(ctx, 31, 0x704884u);
    ctx->pc = 0x704880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70487Cu;
    // 0x704880: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBE00u, 0x70487Cu, 0x704884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704884u;
label_704884:
    // 0x704884: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x704884u;
    {
        const bool branch_taken_0x704884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x704888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704884u;
        // 0x704888: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704884) {
            ctx->pc = 0x7048B8u;
            goto label_7048b8;
        }
    }
    ctx->pc = 0x70488Cu;
    // 0x70488c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x70488cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x704890: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x704890u;
    SET_GPR_U32(ctx, 31, 0x704898u);
    ctx->pc = 0x704894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704890u;
    // 0x704894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x704890u, 0x704898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704898u;
label_704898:
    // 0x704898: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70489c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x70489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7048a0: 0x8c468450  lw          $a2, -0x7BB0($v0)
    ctx->pc = 0x7048a0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938450u));
    // 0x7048a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7048a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7048a8: 0xc1c20dc  jal         func_708370
    ctx->pc = 0x7048A8u;
    SET_GPR_U32(ctx, 31, 0x7048B0u);
    ctx->pc = 0x7048ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7048A8u;
    // 0x7048ac: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x7048A8u, 0x7048B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7048B0u;
label_7048b0:
    // 0x7048b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7048B0u;
    {
        const bool branch_taken_0x7048b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7048B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7048B0u;
        // 0x7048b4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7048b0) {
            ctx->pc = 0x7048E0u;
            goto label_7048e0;
        }
    }
    ctx->pc = 0x7048B8u;
label_7048b8:
    // 0x7048b8: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x7048B8u;
    SET_GPR_U32(ctx, 31, 0x7048C0u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7048B8u, 0x7048C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7048C0u;
label_7048c0:
    // 0x7048c0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7048c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7048c4: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x7048C4u;
    SET_GPR_U32(ctx, 31, 0x7048CCu);
    ctx->pc = 0x7048C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7048C4u;
    // 0x7048c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x7048C4u, 0x7048CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7048CCu;
label_7048cc:
    // 0x7048cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7048ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7048d0:
    // 0x7048d0: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7048D0u;
    {
        const bool branch_taken_0x7048d0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7048D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7048D0u;
        // 0x7048d4: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7048d0) {
            ctx->pc = 0x7048DCu;
            goto label_7048dc;
        }
    }
    ctx->pc = 0x7048D8u;
    // 0x7048d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7048d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_7048dc:
    // 0x7048dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7048dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7048e0:
    // 0x7048e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7048e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7048e4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7048e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7048e8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7048e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7048ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7048ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7048F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7048ECu;
        // 0x7048f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7048ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7048F4u;
    // 0x7048f4: 0x0  nop
    ctx->pc = 0x7048f4u;
    // NOP
}
