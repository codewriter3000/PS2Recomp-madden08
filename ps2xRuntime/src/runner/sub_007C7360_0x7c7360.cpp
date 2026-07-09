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

// Function: sub_007C7360
// Address: 0x7c7360 - 0x7c7668
void sub_007C7360_0x7c7360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7360_0x7c7360");
#endif

    switch (ctx->pc) {
        case 0x7c7360u: goto label_7c7360;
        case 0x7c7364u: goto label_7c7364;
        case 0x7c7368u: goto label_7c7368;
        case 0x7c736cu: goto label_7c736c;
        case 0x7c7370u: goto label_7c7370;
        case 0x7c7374u: goto label_7c7374;
        case 0x7c7378u: goto label_7c7378;
        case 0x7c737cu: goto label_7c737c;
        case 0x7c7380u: goto label_7c7380;
        case 0x7c7384u: goto label_7c7384;
        case 0x7c7388u: goto label_7c7388;
        case 0x7c738cu: goto label_7c738c;
        case 0x7c7390u: goto label_7c7390;
        case 0x7c7394u: goto label_7c7394;
        case 0x7c7398u: goto label_7c7398;
        case 0x7c739cu: goto label_7c739c;
        case 0x7c73a0u: goto label_7c73a0;
        case 0x7c73a4u: goto label_7c73a4;
        case 0x7c73a8u: goto label_7c73a8;
        case 0x7c73acu: goto label_7c73ac;
        case 0x7c73b0u: goto label_7c73b0;
        case 0x7c73b4u: goto label_7c73b4;
        case 0x7c73b8u: goto label_7c73b8;
        case 0x7c73bcu: goto label_7c73bc;
        case 0x7c73c0u: goto label_7c73c0;
        case 0x7c73c4u: goto label_7c73c4;
        case 0x7c73c8u: goto label_7c73c8;
        case 0x7c73ccu: goto label_7c73cc;
        case 0x7c73d0u: goto label_7c73d0;
        case 0x7c73d4u: goto label_7c73d4;
        case 0x7c73d8u: goto label_7c73d8;
        case 0x7c73dcu: goto label_7c73dc;
        case 0x7c73e0u: goto label_7c73e0;
        case 0x7c73e4u: goto label_7c73e4;
        case 0x7c73e8u: goto label_7c73e8;
        case 0x7c73ecu: goto label_7c73ec;
        case 0x7c73f0u: goto label_7c73f0;
        case 0x7c73f4u: goto label_7c73f4;
        case 0x7c73f8u: goto label_7c73f8;
        case 0x7c73fcu: goto label_7c73fc;
        case 0x7c7400u: goto label_7c7400;
        case 0x7c7404u: goto label_7c7404;
        case 0x7c7408u: goto label_7c7408;
        case 0x7c740cu: goto label_7c740c;
        case 0x7c7410u: goto label_7c7410;
        case 0x7c7414u: goto label_7c7414;
        case 0x7c7418u: goto label_7c7418;
        case 0x7c741cu: goto label_7c741c;
        case 0x7c7420u: goto label_7c7420;
        case 0x7c7424u: goto label_7c7424;
        case 0x7c7428u: goto label_7c7428;
        case 0x7c742cu: goto label_7c742c;
        case 0x7c7430u: goto label_7c7430;
        case 0x7c7434u: goto label_7c7434;
        case 0x7c7438u: goto label_7c7438;
        case 0x7c743cu: goto label_7c743c;
        case 0x7c7440u: goto label_7c7440;
        case 0x7c7444u: goto label_7c7444;
        case 0x7c7448u: goto label_7c7448;
        case 0x7c744cu: goto label_7c744c;
        case 0x7c7450u: goto label_7c7450;
        case 0x7c7454u: goto label_7c7454;
        case 0x7c7458u: goto label_7c7458;
        case 0x7c745cu: goto label_7c745c;
        case 0x7c7460u: goto label_7c7460;
        case 0x7c7464u: goto label_7c7464;
        case 0x7c7468u: goto label_7c7468;
        case 0x7c746cu: goto label_7c746c;
        case 0x7c7470u: goto label_7c7470;
        case 0x7c7474u: goto label_7c7474;
        case 0x7c7478u: goto label_7c7478;
        case 0x7c747cu: goto label_7c747c;
        case 0x7c7480u: goto label_7c7480;
        case 0x7c7484u: goto label_7c7484;
        case 0x7c7488u: goto label_7c7488;
        case 0x7c748cu: goto label_7c748c;
        case 0x7c7490u: goto label_7c7490;
        case 0x7c7494u: goto label_7c7494;
        case 0x7c7498u: goto label_7c7498;
        case 0x7c749cu: goto label_7c749c;
        case 0x7c74a0u: goto label_7c74a0;
        case 0x7c74a4u: goto label_7c74a4;
        case 0x7c74a8u: goto label_7c74a8;
        case 0x7c74acu: goto label_7c74ac;
        case 0x7c74b0u: goto label_7c74b0;
        case 0x7c74b4u: goto label_7c74b4;
        case 0x7c74b8u: goto label_7c74b8;
        case 0x7c74bcu: goto label_7c74bc;
        case 0x7c74c0u: goto label_7c74c0;
        case 0x7c74c4u: goto label_7c74c4;
        case 0x7c74c8u: goto label_7c74c8;
        case 0x7c74ccu: goto label_7c74cc;
        case 0x7c74d0u: goto label_7c74d0;
        case 0x7c74d4u: goto label_7c74d4;
        case 0x7c74d8u: goto label_7c74d8;
        case 0x7c74dcu: goto label_7c74dc;
        case 0x7c74e0u: goto label_7c74e0;
        case 0x7c74e4u: goto label_7c74e4;
        case 0x7c74e8u: goto label_7c74e8;
        case 0x7c74ecu: goto label_7c74ec;
        case 0x7c74f0u: goto label_7c74f0;
        case 0x7c74f4u: goto label_7c74f4;
        case 0x7c74f8u: goto label_7c74f8;
        case 0x7c74fcu: goto label_7c74fc;
        case 0x7c7500u: goto label_7c7500;
        case 0x7c7504u: goto label_7c7504;
        case 0x7c7508u: goto label_7c7508;
        case 0x7c750cu: goto label_7c750c;
        case 0x7c7510u: goto label_7c7510;
        case 0x7c7514u: goto label_7c7514;
        case 0x7c7518u: goto label_7c7518;
        case 0x7c751cu: goto label_7c751c;
        case 0x7c7520u: goto label_7c7520;
        case 0x7c7524u: goto label_7c7524;
        case 0x7c7528u: goto label_7c7528;
        case 0x7c752cu: goto label_7c752c;
        case 0x7c7530u: goto label_7c7530;
        case 0x7c7534u: goto label_7c7534;
        case 0x7c7538u: goto label_7c7538;
        case 0x7c753cu: goto label_7c753c;
        case 0x7c7540u: goto label_7c7540;
        case 0x7c7544u: goto label_7c7544;
        case 0x7c7548u: goto label_7c7548;
        case 0x7c754cu: goto label_7c754c;
        case 0x7c7550u: goto label_7c7550;
        case 0x7c7554u: goto label_7c7554;
        case 0x7c7558u: goto label_7c7558;
        case 0x7c755cu: goto label_7c755c;
        case 0x7c7560u: goto label_7c7560;
        case 0x7c7564u: goto label_7c7564;
        case 0x7c7568u: goto label_7c7568;
        case 0x7c756cu: goto label_7c756c;
        case 0x7c7570u: goto label_7c7570;
        case 0x7c7574u: goto label_7c7574;
        case 0x7c7578u: goto label_7c7578;
        case 0x7c757cu: goto label_7c757c;
        case 0x7c7580u: goto label_7c7580;
        case 0x7c7584u: goto label_7c7584;
        case 0x7c7588u: goto label_7c7588;
        case 0x7c758cu: goto label_7c758c;
        case 0x7c7590u: goto label_7c7590;
        case 0x7c7594u: goto label_7c7594;
        case 0x7c7598u: goto label_7c7598;
        case 0x7c759cu: goto label_7c759c;
        case 0x7c75a0u: goto label_7c75a0;
        case 0x7c75a4u: goto label_7c75a4;
        case 0x7c75a8u: goto label_7c75a8;
        case 0x7c75acu: goto label_7c75ac;
        case 0x7c75b0u: goto label_7c75b0;
        case 0x7c75b4u: goto label_7c75b4;
        case 0x7c75b8u: goto label_7c75b8;
        case 0x7c75bcu: goto label_7c75bc;
        case 0x7c75c0u: goto label_7c75c0;
        case 0x7c75c4u: goto label_7c75c4;
        case 0x7c75c8u: goto label_7c75c8;
        case 0x7c75ccu: goto label_7c75cc;
        case 0x7c75d0u: goto label_7c75d0;
        case 0x7c75d4u: goto label_7c75d4;
        case 0x7c75d8u: goto label_7c75d8;
        case 0x7c75dcu: goto label_7c75dc;
        case 0x7c75e0u: goto label_7c75e0;
        case 0x7c75e4u: goto label_7c75e4;
        case 0x7c75e8u: goto label_7c75e8;
        case 0x7c75ecu: goto label_7c75ec;
        case 0x7c75f0u: goto label_7c75f0;
        case 0x7c75f4u: goto label_7c75f4;
        case 0x7c75f8u: goto label_7c75f8;
        case 0x7c75fcu: goto label_7c75fc;
        case 0x7c7600u: goto label_7c7600;
        case 0x7c7604u: goto label_7c7604;
        case 0x7c7608u: goto label_7c7608;
        case 0x7c760cu: goto label_7c760c;
        case 0x7c7610u: goto label_7c7610;
        case 0x7c7614u: goto label_7c7614;
        case 0x7c7618u: goto label_7c7618;
        case 0x7c761cu: goto label_7c761c;
        case 0x7c7620u: goto label_7c7620;
        case 0x7c7624u: goto label_7c7624;
        case 0x7c7628u: goto label_7c7628;
        case 0x7c762cu: goto label_7c762c;
        case 0x7c7630u: goto label_7c7630;
        case 0x7c7634u: goto label_7c7634;
        case 0x7c7638u: goto label_7c7638;
        case 0x7c763cu: goto label_7c763c;
        case 0x7c7640u: goto label_7c7640;
        case 0x7c7644u: goto label_7c7644;
        case 0x7c7648u: goto label_7c7648;
        case 0x7c764cu: goto label_7c764c;
        case 0x7c7650u: goto label_7c7650;
        case 0x7c7654u: goto label_7c7654;
        case 0x7c7658u: goto label_7c7658;
        case 0x7c765cu: goto label_7c765c;
        case 0x7c7660u: goto label_7c7660;
        case 0x7c7664u: goto label_7c7664;
        default: break;
    }

    ctx->pc = 0x7c7360u;

label_7c7360:
    // 0x7c7360: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7c7360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7c7364:
    // 0x7c7364: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7c7364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7c7368:
    // 0x7c7368: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7c7368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7c736c:
    // 0x7c736c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7c736cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7c7370:
    // 0x7c7370: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7c7370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7c7374:
    // 0x7c7374: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7c7374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7c7378:
    // 0x7c7378: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7c7378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7c737c:
    // 0x7c737c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c737cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7c7380:
    // 0x7c7380: 0xc1f13fa  jal         func_7C4FE8
label_7c7384:
    if (ctx->pc == 0x7C7384u) {
        ctx->pc = 0x7C7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7380u;
        // 0x7c7384: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7388u;
        goto label_7c7388;
    }
    ctx->pc = 0x7C7380u;
    SET_GPR_U32(ctx, 31, 0x7C7388u);
    ctx->pc = 0x7C7384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7380u;
    // 0x7c7384: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FE8u, 0x7C7380u, 0x7C7388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7388u;
label_7c7388:
    // 0x7c7388: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c7388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c738c:
    // 0x7c738c: 0x122000ac  beqz        $s1, . + 4 + (0xAC << 2)
label_7c7390:
    if (ctx->pc == 0x7C7390u) {
        ctx->pc = 0x7C7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C738Cu;
        // 0x7c7390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7394u;
        goto label_7c7394;
    }
    ctx->pc = 0x7C738Cu;
    {
        const bool branch_taken_0x7c738c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C738Cu;
        // 0x7c7390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c738c) {
            ctx->pc = 0x7C7640u;
            goto label_7c7640;
        }
    }
    ctx->pc = 0x7C7394u;
label_7c7394:
    // 0x7c7394: 0x8e2200ec  lw          $v0, 0xEC($s1)
    ctx->pc = 0x7c7394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_7c7398:
    // 0x7c7398: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7c739c:
    if (ctx->pc == 0x7C739Cu) {
        ctx->pc = 0x7C739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7398u;
        // 0x7c739c: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73A0u;
        goto label_7c73a0;
    }
    ctx->pc = 0x7C7398u;
    {
        const bool branch_taken_0x7c7398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7398u;
        // 0x7c739c: 0x262400f4  addiu       $a0, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7398) {
            ctx->pc = 0x7C73B4u;
            goto label_7c73b4;
        }
    }
    ctx->pc = 0x7C73A0u;
label_7c73a0:
    // 0x7c73a0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x7c73a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7c73a4:
    // 0x7c73a4: 0x40f809  jalr        $v0
label_7c73a8:
    if (ctx->pc == 0x7C73A8u) {
        ctx->pc = 0x7C73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73A4u;
        // 0x7c73a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73ACu;
        goto label_7c73ac;
    }
    ctx->pc = 0x7C73A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C73ACu);
        ctx->pc = 0x7C73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73A4u;
        // 0x7c73a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C73A4u, 0x7C73ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C73ACu;
label_7c73ac:
    // 0x7c73ac: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_7c73b0:
    if (ctx->pc == 0x7C73B0u) {
        ctx->pc = 0x7C73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73ACu;
        // 0x7c73b0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73B4u;
        goto label_7c73b4;
    }
    ctx->pc = 0x7C73ACu;
    {
        const bool branch_taken_0x7c73ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73ACu;
        // 0x7c73b0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c73ac) {
            ctx->pc = 0x7C7644u;
            goto label_7c7644;
        }
    }
    ctx->pc = 0x7C73B4u;
label_7c73b4:
    // 0x7c73b4: 0x2612fff4  addiu       $s2, $s0, -0xC
    ctx->pc = 0x7c73b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
label_7c73b8:
    // 0x7c73b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c73b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c73bc:
    // 0x7c73bc: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x7c73bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_7c73c0:
    // 0x7c73c0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_7c73c4:
    if (ctx->pc == 0x7C73C4u) {
        ctx->pc = 0x7C73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73C0u;
        // 0x7c73c4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73C8u;
        goto label_7c73c8;
    }
    ctx->pc = 0x7C73C0u;
    {
        const bool branch_taken_0x7c73c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7C73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73C0u;
        // 0x7c73c4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c73c0) {
            ctx->pc = 0x7C73D0u;
            goto label_7c73d0;
        }
    }
    ctx->pc = 0x7C73C8u;
label_7c73c8:
    // 0x7c73c8: 0x1000009d  b           . + 4 + (0x9D << 2)
label_7c73cc:
    if (ctx->pc == 0x7C73CCu) {
        ctx->pc = 0x7C73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73C8u;
        // 0x7c73cc: 0x34420009  ori         $v0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73D0u;
        goto label_7c73d0;
    }
    ctx->pc = 0x7C73C8u;
    {
        const bool branch_taken_0x7c73c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73C8u;
        // 0x7c73cc: 0x34420009  ori         $v0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c73c8) {
            ctx->pc = 0x7C7640u;
            goto label_7c7640;
        }
    }
    ctx->pc = 0x7C73D0u;
label_7c73d0:
    // 0x7c73d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7c73d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7c73d4:
    // 0x7c73d4: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
label_7c73d8:
    if (ctx->pc == 0x7C73D8u) {
        ctx->pc = 0x7C73D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73D4u;
        // 0x7c73d8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73DCu;
        goto label_7c73dc;
    }
    ctx->pc = 0x7C73D4u;
    {
        const bool branch_taken_0x7c73d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x7C73D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73D4u;
        // 0x7c73d8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c73d4) {
            ctx->pc = 0x7C73E4u;
            goto label_7c73e4;
        }
    }
    ctx->pc = 0x7C73DCu;
label_7c73dc:
    // 0x7c73dc: 0x10000098  b           . + 4 + (0x98 << 2)
label_7c73e0:
    if (ctx->pc == 0x7C73E0u) {
        ctx->pc = 0x7C73E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73DCu;
        // 0x7c73e0: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73E4u;
        goto label_7c73e4;
    }
    ctx->pc = 0x7C73DCu;
    {
        const bool branch_taken_0x7c73dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C73E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73DCu;
        // 0x7c73e0: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c73dc) {
            ctx->pc = 0x7C7640u;
            goto label_7c7640;
        }
    }
    ctx->pc = 0x7C73E4u;
label_7c73e4:
    // 0x7c73e4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c73e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c73e8:
    // 0x7c73e8: 0x822400e6  lb          $a0, 0xE6($s1)
    ctx->pc = 0x7c73e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 230)));
label_7c73ec:
    // 0x7c73ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c73ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c73f0:
    // 0x7c73f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c73f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c73f4:
    // 0x7c73f4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_7c73f8:
    if (ctx->pc == 0x7C73F8u) {
        ctx->pc = 0x7C73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73F4u;
        // 0x7c73f8: 0x2454fffc  addiu       $s4, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C73FCu;
        goto label_7c73fc;
    }
    ctx->pc = 0x7C73F4u;
    {
        const bool branch_taken_0x7c73f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C73F4u;
        // 0x7c73f8: 0x2454fffc  addiu       $s4, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c73f4) {
            ctx->pc = 0x7C7410u;
            goto label_7c7410;
        }
    }
    ctx->pc = 0x7C73FCu;
label_7c73fc:
    // 0x7c73fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7c73fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c7400:
    // 0x7c7400: 0xc1f1bfe  jal         func_7C6FF8
label_7c7404:
    if (ctx->pc == 0x7C7404u) {
        ctx->pc = 0x7C7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7400u;
        // 0x7c7404: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7408u;
        goto label_7c7408;
    }
    ctx->pc = 0x7C7400u;
    SET_GPR_U32(ctx, 31, 0x7C7408u);
    ctx->pc = 0x7C7404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7400u;
    // 0x7c7404: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6FF8u, 0x7C7400u, 0x7C7408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7408u;
label_7c7408:
    // 0x7c7408: 0xc1f1b6e  jal         func_7C6DB8
label_7c740c:
    if (ctx->pc == 0x7C740Cu) {
        ctx->pc = 0x7C740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7408u;
        // 0x7c740c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7410u;
        goto label_7c7410;
    }
    ctx->pc = 0x7C7408u;
    SET_GPR_U32(ctx, 31, 0x7C7410u);
    ctx->pc = 0x7C740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7408u;
    // 0x7c740c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x7C7408u, 0x7C7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7410u;
label_7c7410:
    // 0x7c7410: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c7410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7c7414:
    // 0x7c7414: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7c7414u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c7418:
    // 0x7c7418: 0xc1f824e  jal         func_7E0938
label_7c741c:
    if (ctx->pc == 0x7C741Cu) {
        ctx->pc = 0x7C741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7418u;
        // 0x7c741c: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7420u;
        goto label_7c7420;
    }
    ctx->pc = 0x7C7418u;
    SET_GPR_U32(ctx, 31, 0x7C7420u);
    ctx->pc = 0x7C741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7418u;
    // 0x7c741c: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C7418u, 0x7C7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7420u;
label_7c7420:
    // 0x7c7420: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c7420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c7424:
    // 0x7c7424: 0x8606fff4  lh          $a2, -0xC($s0)
    ctx->pc = 0x7c7424u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967284)));
label_7c7428:
    // 0x7c7428: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c7428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c742c:
    // 0x7c742c: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x7c742cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7c7430:
    // 0x7c7430: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7c7430u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c7434:
    // 0x7c7434: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x7c7434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_7c7438:
    // 0x7c7438: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x7c7438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_7c743c:
    // 0x7c743c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7c743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7c7440:
    // 0x7c7440: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x7c7440u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7c7444:
    // 0x7c7444: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7c7444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7c7448:
    // 0x7c7448: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7c7448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7c744c:
    // 0x7c744c: 0xae250048  sw          $a1, 0x48($s1)
    ctx->pc = 0x7c744cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 5));
label_7c7450:
    // 0x7c7450: 0xae230040  sw          $v1, 0x40($s1)
    ctx->pc = 0x7c7450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
label_7c7454:
    // 0x7c7454: 0xae24006c  sw          $a0, 0x6C($s1)
    ctx->pc = 0x7c7454u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 4));
label_7c7458:
    // 0x7c7458: 0x8604fff4  lh          $a0, -0xC($s0)
    ctx->pc = 0x7c7458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967284)));
label_7c745c:
    // 0x7c745c: 0x2882006c  slti        $v0, $a0, 0x6C
    ctx->pc = 0x7c745cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)108) ? 1 : 0);
label_7c7460:
    // 0x7c7460: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7c7464:
    if (ctx->pc == 0x7C7464u) {
        ctx->pc = 0x7C7464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7460u;
        // 0x7c7464: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7468u;
        goto label_7c7468;
    }
    ctx->pc = 0x7C7460u;
    {
        const bool branch_taken_0x7c7460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7460u;
        // 0x7c7464: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7460) {
            ctx->pc = 0x7C7470u;
            goto label_7c7470;
        }
    }
    ctx->pc = 0x7C7468u;
label_7c7468:
    // 0x7c7468: 0x2482fff4  addiu       $v0, $a0, -0xC
    ctx->pc = 0x7c7468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_7c746c:
    // 0x7c746c: 0x2428023  subu        $s0, $s2, $v0
    ctx->pc = 0x7c746cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c7470:
    // 0x7c7470: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_7c7474:
    if (ctx->pc == 0x7C7474u) {
        ctx->pc = 0x7C7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7470u;
        // 0x7c7474: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7478u;
        goto label_7c7478;
    }
    ctx->pc = 0x7C7470u;
    {
        const bool branch_taken_0x7c7470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7470u;
        // 0x7c7474: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7470) {
            ctx->pc = 0x7C74B4u;
            goto label_7c74b4;
        }
    }
    ctx->pc = 0x7C7478u;
label_7c7478:
    // 0x7c7478: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7c7478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c747c:
    // 0x7c747c: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x7c747cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7c7480:
    // 0x7c7480: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x7c7480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_7c7484:
    // 0x7c7484: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x7c7484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7c7488:
    // 0x7c7488: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c7488u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c748c:
    // 0x7c748c: 0xc1eb8e2  jal         func_7AE388
label_7c7490:
    if (ctx->pc == 0x7C7490u) {
        ctx->pc = 0x7C7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C748Cu;
        // 0x7c7490: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7494u;
        goto label_7c7494;
    }
    ctx->pc = 0x7C748Cu;
    SET_GPR_U32(ctx, 31, 0x7C7494u);
    ctx->pc = 0x7C7490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C748Cu;
    // 0x7c7490: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7C748Cu, 0x7C7494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7494u;
label_7c7494:
    // 0x7c7494: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7c7494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7c7498:
    // 0x7c7498: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x7c7498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_7c749c:
    // 0x7c749c: 0xc1eb8e2  jal         func_7AE388
label_7c74a0:
    if (ctx->pc == 0x7C74A0u) {
        ctx->pc = 0x7C74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C749Cu;
        // 0x7c74a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C74A4u;
        goto label_7c74a4;
    }
    ctx->pc = 0x7C749Cu;
    SET_GPR_U32(ctx, 31, 0x7C74A4u);
    ctx->pc = 0x7C74A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C749Cu;
    // 0x7c74a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7C749Cu, 0x7C74A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C74A4u;
label_7c74a4:
    // 0x7c74a4: 0x2605003c  addiu       $a1, $s0, 0x3C
    ctx->pc = 0x7c74a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_7c74a8:
    // 0x7c74a8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x7c74a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7c74ac:
    // 0x7c74ac: 0xc1eb8e2  jal         func_7AE388
label_7c74b0:
    if (ctx->pc == 0x7C74B0u) {
        ctx->pc = 0x7C74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C74ACu;
        // 0x7c74b0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C74B4u;
        goto label_7c74b4;
    }
    ctx->pc = 0x7C74ACu;
    SET_GPR_U32(ctx, 31, 0x7C74B4u);
    ctx->pc = 0x7C74B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C74ACu;
    // 0x7c74b0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7C74ACu, 0x7C74B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C74B4u;
label_7c74b4:
    // 0x7c74b4: 0x922300e7  lbu         $v1, 0xE7($s1)
    ctx->pc = 0x7c74b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 231)));
label_7c74b8:
    // 0x7c74b8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7c74b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7c74bc:
    // 0x7c74bc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_7c74c0:
    if (ctx->pc == 0x7C74C0u) {
        ctx->pc = 0x7C74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C74BCu;
        // 0x7c74c0: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C74C4u;
        goto label_7c74c4;
    }
    ctx->pc = 0x7C74BCu;
    {
        const bool branch_taken_0x7c74bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C74BCu;
        // 0x7c74c0: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c74bc) {
            ctx->pc = 0x7C74DCu;
            goto label_7c74dc;
        }
    }
    ctx->pc = 0x7C74C4u;
label_7c74c4:
    // 0x7c74c4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x7c74c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c74c8:
    // 0x7c74c8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7c74c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7c74cc:
    // 0x7c74cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c74ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7c74d0:
    // 0x7c74d0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7c74d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c74d4:
    // 0x7c74d4: 0xc1eb53a  jal         func_7AD4E8
label_7c74d8:
    if (ctx->pc == 0x7C74D8u) {
        ctx->pc = 0x7C74D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C74D4u;
        // 0x7c74d8: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C74DCu;
        goto label_7c74dc;
    }
    ctx->pc = 0x7C74D4u;
    SET_GPR_U32(ctx, 31, 0x7C74DCu);
    ctx->pc = 0x7C74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C74D4u;
    // 0x7c74d8: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C74D4u, 0x7C74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C74DCu;
label_7c74dc:
    // 0x7c74dc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c74dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c74e0:
    // 0x7c74e0: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x7c74e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_7c74e4:
    // 0x7c74e4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7c74e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7c74e8:
    // 0x7c74e8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x7c74e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c74ec:
    // 0x7c74ec: 0x2613fff4  addiu       $s3, $s0, -0xC
    ctx->pc = 0x7c74ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
label_7c74f0:
    // 0x7c74f0: 0x82620002  lb          $v0, 0x2($s3)
    ctx->pc = 0x7c74f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_7c74f4:
    // 0x7c74f4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_7c74f8:
    if (ctx->pc == 0x7C74F8u) {
        ctx->pc = 0x7C74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C74F4u;
        // 0x7c74f8: 0x86420000  lh          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C74FCu;
        goto label_7c74fc;
    }
    ctx->pc = 0x7C74F4u;
    {
        const bool branch_taken_0x7c74f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c74f4) {
            ctx->pc = 0x7C74F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C74F4u;
            // 0x7c74f8: 0x86420000  lh          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7530u;
            goto label_7c7530;
        }
    }
    ctx->pc = 0x7C74FCu;
label_7c74fc:
    // 0x7c74fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c74fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c7500:
    // 0x7c7500: 0xc1f14a0  jal         func_7C5280
label_7c7504:
    if (ctx->pc == 0x7C7504u) {
        ctx->pc = 0x7C7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7500u;
        // 0x7c7504: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7508u;
        goto label_7c7508;
    }
    ctx->pc = 0x7C7500u;
    SET_GPR_U32(ctx, 31, 0x7C7508u);
    ctx->pc = 0x7C7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7500u;
    // 0x7c7504: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5280u, 0x7C7500u, 0x7C7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7508u;
label_7c7508:
    // 0x7c7508: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7c7508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_7c750c:
    // 0x7c750c: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x7c750cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_7c7510:
    // 0x7c7510: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7c7510u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_7c7514:
    // 0x7c7514: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7c7514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_7c7518:
    // 0x7c7518: 0x8606fff4  lh          $a2, -0xC($s0)
    ctx->pc = 0x7c7518u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967284)));
label_7c751c:
    // 0x7c751c: 0x922500e7  lbu         $a1, 0xE7($s1)
    ctx->pc = 0x7c751cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 231)));
label_7c7520:
    // 0x7c7520: 0x2662023  subu        $a0, $s3, $a2
    ctx->pc = 0x7c7520u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
label_7c7524:
    // 0x7c7524: 0xc1eb53a  jal         func_7AD4E8
label_7c7528:
    if (ctx->pc == 0x7C7528u) {
        ctx->pc = 0x7C7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7524u;
        // 0x7c7528: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C752Cu;
        goto label_7c752c;
    }
    ctx->pc = 0x7C7524u;
    SET_GPR_U32(ctx, 31, 0x7C752Cu);
    ctx->pc = 0x7C7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7524u;
    // 0x7c7528: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C7524u, 0x7C752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C752Cu;
label_7c752c:
    // 0x7c752c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7c752cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c7530:
    // 0x7c7530: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x7c7530u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c7534:
    // 0x7c7534: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x7c7534u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7c7538:
    // 0x7c7538: 0x2613fff8  addiu       $s3, $s0, -0x8
    ctx->pc = 0x7c7538u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_7c753c:
    // 0x7c753c: 0x82620002  lb          $v0, 0x2($s3)
    ctx->pc = 0x7c753cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_7c7540:
    // 0x7c7540: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_7c7544:
    if (ctx->pc == 0x7C7544u) {
        ctx->pc = 0x7C7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7540u;
        // 0x7c7544: 0x86430000  lh          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7548u;
        goto label_7c7548;
    }
    ctx->pc = 0x7C7540u;
    {
        const bool branch_taken_0x7c7540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7540) {
            ctx->pc = 0x7C7544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7540u;
            // 0x7c7544: 0x86430000  lh          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C757Cu;
            goto label_7c757c;
        }
    }
    ctx->pc = 0x7C7548u;
label_7c7548:
    // 0x7c7548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c7548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c754c:
    // 0x7c754c: 0xc1f14a0  jal         func_7C5280
label_7c7550:
    if (ctx->pc == 0x7C7550u) {
        ctx->pc = 0x7C7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C754Cu;
        // 0x7c7550: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7554u;
        goto label_7c7554;
    }
    ctx->pc = 0x7C754Cu;
    SET_GPR_U32(ctx, 31, 0x7C7554u);
    ctx->pc = 0x7C7550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C754Cu;
    // 0x7c7550: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5280u, 0x7C754Cu, 0x7C7554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7554u;
label_7c7554:
    // 0x7c7554: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c7554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c7558:
    // 0x7c7558: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7c7558u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_7c755c:
    // 0x7c755c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x7c755cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_7c7560:
    // 0x7c7560: 0x86460000  lh          $a2, 0x0($s2)
    ctx->pc = 0x7c7560u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c7564:
    // 0x7c7564: 0x922500e7  lbu         $a1, 0xE7($s1)
    ctx->pc = 0x7c7564u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 231)));
label_7c7568:
    // 0x7c7568: 0x2462023  subu        $a0, $s2, $a2
    ctx->pc = 0x7c7568u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_7c756c:
    // 0x7c756c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7c756cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_7c7570:
    // 0x7c7570: 0xc1eb53a  jal         func_7AD4E8
label_7c7574:
    if (ctx->pc == 0x7C7574u) {
        ctx->pc = 0x7C7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7570u;
        // 0x7c7574: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7578u;
        goto label_7c7578;
    }
    ctx->pc = 0x7C7570u;
    SET_GPR_U32(ctx, 31, 0x7C7578u);
    ctx->pc = 0x7C7574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7570u;
    // 0x7c7574: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C7570u, 0x7C7578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7578u;
label_7c7578:
    // 0x7c7578: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x7c7578u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c757c:
    // 0x7c757c: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c757cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
label_7c7580:
    // 0x7c7580: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7c7584:
    if (ctx->pc == 0x7C7584u) {
        ctx->pc = 0x7C7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7580u;
        // 0x7c7584: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7588u;
        goto label_7c7588;
    }
    ctx->pc = 0x7C7580u;
    {
        const bool branch_taken_0x7c7580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7580u;
        // 0x7c7584: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7580) {
            ctx->pc = 0x7C7590u;
            goto label_7c7590;
        }
    }
    ctx->pc = 0x7C7588u;
label_7c7588:
    // 0x7c7588: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c7588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7c758c:
    // 0x7c758c: 0x2428023  subu        $s0, $s2, $v0
    ctx->pc = 0x7c758cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c7590:
    // 0x7c7590: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_7c7594:
    if (ctx->pc == 0x7C7594u) {
        ctx->pc = 0x7C7594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7590u;
        // 0x7c7594: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7598u;
        goto label_7c7598;
    }
    ctx->pc = 0x7C7590u;
    {
        const bool branch_taken_0x7c7590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7590u;
        // 0x7c7594: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7590) {
            ctx->pc = 0x7C75D4u;
            goto label_7c75d4;
        }
    }
    ctx->pc = 0x7C7598u;
label_7c7598:
    // 0x7c7598: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x7c7598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_7c759c:
    // 0x7c759c: 0xc1eb53a  jal         func_7AD4E8
label_7c75a0:
    if (ctx->pc == 0x7C75A0u) {
        ctx->pc = 0x7C75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C759Cu;
        // 0x7c75a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C75A4u;
        goto label_7c75a4;
    }
    ctx->pc = 0x7C759Cu;
    SET_GPR_U32(ctx, 31, 0x7C75A4u);
    ctx->pc = 0x7C75A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C759Cu;
    // 0x7c75a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C759Cu, 0x7C75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C75A4u;
label_7c75a4:
    // 0x7c75a4: 0x8203002c  lb          $v1, 0x2C($s0)
    ctx->pc = 0x7c75a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
label_7c75a8:
    // 0x7c75a8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_7c75ac:
    if (ctx->pc == 0x7C75ACu) {
        ctx->pc = 0x7C75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75A8u;
        // 0x7c75ac: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C75B0u;
        goto label_7c75b0;
    }
    ctx->pc = 0x7C75A8u;
    {
        const bool branch_taken_0x7c75a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75A8u;
        // 0x7c75ac: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c75a8) {
            ctx->pc = 0x7C75B4u;
            goto label_7c75b4;
        }
    }
    ctx->pc = 0x7C75B0u;
label_7c75b0:
    // 0x7c75b0: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x7c75b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_7c75b4:
    // 0x7c75b4: 0x8202003c  lb          $v0, 0x3C($s0)
    ctx->pc = 0x7c75b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
label_7c75b8:
    // 0x7c75b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7c75bc:
    if (ctx->pc == 0x7C75BCu) {
        ctx->pc = 0x7C75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75B8u;
        // 0x7c75bc: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C75C0u;
        goto label_7c75c0;
    }
    ctx->pc = 0x7C75B8u;
    {
        const bool branch_taken_0x7c75b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75B8u;
        // 0x7c75bc: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c75b8) {
            ctx->pc = 0x7C75C4u;
            goto label_7c75c4;
        }
    }
    ctx->pc = 0x7C75C0u;
label_7c75c0:
    // 0x7c75c0: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x7c75c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
label_7c75c4:
    // 0x7c75c4: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x7c75c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_7c75c8:
    // 0x7c75c8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7c75cc:
    if (ctx->pc == 0x7C75CCu) {
        ctx->pc = 0x7C75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75C8u;
        // 0x7c75cc: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C75D0u;
        goto label_7c75d0;
    }
    ctx->pc = 0x7C75C8u;
    {
        const bool branch_taken_0x7c75c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75C8u;
        // 0x7c75cc: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c75c8) {
            ctx->pc = 0x7C75D4u;
            goto label_7c75d4;
        }
    }
    ctx->pc = 0x7C75D0u;
label_7c75d0:
    // 0x7c75d0: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x7c75d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_7c75d4:
    // 0x7c75d4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c75d8:
    // 0x7c75d8: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x7c75d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_7c75dc:
    // 0x7c75dc: 0xa2400002  sb          $zero, 0x2($s2)
    ctx->pc = 0x7c75dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
label_7c75e0:
    // 0x7c75e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c75e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c75e4:
    // 0x7c75e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c75e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c75e8:
    // 0x7c75e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c75e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c75ec:
    // 0x7c75ec: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7c75ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7c75f0:
    // 0x7c75f0: 0xc1f1478  jal         func_7C51E0
label_7c75f4:
    if (ctx->pc == 0x7C75F4u) {
        ctx->pc = 0x7C75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C75F0u;
        // 0x7c75f4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C75F8u;
        goto label_7c75f8;
    }
    ctx->pc = 0x7C75F0u;
    SET_GPR_U32(ctx, 31, 0x7C75F8u);
    ctx->pc = 0x7C75F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C75F0u;
    // 0x7c75f4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C51E0u, 0x7C75F0u, 0x7C75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C75F8u;
label_7c75f8:
    // 0x7c75f8: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x7c75f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_7c75fc:
    // 0x7c75fc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7c7600:
    if (ctx->pc == 0x7C7600u) {
        ctx->pc = 0x7C7604u;
        goto label_7c7604;
    }
    ctx->pc = 0x7C75FCu;
    {
        const bool branch_taken_0x7c75fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c75fc) {
            ctx->pc = 0x7C7634u;
            goto label_7c7634;
        }
    }
    ctx->pc = 0x7C7604u;
label_7c7604:
    // 0x7c7604: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7c7604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c7608:
    // 0x7c7608: 0xc1f1eae  jal         func_7C7AB8
label_7c760c:
    if (ctx->pc == 0x7C760Cu) {
        ctx->pc = 0x7C760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7608u;
        // 0x7c760c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7610u;
        goto label_7c7610;
    }
    ctx->pc = 0x7C7608u;
    SET_GPR_U32(ctx, 31, 0x7C7610u);
    ctx->pc = 0x7C760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7608u;
    // 0x7c760c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7AB8u, 0x7C7608u, 0x7C7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7610u;
label_7c7610:
    // 0x7c7610: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7c7610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7c7614:
    // 0x7c7614: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7c7618:
    if (ctx->pc == 0x7C7618u) {
        ctx->pc = 0x7C7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7614u;
        // 0x7c7618: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C761Cu;
        goto label_7c761c;
    }
    ctx->pc = 0x7C7614u;
    {
        const bool branch_taken_0x7c7614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7614u;
        // 0x7c7618: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7614) {
            ctx->pc = 0x7C7634u;
            goto label_7c7634;
        }
    }
    ctx->pc = 0x7C761Cu;
label_7c761c:
    // 0x7c761c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7c761cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c7620:
    // 0x7c7620: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x7c7620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_7c7624:
    // 0x7c7624: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7c7624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c7628:
    // 0x7c7628: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x7c7628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7c762c:
    // 0x7c762c: 0x40f809  jalr        $v0
label_7c7630:
    if (ctx->pc == 0x7C7630u) {
        ctx->pc = 0x7C7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C762Cu;
        // 0x7c7630: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7634u;
        goto label_7c7634;
    }
    ctx->pc = 0x7C762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C7634u);
        ctx->pc = 0x7C7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C762Cu;
        // 0x7c7630: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C762Cu, 0x7C7634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C7634u;
label_7c7634:
    // 0x7c7634: 0xc1f8272  jal         func_7E09C8
label_7c7638:
    if (ctx->pc == 0x7C7638u) {
        ctx->pc = 0x7C7638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7634u;
        // 0x7c7638: 0x26a485f8  addiu       $a0, $s5, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C763Cu;
        goto label_7c763c;
    }
    ctx->pc = 0x7C7634u;
    SET_GPR_U32(ctx, 31, 0x7C763Cu);
    ctx->pc = 0x7C7638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7634u;
    // 0x7c7638: 0x26a485f8  addiu       $a0, $s5, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C7634u, 0x7C763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C763Cu;
label_7c763c:
    // 0x7c763c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c763cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c7640:
    // 0x7c7640: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7c7640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7c7644:
    // 0x7c7644: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7c7644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7c7648:
    // 0x7c7648: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7c7648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7c764c:
    // 0x7c764c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7c764cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c7650:
    // 0x7c7650: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7c7650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c7654:
    // 0x7c7654: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7c7654u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c7658:
    // 0x7c7658: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c7658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7c765c:
    // 0x7c765c: 0x3e00008  jr          $ra
label_7c7660:
    if (ctx->pc == 0x7C7660u) {
        ctx->pc = 0x7C7660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C765Cu;
        // 0x7c7660: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7664u;
        goto label_7c7664;
    }
    ctx->pc = 0x7C765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C765Cu;
        // 0x7c7660: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7664u;
label_7c7664:
    // 0x7c7664: 0x0  nop
    ctx->pc = 0x7c7664u;
    // NOP
}
