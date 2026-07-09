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

// Function: sub_007446C8
// Address: 0x7446c8 - 0x7449d8
void sub_007446C8_0x7446c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007446C8_0x7446c8");
#endif

    switch (ctx->pc) {
        case 0x7446c8u: goto label_7446c8;
        case 0x7446ccu: goto label_7446cc;
        case 0x7446d0u: goto label_7446d0;
        case 0x7446d4u: goto label_7446d4;
        case 0x7446d8u: goto label_7446d8;
        case 0x7446dcu: goto label_7446dc;
        case 0x7446e0u: goto label_7446e0;
        case 0x7446e4u: goto label_7446e4;
        case 0x7446e8u: goto label_7446e8;
        case 0x7446ecu: goto label_7446ec;
        case 0x7446f0u: goto label_7446f0;
        case 0x7446f4u: goto label_7446f4;
        case 0x7446f8u: goto label_7446f8;
        case 0x7446fcu: goto label_7446fc;
        case 0x744700u: goto label_744700;
        case 0x744704u: goto label_744704;
        case 0x744708u: goto label_744708;
        case 0x74470cu: goto label_74470c;
        case 0x744710u: goto label_744710;
        case 0x744714u: goto label_744714;
        case 0x744718u: goto label_744718;
        case 0x74471cu: goto label_74471c;
        case 0x744720u: goto label_744720;
        case 0x744724u: goto label_744724;
        case 0x744728u: goto label_744728;
        case 0x74472cu: goto label_74472c;
        case 0x744730u: goto label_744730;
        case 0x744734u: goto label_744734;
        case 0x744738u: goto label_744738;
        case 0x74473cu: goto label_74473c;
        case 0x744740u: goto label_744740;
        case 0x744744u: goto label_744744;
        case 0x744748u: goto label_744748;
        case 0x74474cu: goto label_74474c;
        case 0x744750u: goto label_744750;
        case 0x744754u: goto label_744754;
        case 0x744758u: goto label_744758;
        case 0x74475cu: goto label_74475c;
        case 0x744760u: goto label_744760;
        case 0x744764u: goto label_744764;
        case 0x744768u: goto label_744768;
        case 0x74476cu: goto label_74476c;
        case 0x744770u: goto label_744770;
        case 0x744774u: goto label_744774;
        case 0x744778u: goto label_744778;
        case 0x74477cu: goto label_74477c;
        case 0x744780u: goto label_744780;
        case 0x744784u: goto label_744784;
        case 0x744788u: goto label_744788;
        case 0x74478cu: goto label_74478c;
        case 0x744790u: goto label_744790;
        case 0x744794u: goto label_744794;
        case 0x744798u: goto label_744798;
        case 0x74479cu: goto label_74479c;
        case 0x7447a0u: goto label_7447a0;
        case 0x7447a4u: goto label_7447a4;
        case 0x7447a8u: goto label_7447a8;
        case 0x7447acu: goto label_7447ac;
        case 0x7447b0u: goto label_7447b0;
        case 0x7447b4u: goto label_7447b4;
        case 0x7447b8u: goto label_7447b8;
        case 0x7447bcu: goto label_7447bc;
        case 0x7447c0u: goto label_7447c0;
        case 0x7447c4u: goto label_7447c4;
        case 0x7447c8u: goto label_7447c8;
        case 0x7447ccu: goto label_7447cc;
        case 0x7447d0u: goto label_7447d0;
        case 0x7447d4u: goto label_7447d4;
        case 0x7447d8u: goto label_7447d8;
        case 0x7447dcu: goto label_7447dc;
        case 0x7447e0u: goto label_7447e0;
        case 0x7447e4u: goto label_7447e4;
        case 0x7447e8u: goto label_7447e8;
        case 0x7447ecu: goto label_7447ec;
        case 0x7447f0u: goto label_7447f0;
        case 0x7447f4u: goto label_7447f4;
        case 0x7447f8u: goto label_7447f8;
        case 0x7447fcu: goto label_7447fc;
        case 0x744800u: goto label_744800;
        case 0x744804u: goto label_744804;
        case 0x744808u: goto label_744808;
        case 0x74480cu: goto label_74480c;
        case 0x744810u: goto label_744810;
        case 0x744814u: goto label_744814;
        case 0x744818u: goto label_744818;
        case 0x74481cu: goto label_74481c;
        case 0x744820u: goto label_744820;
        case 0x744824u: goto label_744824;
        case 0x744828u: goto label_744828;
        case 0x74482cu: goto label_74482c;
        case 0x744830u: goto label_744830;
        case 0x744834u: goto label_744834;
        case 0x744838u: goto label_744838;
        case 0x74483cu: goto label_74483c;
        case 0x744840u: goto label_744840;
        case 0x744844u: goto label_744844;
        case 0x744848u: goto label_744848;
        case 0x74484cu: goto label_74484c;
        case 0x744850u: goto label_744850;
        case 0x744854u: goto label_744854;
        case 0x744858u: goto label_744858;
        case 0x74485cu: goto label_74485c;
        case 0x744860u: goto label_744860;
        case 0x744864u: goto label_744864;
        case 0x744868u: goto label_744868;
        case 0x74486cu: goto label_74486c;
        case 0x744870u: goto label_744870;
        case 0x744874u: goto label_744874;
        case 0x744878u: goto label_744878;
        case 0x74487cu: goto label_74487c;
        case 0x744880u: goto label_744880;
        case 0x744884u: goto label_744884;
        case 0x744888u: goto label_744888;
        case 0x74488cu: goto label_74488c;
        case 0x744890u: goto label_744890;
        case 0x744894u: goto label_744894;
        case 0x744898u: goto label_744898;
        case 0x74489cu: goto label_74489c;
        case 0x7448a0u: goto label_7448a0;
        case 0x7448a4u: goto label_7448a4;
        case 0x7448a8u: goto label_7448a8;
        case 0x7448acu: goto label_7448ac;
        case 0x7448b0u: goto label_7448b0;
        case 0x7448b4u: goto label_7448b4;
        case 0x7448b8u: goto label_7448b8;
        case 0x7448bcu: goto label_7448bc;
        case 0x7448c0u: goto label_7448c0;
        case 0x7448c4u: goto label_7448c4;
        case 0x7448c8u: goto label_7448c8;
        case 0x7448ccu: goto label_7448cc;
        case 0x7448d0u: goto label_7448d0;
        case 0x7448d4u: goto label_7448d4;
        case 0x7448d8u: goto label_7448d8;
        case 0x7448dcu: goto label_7448dc;
        case 0x7448e0u: goto label_7448e0;
        case 0x7448e4u: goto label_7448e4;
        case 0x7448e8u: goto label_7448e8;
        case 0x7448ecu: goto label_7448ec;
        case 0x7448f0u: goto label_7448f0;
        case 0x7448f4u: goto label_7448f4;
        case 0x7448f8u: goto label_7448f8;
        case 0x7448fcu: goto label_7448fc;
        case 0x744900u: goto label_744900;
        case 0x744904u: goto label_744904;
        case 0x744908u: goto label_744908;
        case 0x74490cu: goto label_74490c;
        case 0x744910u: goto label_744910;
        case 0x744914u: goto label_744914;
        case 0x744918u: goto label_744918;
        case 0x74491cu: goto label_74491c;
        case 0x744920u: goto label_744920;
        case 0x744924u: goto label_744924;
        case 0x744928u: goto label_744928;
        case 0x74492cu: goto label_74492c;
        case 0x744930u: goto label_744930;
        case 0x744934u: goto label_744934;
        case 0x744938u: goto label_744938;
        case 0x74493cu: goto label_74493c;
        case 0x744940u: goto label_744940;
        case 0x744944u: goto label_744944;
        case 0x744948u: goto label_744948;
        case 0x74494cu: goto label_74494c;
        case 0x744950u: goto label_744950;
        case 0x744954u: goto label_744954;
        case 0x744958u: goto label_744958;
        case 0x74495cu: goto label_74495c;
        case 0x744960u: goto label_744960;
        case 0x744964u: goto label_744964;
        case 0x744968u: goto label_744968;
        case 0x74496cu: goto label_74496c;
        case 0x744970u: goto label_744970;
        case 0x744974u: goto label_744974;
        case 0x744978u: goto label_744978;
        case 0x74497cu: goto label_74497c;
        case 0x744980u: goto label_744980;
        case 0x744984u: goto label_744984;
        case 0x744988u: goto label_744988;
        case 0x74498cu: goto label_74498c;
        case 0x744990u: goto label_744990;
        case 0x744994u: goto label_744994;
        case 0x744998u: goto label_744998;
        case 0x74499cu: goto label_74499c;
        case 0x7449a0u: goto label_7449a0;
        case 0x7449a4u: goto label_7449a4;
        case 0x7449a8u: goto label_7449a8;
        case 0x7449acu: goto label_7449ac;
        case 0x7449b0u: goto label_7449b0;
        case 0x7449b4u: goto label_7449b4;
        case 0x7449b8u: goto label_7449b8;
        case 0x7449bcu: goto label_7449bc;
        case 0x7449c0u: goto label_7449c0;
        case 0x7449c4u: goto label_7449c4;
        case 0x7449c8u: goto label_7449c8;
        case 0x7449ccu: goto label_7449cc;
        case 0x7449d0u: goto label_7449d0;
        case 0x7449d4u: goto label_7449d4;
        default: break;
    }

    ctx->pc = 0x7446c8u;

label_7446c8:
    // 0x7446c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7446c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7446cc:
    // 0x7446cc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7446ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7446d0:
    // 0x7446d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7446d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7446d4:
    // 0x7446d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7446d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7446d8:
    // 0x7446d8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7446d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7446dc:
    // 0x7446dc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7446dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7446e0:
    // 0x7446e0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7446e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7446e4:
    // 0x7446e4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7446e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7446e8:
    // 0x7446e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7446e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7446ec:
    // 0x7446ec: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7446ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7446f0:
    // 0x7446f0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7446f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7446f4:
    // 0x7446f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7446f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7446f8:
    // 0x7446f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7446f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7446fc:
    // 0x7446fc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x7446fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
label_744700:
    // 0x744700: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x744700u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_744704:
    // 0x744704: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_744708:
    if (ctx->pc == 0x744708u) {
        ctx->pc = 0x744708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744704u;
        // 0x744708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74470Cu;
        goto label_74470c;
    }
    ctx->pc = 0x744704u;
    {
        const bool branch_taken_0x744704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x744708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744704u;
        // 0x744708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744704) {
            ctx->pc = 0x74471Cu;
            goto label_74471c;
        }
    }
    ctx->pc = 0x74470Cu;
label_74470c:
    // 0x74470c: 0x8e220110  lw          $v0, 0x110($s1)
    ctx->pc = 0x74470cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
label_744710:
    // 0x744710: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x744710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_744714:
    // 0x744714: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x744714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_744718:
    // 0x744718: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x744718u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_74471c:
    // 0x74471c: 0x1080004b  beqz        $a0, . + 4 + (0x4B << 2)
label_744720:
    if (ctx->pc == 0x744720u) {
        ctx->pc = 0x744724u;
        goto label_744724;
    }
    ctx->pc = 0x74471Cu;
    {
        const bool branch_taken_0x74471c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x74471c) {
            ctx->pc = 0x74484Cu;
            goto label_74484c;
        }
    }
    ctx->pc = 0x744724u;
label_744724:
    // 0x744724: 0x50600082  beql        $v1, $zero, . + 4 + (0x82 << 2)
label_744728:
    if (ctx->pc == 0x744728u) {
        ctx->pc = 0x744728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744724u;
        // 0x744728: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74472Cu;
        goto label_74472c;
    }
    ctx->pc = 0x744724u;
    {
        const bool branch_taken_0x744724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x744724) {
            ctx->pc = 0x744728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744724u;
            // 0x744728: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744930u;
            goto label_744930;
        }
    }
    ctx->pc = 0x74472Cu;
label_74472c:
    // 0x74472c: 0x8e250114  lw          $a1, 0x114($s1)
    ctx->pc = 0x74472cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_744730:
    // 0x744730: 0xc1d132a  jal         func_744CA8
label_744734:
    if (ctx->pc == 0x744734u) {
        ctx->pc = 0x744734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744730u;
        // 0x744734: 0x262404c0  addiu       $a0, $s1, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744738u;
        goto label_744738;
    }
    ctx->pc = 0x744730u;
    SET_GPR_U32(ctx, 31, 0x744738u);
    ctx->pc = 0x744734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744730u;
    // 0x744734: 0x262404c0  addiu       $a0, $s1, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744CA8u, 0x744730u, 0x744738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744738u;
label_744738:
    // 0x744738: 0xc0f484c  jal         func_3D2130
label_74473c:
    if (ctx->pc == 0x74473Cu) {
        ctx->pc = 0x74473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744738u;
        // 0x74473c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744740u;
        goto label_744740;
    }
    ctx->pc = 0x744738u;
    SET_GPR_U32(ctx, 31, 0x744740u);
    ctx->pc = 0x74473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744738u;
    // 0x74473c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x744738u, 0x744740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744740u;
label_744740:
    // 0x744740: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x744740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_744744:
    // 0x744744: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x744744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_744748:
    // 0x744748: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x744748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_74474c:
    // 0x74474c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74474cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_744750:
    // 0x744750: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x744750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_744754:
    // 0x744754: 0xc1d0902  jal         func_742408
label_744758:
    if (ctx->pc == 0x744758u) {
        ctx->pc = 0x744758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744754u;
        // 0x744758: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x74475Cu;
        goto label_74475c;
    }
    ctx->pc = 0x744754u;
    SET_GPR_U32(ctx, 31, 0x74475Cu);
    ctx->pc = 0x744758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744754u;
    // 0x744758: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742408u, 0x744754u, 0x74475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74475Cu;
label_74475c:
    // 0x74475c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x74475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_744760:
    // 0x744760: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_744764:
    if (ctx->pc == 0x744764u) {
        ctx->pc = 0x744764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744760u;
        // 0x744764: 0x8e240114  lw          $a0, 0x114($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744768u;
        goto label_744768;
    }
    ctx->pc = 0x744760u;
    {
        const bool branch_taken_0x744760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x744760) {
            ctx->pc = 0x744764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744760u;
            // 0x744764: 0x8e240114  lw          $a0, 0x114($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7447A8u;
            goto label_7447a8;
        }
    }
    ctx->pc = 0x744768u;
label_744768:
    // 0x744768: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x744768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_74476c:
    // 0x74476c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x74476cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_744770:
    // 0x744770: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x744770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_744774:
    // 0x744774: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x744774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_744778:
    // 0x744778: 0xc14b0a0  jal         func_52C280
label_74477c:
    if (ctx->pc == 0x74477Cu) {
        ctx->pc = 0x74477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744778u;
        // 0x74477c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744780u;
        goto label_744780;
    }
    ctx->pc = 0x744778u;
    SET_GPR_U32(ctx, 31, 0x744780u);
    ctx->pc = 0x74477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744778u;
    // 0x74477c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C280u, 0x744778u, 0x744780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744780u;
label_744780:
    // 0x744780: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x744780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_744784:
    // 0x744784: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x744784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_744788:
    // 0x744788: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x744788u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_74478c:
    // 0x74478c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x74478cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_744790:
    // 0x744790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x744790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_744794:
    // 0x744794: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x744794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_744798:
    // 0x744798: 0x26100120  addiu       $s0, $s0, 0x120
    ctx->pc = 0x744798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
label_74479c:
    // 0x74479c: 0xc1d0e0c  jal         func_743830
label_7447a0:
    if (ctx->pc == 0x7447A0u) {
        ctx->pc = 0x7447A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74479Cu;
        // 0x7447a0: 0x2303821  addu        $a3, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447A4u;
        goto label_7447a4;
    }
    ctx->pc = 0x74479Cu;
    SET_GPR_U32(ctx, 31, 0x7447A4u);
    ctx->pc = 0x7447A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74479Cu;
    // 0x7447a0: 0x2303821  addu        $a3, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743830u, 0x74479Cu, 0x7447A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7447A4u;
label_7447a4:
    // 0x7447a4: 0x8e240114  lw          $a0, 0x114($s1)
    ctx->pc = 0x7447a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_7447a8:
    // 0x7447a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7447a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7447ac:
    // 0x7447ac: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7447b0:
    if (ctx->pc == 0x7447B0u) {
        ctx->pc = 0x7447B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447ACu;
        // 0x7447b0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447B4u;
        goto label_7447b4;
    }
    ctx->pc = 0x7447ACu;
    {
        const bool branch_taken_0x7447ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7447ac) {
            ctx->pc = 0x7447B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7447ACu;
            // 0x7447b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7447B4u;
            goto label_7447b4;
        }
    }
    ctx->pc = 0x7447B4u;
label_7447b4:
    // 0x7447b4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x7447b4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_7447b8:
    // 0x7447b8: 0x1810  mfhi        $v1
    ctx->pc = 0x7447b8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_7447bc:
    // 0x7447bc: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
label_7447c0:
    if (ctx->pc == 0x7447C0u) {
        ctx->pc = 0x7447C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447BCu;
        // 0x7447c0: 0x8e2300f8  lw          $v1, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447C4u;
        goto label_7447c4;
    }
    ctx->pc = 0x7447BCu;
    {
        const bool branch_taken_0x7447bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7447bc) {
            ctx->pc = 0x7447C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7447BCu;
            // 0x7447c0: 0x8e2300f8  lw          $v1, 0xF8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7447E8u;
            goto label_7447e8;
        }
    }
    ctx->pc = 0x7447C4u;
label_7447c4:
    // 0x7447c4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7447c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7447c8:
    // 0x7447c8: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
label_7447cc:
    if (ctx->pc == 0x7447CCu) {
        ctx->pc = 0x7447CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447C8u;
        // 0x7447cc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447D0u;
        goto label_7447d0;
    }
    ctx->pc = 0x7447C8u;
    {
        const bool branch_taken_0x7447c8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7447c8) {
            ctx->pc = 0x7447CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7447C8u;
            // 0x7447cc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7447E4u;
            goto label_7447e4;
        }
    }
    ctx->pc = 0x7447D0u;
label_7447d0:
    // 0x7447d0: 0xae3200f8  sw          $s2, 0xF8($s1)
    ctx->pc = 0x7447d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 18));
label_7447d4:
    // 0x7447d4: 0xc1d0ef0  jal         func_743BC0
label_7447d8:
    if (ctx->pc == 0x7447D8u) {
        ctx->pc = 0x7447D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447D4u;
        // 0x7447d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447DCu;
        goto label_7447dc;
    }
    ctx->pc = 0x7447D4u;
    SET_GPR_U32(ctx, 31, 0x7447DCu);
    ctx->pc = 0x7447D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7447D4u;
    // 0x7447d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743BC0u, 0x7447D4u, 0x7447DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7447DCu;
label_7447dc:
    // 0x7447dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7447e0:
    if (ctx->pc == 0x7447E0u) {
        ctx->pc = 0x7447E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447DCu;
        // 0x7447e0: 0x8e2300f8  lw          $v1, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447E4u;
        goto label_7447e4;
    }
    ctx->pc = 0x7447DCu;
    {
        const bool branch_taken_0x7447dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7447E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447DCu;
        // 0x7447e0: 0x8e2300f8  lw          $v1, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7447dc) {
            ctx->pc = 0x7447E8u;
            goto label_7447e8;
        }
    }
    ctx->pc = 0x7447E4u;
label_7447e4:
    // 0x7447e4: 0x8e2300f8  lw          $v1, 0xF8($s1)
    ctx->pc = 0x7447e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_7447e8:
    // 0x7447e8: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x7447e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_7447ec:
    // 0x7447ec: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x7447ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_7447f0:
    // 0x7447f0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7447f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7447f4:
    // 0x7447f4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_7447f8:
    if (ctx->pc == 0x7447F8u) {
        ctx->pc = 0x7447F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447F4u;
        // 0x7447f8: 0xae2300fc  sw          $v1, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7447FCu;
        goto label_7447fc;
    }
    ctx->pc = 0x7447F4u;
    {
        const bool branch_taken_0x7447f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7447F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7447F4u;
        // 0x7447f8: 0xae2300fc  sw          $v1, 0xFC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7447f4) {
            ctx->pc = 0x744838u;
            goto label_744838;
        }
    }
    ctx->pc = 0x7447FCu;
label_7447fc:
    // 0x7447fc: 0x8e220104  lw          $v0, 0x104($s1)
    ctx->pc = 0x7447fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_744800:
    // 0x744800: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x744800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_744804:
    // 0x744804: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_744808:
    if (ctx->pc == 0x744808u) {
        ctx->pc = 0x744808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744804u;
        // 0x744808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74480Cu;
        goto label_74480c;
    }
    ctx->pc = 0x744804u;
    {
        const bool branch_taken_0x744804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744804u;
        // 0x744808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744804) {
            ctx->pc = 0x744820u;
            goto label_744820;
        }
    }
    ctx->pc = 0x74480Cu;
label_74480c:
    // 0x74480c: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x74480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_744810:
    // 0x744810: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x744810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_744814:
    // 0x744814: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_744818:
    if (ctx->pc == 0x744818u) {
        ctx->pc = 0x744818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744814u;
        // 0x744818: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74481Cu;
        goto label_74481c;
    }
    ctx->pc = 0x744814u;
    {
        const bool branch_taken_0x744814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744814u;
        // 0x744818: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744814) {
            ctx->pc = 0x744820u;
            goto label_744820;
        }
    }
    ctx->pc = 0x74481Cu;
label_74481c:
    // 0x74481c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x74481cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_744820:
    // 0x744820: 0xae2200f4  sw          $v0, 0xF4($s1)
    ctx->pc = 0x744820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2));
label_744824:
    // 0x744824: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x744824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_744828:
    // 0x744828: 0xc1d0f5c  jal         func_743D70
label_74482c:
    if (ctx->pc == 0x74482Cu) {
        ctx->pc = 0x74482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744828u;
        // 0x74482c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744830u;
        goto label_744830;
    }
    ctx->pc = 0x744828u;
    SET_GPR_U32(ctx, 31, 0x744830u);
    ctx->pc = 0x74482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744828u;
    // 0x74482c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743D70u, 0x744828u, 0x744830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744830u;
label_744830:
    // 0x744830: 0x1000003f  b           . + 4 + (0x3F << 2)
label_744834:
    if (ctx->pc == 0x744834u) {
        ctx->pc = 0x744834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744830u;
        // 0x744834: 0x2a80a  movz        $s5, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744838u;
        goto label_744838;
    }
    ctx->pc = 0x744830u;
    {
        const bool branch_taken_0x744830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x744834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744830u;
        // 0x744834: 0x2a80a  movz        $s5, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744830) {
            ctx->pc = 0x744930u;
            goto label_744930;
        }
    }
    ctx->pc = 0x744838u;
label_744838:
    // 0x744838: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x744838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
label_74483c:
    // 0x74483c: 0xc1d1f80  jal         func_747E00
label_744840:
    if (ctx->pc == 0x744840u) {
        ctx->pc = 0x744840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74483Cu;
        // 0x744840: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744844u;
        goto label_744844;
    }
    ctx->pc = 0x74483Cu;
    SET_GPR_U32(ctx, 31, 0x744844u);
    ctx->pc = 0x744840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74483Cu;
    // 0x744840: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747E00u, 0x74483Cu, 0x744844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744844u;
label_744844:
    // 0x744844: 0x1000003a  b           . + 4 + (0x3A << 2)
label_744848:
    if (ctx->pc == 0x744848u) {
        ctx->pc = 0x74484Cu;
        goto label_74484c;
    }
    ctx->pc = 0x744844u;
    {
        const bool branch_taken_0x744844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x744844) {
            ctx->pc = 0x744930u;
            goto label_744930;
        }
    }
    ctx->pc = 0x74484Cu;
label_74484c:
    // 0x74484c: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
label_744850:
    if (ctx->pc == 0x744850u) {
        ctx->pc = 0x744850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74484Cu;
        // 0x744850: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744854u;
        goto label_744854;
    }
    ctx->pc = 0x74484Cu;
    {
        const bool branch_taken_0x74484c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x744850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74484Cu;
        // 0x744850: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74484c) {
            ctx->pc = 0x744930u;
            goto label_744930;
        }
    }
    ctx->pc = 0x744854u;
label_744854:
    // 0x744854: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x744854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_744858:
    // 0x744858: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x744858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_74485c:
    // 0x74485c: 0x262602e8  addiu       $a2, $s1, 0x2E8
    ctx->pc = 0x74485cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 744));
label_744860:
    // 0x744860: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x744860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_744864:
    // 0x744864: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x744864u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_744868:
    // 0x744868: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x744868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_74486c:
    // 0x74486c: 0x3c178000  lui         $s7, 0x8000
    ctx->pc = 0x74486cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)32768 << 16));
label_744870:
    // 0x744870: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x744870u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_744874:
    // 0x744874: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x744874u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_744878:
    // 0x744878: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x744878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_74487c:
    // 0x74487c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x74487cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_744880:
    // 0x744880: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x744880u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_744884:
    // 0x744884: 0x468021  addu        $s0, $v0, $a2
    ctx->pc = 0x744884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_744888:
    // 0x744888: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x744888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_74488c:
    // 0x74488c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_744890:
    if (ctx->pc == 0x744890u) {
        ctx->pc = 0x744890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74488Cu;
        // 0x744890: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744894u;
        goto label_744894;
    }
    ctx->pc = 0x74488Cu;
    {
        const bool branch_taken_0x74488c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74488c) {
            ctx->pc = 0x744890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74488Cu;
            // 0x744890: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7448C4u;
            goto label_7448c4;
        }
    }
    ctx->pc = 0x744894u;
label_744894:
    // 0x744894: 0x82040004  lb          $a0, 0x4($s0)
    ctx->pc = 0x744894u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_744898:
    // 0x744898: 0x971024  and         $v0, $a0, $s7
    ctx->pc = 0x744898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 23));
label_74489c:
    // 0x74489c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_7448a0:
    if (ctx->pc == 0x7448A0u) {
        ctx->pc = 0x7448A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74489Cu;
        // 0x7448a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7448A4u;
        goto label_7448a4;
    }
    ctx->pc = 0x74489Cu;
    {
        const bool branch_taken_0x74489c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74489c) {
            ctx->pc = 0x7448A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74489Cu;
            // 0x7448a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7448C4u;
            goto label_7448c4;
        }
    }
    ctx->pc = 0x7448A4u;
label_7448a4:
    // 0x7448a4: 0xc1f46c4  jal         func_7D1B10
label_7448a8:
    if (ctx->pc == 0x7448A8u) {
        ctx->pc = 0x7448ACu;
        goto label_7448ac;
    }
    ctx->pc = 0x7448A4u;
    SET_GPR_U32(ctx, 31, 0x7448ACu);
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x7448A4u, 0x7448ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7448ACu;
label_7448ac:
    // 0x7448ac: 0x54560003  bnel        $v0, $s6, . + 4 + (0x3 << 2)
label_7448b0:
    if (ctx->pc == 0x7448B0u) {
        ctx->pc = 0x7448B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448ACu;
        // 0x7448b0: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7448B4u;
        goto label_7448b4;
    }
    ctx->pc = 0x7448ACu;
    {
        const bool branch_taken_0x7448ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x7448ac) {
            ctx->pc = 0x7448B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7448ACu;
            // 0x7448b0: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7448BCu;
            goto label_7448bc;
        }
    }
    ctx->pc = 0x7448B4u;
label_7448b4:
    // 0x7448b4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7448b8:
    if (ctx->pc == 0x7448B8u) {
        ctx->pc = 0x7448B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448B4u;
        // 0x7448b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7448BCu;
        goto label_7448bc;
    }
    ctx->pc = 0x7448B4u;
    {
        const bool branch_taken_0x7448b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7448B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448B4u;
        // 0x7448b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7448b4) {
            ctx->pc = 0x7448C0u;
            goto label_7448c0;
        }
    }
    ctx->pc = 0x7448BCu;
label_7448bc:
    // 0x7448bc: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x7448bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_7448c0:
    // 0x7448c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7448c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7448c4:
    // 0x7448c4: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x7448c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7448c8:
    // 0x7448c8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_7448cc:
    if (ctx->pc == 0x7448CCu) {
        ctx->pc = 0x7448CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448C8u;
        // 0x7448cc: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7448D0u;
        goto label_7448d0;
    }
    ctx->pc = 0x7448C8u;
    {
        const bool branch_taken_0x7448c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7448CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448C8u;
        // 0x7448cc: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7448c8) {
            ctx->pc = 0x744888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744888;
        }
    }
    ctx->pc = 0x7448D0u;
label_7448d0:
    // 0x7448d0: 0xc0f484c  jal         func_3D2130
label_7448d4:
    if (ctx->pc == 0x7448D4u) {
        ctx->pc = 0x7448D8u;
        goto label_7448d8;
    }
    ctx->pc = 0x7448D0u;
    SET_GPR_U32(ctx, 31, 0x7448D8u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x7448D0u, 0x7448D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7448D8u;
label_7448d8:
    // 0x7448d8: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x7448d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
label_7448dc:
    // 0x7448dc: 0x8e240108  lw          $a0, 0x108($s1)
    ctx->pc = 0x7448dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_7448e0:
    // 0x7448e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7448e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7448e4:
    // 0x7448e4: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x7448e4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7448e8:
    // 0x7448e8: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
label_7448ec:
    if (ctx->pc == 0x7448ECu) {
        ctx->pc = 0x7448ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448E8u;
        // 0x7448ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7448F0u;
        goto label_7448f0;
    }
    ctx->pc = 0x7448E8u;
    {
        const bool branch_taken_0x7448e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7448ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448E8u;
        // 0x7448ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7448e8) {
            ctx->pc = 0x744928u;
            goto label_744928;
        }
    }
    ctx->pc = 0x7448F0u;
label_7448f0:
    // 0x7448f0: 0x8e240114  lw          $a0, 0x114($s1)
    ctx->pc = 0x7448f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_7448f4:
    // 0x7448f4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7448f8:
    if (ctx->pc == 0x7448F8u) {
        ctx->pc = 0x7448F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7448F4u;
        // 0x7448f8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7448FCu;
        goto label_7448fc;
    }
    ctx->pc = 0x7448F4u;
    {
        const bool branch_taken_0x7448f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7448f4) {
            ctx->pc = 0x7448F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7448F4u;
            // 0x7448f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7448FCu;
            goto label_7448fc;
        }
    }
    ctx->pc = 0x7448FCu;
label_7448fc:
    // 0x7448fc: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x7448fcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_744900:
    // 0x744900: 0x1810  mfhi        $v1
    ctx->pc = 0x744900u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_744904:
    // 0x744904: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_744908:
    if (ctx->pc == 0x744908u) {
        ctx->pc = 0x744908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744904u;
        // 0x744908: 0x3c057070  lui         $a1, 0x7070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28784 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74490Cu;
        goto label_74490c;
    }
    ctx->pc = 0x744904u;
    {
        const bool branch_taken_0x744904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x744908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744904u;
        // 0x744908: 0x3c057070  lui         $a1, 0x7070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28784 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744904) {
            ctx->pc = 0x744930u;
            goto label_744930;
        }
    }
    ctx->pc = 0x74490Cu;
label_74490c:
    // 0x74490c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74490cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_744910:
    // 0x744910: 0x34a56e67  ori         $a1, $a1, 0x6E67
    ctx->pc = 0x744910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
label_744914:
    // 0x744914: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x744914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_744918:
    // 0x744918: 0xc1d096c  jal         func_7425B0
label_74491c:
    if (ctx->pc == 0x74491Cu) {
        ctx->pc = 0x74491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744918u;
        // 0x74491c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744920u;
        goto label_744920;
    }
    ctx->pc = 0x744918u;
    SET_GPR_U32(ctx, 31, 0x744920u);
    ctx->pc = 0x74491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744918u;
    // 0x74491c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x744918u, 0x744920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744920u;
label_744920:
    // 0x744920: 0x10000003  b           . + 4 + (0x3 << 2)
label_744924:
    if (ctx->pc == 0x744924u) {
        ctx->pc = 0x744928u;
        goto label_744928;
    }
    ctx->pc = 0x744920u;
    {
        const bool branch_taken_0x744920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x744920) {
            ctx->pc = 0x744930u;
            goto label_744930;
        }
    }
    ctx->pc = 0x744928u;
label_744928:
    // 0x744928: 0xc1d1f80  jal         func_747E00
label_74492c:
    if (ctx->pc == 0x74492Cu) {
        ctx->pc = 0x74492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744928u;
        // 0x74492c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744930u;
        goto label_744930;
    }
    ctx->pc = 0x744928u;
    SET_GPR_U32(ctx, 31, 0x744930u);
    ctx->pc = 0x74492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744928u;
    // 0x74492c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747E00u, 0x744928u, 0x744930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744930u;
label_744930:
    // 0x744930: 0x52a0000a  beql        $s5, $zero, . + 4 + (0xA << 2)
label_744934:
    if (ctx->pc == 0x744934u) {
        ctx->pc = 0x744934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744930u;
        // 0x744934: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744938u;
        goto label_744938;
    }
    ctx->pc = 0x744930u;
    {
        const bool branch_taken_0x744930 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x744930) {
            ctx->pc = 0x744934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744930u;
            // 0x744934: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74495Cu;
            goto label_74495c;
        }
    }
    ctx->pc = 0x744938u;
label_744938:
    // 0x744938: 0x8e220114  lw          $v0, 0x114($s1)
    ctx->pc = 0x744938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_74493c:
    // 0x74493c: 0x262404c0  addiu       $a0, $s1, 0x4C0
    ctx->pc = 0x74493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1216));
label_744940:
    // 0x744940: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x744940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_744944:
    // 0x744944: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x744944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_744948:
    // 0x744948: 0xc1d135e  jal         func_744D78
label_74494c:
    if (ctx->pc == 0x74494Cu) {
        ctx->pc = 0x74494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744948u;
        // 0x74494c: 0xae220114  sw          $v0, 0x114($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744950u;
        goto label_744950;
    }
    ctx->pc = 0x744948u;
    SET_GPR_U32(ctx, 31, 0x744950u);
    ctx->pc = 0x74494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744948u;
    // 0x74494c: 0xae220114  sw          $v0, 0x114($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744D78u, 0x744948u, 0x744950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744950u;
label_744950:
    // 0x744950: 0xc1f63fa  jal         func_7D8FE8
label_744954:
    if (ctx->pc == 0x744954u) {
        ctx->pc = 0x744954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744950u;
        // 0x744954: 0x8e240114  lw          $a0, 0x114($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744958u;
        goto label_744958;
    }
    ctx->pc = 0x744950u;
    SET_GPR_U32(ctx, 31, 0x744958u);
    ctx->pc = 0x744954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744950u;
    // 0x744954: 0x8e240114  lw          $a0, 0x114($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x744950u, 0x744958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744958u;
label_744958:
    // 0x744958: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x744958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
label_74495c:
    // 0x74495c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x74495cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_744960:
    // 0x744960: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x744960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_744964:
    // 0x744964: 0x60f809  jalr        $v1
label_744968:
    if (ctx->pc == 0x744968u) {
        ctx->pc = 0x744968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744964u;
        // 0x744968: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74496Cu;
        goto label_74496c;
    }
    ctx->pc = 0x744964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x74496Cu);
        ctx->pc = 0x744968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744964u;
        // 0x744968: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744964u, 0x74496Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74496Cu;
label_74496c:
    // 0x74496c: 0xc1d1100  jal         func_744400
label_744970:
    if (ctx->pc == 0x744970u) {
        ctx->pc = 0x744970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74496Cu;
        // 0x744970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744974u;
        goto label_744974;
    }
    ctx->pc = 0x74496Cu;
    SET_GPR_U32(ctx, 31, 0x744974u);
    ctx->pc = 0x744970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74496Cu;
    // 0x744970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744400u, 0x74496Cu, 0x744974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744974u;
label_744974:
    // 0x744974: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_744978:
    if (ctx->pc == 0x744978u) {
        ctx->pc = 0x744978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744974u;
        // 0x744978: 0x8f85cda4  lw          $a1, -0x325C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74497Cu;
        goto label_74497c;
    }
    ctx->pc = 0x744974u;
    {
        const bool branch_taken_0x744974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744974u;
        // 0x744978: 0x8f85cda4  lw          $a1, -0x325C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744974) {
            ctx->pc = 0x7449A4u;
            goto label_7449a4;
        }
    }
    ctx->pc = 0x74497Cu;
label_74497c:
    // 0x74497c: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x74497cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_744980:
    // 0x744980: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x744980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_744984:
    // 0x744984: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x744984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_744988:
    // 0x744988: 0x40f809  jalr        $v0
label_74498c:
    if (ctx->pc == 0x74498Cu) {
        ctx->pc = 0x74498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744988u;
        // 0x74498c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744990u;
        goto label_744990;
    }
    ctx->pc = 0x744988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x744990u);
        ctx->pc = 0x74498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744988u;
        // 0x74498c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744988u, 0x744990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x744990u;
label_744990:
    // 0x744990: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_744994:
    if (ctx->pc == 0x744994u) {
        ctx->pc = 0x744994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744990u;
        // 0x744994: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744998u;
        goto label_744998;
    }
    ctx->pc = 0x744990u;
    {
        const bool branch_taken_0x744990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744990u;
        // 0x744994: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744990) {
            ctx->pc = 0x7449A4u;
            goto label_7449a4;
        }
    }
    ctx->pc = 0x744998u;
label_744998:
    // 0x744998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74499c:
    // 0x74499c: 0xc1d1fc0  jal         func_747F00
label_7449a0:
    if (ctx->pc == 0x7449A0u) {
        ctx->pc = 0x7449A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74499Cu;
        // 0x7449a0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7449A4u;
        goto label_7449a4;
    }
    ctx->pc = 0x74499Cu;
    SET_GPR_U32(ctx, 31, 0x7449A4u);
    ctx->pc = 0x7449A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74499Cu;
    // 0x7449a0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x74499Cu, 0x7449A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7449A4u;
label_7449a4:
    // 0x7449a4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7449a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7449a8:
    // 0x7449a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7449a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7449ac:
    // 0x7449ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7449acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7449b0:
    // 0x7449b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7449b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7449b4:
    // 0x7449b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7449b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7449b8:
    // 0x7449b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7449b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7449bc:
    // 0x7449bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7449bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7449c0:
    // 0x7449c0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7449c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7449c4:
    // 0x7449c4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7449c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7449c8:
    // 0x7449c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7449c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7449cc:
    // 0x7449cc: 0x3e00008  jr          $ra
label_7449d0:
    if (ctx->pc == 0x7449D0u) {
        ctx->pc = 0x7449D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7449CCu;
        // 0x7449d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7449D4u;
        goto label_7449d4;
    }
    ctx->pc = 0x7449CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7449D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7449CCu;
        // 0x7449d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7449CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7449D4u;
label_7449d4:
    // 0x7449d4: 0x0  nop
    ctx->pc = 0x7449d4u;
    // NOP
}
