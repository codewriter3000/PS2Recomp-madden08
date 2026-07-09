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

// Function: FUN_00394708
// Address: 0x394708 - 0x394928
void FUN_00394708_0x394708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394708_0x394708");
#endif

    switch (ctx->pc) {
        case 0x394708u: goto label_394708;
        case 0x39470cu: goto label_39470c;
        case 0x394710u: goto label_394710;
        case 0x394714u: goto label_394714;
        case 0x394718u: goto label_394718;
        case 0x39471cu: goto label_39471c;
        case 0x394720u: goto label_394720;
        case 0x394724u: goto label_394724;
        case 0x394728u: goto label_394728;
        case 0x39472cu: goto label_39472c;
        case 0x394730u: goto label_394730;
        case 0x394734u: goto label_394734;
        case 0x394738u: goto label_394738;
        case 0x39473cu: goto label_39473c;
        case 0x394740u: goto label_394740;
        case 0x394744u: goto label_394744;
        case 0x394748u: goto label_394748;
        case 0x39474cu: goto label_39474c;
        case 0x394750u: goto label_394750;
        case 0x394754u: goto label_394754;
        case 0x394758u: goto label_394758;
        case 0x39475cu: goto label_39475c;
        case 0x394760u: goto label_394760;
        case 0x394764u: goto label_394764;
        case 0x394768u: goto label_394768;
        case 0x39476cu: goto label_39476c;
        case 0x394770u: goto label_394770;
        case 0x394774u: goto label_394774;
        case 0x394778u: goto label_394778;
        case 0x39477cu: goto label_39477c;
        case 0x394780u: goto label_394780;
        case 0x394784u: goto label_394784;
        case 0x394788u: goto label_394788;
        case 0x39478cu: goto label_39478c;
        case 0x394790u: goto label_394790;
        case 0x394794u: goto label_394794;
        case 0x394798u: goto label_394798;
        case 0x39479cu: goto label_39479c;
        case 0x3947a0u: goto label_3947a0;
        case 0x3947a4u: goto label_3947a4;
        case 0x3947a8u: goto label_3947a8;
        case 0x3947acu: goto label_3947ac;
        case 0x3947b0u: goto label_3947b0;
        case 0x3947b4u: goto label_3947b4;
        case 0x3947b8u: goto label_3947b8;
        case 0x3947bcu: goto label_3947bc;
        case 0x3947c0u: goto label_3947c0;
        case 0x3947c4u: goto label_3947c4;
        case 0x3947c8u: goto label_3947c8;
        case 0x3947ccu: goto label_3947cc;
        case 0x3947d0u: goto label_3947d0;
        case 0x3947d4u: goto label_3947d4;
        case 0x3947d8u: goto label_3947d8;
        case 0x3947dcu: goto label_3947dc;
        case 0x3947e0u: goto label_3947e0;
        case 0x3947e4u: goto label_3947e4;
        case 0x3947e8u: goto label_3947e8;
        case 0x3947ecu: goto label_3947ec;
        case 0x3947f0u: goto label_3947f0;
        case 0x3947f4u: goto label_3947f4;
        case 0x3947f8u: goto label_3947f8;
        case 0x3947fcu: goto label_3947fc;
        case 0x394800u: goto label_394800;
        case 0x394804u: goto label_394804;
        case 0x394808u: goto label_394808;
        case 0x39480cu: goto label_39480c;
        case 0x394810u: goto label_394810;
        case 0x394814u: goto label_394814;
        case 0x394818u: goto label_394818;
        case 0x39481cu: goto label_39481c;
        case 0x394820u: goto label_394820;
        case 0x394824u: goto label_394824;
        case 0x394828u: goto label_394828;
        case 0x39482cu: goto label_39482c;
        case 0x394830u: goto label_394830;
        case 0x394834u: goto label_394834;
        case 0x394838u: goto label_394838;
        case 0x39483cu: goto label_39483c;
        case 0x394840u: goto label_394840;
        case 0x394844u: goto label_394844;
        case 0x394848u: goto label_394848;
        case 0x39484cu: goto label_39484c;
        case 0x394850u: goto label_394850;
        case 0x394854u: goto label_394854;
        case 0x394858u: goto label_394858;
        case 0x39485cu: goto label_39485c;
        case 0x394860u: goto label_394860;
        case 0x394864u: goto label_394864;
        case 0x394868u: goto label_394868;
        case 0x39486cu: goto label_39486c;
        case 0x394870u: goto label_394870;
        case 0x394874u: goto label_394874;
        case 0x394878u: goto label_394878;
        case 0x39487cu: goto label_39487c;
        case 0x394880u: goto label_394880;
        case 0x394884u: goto label_394884;
        case 0x394888u: goto label_394888;
        case 0x39488cu: goto label_39488c;
        case 0x394890u: goto label_394890;
        case 0x394894u: goto label_394894;
        case 0x394898u: goto label_394898;
        case 0x39489cu: goto label_39489c;
        case 0x3948a0u: goto label_3948a0;
        case 0x3948a4u: goto label_3948a4;
        case 0x3948a8u: goto label_3948a8;
        case 0x3948acu: goto label_3948ac;
        case 0x3948b0u: goto label_3948b0;
        case 0x3948b4u: goto label_3948b4;
        case 0x3948b8u: goto label_3948b8;
        case 0x3948bcu: goto label_3948bc;
        case 0x3948c0u: goto label_3948c0;
        case 0x3948c4u: goto label_3948c4;
        case 0x3948c8u: goto label_3948c8;
        case 0x3948ccu: goto label_3948cc;
        case 0x3948d0u: goto label_3948d0;
        case 0x3948d4u: goto label_3948d4;
        case 0x3948d8u: goto label_3948d8;
        case 0x3948dcu: goto label_3948dc;
        case 0x3948e0u: goto label_3948e0;
        case 0x3948e4u: goto label_3948e4;
        case 0x3948e8u: goto label_3948e8;
        case 0x3948ecu: goto label_3948ec;
        case 0x3948f0u: goto label_3948f0;
        case 0x3948f4u: goto label_3948f4;
        case 0x3948f8u: goto label_3948f8;
        case 0x3948fcu: goto label_3948fc;
        case 0x394900u: goto label_394900;
        case 0x394904u: goto label_394904;
        case 0x394908u: goto label_394908;
        case 0x39490cu: goto label_39490c;
        case 0x394910u: goto label_394910;
        case 0x394914u: goto label_394914;
        case 0x394918u: goto label_394918;
        case 0x39491cu: goto label_39491c;
        case 0x394920u: goto label_394920;
        case 0x394924u: goto label_394924;
        default: break;
    }

    ctx->pc = 0x394708u;

label_394708:
    // 0x394708: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x394708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39470c:
    // 0x39470c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39470cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_394710:
    // 0x394710: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x394710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_394714:
    // 0x394714: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x394714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_394718:
    // 0x394718: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x394718u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_39471c:
    // 0x39471c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x39471cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_394720:
    // 0x394720: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x394720u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_394724:
    // 0x394724: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x394724u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_394728:
    // 0x394728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x394728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39472c:
    // 0x39472c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x39472cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_394730:
    // 0x394730: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x394730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_394734:
    // 0x394734: 0x24c6e6f8  addiu       $a2, $a2, -0x1908
    ctx->pc = 0x394734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960888));
label_394738:
    // 0x394738: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x394738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39473c:
    // 0x39473c: 0x24e7e6d0  addiu       $a3, $a3, -0x1930
    ctx->pc = 0x39473cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960848));
label_394740:
    // 0x394740: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x394740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_394744:
    // 0x394744: 0x2508e6b0  addiu       $t0, $t0, -0x1950
    ctx->pc = 0x394744u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960816));
label_394748:
    // 0x394748: 0x2529e758  addiu       $t1, $t1, -0x18A8
    ctx->pc = 0x394748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960984));
label_39474c:
    // 0x39474c: 0x2463e718  addiu       $v1, $v1, -0x18E8
    ctx->pc = 0x39474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960920));
label_394750:
    // 0x394750: 0x2442e738  addiu       $v0, $v0, -0x18C8
    ctx->pc = 0x394750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960952));
label_394754:
    // 0x394754: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x394754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394758:
    // 0x394758: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x394758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_39475c:
    // 0x39475c: 0x26120024  addiu       $s2, $s0, 0x24
    ctx->pc = 0x39475cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_394760:
    // 0x394760: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x394760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_394764:
    // 0x394764: 0xae080028  sw          $t0, 0x28($s0)
    ctx->pc = 0x394764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 8));
label_394768:
    // 0x394768: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x394768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
label_39476c:
    // 0x39476c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x39476cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_394770:
    // 0x394770: 0xc115ad6  jal         func_456B58
label_394774:
    if (ctx->pc == 0x394774u) {
        ctx->pc = 0x394774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394770u;
        // 0x394774: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394778u;
        goto label_394778;
    }
    ctx->pc = 0x394770u;
    SET_GPR_U32(ctx, 31, 0x394778u);
    ctx->pc = 0x394774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394770u;
    // 0x394774: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394770u, 0x394778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394778u;
label_394778:
    // 0x394778: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39477c:
    // 0x39477c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x39477cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_394780:
    // 0x394780: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x394780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_394784:
    // 0x394784: 0xa0f809  jalr        $a1
label_394788:
    if (ctx->pc == 0x394788u) {
        ctx->pc = 0x394788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394784u;
        // 0x394788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39478Cu;
        goto label_39478c;
    }
    ctx->pc = 0x394784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39478Cu);
        ctx->pc = 0x394788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394784u;
        // 0x394788: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394784u, 0x39478Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39478Cu;
label_39478c:
    // 0x39478c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39478cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394790:
    // 0x394790: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x394790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_394794:
    // 0x394794: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x394794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_394798:
    // 0x394798: 0xc11703a  jal         func_45C0E8
label_39479c:
    if (ctx->pc == 0x39479Cu) {
        ctx->pc = 0x39479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394798u;
        // 0x39479c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947A0u;
        goto label_3947a0;
    }
    ctx->pc = 0x394798u;
    SET_GPR_U32(ctx, 31, 0x3947A0u);
    ctx->pc = 0x39479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394798u;
    // 0x39479c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x394798u, 0x3947A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3947A0u;
label_3947a0:
    // 0x3947a0: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3947a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3947a4:
    // 0x3947a4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3947a8:
    if (ctx->pc == 0x3947A8u) {
        ctx->pc = 0x3947A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947A4u;
        // 0x3947a8: 0x8e050038  lw          $a1, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947ACu;
        goto label_3947ac;
    }
    ctx->pc = 0x3947A4u;
    {
        const bool branch_taken_0x3947a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3947a4) {
            ctx->pc = 0x3947A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3947A4u;
            // 0x3947a8: 0x8e050038  lw          $a1, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3947D4u;
            goto label_3947d4;
        }
    }
    ctx->pc = 0x3947ACu;
label_3947ac:
    // 0x3947ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3947acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3947b0:
    // 0x3947b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3947b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3947b4:
    // 0x3947b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3947b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3947b8:
    // 0x3947b8: 0x60f809  jalr        $v1
label_3947bc:
    if (ctx->pc == 0x3947BCu) {
        ctx->pc = 0x3947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947B8u;
        // 0x3947bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947C0u;
        goto label_3947c0;
    }
    ctx->pc = 0x3947B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3947C0u);
        ctx->pc = 0x3947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947B8u;
        // 0x3947bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3947B8u, 0x3947C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3947C0u;
label_3947c0:
    // 0x3947c0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3947c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3947c4:
    // 0x3947c4: 0xc115d5a  jal         func_457568
label_3947c8:
    if (ctx->pc == 0x3947C8u) {
        ctx->pc = 0x3947C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947C4u;
        // 0x3947c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947CCu;
        goto label_3947cc;
    }
    ctx->pc = 0x3947C4u;
    SET_GPR_U32(ctx, 31, 0x3947CCu);
    ctx->pc = 0x3947C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3947C4u;
    // 0x3947c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3947C4u, 0x3947CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3947CCu;
label_3947cc:
    // 0x3947cc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3947ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3947d0:
    // 0x3947d0: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x3947d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3947d4:
    // 0x3947d4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3947d8:
    if (ctx->pc == 0x3947D8u) {
        ctx->pc = 0x3947D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947D4u;
        // 0x3947d8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947DCu;
        goto label_3947dc;
    }
    ctx->pc = 0x3947D4u;
    {
        const bool branch_taken_0x3947d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3947d4) {
            ctx->pc = 0x3947D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3947D4u;
            // 0x3947d8: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394804u;
            goto label_394804;
        }
    }
    ctx->pc = 0x3947DCu;
label_3947dc:
    // 0x3947dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3947dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3947e0:
    // 0x3947e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3947e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3947e4:
    // 0x3947e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3947e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3947e8:
    // 0x3947e8: 0x60f809  jalr        $v1
label_3947ec:
    if (ctx->pc == 0x3947ECu) {
        ctx->pc = 0x3947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947E8u;
        // 0x3947ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947F0u;
        goto label_3947f0;
    }
    ctx->pc = 0x3947E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3947F0u);
        ctx->pc = 0x3947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947E8u;
        // 0x3947ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3947E8u, 0x3947F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3947F0u;
label_3947f0:
    // 0x3947f0: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3947f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3947f4:
    // 0x3947f4: 0xc115d5a  jal         func_457568
label_3947f8:
    if (ctx->pc == 0x3947F8u) {
        ctx->pc = 0x3947F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3947F4u;
        // 0x3947f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3947FCu;
        goto label_3947fc;
    }
    ctx->pc = 0x3947F4u;
    SET_GPR_U32(ctx, 31, 0x3947FCu);
    ctx->pc = 0x3947F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3947F4u;
    // 0x3947f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3947F4u, 0x3947FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3947FCu;
label_3947fc:
    // 0x3947fc: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3947fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_394800:
    // 0x394800: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x394800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394804:
    // 0x394804: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_394808:
    if (ctx->pc == 0x394808u) {
        ctx->pc = 0x394808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394804u;
        // 0x394808: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39480Cu;
        goto label_39480c;
    }
    ctx->pc = 0x394804u;
    {
        const bool branch_taken_0x394804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x394804) {
            ctx->pc = 0x394808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394804u;
            // 0x394808: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394834u;
            goto label_394834;
        }
    }
    ctx->pc = 0x39480Cu;
label_39480c:
    // 0x39480c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394810:
    // 0x394810: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x394810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_394814:
    // 0x394814: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x394814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_394818:
    // 0x394818: 0x60f809  jalr        $v1
label_39481c:
    if (ctx->pc == 0x39481Cu) {
        ctx->pc = 0x39481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394818u;
        // 0x39481c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394820u;
        goto label_394820;
    }
    ctx->pc = 0x394818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x394820u);
        ctx->pc = 0x39481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394818u;
        // 0x39481c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394818u, 0x394820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394820u;
label_394820:
    // 0x394820: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x394820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394824:
    // 0x394824: 0xc115d5a  jal         func_457568
label_394828:
    if (ctx->pc == 0x394828u) {
        ctx->pc = 0x394828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394824u;
        // 0x394828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39482Cu;
        goto label_39482c;
    }
    ctx->pc = 0x394824u;
    SET_GPR_U32(ctx, 31, 0x39482Cu);
    ctx->pc = 0x394828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394824u;
    // 0x394828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394824u, 0x39482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39482Cu;
label_39482c:
    // 0x39482c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x39482cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_394830:
    // 0x394830: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x394830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_394834:
    // 0x394834: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x394834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_394838:
    // 0x394838: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x394838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_39483c:
    // 0x39483c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x39483cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_394840:
    // 0x394840: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x394840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_394844:
    // 0x394844: 0x60f809  jalr        $v1
label_394848:
    if (ctx->pc == 0x394848u) {
        ctx->pc = 0x394848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394844u;
        // 0x394848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39484Cu;
        goto label_39484c;
    }
    ctx->pc = 0x394844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39484Cu);
        ctx->pc = 0x394848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394844u;
        // 0x394848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394844u, 0x39484Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39484Cu;
label_39484c:
    // 0x39484c: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x39484cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_394850:
    // 0x394850: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394854:
    if (ctx->pc == 0x394854u) {
        ctx->pc = 0x394854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394850u;
        // 0x394854: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394858u;
        goto label_394858;
    }
    ctx->pc = 0x394850u;
    {
        const bool branch_taken_0x394850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394850) {
            ctx->pc = 0x394854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394850u;
            // 0x394854: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394864u;
            goto label_394864;
        }
    }
    ctx->pc = 0x394858u;
label_394858:
    // 0x394858: 0xc115d3c  jal         func_4574F0
label_39485c:
    if (ctx->pc == 0x39485Cu) {
        ctx->pc = 0x394860u;
        goto label_394860;
    }
    ctx->pc = 0x394858u;
    SET_GPR_U32(ctx, 31, 0x394860u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394858u, 0x394860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394860u;
label_394860:
    // 0x394860: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x394860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_394864:
    // 0x394864: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394868:
    if (ctx->pc == 0x394868u) {
        ctx->pc = 0x394868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394864u;
        // 0x394868: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39486Cu;
        goto label_39486c;
    }
    ctx->pc = 0x394864u;
    {
        const bool branch_taken_0x394864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394864) {
            ctx->pc = 0x394868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394864u;
            // 0x394868: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394878u;
            goto label_394878;
        }
    }
    ctx->pc = 0x39486Cu;
label_39486c:
    // 0x39486c: 0xc115d3c  jal         func_4574F0
label_394870:
    if (ctx->pc == 0x394870u) {
        ctx->pc = 0x394874u;
        goto label_394874;
    }
    ctx->pc = 0x39486Cu;
    SET_GPR_U32(ctx, 31, 0x394874u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39486Cu, 0x394874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394874u;
label_394874:
    // 0x394874: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x394874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_394878:
    // 0x394878: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_39487c:
    if (ctx->pc == 0x39487Cu) {
        ctx->pc = 0x39487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394878u;
        // 0x39487c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394880u;
        goto label_394880;
    }
    ctx->pc = 0x394878u;
    {
        const bool branch_taken_0x394878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394878) {
            ctx->pc = 0x39487Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394878u;
            // 0x39487c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39488Cu;
            goto label_39488c;
        }
    }
    ctx->pc = 0x394880u;
label_394880:
    // 0x394880: 0xc115d3c  jal         func_4574F0
label_394884:
    if (ctx->pc == 0x394884u) {
        ctx->pc = 0x394888u;
        goto label_394888;
    }
    ctx->pc = 0x394880u;
    SET_GPR_U32(ctx, 31, 0x394888u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394880u, 0x394888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394888u;
label_394888:
    // 0x394888: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x394888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_39488c:
    // 0x39488c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394890:
    if (ctx->pc == 0x394890u) {
        ctx->pc = 0x394890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39488Cu;
        // 0x394890: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394894u;
        goto label_394894;
    }
    ctx->pc = 0x39488Cu;
    {
        const bool branch_taken_0x39488c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39488c) {
            ctx->pc = 0x394890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39488Cu;
            // 0x394890: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3948A0u;
            goto label_3948a0;
        }
    }
    ctx->pc = 0x394894u;
label_394894:
    // 0x394894: 0xc115d3c  jal         func_4574F0
label_394898:
    if (ctx->pc == 0x394898u) {
        ctx->pc = 0x39489Cu;
        goto label_39489c;
    }
    ctx->pc = 0x394894u;
    SET_GPR_U32(ctx, 31, 0x39489Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394894u, 0x39489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39489Cu;
label_39489c:
    // 0x39489c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x39489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3948a0:
    // 0x3948a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3948a4:
    if (ctx->pc == 0x3948A4u) {
        ctx->pc = 0x3948A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948A0u;
        // 0x3948a4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948A8u;
        goto label_3948a8;
    }
    ctx->pc = 0x3948A0u;
    {
        const bool branch_taken_0x3948a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3948a0) {
            ctx->pc = 0x3948A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3948A0u;
            // 0x3948a4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3948B4u;
            goto label_3948b4;
        }
    }
    ctx->pc = 0x3948A8u;
label_3948a8:
    // 0x3948a8: 0xc115d3c  jal         func_4574F0
label_3948ac:
    if (ctx->pc == 0x3948ACu) {
        ctx->pc = 0x3948B0u;
        goto label_3948b0;
    }
    ctx->pc = 0x3948A8u;
    SET_GPR_U32(ctx, 31, 0x3948B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3948A8u, 0x3948B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948B0u;
label_3948b0:
    // 0x3948b0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3948b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3948b4:
    // 0x3948b4: 0xc0de71a  jal         func_379C68
label_3948b8:
    if (ctx->pc == 0x3948B8u) {
        ctx->pc = 0x3948B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948B4u;
        // 0x3948b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948BCu;
        goto label_3948bc;
    }
    ctx->pc = 0x3948B4u;
    SET_GPR_U32(ctx, 31, 0x3948BCu);
    ctx->pc = 0x3948B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948B4u;
    // 0x3948b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C68u, 0x3948B4u, 0x3948BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948BCu;
label_3948bc:
    // 0x3948bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3948bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3948c0:
    // 0x3948c0: 0xc0de558  jal         func_379560
label_3948c4:
    if (ctx->pc == 0x3948C4u) {
        ctx->pc = 0x3948C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948C0u;
        // 0x3948c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948C8u;
        goto label_3948c8;
    }
    ctx->pc = 0x3948C0u;
    SET_GPR_U32(ctx, 31, 0x3948C8u);
    ctx->pc = 0x3948C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948C0u;
    // 0x3948c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x3948C0u, 0x3948C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948C8u;
label_3948c8:
    // 0x3948c8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3948c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3948cc:
    // 0x3948cc: 0xc0de534  jal         func_3794D0
label_3948d0:
    if (ctx->pc == 0x3948D0u) {
        ctx->pc = 0x3948D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948CCu;
        // 0x3948d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948D4u;
        goto label_3948d4;
    }
    ctx->pc = 0x3948CCu;
    SET_GPR_U32(ctx, 31, 0x3948D4u);
    ctx->pc = 0x3948D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948CCu;
    // 0x3948d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3794D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3794D0u, 0x3948CCu, 0x3948D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948D4u;
label_3948d4:
    // 0x3948d4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3948d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3948d8:
    // 0x3948d8: 0xc0de546  jal         func_379518
label_3948dc:
    if (ctx->pc == 0x3948DCu) {
        ctx->pc = 0x3948DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948D8u;
        // 0x3948dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948E0u;
        goto label_3948e0;
    }
    ctx->pc = 0x3948D8u;
    SET_GPR_U32(ctx, 31, 0x3948E0u);
    ctx->pc = 0x3948DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948D8u;
    // 0x3948dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379518u, 0x3948D8u, 0x3948E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948E0u;
label_3948e0:
    // 0x3948e0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3948e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3948e4:
    // 0x3948e4: 0xc0de522  jal         func_379488
label_3948e8:
    if (ctx->pc == 0x3948E8u) {
        ctx->pc = 0x3948E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948E4u;
        // 0x3948e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948ECu;
        goto label_3948ec;
    }
    ctx->pc = 0x3948E4u;
    SET_GPR_U32(ctx, 31, 0x3948ECu);
    ctx->pc = 0x3948E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948E4u;
    // 0x3948e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379488u, 0x3948E4u, 0x3948ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948ECu;
label_3948ec:
    // 0x3948ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3948ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3948f0:
    // 0x3948f0: 0xc0e3ccc  jal         func_38F330
label_3948f4:
    if (ctx->pc == 0x3948F4u) {
        ctx->pc = 0x3948F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948F0u;
        // 0x3948f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3948F8u;
        goto label_3948f8;
    }
    ctx->pc = 0x3948F0u;
    SET_GPR_U32(ctx, 31, 0x3948F8u);
    ctx->pc = 0x3948F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3948F0u;
    // 0x3948f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3948F0u, 0x3948F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3948F8u;
label_3948f8:
    // 0x3948f8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x3948f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_3948fc:
    // 0x3948fc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_394900:
    if (ctx->pc == 0x394900u) {
        ctx->pc = 0x394900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3948FCu;
        // 0x394900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394904u;
        goto label_394904;
    }
    ctx->pc = 0x3948FCu;
    {
        const bool branch_taken_0x3948fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3948fc) {
            ctx->pc = 0x394900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3948FCu;
            // 0x394900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394910u;
            goto label_394910;
        }
    }
    ctx->pc = 0x394904u;
label_394904:
    // 0x394904: 0xc115cfa  jal         func_4573E8
label_394908:
    if (ctx->pc == 0x394908u) {
        ctx->pc = 0x394908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394904u;
        // 0x394908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39490Cu;
        goto label_39490c;
    }
    ctx->pc = 0x394904u;
    SET_GPR_U32(ctx, 31, 0x39490Cu);
    ctx->pc = 0x394908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394904u;
    // 0x394908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x394904u, 0x39490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39490Cu;
label_39490c:
    // 0x39490c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x39490cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_394910:
    // 0x394910: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x394910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_394914:
    // 0x394914: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x394914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_394918:
    // 0x394918: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x394918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39491c:
    // 0x39491c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39491cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_394920:
    // 0x394920: 0x3e00008  jr          $ra
label_394924:
    if (ctx->pc == 0x394924u) {
        ctx->pc = 0x394924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394920u;
        // 0x394924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394928u;
        goto label_fallthrough_0x394920;
    }
    ctx->pc = 0x394920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394920u;
        // 0x394924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394920:
    ctx->pc = 0x394928u;
}
