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

// Function: FUN_002e04a0
// Address: 0x2e04a0 - 0x2e0670
void FUN_002e04a0_0x2e04a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e04a0_0x2e04a0");
#endif

    switch (ctx->pc) {
        case 0x2e04a0u: goto label_2e04a0;
        case 0x2e04a4u: goto label_2e04a4;
        case 0x2e04a8u: goto label_2e04a8;
        case 0x2e04acu: goto label_2e04ac;
        case 0x2e04b0u: goto label_2e04b0;
        case 0x2e04b4u: goto label_2e04b4;
        case 0x2e04b8u: goto label_2e04b8;
        case 0x2e04bcu: goto label_2e04bc;
        case 0x2e04c0u: goto label_2e04c0;
        case 0x2e04c4u: goto label_2e04c4;
        case 0x2e04c8u: goto label_2e04c8;
        case 0x2e04ccu: goto label_2e04cc;
        case 0x2e04d0u: goto label_2e04d0;
        case 0x2e04d4u: goto label_2e04d4;
        case 0x2e04d8u: goto label_2e04d8;
        case 0x2e04dcu: goto label_2e04dc;
        case 0x2e04e0u: goto label_2e04e0;
        case 0x2e04e4u: goto label_2e04e4;
        case 0x2e04e8u: goto label_2e04e8;
        case 0x2e04ecu: goto label_2e04ec;
        case 0x2e04f0u: goto label_2e04f0;
        case 0x2e04f4u: goto label_2e04f4;
        case 0x2e04f8u: goto label_2e04f8;
        case 0x2e04fcu: goto label_2e04fc;
        case 0x2e0500u: goto label_2e0500;
        case 0x2e0504u: goto label_2e0504;
        case 0x2e0508u: goto label_2e0508;
        case 0x2e050cu: goto label_2e050c;
        case 0x2e0510u: goto label_2e0510;
        case 0x2e0514u: goto label_2e0514;
        case 0x2e0518u: goto label_2e0518;
        case 0x2e051cu: goto label_2e051c;
        case 0x2e0520u: goto label_2e0520;
        case 0x2e0524u: goto label_2e0524;
        case 0x2e0528u: goto label_2e0528;
        case 0x2e052cu: goto label_2e052c;
        case 0x2e0530u: goto label_2e0530;
        case 0x2e0534u: goto label_2e0534;
        case 0x2e0538u: goto label_2e0538;
        case 0x2e053cu: goto label_2e053c;
        case 0x2e0540u: goto label_2e0540;
        case 0x2e0544u: goto label_2e0544;
        case 0x2e0548u: goto label_2e0548;
        case 0x2e054cu: goto label_2e054c;
        case 0x2e0550u: goto label_2e0550;
        case 0x2e0554u: goto label_2e0554;
        case 0x2e0558u: goto label_2e0558;
        case 0x2e055cu: goto label_2e055c;
        case 0x2e0560u: goto label_2e0560;
        case 0x2e0564u: goto label_2e0564;
        case 0x2e0568u: goto label_2e0568;
        case 0x2e056cu: goto label_2e056c;
        case 0x2e0570u: goto label_2e0570;
        case 0x2e0574u: goto label_2e0574;
        case 0x2e0578u: goto label_2e0578;
        case 0x2e057cu: goto label_2e057c;
        case 0x2e0580u: goto label_2e0580;
        case 0x2e0584u: goto label_2e0584;
        case 0x2e0588u: goto label_2e0588;
        case 0x2e058cu: goto label_2e058c;
        case 0x2e0590u: goto label_2e0590;
        case 0x2e0594u: goto label_2e0594;
        case 0x2e0598u: goto label_2e0598;
        case 0x2e059cu: goto label_2e059c;
        case 0x2e05a0u: goto label_2e05a0;
        case 0x2e05a4u: goto label_2e05a4;
        case 0x2e05a8u: goto label_2e05a8;
        case 0x2e05acu: goto label_2e05ac;
        case 0x2e05b0u: goto label_2e05b0;
        case 0x2e05b4u: goto label_2e05b4;
        case 0x2e05b8u: goto label_2e05b8;
        case 0x2e05bcu: goto label_2e05bc;
        case 0x2e05c0u: goto label_2e05c0;
        case 0x2e05c4u: goto label_2e05c4;
        case 0x2e05c8u: goto label_2e05c8;
        case 0x2e05ccu: goto label_2e05cc;
        case 0x2e05d0u: goto label_2e05d0;
        case 0x2e05d4u: goto label_2e05d4;
        case 0x2e05d8u: goto label_2e05d8;
        case 0x2e05dcu: goto label_2e05dc;
        case 0x2e05e0u: goto label_2e05e0;
        case 0x2e05e4u: goto label_2e05e4;
        case 0x2e05e8u: goto label_2e05e8;
        case 0x2e05ecu: goto label_2e05ec;
        case 0x2e05f0u: goto label_2e05f0;
        case 0x2e05f4u: goto label_2e05f4;
        case 0x2e05f8u: goto label_2e05f8;
        case 0x2e05fcu: goto label_2e05fc;
        case 0x2e0600u: goto label_2e0600;
        case 0x2e0604u: goto label_2e0604;
        case 0x2e0608u: goto label_2e0608;
        case 0x2e060cu: goto label_2e060c;
        case 0x2e0610u: goto label_2e0610;
        case 0x2e0614u: goto label_2e0614;
        case 0x2e0618u: goto label_2e0618;
        case 0x2e061cu: goto label_2e061c;
        case 0x2e0620u: goto label_2e0620;
        case 0x2e0624u: goto label_2e0624;
        case 0x2e0628u: goto label_2e0628;
        case 0x2e062cu: goto label_2e062c;
        case 0x2e0630u: goto label_2e0630;
        case 0x2e0634u: goto label_2e0634;
        case 0x2e0638u: goto label_2e0638;
        case 0x2e063cu: goto label_2e063c;
        case 0x2e0640u: goto label_2e0640;
        case 0x2e0644u: goto label_2e0644;
        case 0x2e0648u: goto label_2e0648;
        case 0x2e064cu: goto label_2e064c;
        case 0x2e0650u: goto label_2e0650;
        case 0x2e0654u: goto label_2e0654;
        case 0x2e0658u: goto label_2e0658;
        case 0x2e065cu: goto label_2e065c;
        case 0x2e0660u: goto label_2e0660;
        case 0x2e0664u: goto label_2e0664;
        case 0x2e0668u: goto label_2e0668;
        case 0x2e066cu: goto label_2e066c;
        default: break;
    }

    ctx->pc = 0x2e04a0u;

label_2e04a0:
    // 0x2e04a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e04a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e04a4:
    // 0x2e04a4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e04a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e04a8:
    // 0x2e04a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e04a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e04ac:
    // 0x2e04ac: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e04acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e04b0:
    // 0x2e04b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e04b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e04b4:
    // 0x2e04b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e04b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e04b8:
    // 0x2e04b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e04b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e04bc:
    // 0x2e04bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e04bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e04c0:
    // 0x2e04c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e04c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e04c4:
    // 0x2e04c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e04c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e04c8:
    // 0x2e04c8: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e04c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e04cc:
    // 0x2e04cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e04ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e04d0:
    // 0x2e04d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e04d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e04d4:
    // 0x2e04d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e04d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e04d8:
    // 0x2e04d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e04d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e04dc:
    // 0x2e04dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e04dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e04e0:
    // 0x2e04e0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e04e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e04e4:
    // 0x2e04e4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e04e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e04e8:
    // 0x2e04e8: 0xc0c5c68  jal         func_3171A0
label_2e04ec:
    if (ctx->pc == 0x2E04ECu) {
        ctx->pc = 0x2E04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04E8u;
        // 0x2e04ec: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E04F0u;
        goto label_2e04f0;
    }
    ctx->pc = 0x2E04E8u;
    SET_GPR_U32(ctx, 31, 0x2E04F0u);
    ctx->pc = 0x2E04ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E04E8u;
    // 0x2e04ec: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E04E8u, 0x2E04F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E04F0u;
label_2e04f0:
    // 0x2e04f0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e04f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e04f4:
    // 0x2e04f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e04f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e04f8:
    // 0x2e04f8: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e04f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e04fc:
    // 0x2e04fc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e0500:
    if (ctx->pc == 0x2E0500u) {
        ctx->pc = 0x2E0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04FCu;
        // 0x2e0500: 0x94530002  lhu         $s3, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0504u;
        goto label_2e0504;
    }
    ctx->pc = 0x2E04FCu;
    {
        const bool branch_taken_0x2e04fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04FCu;
        // 0x2e0500: 0x94530002  lhu         $s3, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e04fc) {
            ctx->pc = 0x2E056Cu;
            goto label_2e056c;
        }
    }
    ctx->pc = 0x2E0504u;
label_2e0504:
    // 0x2e0504: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e0504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0508:
    // 0x2e0508: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e050c:
    // 0x2e050c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e050cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0510:
    // 0x2e0510: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e0514:
    // 0x2e0514: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e0514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0518:
    // 0x2e0518: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e051c:
    // 0x2e051c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e051cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e0520:
    // 0x2e0520: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0524:
    // 0x2e0524: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e0524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0528:
    // 0x2e0528: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e052c:
    // 0x2e052c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e052cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0530:
    // 0x2e0530: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0534:
    if (ctx->pc == 0x2E0534u) {
        ctx->pc = 0x2E0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0530u;
        // 0x2e0534: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0538u;
        goto label_2e0538;
    }
    ctx->pc = 0x2E0530u;
    {
        const bool branch_taken_0x2e0530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0530) {
            ctx->pc = 0x2E0534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0530u;
            // 0x2e0534: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E054Cu;
            goto label_2e054c;
        }
    }
    ctx->pc = 0x2E0538u;
label_2e0538:
    // 0x2e0538: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e053c:
    // 0x2e053c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0540:
    // 0x2e0540: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0544:
    // 0x2e0544: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0548:
    if (ctx->pc == 0x2E0548u) {
        ctx->pc = 0x2E0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0544u;
        // 0x2e0548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E054Cu;
        goto label_2e054c;
    }
    ctx->pc = 0x2E0544u;
    {
        const bool branch_taken_0x2e0544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0544u;
        // 0x2e0548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0544) {
            ctx->pc = 0x2E0560u;
            goto label_2e0560;
        }
    }
    ctx->pc = 0x2E054Cu;
label_2e054c:
    // 0x2e054c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e054cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0550:
    // 0x2e0550: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0554:
    // 0x2e0554: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0558:
    // 0x2e0558: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e055c:
    // 0x2e055c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e055cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0560:
    // 0x2e0560: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0564:
    // 0x2e0564: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0568:
    if (ctx->pc == 0x2E0568u) {
        ctx->pc = 0x2E0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0564u;
        // 0x2e0568: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E056Cu;
        goto label_2e056c;
    }
    ctx->pc = 0x2E0564u;
    {
        const bool branch_taken_0x2e0564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0564u;
        // 0x2e0568: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0564) {
            ctx->pc = 0x2E05A0u;
            goto label_2e05a0;
        }
    }
    ctx->pc = 0x2E056Cu;
label_2e056c:
    // 0x2e056c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e056cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0570:
    // 0x2e0570: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e0574:
    // 0x2e0574: 0x40f809  jalr        $v0
label_2e0578:
    if (ctx->pc == 0x2E0578u) {
        ctx->pc = 0x2E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0574u;
        // 0x2e0578: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E057Cu;
        goto label_2e057c;
    }
    ctx->pc = 0x2E0574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E057Cu);
        ctx->pc = 0x2E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0574u;
        // 0x2e0578: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0574u, 0x2E057Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E057Cu;
label_2e057c:
    // 0x2e057c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0580:
    // 0x2e0580: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e0580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e0584:
    // 0x2e0584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0588:
    // 0x2e0588: 0xc0ca318  jal         func_328C60
label_2e058c:
    if (ctx->pc == 0x2E058Cu) {
        ctx->pc = 0x2E058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0588u;
        // 0x2e058c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0590u;
        goto label_2e0590;
    }
    ctx->pc = 0x2E0588u;
    SET_GPR_U32(ctx, 31, 0x2E0590u);
    ctx->pc = 0x2E058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0588u;
    // 0x2e058c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0588u, 0x2E0590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0590u;
label_2e0590:
    // 0x2e0590: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0594:
    // 0x2e0594: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0598:
    // 0x2e0598: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e0598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e059c:
    // 0x2e059c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e059cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e05a0:
    // 0x2e05a0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e05a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e05a4:
    // 0x2e05a4: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
label_2e05a8:
    if (ctx->pc == 0x2E05A8u) {
        ctx->pc = 0x2E05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05A4u;
        // 0x2e05a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E05ACu;
        goto label_2e05ac;
    }
    ctx->pc = 0x2E05A4u;
    {
        const bool branch_taken_0x2e05a4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05A4u;
        // 0x2e05a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e05a4) {
            ctx->pc = 0x2E05F8u;
            goto label_2e05f8;
        }
    }
    ctx->pc = 0x2E05ACu;
label_2e05ac:
    // 0x2e05ac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e05acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e05b0:
    // 0x2e05b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e05b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e05b4:
    // 0x2e05b4: 0x0  nop
    ctx->pc = 0x2e05b4u;
    // NOP
label_2e05b8:
    // 0x2e05b8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e05b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e05bc:
    // 0x2e05bc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e05c0:
    // 0x2e05c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e05c4:
    // 0x2e05c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e05c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e05c8:
    // 0x2e05c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e05cc:
    // 0x2e05cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e05ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e05d0:
    // 0x2e05d0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e05d4:
    // 0x2e05d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e05d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e05d8:
    // 0x2e05d8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e05d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e05dc:
    // 0x2e05dc: 0xa0f809  jalr        $a1
label_2e05e0:
    if (ctx->pc == 0x2E05E0u) {
        ctx->pc = 0x2E05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05DCu;
        // 0x2e05e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E05E4u;
        goto label_2e05e4;
    }
    ctx->pc = 0x2E05DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E05E4u);
        ctx->pc = 0x2E05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05DCu;
        // 0x2e05e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E05DCu, 0x2E05E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E05E4u;
label_2e05e4:
    // 0x2e05e4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e05e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e05e8:
    // 0x2e05e8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e05ec:
    if (ctx->pc == 0x2E05ECu) {
        ctx->pc = 0x2E05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05E8u;
        // 0x2e05ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E05F0u;
        goto label_2e05f0;
    }
    ctx->pc = 0x2E05E8u;
    {
        const bool branch_taken_0x2e05e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05E8u;
        // 0x2e05ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e05e8) {
            ctx->pc = 0x2E05B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e05b8;
        }
    }
    ctx->pc = 0x2E05F0u;
label_2e05f0:
    // 0x2e05f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e05f4:
    // 0x2e05f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e05f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e05f8:
    // 0x2e05f8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e05fc:
    // 0x2e05fc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e05fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0600:
    // 0x2e0600: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0604:
    // 0x2e0604: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0608:
    // 0x2e0608: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e060c:
    // 0x2e060c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e060cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e0610:
    // 0x2e0610: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e0610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e0614:
    // 0x2e0614: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e0614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e0618:
    // 0x2e0618: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e061c:
    // 0x2e061c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e061cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0620:
    // 0x2e0620: 0x60f809  jalr        $v1
label_2e0624:
    if (ctx->pc == 0x2E0624u) {
        ctx->pc = 0x2E0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0620u;
        // 0x2e0624: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0628u;
        goto label_2e0628;
    }
    ctx->pc = 0x2E0620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0628u);
        ctx->pc = 0x2E0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0620u;
        // 0x2e0624: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0620u, 0x2E0628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0628u;
label_2e0628:
    // 0x2e0628: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e062c:
    // 0x2e062c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e062cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0630:
    // 0x2e0630: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0634:
    // 0x2e0634: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0638:
    // 0x2e0638: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e063c:
    if (ctx->pc == 0x2E063Cu) {
        ctx->pc = 0x2E063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0638u;
        // 0x2e063c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0640u;
        goto label_2e0640;
    }
    ctx->pc = 0x2E0638u;
    {
        const bool branch_taken_0x2e0638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0638u;
        // 0x2e063c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0638) {
            ctx->pc = 0x2E0654u;
            goto label_2e0654;
        }
    }
    ctx->pc = 0x2E0640u;
label_2e0640:
    // 0x2e0640: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0644:
    // 0x2e0644: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0648:
    // 0x2e0648: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e064c:
    // 0x2e064c: 0xa0f809  jalr        $a1
label_2e0650:
    if (ctx->pc == 0x2E0650u) {
        ctx->pc = 0x2E0654u;
        goto label_2e0654;
    }
    ctx->pc = 0x2E064Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0654u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E064Cu, 0x2E0654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0654u;
label_2e0654:
    // 0x2e0654: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e0654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e0658:
    // 0x2e0658: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e0658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e065c:
    // 0x2e065c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e065cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0660:
    // 0x2e0660: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e0660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0664:
    // 0x2e0664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0668:
    // 0x2e0668: 0x3e00008  jr          $ra
label_2e066c:
    if (ctx->pc == 0x2E066Cu) {
        ctx->pc = 0x2E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0668u;
        // 0x2e066c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0670u;
        goto label_fallthrough_0x2e0668;
    }
    ctx->pc = 0x2E0668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0668u;
        // 0x2e066c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0668:
    ctx->pc = 0x2E0670u;
}
