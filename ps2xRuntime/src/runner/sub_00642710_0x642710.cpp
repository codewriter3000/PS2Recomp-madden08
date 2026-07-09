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

// Function: sub_00642710
// Address: 0x642710 - 0x642b48
void sub_00642710_0x642710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642710_0x642710");
#endif

    switch (ctx->pc) {
        case 0x642710u: goto label_642710;
        case 0x642714u: goto label_642714;
        case 0x642718u: goto label_642718;
        case 0x64271cu: goto label_64271c;
        case 0x642720u: goto label_642720;
        case 0x642724u: goto label_642724;
        case 0x642728u: goto label_642728;
        case 0x64272cu: goto label_64272c;
        case 0x642730u: goto label_642730;
        case 0x642734u: goto label_642734;
        case 0x642738u: goto label_642738;
        case 0x64273cu: goto label_64273c;
        case 0x642740u: goto label_642740;
        case 0x642744u: goto label_642744;
        case 0x642748u: goto label_642748;
        case 0x64274cu: goto label_64274c;
        case 0x642750u: goto label_642750;
        case 0x642754u: goto label_642754;
        case 0x642758u: goto label_642758;
        case 0x64275cu: goto label_64275c;
        case 0x642760u: goto label_642760;
        case 0x642764u: goto label_642764;
        case 0x642768u: goto label_642768;
        case 0x64276cu: goto label_64276c;
        case 0x642770u: goto label_642770;
        case 0x642774u: goto label_642774;
        case 0x642778u: goto label_642778;
        case 0x64277cu: goto label_64277c;
        case 0x642780u: goto label_642780;
        case 0x642784u: goto label_642784;
        case 0x642788u: goto label_642788;
        case 0x64278cu: goto label_64278c;
        case 0x642790u: goto label_642790;
        case 0x642794u: goto label_642794;
        case 0x642798u: goto label_642798;
        case 0x64279cu: goto label_64279c;
        case 0x6427a0u: goto label_6427a0;
        case 0x6427a4u: goto label_6427a4;
        case 0x6427a8u: goto label_6427a8;
        case 0x6427acu: goto label_6427ac;
        case 0x6427b0u: goto label_6427b0;
        case 0x6427b4u: goto label_6427b4;
        case 0x6427b8u: goto label_6427b8;
        case 0x6427bcu: goto label_6427bc;
        case 0x6427c0u: goto label_6427c0;
        case 0x6427c4u: goto label_6427c4;
        case 0x6427c8u: goto label_6427c8;
        case 0x6427ccu: goto label_6427cc;
        case 0x6427d0u: goto label_6427d0;
        case 0x6427d4u: goto label_6427d4;
        case 0x6427d8u: goto label_6427d8;
        case 0x6427dcu: goto label_6427dc;
        case 0x6427e0u: goto label_6427e0;
        case 0x6427e4u: goto label_6427e4;
        case 0x6427e8u: goto label_6427e8;
        case 0x6427ecu: goto label_6427ec;
        case 0x6427f0u: goto label_6427f0;
        case 0x6427f4u: goto label_6427f4;
        case 0x6427f8u: goto label_6427f8;
        case 0x6427fcu: goto label_6427fc;
        case 0x642800u: goto label_642800;
        case 0x642804u: goto label_642804;
        case 0x642808u: goto label_642808;
        case 0x64280cu: goto label_64280c;
        case 0x642810u: goto label_642810;
        case 0x642814u: goto label_642814;
        case 0x642818u: goto label_642818;
        case 0x64281cu: goto label_64281c;
        case 0x642820u: goto label_642820;
        case 0x642824u: goto label_642824;
        case 0x642828u: goto label_642828;
        case 0x64282cu: goto label_64282c;
        case 0x642830u: goto label_642830;
        case 0x642834u: goto label_642834;
        case 0x642838u: goto label_642838;
        case 0x64283cu: goto label_64283c;
        case 0x642840u: goto label_642840;
        case 0x642844u: goto label_642844;
        case 0x642848u: goto label_642848;
        case 0x64284cu: goto label_64284c;
        case 0x642850u: goto label_642850;
        case 0x642854u: goto label_642854;
        case 0x642858u: goto label_642858;
        case 0x64285cu: goto label_64285c;
        case 0x642860u: goto label_642860;
        case 0x642864u: goto label_642864;
        case 0x642868u: goto label_642868;
        case 0x64286cu: goto label_64286c;
        case 0x642870u: goto label_642870;
        case 0x642874u: goto label_642874;
        case 0x642878u: goto label_642878;
        case 0x64287cu: goto label_64287c;
        case 0x642880u: goto label_642880;
        case 0x642884u: goto label_642884;
        case 0x642888u: goto label_642888;
        case 0x64288cu: goto label_64288c;
        case 0x642890u: goto label_642890;
        case 0x642894u: goto label_642894;
        case 0x642898u: goto label_642898;
        case 0x64289cu: goto label_64289c;
        case 0x6428a0u: goto label_6428a0;
        case 0x6428a4u: goto label_6428a4;
        case 0x6428a8u: goto label_6428a8;
        case 0x6428acu: goto label_6428ac;
        case 0x6428b0u: goto label_6428b0;
        case 0x6428b4u: goto label_6428b4;
        case 0x6428b8u: goto label_6428b8;
        case 0x6428bcu: goto label_6428bc;
        case 0x6428c0u: goto label_6428c0;
        case 0x6428c4u: goto label_6428c4;
        case 0x6428c8u: goto label_6428c8;
        case 0x6428ccu: goto label_6428cc;
        case 0x6428d0u: goto label_6428d0;
        case 0x6428d4u: goto label_6428d4;
        case 0x6428d8u: goto label_6428d8;
        case 0x6428dcu: goto label_6428dc;
        case 0x6428e0u: goto label_6428e0;
        case 0x6428e4u: goto label_6428e4;
        case 0x6428e8u: goto label_6428e8;
        case 0x6428ecu: goto label_6428ec;
        case 0x6428f0u: goto label_6428f0;
        case 0x6428f4u: goto label_6428f4;
        case 0x6428f8u: goto label_6428f8;
        case 0x6428fcu: goto label_6428fc;
        case 0x642900u: goto label_642900;
        case 0x642904u: goto label_642904;
        case 0x642908u: goto label_642908;
        case 0x64290cu: goto label_64290c;
        case 0x642910u: goto label_642910;
        case 0x642914u: goto label_642914;
        case 0x642918u: goto label_642918;
        case 0x64291cu: goto label_64291c;
        case 0x642920u: goto label_642920;
        case 0x642924u: goto label_642924;
        case 0x642928u: goto label_642928;
        case 0x64292cu: goto label_64292c;
        case 0x642930u: goto label_642930;
        case 0x642934u: goto label_642934;
        case 0x642938u: goto label_642938;
        case 0x64293cu: goto label_64293c;
        case 0x642940u: goto label_642940;
        case 0x642944u: goto label_642944;
        case 0x642948u: goto label_642948;
        case 0x64294cu: goto label_64294c;
        case 0x642950u: goto label_642950;
        case 0x642954u: goto label_642954;
        case 0x642958u: goto label_642958;
        case 0x64295cu: goto label_64295c;
        case 0x642960u: goto label_642960;
        case 0x642964u: goto label_642964;
        case 0x642968u: goto label_642968;
        case 0x64296cu: goto label_64296c;
        case 0x642970u: goto label_642970;
        case 0x642974u: goto label_642974;
        case 0x642978u: goto label_642978;
        case 0x64297cu: goto label_64297c;
        case 0x642980u: goto label_642980;
        case 0x642984u: goto label_642984;
        case 0x642988u: goto label_642988;
        case 0x64298cu: goto label_64298c;
        case 0x642990u: goto label_642990;
        case 0x642994u: goto label_642994;
        case 0x642998u: goto label_642998;
        case 0x64299cu: goto label_64299c;
        case 0x6429a0u: goto label_6429a0;
        case 0x6429a4u: goto label_6429a4;
        case 0x6429a8u: goto label_6429a8;
        case 0x6429acu: goto label_6429ac;
        case 0x6429b0u: goto label_6429b0;
        case 0x6429b4u: goto label_6429b4;
        case 0x6429b8u: goto label_6429b8;
        case 0x6429bcu: goto label_6429bc;
        case 0x6429c0u: goto label_6429c0;
        case 0x6429c4u: goto label_6429c4;
        case 0x6429c8u: goto label_6429c8;
        case 0x6429ccu: goto label_6429cc;
        case 0x6429d0u: goto label_6429d0;
        case 0x6429d4u: goto label_6429d4;
        case 0x6429d8u: goto label_6429d8;
        case 0x6429dcu: goto label_6429dc;
        case 0x6429e0u: goto label_6429e0;
        case 0x6429e4u: goto label_6429e4;
        case 0x6429e8u: goto label_6429e8;
        case 0x6429ecu: goto label_6429ec;
        case 0x6429f0u: goto label_6429f0;
        case 0x6429f4u: goto label_6429f4;
        case 0x6429f8u: goto label_6429f8;
        case 0x6429fcu: goto label_6429fc;
        case 0x642a00u: goto label_642a00;
        case 0x642a04u: goto label_642a04;
        case 0x642a08u: goto label_642a08;
        case 0x642a0cu: goto label_642a0c;
        case 0x642a10u: goto label_642a10;
        case 0x642a14u: goto label_642a14;
        case 0x642a18u: goto label_642a18;
        case 0x642a1cu: goto label_642a1c;
        case 0x642a20u: goto label_642a20;
        case 0x642a24u: goto label_642a24;
        case 0x642a28u: goto label_642a28;
        case 0x642a2cu: goto label_642a2c;
        case 0x642a30u: goto label_642a30;
        case 0x642a34u: goto label_642a34;
        case 0x642a38u: goto label_642a38;
        case 0x642a3cu: goto label_642a3c;
        case 0x642a40u: goto label_642a40;
        case 0x642a44u: goto label_642a44;
        case 0x642a48u: goto label_642a48;
        case 0x642a4cu: goto label_642a4c;
        case 0x642a50u: goto label_642a50;
        case 0x642a54u: goto label_642a54;
        case 0x642a58u: goto label_642a58;
        case 0x642a5cu: goto label_642a5c;
        case 0x642a60u: goto label_642a60;
        case 0x642a64u: goto label_642a64;
        case 0x642a68u: goto label_642a68;
        case 0x642a6cu: goto label_642a6c;
        case 0x642a70u: goto label_642a70;
        case 0x642a74u: goto label_642a74;
        case 0x642a78u: goto label_642a78;
        case 0x642a7cu: goto label_642a7c;
        case 0x642a80u: goto label_642a80;
        case 0x642a84u: goto label_642a84;
        case 0x642a88u: goto label_642a88;
        case 0x642a8cu: goto label_642a8c;
        case 0x642a90u: goto label_642a90;
        case 0x642a94u: goto label_642a94;
        case 0x642a98u: goto label_642a98;
        case 0x642a9cu: goto label_642a9c;
        case 0x642aa0u: goto label_642aa0;
        case 0x642aa4u: goto label_642aa4;
        case 0x642aa8u: goto label_642aa8;
        case 0x642aacu: goto label_642aac;
        case 0x642ab0u: goto label_642ab0;
        case 0x642ab4u: goto label_642ab4;
        case 0x642ab8u: goto label_642ab8;
        case 0x642abcu: goto label_642abc;
        case 0x642ac0u: goto label_642ac0;
        case 0x642ac4u: goto label_642ac4;
        case 0x642ac8u: goto label_642ac8;
        case 0x642accu: goto label_642acc;
        case 0x642ad0u: goto label_642ad0;
        case 0x642ad4u: goto label_642ad4;
        case 0x642ad8u: goto label_642ad8;
        case 0x642adcu: goto label_642adc;
        case 0x642ae0u: goto label_642ae0;
        case 0x642ae4u: goto label_642ae4;
        case 0x642ae8u: goto label_642ae8;
        case 0x642aecu: goto label_642aec;
        case 0x642af0u: goto label_642af0;
        case 0x642af4u: goto label_642af4;
        case 0x642af8u: goto label_642af8;
        case 0x642afcu: goto label_642afc;
        case 0x642b00u: goto label_642b00;
        case 0x642b04u: goto label_642b04;
        case 0x642b08u: goto label_642b08;
        case 0x642b0cu: goto label_642b0c;
        case 0x642b10u: goto label_642b10;
        case 0x642b14u: goto label_642b14;
        case 0x642b18u: goto label_642b18;
        case 0x642b1cu: goto label_642b1c;
        case 0x642b20u: goto label_642b20;
        case 0x642b24u: goto label_642b24;
        case 0x642b28u: goto label_642b28;
        case 0x642b2cu: goto label_642b2c;
        case 0x642b30u: goto label_642b30;
        case 0x642b34u: goto label_642b34;
        case 0x642b38u: goto label_642b38;
        case 0x642b3cu: goto label_642b3c;
        case 0x642b40u: goto label_642b40;
        case 0x642b44u: goto label_642b44;
        default: break;
    }

    ctx->pc = 0x642710u;

label_642710:
    // 0x642710: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x642710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_642714:
    // 0x642714: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x642714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_642718:
    // 0x642718: 0x8f90a03c  lw          $s0, -0x5FC4($gp)
    ctx->pc = 0x642718u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
label_64271c:
    // 0x64271c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x64271cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_642720:
    // 0x642720: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x642720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_642724:
    // 0x642724: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x642724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_642728:
    // 0x642728: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x642728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_64272c:
    // 0x64272c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x64272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_642730:
    // 0x642730: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x642730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_642734:
    // 0x642734: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x642734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_642738:
    // 0x642738: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x642738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_64273c:
    // 0x64273c: 0x120000d8  beqz        $s0, . + 4 + (0xD8 << 2)
label_642740:
    if (ctx->pc == 0x642740u) {
        ctx->pc = 0x642740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64273Cu;
        // 0x642740: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642744u;
        goto label_642744;
    }
    ctx->pc = 0x64273Cu;
    {
        const bool branch_taken_0x64273c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x642740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64273Cu;
        // 0x642740: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64273c) {
            ctx->pc = 0x642AA0u;
            goto label_642aa0;
        }
    }
    ctx->pc = 0x642744u;
label_642744:
    // 0x642744: 0x0  nop
    ctx->pc = 0x642744u;
    // NOP
label_642748:
    // 0x642748: 0x9782a048  lhu         $v0, -0x5FB8($gp)
    ctx->pc = 0x642748u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942792)));
label_64274c:
    // 0x64274c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x64274cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642750:
    // 0x642750: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
label_642754:
    if (ctx->pc == 0x642754u) {
        ctx->pc = 0x642754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642750u;
        // 0x642754: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642758u;
        goto label_642758;
    }
    ctx->pc = 0x642750u;
    {
        const bool branch_taken_0x642750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642750u;
        // 0x642754: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642750) {
            ctx->pc = 0x64296Cu;
            goto label_64296c;
        }
    }
    ctx->pc = 0x642758u;
label_642758:
    // 0x642758: 0x241e0018  addiu       $fp, $zero, 0x18
    ctx->pc = 0x642758u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_64275c:
    // 0x64275c: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x64275cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_642760:
    // 0x642760: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x642760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_642764:
    // 0x642764: 0x0  nop
    ctx->pc = 0x642764u;
    // NOP
label_642768:
    // 0x642768: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x642768u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_64276c:
    // 0x64276c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x64276cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642770:
    // 0x642770: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x642770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_642774:
    // 0x642774: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_642778:
    if (ctx->pc == 0x642778u) {
        ctx->pc = 0x642778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642774u;
        // 0x642778: 0x8f84a044  lw          $a0, -0x5FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64277Cu;
        goto label_64277c;
    }
    ctx->pc = 0x642774u;
    {
        const bool branch_taken_0x642774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642774u;
        // 0x642778: 0x8f84a044  lw          $a0, -0x5FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642774) {
            ctx->pc = 0x642840u;
            goto label_642840;
        }
    }
    ctx->pc = 0x64277Cu;
label_64277c:
    // 0x64277c: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x64277cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_642780:
    // 0x642780: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x642780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_642784:
    // 0x642784: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x642784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
label_642788:
    // 0x642788: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x642788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_64278c:
    // 0x64278c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_642790:
    if (ctx->pc == 0x642790u) {
        ctx->pc = 0x642790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64278Cu;
        // 0x642790: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642794u;
        goto label_642794;
    }
    ctx->pc = 0x64278Cu;
    {
        const bool branch_taken_0x64278c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64278c) {
            ctx->pc = 0x642790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64278Cu;
            // 0x642790: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6427A4u;
            goto label_6427a4;
        }
    }
    ctx->pc = 0x642794u;
label_642794:
    // 0x642794: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x642794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_642798:
    // 0x642798: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_64279c:
    if (ctx->pc == 0x64279Cu) {
        ctx->pc = 0x64279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642798u;
        // 0x64279c: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6427A0u;
        goto label_6427a0;
    }
    ctx->pc = 0x642798u;
    {
        const bool branch_taken_0x642798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642798u;
        // 0x64279c: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642798) {
            ctx->pc = 0x6427B8u;
            goto label_6427b8;
        }
    }
    ctx->pc = 0x6427A0u;
label_6427a0:
    // 0x6427a0: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6427a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_6427a4:
    // 0x6427a4: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x6427a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
label_6427a8:
    // 0x6427a8: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x6427a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_6427ac:
    // 0x6427ac: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
label_6427b0:
    if (ctx->pc == 0x6427B0u) {
        ctx->pc = 0x6427B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427ACu;
        // 0x6427b0: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6427B4u;
        goto label_6427b4;
    }
    ctx->pc = 0x6427ACu;
    {
        const bool branch_taken_0x6427ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6427B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427ACu;
        // 0x6427b0: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6427ac) {
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x6427B4u;
label_6427b4:
    // 0x6427b4: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x6427b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_6427b8:
    // 0x6427b8: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x6427b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_6427bc:
    // 0x6427bc: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x6427bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_6427c0:
    // 0x6427c0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x6427c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_6427c4:
    // 0x6427c4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_6427c8:
    if (ctx->pc == 0x6427C8u) {
        ctx->pc = 0x6427C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427C4u;
        // 0x6427c8: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6427CCu;
        goto label_6427cc;
    }
    ctx->pc = 0x6427C4u;
    {
        const bool branch_taken_0x6427c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6427c4) {
            ctx->pc = 0x6427C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6427C4u;
            // 0x6427c8: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6427E4u;
            goto label_6427e4;
        }
    }
    ctx->pc = 0x6427CCu;
label_6427cc:
    // 0x6427cc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x6427ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_6427d0:
    // 0x6427d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_6427d4:
    if (ctx->pc == 0x6427D4u) {
        ctx->pc = 0x6427D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427D0u;
        // 0x6427d4: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6427D8u;
        goto label_6427d8;
    }
    ctx->pc = 0x6427D0u;
    {
        const bool branch_taken_0x6427d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6427d0) {
            ctx->pc = 0x6427D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6427D0u;
            // 0x6427d4: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6427E4u;
            goto label_6427e4;
        }
    }
    ctx->pc = 0x6427D8u;
label_6427d8:
    // 0x6427d8: 0x145e0007  bne         $v0, $fp, . + 4 + (0x7 << 2)
label_6427dc:
    if (ctx->pc == 0x6427DCu) {
        ctx->pc = 0x6427DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427D8u;
        // 0x6427dc: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6427E0u;
        goto label_6427e0;
    }
    ctx->pc = 0x6427D8u;
    {
        const bool branch_taken_0x6427d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x6427DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427D8u;
        // 0x6427dc: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6427d8) {
            ctx->pc = 0x6427F8u;
            goto label_6427f8;
        }
    }
    ctx->pc = 0x6427E0u;
label_6427e0:
    // 0x6427e0: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6427e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_6427e4:
    // 0x6427e4: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x6427e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
label_6427e8:
    // 0x6427e8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6427e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_6427ec:
    // 0x6427ec: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
label_6427f0:
    if (ctx->pc == 0x6427F0u) {
        ctx->pc = 0x6427F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427ECu;
        // 0x6427f0: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6427F4u;
        goto label_6427f4;
    }
    ctx->pc = 0x6427ECu;
    {
        const bool branch_taken_0x6427ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6427F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6427ECu;
        // 0x6427f0: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6427ec) {
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x6427F4u;
label_6427f4:
    // 0x6427f4: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x6427f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_6427f8:
    // 0x6427f8: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x6427f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_6427fc:
    // 0x6427fc: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x6427fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
label_642800:
    // 0x642800: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x642800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_642804:
    // 0x642804: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_642808:
    if (ctx->pc == 0x642808u) {
        ctx->pc = 0x642808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642804u;
        // 0x642808: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64280Cu;
        goto label_64280c;
    }
    ctx->pc = 0x642804u;
    {
        const bool branch_taken_0x642804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642804u;
        // 0x642808: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642804) {
            ctx->pc = 0x642818u;
            goto label_642818;
        }
    }
    ctx->pc = 0x64280Cu;
label_64280c:
    // 0x64280c: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x64280cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_642810:
    // 0x642810: 0x1057004e  beq         $v0, $s7, . + 4 + (0x4E << 2)
label_642814:
    if (ctx->pc == 0x642814u) {
        ctx->pc = 0x642814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642810u;
        // 0x642814: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642818u;
        goto label_642818;
    }
    ctx->pc = 0x642810u;
    {
        const bool branch_taken_0x642810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x642814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642810u;
        // 0x642814: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642810) {
            ctx->pc = 0x64294Cu;
            goto label_64294c;
        }
    }
    ctx->pc = 0x642818u;
label_642818:
    // 0x642818: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x642818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_64281c:
    // 0x64281c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_642820:
    if (ctx->pc == 0x642820u) {
        ctx->pc = 0x642820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64281Cu;
        // 0x642820: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642824u;
        goto label_642824;
    }
    ctx->pc = 0x64281Cu;
    {
        const bool branch_taken_0x64281c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64281c) {
            ctx->pc = 0x642820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64281Cu;
            // 0x642820: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642844u;
            goto label_642844;
        }
    }
    ctx->pc = 0x642824u;
label_642824:
    // 0x642824: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x642824u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_642828:
    // 0x642828: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x642828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_64282c:
    // 0x64282c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x64282cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_642830:
    // 0x642830: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
label_642834:
    if (ctx->pc == 0x642834u) {
        ctx->pc = 0x642834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642830u;
        // 0x642834: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642838u;
        goto label_642838;
    }
    ctx->pc = 0x642830u;
    {
        const bool branch_taken_0x642830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x642830) {
            ctx->pc = 0x642834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642830u;
            // 0x642834: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x642838u;
label_642838:
    // 0x642838: 0x107e0045  beq         $v1, $fp, . + 4 + (0x45 << 2)
label_64283c:
    if (ctx->pc == 0x64283Cu) {
        ctx->pc = 0x64283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642838u;
        // 0x64283c: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642840u;
        goto label_642840;
    }
    ctx->pc = 0x642838u;
    {
        const bool branch_taken_0x642838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x64283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642838u;
        // 0x64283c: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642838) {
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x642840u;
label_642840:
    // 0x642840: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x642840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_642844:
    // 0x642844: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x642844u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_642848:
    // 0x642848: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x642848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_64284c:
    // 0x64284c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_642850:
    if (ctx->pc == 0x642850u) {
        ctx->pc = 0x642850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64284Cu;
        // 0x642850: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642854u;
        goto label_642854;
    }
    ctx->pc = 0x64284Cu;
    {
        const bool branch_taken_0x64284c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x64284c) {
            ctx->pc = 0x642850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64284Cu;
            // 0x642850: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642860u;
            goto label_642860;
        }
    }
    ctx->pc = 0x642854u;
label_642854:
    // 0x642854: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
label_642858:
    if (ctx->pc == 0x642858u) {
        ctx->pc = 0x642858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642854u;
        // 0x642858: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64285Cu;
        goto label_64285c;
    }
    ctx->pc = 0x642854u;
    {
        const bool branch_taken_0x642854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x642858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642854u;
        // 0x642858: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642854) {
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x64285Cu;
label_64285c:
    // 0x64285c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x64285cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_642860:
    // 0x642860: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x642860u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
label_642864:
    // 0x642864: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_642868:
    if (ctx->pc == 0x642868u) {
        ctx->pc = 0x642868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642864u;
        // 0x642868: 0x8f82a030  lw          $v0, -0x5FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64286Cu;
        goto label_64286c;
    }
    ctx->pc = 0x642864u;
    {
        const bool branch_taken_0x642864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x642868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642864u;
        // 0x642868: 0x8f82a030  lw          $v0, -0x5FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642864) {
            ctx->pc = 0x642874u;
            goto label_642874;
        }
    }
    ctx->pc = 0x64286Cu;
label_64286c:
    // 0x64286c: 0x10a00038  beqz        $a1, . + 4 + (0x38 << 2)
label_642870:
    if (ctx->pc == 0x642870u) {
        ctx->pc = 0x642870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64286Cu;
        // 0x642870: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642874u;
        goto label_642874;
    }
    ctx->pc = 0x64286Cu;
    {
        const bool branch_taken_0x64286c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x642870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64286Cu;
        // 0x642870: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64286c) {
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x642874u;
label_642874:
    // 0x642874: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x642874u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642878:
    // 0x642878: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x642878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64287c:
    // 0x64287c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_642880:
    if (ctx->pc == 0x642880u) {
        ctx->pc = 0x642880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64287Cu;
        // 0x642880: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642884u;
        goto label_642884;
    }
    ctx->pc = 0x64287Cu;
    {
        const bool branch_taken_0x64287c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64287Cu;
        // 0x642880: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64287c) {
            ctx->pc = 0x642898u;
            goto label_642898;
        }
    }
    ctx->pc = 0x642884u;
label_642884:
    // 0x642884: 0x10b70005  beq         $a1, $s7, . + 4 + (0x5 << 2)
label_642888:
    if (ctx->pc == 0x642888u) {
        ctx->pc = 0x642888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642884u;
        // 0x642888: 0x8f83a034  lw          $v1, -0x5FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64288Cu;
        goto label_64288c;
    }
    ctx->pc = 0x642884u;
    {
        const bool branch_taken_0x642884 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x642888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642884u;
        // 0x642888: 0x8f83a034  lw          $v1, -0x5FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642884) {
            ctx->pc = 0x64289Cu;
            goto label_64289c;
        }
    }
    ctx->pc = 0x64288Cu;
label_64288c:
    // 0x64288c: 0x40f809  jalr        $v0
label_642890:
    if (ctx->pc == 0x642890u) {
        ctx->pc = 0x642890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64288Cu;
        // 0x642890: 0x94840000  lhu         $a0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642894u;
        goto label_642894;
    }
    ctx->pc = 0x64288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x642894u);
        ctx->pc = 0x642890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64288Cu;
        // 0x642890: 0x94840000  lhu         $a0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64288Cu, 0x642894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x642894u;
label_642894:
    // 0x642894: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x642894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642898:
    // 0x642898: 0x8f83a034  lw          $v1, -0x5FCC($gp)
    ctx->pc = 0x642898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942772)));
label_64289c:
    // 0x64289c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_6428a0:
    if (ctx->pc == 0x6428A0u) {
        ctx->pc = 0x6428A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64289Cu;
        // 0x6428a0: 0x9382a04c  lbu         $v0, -0x5FB4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6428A4u;
        goto label_6428a4;
    }
    ctx->pc = 0x64289Cu;
    {
        const bool branch_taken_0x64289c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6428A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64289Cu;
        // 0x6428a0: 0x9382a04c  lbu         $v0, -0x5FB4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64289c) {
            ctx->pc = 0x6428C8u;
            goto label_6428c8;
        }
    }
    ctx->pc = 0x6428A4u;
label_6428a4:
    // 0x6428a4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x6428a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_6428a8:
    // 0x6428a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6428a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6428ac:
    // 0x6428ac: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
label_6428b0:
    if (ctx->pc == 0x6428B0u) {
        ctx->pc = 0x6428B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428ACu;
        // 0x6428b0: 0x8f82a044  lw          $v0, -0x5FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6428B4u;
        goto label_6428b4;
    }
    ctx->pc = 0x6428ACu;
    {
        const bool branch_taken_0x6428ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6428B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428ACu;
        // 0x6428b0: 0x8f82a044  lw          $v0, -0x5FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6428ac) {
            ctx->pc = 0x6428C4u;
            goto label_6428c4;
        }
    }
    ctx->pc = 0x6428B4u;
label_6428b4:
    // 0x6428b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6428b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6428b8:
    // 0x6428b8: 0x60f809  jalr        $v1
label_6428bc:
    if (ctx->pc == 0x6428BCu) {
        ctx->pc = 0x6428BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428B8u;
        // 0x6428bc: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6428C0u;
        goto label_6428c0;
    }
    ctx->pc = 0x6428B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6428C0u);
        ctx->pc = 0x6428BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428B8u;
        // 0x6428bc: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6428B8u, 0x6428C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6428C0u;
label_6428c0:
    // 0x6428c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6428c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6428c4:
    // 0x6428c4: 0x9382a04c  lbu         $v0, -0x5FB4($gp)
    ctx->pc = 0x6428c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942796)));
label_6428c8:
    // 0x6428c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6428cc:
    if (ctx->pc == 0x6428CCu) {
        ctx->pc = 0x6428CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428C8u;
        // 0x6428cc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6428D0u;
        goto label_6428d0;
    }
    ctx->pc = 0x6428C8u;
    {
        const bool branch_taken_0x6428c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6428CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428C8u;
        // 0x6428cc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6428c8) {
            ctx->pc = 0x6428ECu;
            goto label_6428ec;
        }
    }
    ctx->pc = 0x6428D0u;
label_6428d0:
    // 0x6428d0: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x6428d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_6428d4:
    // 0x6428d4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_6428d8:
    if (ctx->pc == 0x6428D8u) {
        ctx->pc = 0x6428D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428D4u;
        // 0x6428d8: 0x8f82a044  lw          $v0, -0x5FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6428DCu;
        goto label_6428dc;
    }
    ctx->pc = 0x6428D4u;
    {
        const bool branch_taken_0x6428d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6428D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428D4u;
        // 0x6428d8: 0x8f82a044  lw          $v0, -0x5FBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6428d4) {
            ctx->pc = 0x6428ECu;
            goto label_6428ec;
        }
    }
    ctx->pc = 0x6428DCu;
label_6428dc:
    // 0x6428dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6428dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6428e0:
    // 0x6428e0: 0xc190ad2  jal         func_642B48
label_6428e4:
    if (ctx->pc == 0x6428E4u) {
        ctx->pc = 0x6428E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428E0u;
        // 0x6428e4: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6428E8u;
        goto label_6428e8;
    }
    ctx->pc = 0x6428E0u;
    SET_GPR_U32(ctx, 31, 0x6428E8u);
    ctx->pc = 0x6428E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6428E0u;
    // 0x6428e4: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642B48u, 0x6428E0u, 0x6428E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6428E8u;
label_6428e8:
    // 0x6428e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6428e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6428ec:
    // 0x6428ec: 0x8f82a044  lw          $v0, -0x5FBC($gp)
    ctx->pc = 0x6428ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
label_6428f0:
    // 0x6428f0: 0x2784a040  addiu       $a0, $gp, -0x5FC0
    ctx->pc = 0x6428f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942784));
label_6428f4:
    // 0x6428f4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6428f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6428f8:
    // 0x6428f8: 0xc190920  jal         func_642480
label_6428fc:
    if (ctx->pc == 0x6428FCu) {
        ctx->pc = 0x6428FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6428F8u;
        // 0x6428fc: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642900u;
        goto label_642900;
    }
    ctx->pc = 0x6428F8u;
    SET_GPR_U32(ctx, 31, 0x642900u);
    ctx->pc = 0x6428FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6428F8u;
    // 0x6428fc: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642480u, 0x6428F8u, 0x642900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642900u;
label_642900:
    // 0x642900: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_642904:
    if (ctx->pc == 0x642904u) {
        ctx->pc = 0x642904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642900u;
        // 0x642904: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642908u;
        goto label_642908;
    }
    ctx->pc = 0x642900u;
    {
        const bool branch_taken_0x642900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x642904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642900u;
        // 0x642904: 0x26c30001  addiu       $v1, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642900) {
            ctx->pc = 0x642950u;
            goto label_642950;
        }
    }
    ctx->pc = 0x642908u;
label_642908:
    // 0x642908: 0x16800012  bnez        $s4, . + 4 + (0x12 << 2)
label_64290c:
    if (ctx->pc == 0x64290Cu) {
        ctx->pc = 0x64290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642908u;
        // 0x64290c: 0x9782a048  lhu         $v0, -0x5FB8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942792)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642910u;
        goto label_642910;
    }
    ctx->pc = 0x642908u;
    {
        const bool branch_taken_0x642908 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642908u;
        // 0x64290c: 0x9782a048  lhu         $v0, -0x5FB8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642908) {
            ctx->pc = 0x642954u;
            goto label_642954;
        }
    }
    ctx->pc = 0x642910u;
label_642910:
    // 0x642910: 0x56400011  bnel        $s2, $zero, . + 4 + (0x11 << 2)
label_642914:
    if (ctx->pc == 0x642914u) {
        ctx->pc = 0x642914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642910u;
        // 0x642914: 0x3076ffff  andi        $s6, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x642918u;
        goto label_642918;
    }
    ctx->pc = 0x642910u;
    {
        const bool branch_taken_0x642910 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x642910) {
            ctx->pc = 0x642914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642910u;
            // 0x642914: 0x3076ffff  andi        $s6, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x642958u;
            goto label_642958;
        }
    }
    ctx->pc = 0x642918u;
label_642918:
    // 0x642918: 0x5260000f  beql        $s3, $zero, . + 4 + (0xF << 2)
label_64291c:
    if (ctx->pc == 0x64291Cu) {
        ctx->pc = 0x64291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642918u;
        // 0x64291c: 0x3076ffff  andi        $s6, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x642920u;
        goto label_642920;
    }
    ctx->pc = 0x642918u;
    {
        const bool branch_taken_0x642918 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x642918) {
            ctx->pc = 0x64291Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642918u;
            // 0x64291c: 0x3076ffff  andi        $s6, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x642958u;
            goto label_642958;
        }
    }
    ctx->pc = 0x642920u;
label_642920:
    // 0x642920: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x642920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
label_642924:
    // 0x642924: 0xc19092e  jal         func_6424B8
label_642928:
    if (ctx->pc == 0x642928u) {
        ctx->pc = 0x642928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642924u;
        // 0x642928: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64292Cu;
        goto label_64292c;
    }
    ctx->pc = 0x642924u;
    SET_GPR_U32(ctx, 31, 0x64292Cu);
    ctx->pc = 0x642928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642924u;
    // 0x642928: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6424B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6424B8u, 0x642924u, 0x64292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64292Cu;
label_64292c:
    // 0x64292c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x64292cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_642930:
    // 0x642930: 0x8f83a044  lw          $v1, -0x5FBC($gp)
    ctx->pc = 0x642930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
label_642934:
    // 0x642934: 0x2784a040  addiu       $a0, $gp, -0x5FC0
    ctx->pc = 0x642934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942784));
label_642938:
    // 0x642938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x642938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64293c:
    // 0x64293c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x64293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_642940:
    // 0x642940: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x642940u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_642944:
    // 0x642944: 0xc190940  jal         func_642500
label_642948:
    if (ctx->pc == 0x642948u) {
        ctx->pc = 0x642948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642944u;
        // 0x642948: 0xa6020008  sh          $v0, 0x8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64294Cu;
        goto label_64294c;
    }
    ctx->pc = 0x642944u;
    SET_GPR_U32(ctx, 31, 0x64294Cu);
    ctx->pc = 0x642948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642944u;
    // 0x642948: 0xa6020008  sh          $v0, 0x8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642500u, 0x642944u, 0x64294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64294Cu;
label_64294c:
    // 0x64294c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x64294cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_642950:
    // 0x642950: 0x9782a048  lhu         $v0, -0x5FB8($gp)
    ctx->pc = 0x642950u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942792)));
label_642954:
    // 0x642954: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x642954u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_642958:
    // 0x642958: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x642958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_64295c:
    // 0x64295c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_642960:
    if (ctx->pc == 0x642960u) {
        ctx->pc = 0x642964u;
        goto label_642964;
    }
    ctx->pc = 0x64295Cu;
    {
        const bool branch_taken_0x64295c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64295c) {
            ctx->pc = 0x64296Cu;
            goto label_64296c;
        }
    }
    ctx->pc = 0x642964u;
label_642964:
    // 0x642964: 0x52a0ff80  beql        $s5, $zero, . + 4 + (-0x80 << 2)
label_642968:
    if (ctx->pc == 0x642968u) {
        ctx->pc = 0x642968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642964u;
        // 0x642968: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64296Cu;
        goto label_64296c;
    }
    ctx->pc = 0x642964u;
    {
        const bool branch_taken_0x642964 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x642964) {
            ctx->pc = 0x642968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642964u;
            // 0x642968: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_642768;
        }
    }
    ctx->pc = 0x64296Cu;
label_64296c:
    // 0x64296c: 0x16a0004a  bnez        $s5, . + 4 + (0x4A << 2)
label_642970:
    if (ctx->pc == 0x642970u) {
        ctx->pc = 0x642970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64296Cu;
        // 0x642970: 0x8f82a03c  lw          $v0, -0x5FC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642974u;
        goto label_642974;
    }
    ctx->pc = 0x64296Cu;
    {
        const bool branch_taken_0x64296c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x642970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64296Cu;
        // 0x642970: 0x8f82a03c  lw          $v0, -0x5FC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64296c) {
            ctx->pc = 0x642A98u;
            goto label_642a98;
        }
    }
    ctx->pc = 0x642974u;
label_642974:
    // 0x642974: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x642974u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_642978:
    // 0x642978: 0xc191340  jal         func_644D00
label_64297c:
    if (ctx->pc == 0x64297Cu) {
        ctx->pc = 0x64297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642978u;
        // 0x64297c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642980u;
        goto label_642980;
    }
    ctx->pc = 0x642978u;
    SET_GPR_U32(ctx, 31, 0x642980u);
    ctx->pc = 0x64297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642978u;
    // 0x64297c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x642978u, 0x642980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642980u;
label_642980:
    // 0x642980: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x642980u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_642984:
    // 0x642984: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x642984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642988:
    // 0x642988: 0x92060003  lbu         $a2, 0x3($s0)
    ctx->pc = 0x642988u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_64298c:
    // 0x64298c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x64298cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_642990:
    // 0x642990: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x642990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_642994:
    // 0x642994: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x642994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_642998:
    // 0x642998: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_64299c:
    if (ctx->pc == 0x64299Cu) {
        ctx->pc = 0x64299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642998u;
        // 0x64299c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429A0u;
        goto label_6429a0;
    }
    ctx->pc = 0x642998u;
    {
        const bool branch_taken_0x642998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x642998) {
            ctx->pc = 0x64299Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642998u;
            // 0x64299c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6429C4u;
            goto label_6429c4;
        }
    }
    ctx->pc = 0x6429A0u;
label_6429a0:
    // 0x6429a0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_6429a4:
    if (ctx->pc == 0x6429A4u) {
        ctx->pc = 0x6429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429A0u;
        // 0x6429a4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429A8u;
        goto label_6429a8;
    }
    ctx->pc = 0x6429A0u;
    {
        const bool branch_taken_0x6429a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429A0u;
        // 0x6429a4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429a0) {
            ctx->pc = 0x6429BCu;
            goto label_6429bc;
        }
    }
    ctx->pc = 0x6429A8u;
label_6429a8:
    // 0x6429a8: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x6429a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
label_6429ac:
    // 0x6429ac: 0xc1908b4  jal         func_6422D0
label_6429b0:
    if (ctx->pc == 0x6429B0u) {
        ctx->pc = 0x6429B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429ACu;
        // 0x6429b0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429B4u;
        goto label_6429b4;
    }
    ctx->pc = 0x6429ACu;
    SET_GPR_U32(ctx, 31, 0x6429B4u);
    ctx->pc = 0x6429B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6429ACu;
    // 0x6429b0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6422D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6422D0u, 0x6429ACu, 0x6429B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6429B4u;
label_6429b4:
    // 0x6429b4: 0x10000010  b           . + 4 + (0x10 << 2)
label_6429b8:
    if (ctx->pc == 0x6429B8u) {
        ctx->pc = 0x6429B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429B4u;
        // 0x6429b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429BCu;
        goto label_6429bc;
    }
    ctx->pc = 0x6429B4u;
    {
        const bool branch_taken_0x6429b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6429B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429B4u;
        // 0x6429b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429b4) {
            ctx->pc = 0x6429F8u;
            goto label_6429f8;
        }
    }
    ctx->pc = 0x6429BCu;
label_6429bc:
    // 0x6429bc: 0x1000000d  b           . + 4 + (0xD << 2)
label_6429c0:
    if (ctx->pc == 0x6429C0u) {
        ctx->pc = 0x6429C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429BCu;
        // 0x6429c0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429C4u;
        goto label_6429c4;
    }
    ctx->pc = 0x6429BCu;
    {
        const bool branch_taken_0x6429bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6429C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429BCu;
        // 0x6429c0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429bc) {
            ctx->pc = 0x6429F4u;
            goto label_6429f4;
        }
    }
    ctx->pc = 0x6429C4u;
label_6429c4:
    // 0x6429c4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x6429c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_6429c8:
    // 0x6429c8: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x6429c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_6429cc:
    // 0x6429cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_6429d0:
    if (ctx->pc == 0x6429D0u) {
        ctx->pc = 0x6429D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429CCu;
        // 0x6429d0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429D4u;
        goto label_6429d4;
    }
    ctx->pc = 0x6429CCu;
    {
        const bool branch_taken_0x6429cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6429D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429CCu;
        // 0x6429d0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429cc) {
            ctx->pc = 0x6429E8u;
            goto label_6429e8;
        }
    }
    ctx->pc = 0x6429D4u;
label_6429d4:
    // 0x6429d4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_6429d8:
    if (ctx->pc == 0x6429D8u) {
        ctx->pc = 0x6429D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429D4u;
        // 0x6429d8: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429DCu;
        goto label_6429dc;
    }
    ctx->pc = 0x6429D4u;
    {
        const bool branch_taken_0x6429d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6429D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429D4u;
        // 0x6429d8: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429d4) {
            ctx->pc = 0x6429E4u;
            goto label_6429e4;
        }
    }
    ctx->pc = 0x6429DCu;
label_6429dc:
    // 0x6429dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_6429e0:
    if (ctx->pc == 0x6429E0u) {
        ctx->pc = 0x6429E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429DCu;
        // 0x6429e0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6429E4u;
        goto label_6429e4;
    }
    ctx->pc = 0x6429DCu;
    {
        const bool branch_taken_0x6429dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6429E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429DCu;
        // 0x6429e0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429dc) {
            ctx->pc = 0x6429E8u;
            goto label_6429e8;
        }
    }
    ctx->pc = 0x6429E4u;
label_6429e4:
    // 0x6429e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6429e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6429e8:
    // 0x6429e8: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x6429e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
label_6429ec:
    // 0x6429ec: 0xc1908b4  jal         func_6422D0
label_6429f0:
    if (ctx->pc == 0x6429F0u) {
        ctx->pc = 0x6429F4u;
        goto label_6429f4;
    }
    ctx->pc = 0x6429ECu;
    SET_GPR_U32(ctx, 31, 0x6429F4u);
    ctx->pc = 0x6422D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6422D0u, 0x6429ECu, 0x6429F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6429F4u;
label_6429f4:
    // 0x6429f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6429f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6429f8:
    // 0x6429f8: 0x16220027  bne         $s1, $v0, . + 4 + (0x27 << 2)
label_6429fc:
    if (ctx->pc == 0x6429FCu) {
        ctx->pc = 0x6429FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429F8u;
        // 0x6429fc: 0x8f82a03c  lw          $v0, -0x5FC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A00u;
        goto label_642a00;
    }
    ctx->pc = 0x6429F8u;
    {
        const bool branch_taken_0x6429f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6429FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6429F8u;
        // 0x6429fc: 0x8f82a03c  lw          $v0, -0x5FC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6429f8) {
            ctx->pc = 0x642A98u;
            goto label_642a98;
        }
    }
    ctx->pc = 0x642A00u;
label_642a00:
    // 0x642a00: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x642a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_642a04:
    // 0x642a04: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x642a04u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_642a08:
    // 0x642a08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x642a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_642a0c:
    // 0x642a0c: 0x22c00  sll         $a1, $v0, 16
    ctx->pc = 0x642a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_642a10:
    // 0x642a10: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x642a10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_642a14:
    // 0x642a14: 0xc192518  jal         func_649460
label_642a18:
    if (ctx->pc == 0x642A18u) {
        ctx->pc = 0x642A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A14u;
        // 0x642a18: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A1Cu;
        goto label_642a1c;
    }
    ctx->pc = 0x642A14u;
    SET_GPR_U32(ctx, 31, 0x642A1Cu);
    ctx->pc = 0x642A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642A14u;
    // 0x642a18: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649460u, 0x642A14u, 0x642A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642A1Cu;
label_642a1c:
    // 0x642a1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642a1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642a20:
    // 0x642a20: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x642a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_642a24:
    // 0x642a24: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_642a28:
    if (ctx->pc == 0x642A28u) {
        ctx->pc = 0x642A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A24u;
        // 0x642a28: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A2Cu;
        goto label_642a2c;
    }
    ctx->pc = 0x642A24u;
    {
        const bool branch_taken_0x642a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x642A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A24u;
        // 0x642a28: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a24) {
            ctx->pc = 0x642A84u;
            goto label_642a84;
        }
    }
    ctx->pc = 0x642A2Cu;
label_642a2c:
    // 0x642a2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_642a30:
    if (ctx->pc == 0x642A30u) {
        ctx->pc = 0x642A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A2Cu;
        // 0x642a30: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A34u;
        goto label_642a34;
    }
    ctx->pc = 0x642A2Cu;
    {
        const bool branch_taken_0x642a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A2Cu;
        // 0x642a30: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a2c) {
            ctx->pc = 0x642A4Cu;
            goto label_642a4c;
        }
    }
    ctx->pc = 0x642A34u;
label_642a34:
    // 0x642a34: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x642a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_642a38:
    // 0x642a38: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x642a38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_642a3c:
    // 0x642a3c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x642a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_642a40:
    // 0x642a40: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x642a40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
label_642a44:
    // 0x642a44: 0x10000013  b           . + 4 + (0x13 << 2)
label_642a48:
    if (ctx->pc == 0x642A48u) {
        ctx->pc = 0x642A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A44u;
        // 0x642a48: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A4Cu;
        goto label_642a4c;
    }
    ctx->pc = 0x642A44u;
    {
        const bool branch_taken_0x642a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A44u;
        // 0x642a48: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a44) {
            ctx->pc = 0x642A94u;
            goto label_642a94;
        }
    }
    ctx->pc = 0x642A4Cu;
label_642a4c:
    // 0x642a4c: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x642a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_642a50:
    // 0x642a50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_642a54:
    if (ctx->pc == 0x642A54u) {
        ctx->pc = 0x642A58u;
        goto label_642a58;
    }
    ctx->pc = 0x642A50u;
    {
        const bool branch_taken_0x642a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x642a50) {
            ctx->pc = 0x642A60u;
            goto label_642a60;
        }
    }
    ctx->pc = 0x642A58u;
label_642a58:
    // 0x642a58: 0x1000000e  b           . + 4 + (0xE << 2)
label_642a5c:
    if (ctx->pc == 0x642A5Cu) {
        ctx->pc = 0x642A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A58u;
        // 0x642a5c: 0xa2110005  sb          $s1, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A60u;
        goto label_642a60;
    }
    ctx->pc = 0x642A58u;
    {
        const bool branch_taken_0x642a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A58u;
        // 0x642a5c: 0xa2110005  sb          $s1, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a58) {
            ctx->pc = 0x642A94u;
            goto label_642a94;
        }
    }
    ctx->pc = 0x642A60u;
label_642a60:
    // 0x642a60: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
label_642a64:
    if (ctx->pc == 0x642A64u) {
        ctx->pc = 0x642A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A60u;
        // 0x642a64: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A68u;
        goto label_642a68;
    }
    ctx->pc = 0x642A60u;
    {
        const bool branch_taken_0x642a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x642A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A60u;
        // 0x642a64: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a60) {
            ctx->pc = 0x642A74u;
            goto label_642a74;
        }
    }
    ctx->pc = 0x642A68u;
label_642a68:
    // 0x642a68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x642a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_642a6c:
    // 0x642a6c: 0x10000009  b           . + 4 + (0x9 << 2)
label_642a70:
    if (ctx->pc == 0x642A70u) {
        ctx->pc = 0x642A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A6Cu;
        // 0x642a70: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A74u;
        goto label_642a74;
    }
    ctx->pc = 0x642A6Cu;
    {
        const bool branch_taken_0x642a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A6Cu;
        // 0x642a70: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a6c) {
            ctx->pc = 0x642A94u;
            goto label_642a94;
        }
    }
    ctx->pc = 0x642A74u;
label_642a74:
    // 0x642a74: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_642a78:
    if (ctx->pc == 0x642A78u) {
        ctx->pc = 0x642A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A74u;
        // 0x642a78: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A7Cu;
        goto label_642a7c;
    }
    ctx->pc = 0x642A74u;
    {
        const bool branch_taken_0x642a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x642A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A74u;
        // 0x642a78: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a74) {
            ctx->pc = 0x642AA0u;
            goto label_642aa0;
        }
    }
    ctx->pc = 0x642A7Cu;
label_642a7c:
    // 0x642a7c: 0x10000005  b           . + 4 + (0x5 << 2)
label_642a80:
    if (ctx->pc == 0x642A80u) {
        ctx->pc = 0x642A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A7Cu;
        // 0x642a80: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A84u;
        goto label_642a84;
    }
    ctx->pc = 0x642A7Cu;
    {
        const bool branch_taken_0x642a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A7Cu;
        // 0x642a80: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a7c) {
            ctx->pc = 0x642A94u;
            goto label_642a94;
        }
    }
    ctx->pc = 0x642A84u;
label_642a84:
    // 0x642a84: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x642a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
label_642a88:
    // 0x642a88: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x642a88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_642a8c:
    // 0x642a8c: 0xc1908b4  jal         func_6422D0
label_642a90:
    if (ctx->pc == 0x642A90u) {
        ctx->pc = 0x642A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A8Cu;
        // 0x642a90: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642A94u;
        goto label_642a94;
    }
    ctx->pc = 0x642A8Cu;
    SET_GPR_U32(ctx, 31, 0x642A94u);
    ctx->pc = 0x642A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642A8Cu;
    // 0x642a90: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6422D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6422D0u, 0x642A8Cu, 0x642A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642A94u;
label_642a94:
    // 0x642a94: 0x8f82a03c  lw          $v0, -0x5FC4($gp)
    ctx->pc = 0x642a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
label_642a98:
    // 0x642a98: 0x1440ff2b  bnez        $v0, . + 4 + (-0xD5 << 2)
label_642a9c:
    if (ctx->pc == 0x642A9Cu) {
        ctx->pc = 0x642A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A98u;
        // 0x642a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642AA0u;
        goto label_642aa0;
    }
    ctx->pc = 0x642A98u;
    {
        const bool branch_taken_0x642a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x642A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642A98u;
        // 0x642a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642a98) {
            ctx->pc = 0x642748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_642748;
        }
    }
    ctx->pc = 0x642AA0u;
label_642aa0:
    // 0x642aa0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x642aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_642aa4:
    // 0x642aa4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x642aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_642aa8:
    // 0x642aa8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x642aa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_642aac:
    // 0x642aac: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x642aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_642ab0:
    // 0x642ab0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x642ab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_642ab4:
    // 0x642ab4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x642ab4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_642ab8:
    // 0x642ab8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x642ab8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_642abc:
    // 0x642abc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x642abcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_642ac0:
    // 0x642ac0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x642ac0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_642ac4:
    // 0x642ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_642ac8:
    // 0x642ac8: 0x3e00008  jr          $ra
label_642acc:
    if (ctx->pc == 0x642ACCu) {
        ctx->pc = 0x642ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642AC8u;
        // 0x642acc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642AD0u;
        goto label_642ad0;
    }
    ctx->pc = 0x642AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642AC8u;
        // 0x642acc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642AD0u;
label_642ad0:
    // 0x642ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x642ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_642ad4:
    // 0x642ad4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x642ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_642ad8:
    // 0x642ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x642ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_642adc:
    // 0x642adc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x642adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_642ae0:
    // 0x642ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_642ae4:
    // 0x642ae4: 0xc1992a6  jal         func_664A98
label_642ae8:
    if (ctx->pc == 0x642AE8u) {
        ctx->pc = 0x642AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642AE4u;
        // 0x642ae8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642AECu;
        goto label_642aec;
    }
    ctx->pc = 0x642AE4u;
    SET_GPR_U32(ctx, 31, 0x642AECu);
    ctx->pc = 0x642AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642AE4u;
    // 0x642ae8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x642AE4u, 0x642AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642AECu;
label_642aec:
    // 0x642aec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_642af0:
    if (ctx->pc == 0x642AF0u) {
        ctx->pc = 0x642AF4u;
        goto label_642af4;
    }
    ctx->pc = 0x642AECu;
    {
        const bool branch_taken_0x642aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x642aec) {
            ctx->pc = 0x642B00u;
            goto label_642b00;
        }
    }
    ctx->pc = 0x642AF4u;
label_642af4:
    // 0x642af4: 0xc1994c8  jal         func_665320
label_642af8:
    if (ctx->pc == 0x642AF8u) {
        ctx->pc = 0x642AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642AF4u;
        // 0x642af8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642AFCu;
        goto label_642afc;
    }
    ctx->pc = 0x642AF4u;
    SET_GPR_U32(ctx, 31, 0x642AFCu);
    ctx->pc = 0x642AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642AF4u;
    // 0x642af8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x642AF4u, 0x642AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642AFCu;
label_642afc:
    // 0x642afc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x642afcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_642b00:
    // 0x642b00: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_642b04:
    if (ctx->pc == 0x642B04u) {
        ctx->pc = 0x642B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B00u;
        // 0x642b04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642B08u;
        goto label_642b08;
    }
    ctx->pc = 0x642B00u;
    {
        const bool branch_taken_0x642b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x642B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B00u;
        // 0x642b04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642b00) {
            ctx->pc = 0x642B30u;
            goto label_642b30;
        }
    }
    ctx->pc = 0x642B08u;
label_642b08:
    // 0x642b08: 0xc199506  jal         func_665418
label_642b0c:
    if (ctx->pc == 0x642B0Cu) {
        ctx->pc = 0x642B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B08u;
        // 0x642b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642B10u;
        goto label_642b10;
    }
    ctx->pc = 0x642B08u;
    SET_GPR_U32(ctx, 31, 0x642B10u);
    ctx->pc = 0x642B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B08u;
    // 0x642b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x642B08u, 0x642B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642B10u;
label_642b10:
    // 0x642b10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_642b14:
    if (ctx->pc == 0x642B14u) {
        ctx->pc = 0x642B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B10u;
        // 0x642b14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642B18u;
        goto label_642b18;
    }
    ctx->pc = 0x642B10u;
    {
        const bool branch_taken_0x642b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B10u;
        // 0x642b14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642b10) {
            ctx->pc = 0x642B30u;
            goto label_642b30;
        }
    }
    ctx->pc = 0x642B18u;
label_642b18:
    // 0x642b18: 0xc199522  jal         func_665488
label_642b1c:
    if (ctx->pc == 0x642B1Cu) {
        ctx->pc = 0x642B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B18u;
        // 0x642b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642B20u;
        goto label_642b20;
    }
    ctx->pc = 0x642B18u;
    SET_GPR_U32(ctx, 31, 0x642B20u);
    ctx->pc = 0x642B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B18u;
    // 0x642b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665488u, 0x642B18u, 0x642B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642B20u;
label_642b20:
    // 0x642b20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x642b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_642b24:
    // 0x642b24: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x642b24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_642b28:
    // 0x642b28: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x642b28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_642b2c:
    // 0x642b2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x642b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_642b30:
    // 0x642b30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x642b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_642b34:
    // 0x642b34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x642b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_642b38:
    // 0x642b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_642b3c:
    // 0x642b3c: 0x3e00008  jr          $ra
label_642b40:
    if (ctx->pc == 0x642B40u) {
        ctx->pc = 0x642B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B3Cu;
        // 0x642b40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x642B44u;
        goto label_642b44;
    }
    ctx->pc = 0x642B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B3Cu;
        // 0x642b40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642B44u;
label_642b44:
    // 0x642b44: 0x0  nop
    ctx->pc = 0x642b44u;
    // NOP
}
