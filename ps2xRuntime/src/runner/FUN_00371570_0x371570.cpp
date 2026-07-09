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

// Function: FUN_00371570
// Address: 0x371570 - 0x3716d8
void FUN_00371570_0x371570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371570_0x371570");
#endif

    switch (ctx->pc) {
        case 0x371570u: goto label_371570;
        case 0x371574u: goto label_371574;
        case 0x371578u: goto label_371578;
        case 0x37157cu: goto label_37157c;
        case 0x371580u: goto label_371580;
        case 0x371584u: goto label_371584;
        case 0x371588u: goto label_371588;
        case 0x37158cu: goto label_37158c;
        case 0x371590u: goto label_371590;
        case 0x371594u: goto label_371594;
        case 0x371598u: goto label_371598;
        case 0x37159cu: goto label_37159c;
        case 0x3715a0u: goto label_3715a0;
        case 0x3715a4u: goto label_3715a4;
        case 0x3715a8u: goto label_3715a8;
        case 0x3715acu: goto label_3715ac;
        case 0x3715b0u: goto label_3715b0;
        case 0x3715b4u: goto label_3715b4;
        case 0x3715b8u: goto label_3715b8;
        case 0x3715bcu: goto label_3715bc;
        case 0x3715c0u: goto label_3715c0;
        case 0x3715c4u: goto label_3715c4;
        case 0x3715c8u: goto label_3715c8;
        case 0x3715ccu: goto label_3715cc;
        case 0x3715d0u: goto label_3715d0;
        case 0x3715d4u: goto label_3715d4;
        case 0x3715d8u: goto label_3715d8;
        case 0x3715dcu: goto label_3715dc;
        case 0x3715e0u: goto label_3715e0;
        case 0x3715e4u: goto label_3715e4;
        case 0x3715e8u: goto label_3715e8;
        case 0x3715ecu: goto label_3715ec;
        case 0x3715f0u: goto label_3715f0;
        case 0x3715f4u: goto label_3715f4;
        case 0x3715f8u: goto label_3715f8;
        case 0x3715fcu: goto label_3715fc;
        case 0x371600u: goto label_371600;
        case 0x371604u: goto label_371604;
        case 0x371608u: goto label_371608;
        case 0x37160cu: goto label_37160c;
        case 0x371610u: goto label_371610;
        case 0x371614u: goto label_371614;
        case 0x371618u: goto label_371618;
        case 0x37161cu: goto label_37161c;
        case 0x371620u: goto label_371620;
        case 0x371624u: goto label_371624;
        case 0x371628u: goto label_371628;
        case 0x37162cu: goto label_37162c;
        case 0x371630u: goto label_371630;
        case 0x371634u: goto label_371634;
        case 0x371638u: goto label_371638;
        case 0x37163cu: goto label_37163c;
        case 0x371640u: goto label_371640;
        case 0x371644u: goto label_371644;
        case 0x371648u: goto label_371648;
        case 0x37164cu: goto label_37164c;
        case 0x371650u: goto label_371650;
        case 0x371654u: goto label_371654;
        case 0x371658u: goto label_371658;
        case 0x37165cu: goto label_37165c;
        case 0x371660u: goto label_371660;
        case 0x371664u: goto label_371664;
        case 0x371668u: goto label_371668;
        case 0x37166cu: goto label_37166c;
        case 0x371670u: goto label_371670;
        case 0x371674u: goto label_371674;
        case 0x371678u: goto label_371678;
        case 0x37167cu: goto label_37167c;
        case 0x371680u: goto label_371680;
        case 0x371684u: goto label_371684;
        case 0x371688u: goto label_371688;
        case 0x37168cu: goto label_37168c;
        case 0x371690u: goto label_371690;
        case 0x371694u: goto label_371694;
        case 0x371698u: goto label_371698;
        case 0x37169cu: goto label_37169c;
        case 0x3716a0u: goto label_3716a0;
        case 0x3716a4u: goto label_3716a4;
        case 0x3716a8u: goto label_3716a8;
        case 0x3716acu: goto label_3716ac;
        case 0x3716b0u: goto label_3716b0;
        case 0x3716b4u: goto label_3716b4;
        case 0x3716b8u: goto label_3716b8;
        case 0x3716bcu: goto label_3716bc;
        case 0x3716c0u: goto label_3716c0;
        case 0x3716c4u: goto label_3716c4;
        case 0x3716c8u: goto label_3716c8;
        case 0x3716ccu: goto label_3716cc;
        case 0x3716d0u: goto label_3716d0;
        case 0x3716d4u: goto label_3716d4;
        default: break;
    }

    ctx->pc = 0x371570u;

label_371570:
    // 0x371570: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x371570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_371574:
    // 0x371574: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x371574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_371578:
    // 0x371578: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x371578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37157c:
    // 0x37157c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37157cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371580:
    // 0x371580: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x371580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_371584:
    // 0x371584: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x371584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_371588:
    // 0x371588: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x371588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37158c:
    // 0x37158c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_371590:
    // 0x371590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371594:
    // 0x371594: 0xc0dcb9e  jal         func_372E78
label_371598:
    if (ctx->pc == 0x371598u) {
        ctx->pc = 0x371598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371594u;
        // 0x371598: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37159Cu;
        goto label_37159c;
    }
    ctx->pc = 0x371594u;
    SET_GPR_U32(ctx, 31, 0x37159Cu);
    ctx->pc = 0x371598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371594u;
    // 0x371598: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x371594u, 0x37159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37159Cu;
label_37159c:
    // 0x37159c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37159cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3715a0:
    // 0x3715a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3715a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3715a4:
    // 0x3715a4: 0x2463bfa8  addiu       $v1, $v1, -0x4058
    ctx->pc = 0x3715a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950824));
label_3715a8:
    // 0x3715a8: 0x2442bfd8  addiu       $v0, $v0, -0x4028
    ctx->pc = 0x3715a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950872));
label_3715ac:
    // 0x3715ac: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3715acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_3715b0:
    // 0x3715b0: 0x26470008  addiu       $a3, $s2, 0x8
    ctx->pc = 0x3715b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3715b4:
    // 0x3715b4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3715b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3715b8:
    // 0x3715b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3715b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3715bc:
    // 0x3715bc: 0xae320030  sw          $s2, 0x30($s1)
    ctx->pc = 0x3715bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
label_3715c0:
    // 0x3715c0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3715c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3715c4:
    // 0x3715c4: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3715c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3715c8:
    // 0x3715c8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3715c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3715cc:
    // 0x3715cc: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3715ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3715d0:
    // 0x3715d0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3715d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3715d4:
    // 0x3715d4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3715d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3715d8:
    // 0x3715d8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x3715d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_3715dc:
    // 0x3715dc: 0x40f809  jalr        $v0
label_3715e0:
    if (ctx->pc == 0x3715E0u) {
        ctx->pc = 0x3715E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3715DCu;
        // 0x3715e0: 0x8cd4002c  lw          $s4, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3715E4u;
        goto label_3715e4;
    }
    ctx->pc = 0x3715DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3715E4u);
        ctx->pc = 0x3715E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3715DCu;
        // 0x3715e0: 0x8cd4002c  lw          $s4, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3715DCu, 0x3715E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3715E4u;
label_3715e4:
    // 0x3715e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3715e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3715e8:
    // 0x3715e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3715e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3715ec:
    // 0x3715ec: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3715ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3715f0:
    // 0x3715f0: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3715f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3715f4:
    // 0x3715f4: 0x40f809  jalr        $v0
label_3715f8:
    if (ctx->pc == 0x3715F8u) {
        ctx->pc = 0x3715F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3715F4u;
        // 0x3715f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3715FCu;
        goto label_3715fc;
    }
    ctx->pc = 0x3715F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3715FCu);
        ctx->pc = 0x3715F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3715F4u;
        // 0x3715f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3715F4u, 0x3715FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3715FCu;
label_3715fc:
    // 0x3715fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3715fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371600:
    // 0x371600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x371600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371604:
    // 0x371604: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
label_371608:
    if (ctx->pc == 0x371608u) {
        ctx->pc = 0x371608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371604u;
        // 0x371608: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37160Cu;
        goto label_37160c;
    }
    ctx->pc = 0x371604u;
    {
        const bool branch_taken_0x371604 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x371608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371604u;
        // 0x371608: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371604) {
            ctx->pc = 0x371644u;
            goto label_371644;
        }
    }
    ctx->pc = 0x37160Cu;
label_37160c:
    // 0x37160c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x37160cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_371610:
    // 0x371610: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x371610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_371614:
    // 0x371614: 0x40f809  jalr        $v0
label_371618:
    if (ctx->pc == 0x371618u) {
        ctx->pc = 0x371618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371614u;
        // 0x371618: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37161Cu;
        goto label_37161c;
    }
    ctx->pc = 0x371614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37161Cu);
        ctx->pc = 0x371618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371614u;
        // 0x371618: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371614u, 0x37161Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37161Cu;
label_37161c:
    // 0x37161c: 0x54530009  bnel        $v0, $s3, . + 4 + (0x9 << 2)
label_371620:
    if (ctx->pc == 0x371620u) {
        ctx->pc = 0x371620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37161Cu;
        // 0x371620: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371624u;
        goto label_371624;
    }
    ctx->pc = 0x37161Cu;
    {
        const bool branch_taken_0x37161c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x37161c) {
            ctx->pc = 0x371620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37161Cu;
            // 0x371620: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371644u;
            goto label_371644;
        }
    }
    ctx->pc = 0x371624u;
label_371624:
    // 0x371624: 0xc0da7b0  jal         func_369EC0
label_371628:
    if (ctx->pc == 0x371628u) {
        ctx->pc = 0x371628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371624u;
        // 0x371628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37162Cu;
        goto label_37162c;
    }
    ctx->pc = 0x371624u;
    SET_GPR_U32(ctx, 31, 0x37162Cu);
    ctx->pc = 0x371628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371624u;
    // 0x371628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369EC0u, 0x371624u, 0x37162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37162Cu;
label_37162c:
    // 0x37162c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_371630:
    if (ctx->pc == 0x371630u) {
        ctx->pc = 0x371630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37162Cu;
        // 0x371630: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371634u;
        goto label_371634;
    }
    ctx->pc = 0x37162Cu;
    {
        const bool branch_taken_0x37162c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37162c) {
            ctx->pc = 0x371630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37162Cu;
            // 0x371630: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371644u;
            goto label_371644;
        }
    }
    ctx->pc = 0x371634u;
label_371634:
    // 0x371634: 0xc0dc5b6  jal         func_3716D8
label_371638:
    if (ctx->pc == 0x371638u) {
        ctx->pc = 0x371638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371634u;
        // 0x371638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37163Cu;
        goto label_37163c;
    }
    ctx->pc = 0x371634u;
    SET_GPR_U32(ctx, 31, 0x37163Cu);
    ctx->pc = 0x371638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371634u;
    // 0x371638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3716D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3716D8u, 0x371634u, 0x37163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37163Cu;
label_37163c:
    // 0x37163c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_371640:
    if (ctx->pc == 0x371640u) {
        ctx->pc = 0x371640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37163Cu;
        // 0x371640: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371644u;
        goto label_371644;
    }
    ctx->pc = 0x37163Cu;
    {
        const bool branch_taken_0x37163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37163Cu;
        // 0x371640: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37163c) {
            ctx->pc = 0x3716B8u;
            goto label_3716b8;
        }
    }
    ctx->pc = 0x371644u;
label_371644:
    // 0x371644: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x371644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_371648:
    // 0x371648: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x371648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_37164c:
    // 0x37164c: 0x40f809  jalr        $v0
label_371650:
    if (ctx->pc == 0x371650u) {
        ctx->pc = 0x371650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37164Cu;
        // 0x371650: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371654u;
        goto label_371654;
    }
    ctx->pc = 0x37164Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371654u);
        ctx->pc = 0x371650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37164Cu;
        // 0x371650: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37164Cu, 0x371654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371654u;
label_371654:
    // 0x371654: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_371658:
    if (ctx->pc == 0x371658u) {
        ctx->pc = 0x371658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371654u;
        // 0x371658: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37165Cu;
        goto label_37165c;
    }
    ctx->pc = 0x371654u;
    {
        const bool branch_taken_0x371654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x371654) {
            ctx->pc = 0x371658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371654u;
            // 0x371658: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371678u;
            goto label_371678;
        }
    }
    ctx->pc = 0x37165Cu;
label_37165c:
    // 0x37165c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x37165cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371660:
    // 0x371660: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x371660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371664:
    // 0x371664: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371668:
    // 0x371668: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x371668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37166c:
    // 0x37166c: 0xc0d7416  jal         func_35D058
label_371670:
    if (ctx->pc == 0x371670u) {
        ctx->pc = 0x371670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37166Cu;
        // 0x371670: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371674u;
        goto label_371674;
    }
    ctx->pc = 0x37166Cu;
    SET_GPR_U32(ctx, 31, 0x371674u);
    ctx->pc = 0x371670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37166Cu;
    // 0x371670: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D058u, 0x37166Cu, 0x371674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371674u;
label_371674:
    // 0x371674: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371678:
    // 0x371678: 0x3c03fffc  lui         $v1, 0xFFFC
    ctx->pc = 0x371678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65532 << 16));
label_37167c:
    // 0x37167c: 0x34633fff  ori         $v1, $v1, 0x3FFF
    ctx->pc = 0x37167cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16383);
label_371680:
    // 0x371680: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x371680u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_371684:
    // 0x371684: 0x261018e8  addiu       $s0, $s0, 0x18E8
    ctx->pc = 0x371684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6376));
label_371688:
    // 0x371688: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x371688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_37168c:
    // 0x37168c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x37168cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_371690:
    // 0x371690: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x371690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_371694:
    // 0x371694: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x371694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371698:
    // 0x371698: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x371698u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_37169c:
    // 0x37169c: 0xc0d3fec  jal         func_34FFB0
label_3716a0:
    if (ctx->pc == 0x3716A0u) {
        ctx->pc = 0x3716A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37169Cu;
        // 0x3716a0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3716A4u;
        goto label_3716a4;
    }
    ctx->pc = 0x37169Cu;
    SET_GPR_U32(ctx, 31, 0x3716A4u);
    ctx->pc = 0x3716A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37169Cu;
    // 0x3716a0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FFB0u, 0x37169Cu, 0x3716A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3716A4u;
label_3716a4:
    // 0x3716a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3716a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3716a8:
    // 0x3716a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3716a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3716ac:
    // 0x3716ac: 0xc0dcc34  jal         func_3730D0
label_3716b0:
    if (ctx->pc == 0x3716B0u) {
        ctx->pc = 0x3716B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3716ACu;
        // 0x3716b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3716B4u;
        goto label_3716b4;
    }
    ctx->pc = 0x3716ACu;
    SET_GPR_U32(ctx, 31, 0x3716B4u);
    ctx->pc = 0x3716B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3716ACu;
    // 0x3716b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x3716ACu, 0x3716B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3716B4u;
label_3716b4:
    // 0x3716b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3716b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3716b8:
    // 0x3716b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3716b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3716bc:
    // 0x3716bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3716bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3716c0:
    // 0x3716c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3716c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3716c4:
    // 0x3716c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3716c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3716c8:
    // 0x3716c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3716c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3716cc:
    // 0x3716cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3716ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3716d0:
    // 0x3716d0: 0x3e00008  jr          $ra
label_3716d4:
    if (ctx->pc == 0x3716D4u) {
        ctx->pc = 0x3716D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3716D0u;
        // 0x3716d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3716D8u;
        goto label_fallthrough_0x3716d0;
    }
    ctx->pc = 0x3716D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3716D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3716D0u;
        // 0x3716d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3716D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3716d0:
    ctx->pc = 0x3716D8u;
}
