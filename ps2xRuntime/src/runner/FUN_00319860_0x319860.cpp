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

// Function: FUN_00319860
// Address: 0x319860 - 0x319b38
void FUN_00319860_0x319860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00319860_0x319860");
#endif

    switch (ctx->pc) {
        case 0x319860u: goto label_319860;
        case 0x319864u: goto label_319864;
        case 0x319868u: goto label_319868;
        case 0x31986cu: goto label_31986c;
        case 0x319870u: goto label_319870;
        case 0x319874u: goto label_319874;
        case 0x319878u: goto label_319878;
        case 0x31987cu: goto label_31987c;
        case 0x319880u: goto label_319880;
        case 0x319884u: goto label_319884;
        case 0x319888u: goto label_319888;
        case 0x31988cu: goto label_31988c;
        case 0x319890u: goto label_319890;
        case 0x319894u: goto label_319894;
        case 0x319898u: goto label_319898;
        case 0x31989cu: goto label_31989c;
        case 0x3198a0u: goto label_3198a0;
        case 0x3198a4u: goto label_3198a4;
        case 0x3198a8u: goto label_3198a8;
        case 0x3198acu: goto label_3198ac;
        case 0x3198b0u: goto label_3198b0;
        case 0x3198b4u: goto label_3198b4;
        case 0x3198b8u: goto label_3198b8;
        case 0x3198bcu: goto label_3198bc;
        case 0x3198c0u: goto label_3198c0;
        case 0x3198c4u: goto label_3198c4;
        case 0x3198c8u: goto label_3198c8;
        case 0x3198ccu: goto label_3198cc;
        case 0x3198d0u: goto label_3198d0;
        case 0x3198d4u: goto label_3198d4;
        case 0x3198d8u: goto label_3198d8;
        case 0x3198dcu: goto label_3198dc;
        case 0x3198e0u: goto label_3198e0;
        case 0x3198e4u: goto label_3198e4;
        case 0x3198e8u: goto label_3198e8;
        case 0x3198ecu: goto label_3198ec;
        case 0x3198f0u: goto label_3198f0;
        case 0x3198f4u: goto label_3198f4;
        case 0x3198f8u: goto label_3198f8;
        case 0x3198fcu: goto label_3198fc;
        case 0x319900u: goto label_319900;
        case 0x319904u: goto label_319904;
        case 0x319908u: goto label_319908;
        case 0x31990cu: goto label_31990c;
        case 0x319910u: goto label_319910;
        case 0x319914u: goto label_319914;
        case 0x319918u: goto label_319918;
        case 0x31991cu: goto label_31991c;
        case 0x319920u: goto label_319920;
        case 0x319924u: goto label_319924;
        case 0x319928u: goto label_319928;
        case 0x31992cu: goto label_31992c;
        case 0x319930u: goto label_319930;
        case 0x319934u: goto label_319934;
        case 0x319938u: goto label_319938;
        case 0x31993cu: goto label_31993c;
        case 0x319940u: goto label_319940;
        case 0x319944u: goto label_319944;
        case 0x319948u: goto label_319948;
        case 0x31994cu: goto label_31994c;
        case 0x319950u: goto label_319950;
        case 0x319954u: goto label_319954;
        case 0x319958u: goto label_319958;
        case 0x31995cu: goto label_31995c;
        case 0x319960u: goto label_319960;
        case 0x319964u: goto label_319964;
        case 0x319968u: goto label_319968;
        case 0x31996cu: goto label_31996c;
        case 0x319970u: goto label_319970;
        case 0x319974u: goto label_319974;
        case 0x319978u: goto label_319978;
        case 0x31997cu: goto label_31997c;
        case 0x319980u: goto label_319980;
        case 0x319984u: goto label_319984;
        case 0x319988u: goto label_319988;
        case 0x31998cu: goto label_31998c;
        case 0x319990u: goto label_319990;
        case 0x319994u: goto label_319994;
        case 0x319998u: goto label_319998;
        case 0x31999cu: goto label_31999c;
        case 0x3199a0u: goto label_3199a0;
        case 0x3199a4u: goto label_3199a4;
        case 0x3199a8u: goto label_3199a8;
        case 0x3199acu: goto label_3199ac;
        case 0x3199b0u: goto label_3199b0;
        case 0x3199b4u: goto label_3199b4;
        case 0x3199b8u: goto label_3199b8;
        case 0x3199bcu: goto label_3199bc;
        case 0x3199c0u: goto label_3199c0;
        case 0x3199c4u: goto label_3199c4;
        case 0x3199c8u: goto label_3199c8;
        case 0x3199ccu: goto label_3199cc;
        case 0x3199d0u: goto label_3199d0;
        case 0x3199d4u: goto label_3199d4;
        case 0x3199d8u: goto label_3199d8;
        case 0x3199dcu: goto label_3199dc;
        case 0x3199e0u: goto label_3199e0;
        case 0x3199e4u: goto label_3199e4;
        case 0x3199e8u: goto label_3199e8;
        case 0x3199ecu: goto label_3199ec;
        case 0x3199f0u: goto label_3199f0;
        case 0x3199f4u: goto label_3199f4;
        case 0x3199f8u: goto label_3199f8;
        case 0x3199fcu: goto label_3199fc;
        case 0x319a00u: goto label_319a00;
        case 0x319a04u: goto label_319a04;
        case 0x319a08u: goto label_319a08;
        case 0x319a0cu: goto label_319a0c;
        case 0x319a10u: goto label_319a10;
        case 0x319a14u: goto label_319a14;
        case 0x319a18u: goto label_319a18;
        case 0x319a1cu: goto label_319a1c;
        case 0x319a20u: goto label_319a20;
        case 0x319a24u: goto label_319a24;
        case 0x319a28u: goto label_319a28;
        case 0x319a2cu: goto label_319a2c;
        case 0x319a30u: goto label_319a30;
        case 0x319a34u: goto label_319a34;
        case 0x319a38u: goto label_319a38;
        case 0x319a3cu: goto label_319a3c;
        case 0x319a40u: goto label_319a40;
        case 0x319a44u: goto label_319a44;
        case 0x319a48u: goto label_319a48;
        case 0x319a4cu: goto label_319a4c;
        case 0x319a50u: goto label_319a50;
        case 0x319a54u: goto label_319a54;
        case 0x319a58u: goto label_319a58;
        case 0x319a5cu: goto label_319a5c;
        case 0x319a60u: goto label_319a60;
        case 0x319a64u: goto label_319a64;
        case 0x319a68u: goto label_319a68;
        case 0x319a6cu: goto label_319a6c;
        case 0x319a70u: goto label_319a70;
        case 0x319a74u: goto label_319a74;
        case 0x319a78u: goto label_319a78;
        case 0x319a7cu: goto label_319a7c;
        case 0x319a80u: goto label_319a80;
        case 0x319a84u: goto label_319a84;
        case 0x319a88u: goto label_319a88;
        case 0x319a8cu: goto label_319a8c;
        case 0x319a90u: goto label_319a90;
        case 0x319a94u: goto label_319a94;
        case 0x319a98u: goto label_319a98;
        case 0x319a9cu: goto label_319a9c;
        case 0x319aa0u: goto label_319aa0;
        case 0x319aa4u: goto label_319aa4;
        case 0x319aa8u: goto label_319aa8;
        case 0x319aacu: goto label_319aac;
        case 0x319ab0u: goto label_319ab0;
        case 0x319ab4u: goto label_319ab4;
        case 0x319ab8u: goto label_319ab8;
        case 0x319abcu: goto label_319abc;
        case 0x319ac0u: goto label_319ac0;
        case 0x319ac4u: goto label_319ac4;
        case 0x319ac8u: goto label_319ac8;
        case 0x319accu: goto label_319acc;
        case 0x319ad0u: goto label_319ad0;
        case 0x319ad4u: goto label_319ad4;
        case 0x319ad8u: goto label_319ad8;
        case 0x319adcu: goto label_319adc;
        case 0x319ae0u: goto label_319ae0;
        case 0x319ae4u: goto label_319ae4;
        case 0x319ae8u: goto label_319ae8;
        case 0x319aecu: goto label_319aec;
        case 0x319af0u: goto label_319af0;
        case 0x319af4u: goto label_319af4;
        case 0x319af8u: goto label_319af8;
        case 0x319afcu: goto label_319afc;
        case 0x319b00u: goto label_319b00;
        case 0x319b04u: goto label_319b04;
        case 0x319b08u: goto label_319b08;
        case 0x319b0cu: goto label_319b0c;
        case 0x319b10u: goto label_319b10;
        case 0x319b14u: goto label_319b14;
        case 0x319b18u: goto label_319b18;
        case 0x319b1cu: goto label_319b1c;
        case 0x319b20u: goto label_319b20;
        case 0x319b24u: goto label_319b24;
        case 0x319b28u: goto label_319b28;
        case 0x319b2cu: goto label_319b2c;
        case 0x319b30u: goto label_319b30;
        case 0x319b34u: goto label_319b34;
        default: break;
    }

    ctx->pc = 0x319860u;

label_319860:
    // 0x319860: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x319860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_319864:
    // 0x319864: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x319864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_319868:
    // 0x319868: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x319868u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31986c:
    // 0x31986c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x31986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_319870:
    // 0x319870: 0x96032cc8  lhu         $v1, 0x2CC8($s0)
    ctx->pc = 0x319870u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_319874:
    // 0x319874: 0x26112cc8  addiu       $s1, $s0, 0x2CC8
    ctx->pc = 0x319874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_319878:
    // 0x319878: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x319878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_31987c:
    // 0x31987c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31987cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_319880:
    // 0x319880: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x319880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_319884:
    // 0x319884: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x319884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_319888:
    // 0x319888: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x319888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_31988c:
    // 0x31988c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_319890:
    // 0x319890: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x319890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_319894:
    // 0x319894: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x319894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_319898:
    // 0x319898: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x319898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_31989c:
    // 0x31989c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x31989cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_3198a0:
    // 0x3198a0: 0xa6032cc8  sh          $v1, 0x2CC8($s0)
    ctx->pc = 0x3198a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
label_3198a4:
    // 0x3198a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3198a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3198a8:
    // 0x3198a8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x3198a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_3198ac:
    // 0x3198ac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3198b0:
    if (ctx->pc == 0x3198B0u) {
        ctx->pc = 0x3198B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198ACu;
        // 0x3198b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3198B4u;
        goto label_3198b4;
    }
    ctx->pc = 0x3198ACu;
    {
        const bool branch_taken_0x3198ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3198B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198ACu;
        // 0x3198b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3198ac) {
            ctx->pc = 0x3198D0u;
            goto label_3198d0;
        }
    }
    ctx->pc = 0x3198B4u;
label_3198b4:
    // 0x3198b4: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x3198b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
label_3198b8:
    // 0x3198b8: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x3198b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_3198bc:
    // 0x3198bc: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
label_3198c0:
    if (ctx->pc == 0x3198C0u) {
        ctx->pc = 0x3198C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198BCu;
        // 0x3198c0: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3198C4u;
        goto label_3198c4;
    }
    ctx->pc = 0x3198BCu;
    {
        const bool branch_taken_0x3198bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3198C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198BCu;
        // 0x3198c0: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3198bc) {
            ctx->pc = 0x319B04u;
            goto label_319b04;
        }
    }
    ctx->pc = 0x3198C4u;
label_3198c4:
    // 0x3198c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3198c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3198c8:
    // 0x3198c8: 0x10000015  b           . + 4 + (0x15 << 2)
label_3198cc:
    if (ctx->pc == 0x3198CCu) {
        ctx->pc = 0x3198CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198C8u;
        // 0x3198cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3198D0u;
        goto label_3198d0;
    }
    ctx->pc = 0x3198C8u;
    {
        const bool branch_taken_0x3198c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3198CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198C8u;
        // 0x3198cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3198c8) {
            ctx->pc = 0x319920u;
            goto label_319920;
        }
    }
    ctx->pc = 0x3198D0u;
label_3198d0:
    // 0x3198d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3198d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3198d4:
    // 0x3198d4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3198d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3198d8:
    // 0x3198d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3198d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3198dc:
    // 0x3198dc: 0x40f809  jalr        $v0
label_3198e0:
    if (ctx->pc == 0x3198E0u) {
        ctx->pc = 0x3198E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198DCu;
        // 0x3198e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3198E4u;
        goto label_3198e4;
    }
    ctx->pc = 0x3198DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3198E4u);
        ctx->pc = 0x3198E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198DCu;
        // 0x3198e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3198DCu, 0x3198E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3198E4u;
label_3198e4:
    // 0x3198e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3198e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3198e8:
    // 0x3198e8: 0x16600013  bnez        $s3, . + 4 + (0x13 << 2)
label_3198ec:
    if (ctx->pc == 0x3198ECu) {
        ctx->pc = 0x3198ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198E8u;
        // 0x3198ec: 0x96022cc8  lhu         $v0, 0x2CC8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3198F0u;
        goto label_3198f0;
    }
    ctx->pc = 0x3198E8u;
    {
        const bool branch_taken_0x3198e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3198ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3198E8u;
        // 0x3198ec: 0x96022cc8  lhu         $v0, 0x2CC8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3198e8) {
            ctx->pc = 0x319938u;
            goto label_319938;
        }
    }
    ctx->pc = 0x3198F0u;
label_3198f0:
    // 0x3198f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3198f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3198f4:
    // 0x3198f4: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x3198f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_3198f8:
    // 0x3198f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3198f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3198fc:
    // 0x3198fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3198fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_319900:
    // 0x319900: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x319900u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_319904:
    // 0x319904: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x319904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_319908:
    // 0x319908: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x319908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31990c:
    // 0x31990c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31990cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_319910:
    // 0x319910: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x319910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_319914:
    // 0x319914: 0x1460007b  bnez        $v1, . + 4 + (0x7B << 2)
label_319918:
    if (ctx->pc == 0x319918u) {
        ctx->pc = 0x319918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319914u;
        // 0x319918: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31991Cu;
        goto label_31991c;
    }
    ctx->pc = 0x319914u;
    {
        const bool branch_taken_0x319914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x319918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319914u;
        // 0x319918: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319914) {
            ctx->pc = 0x319B04u;
            goto label_319b04;
        }
    }
    ctx->pc = 0x31991Cu;
label_31991c:
    // 0x31991c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31991cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_319920:
    // 0x319920: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x319920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_319924:
    // 0x319924: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x319924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_319928:
    // 0x319928: 0xa0f809  jalr        $a1
label_31992c:
    if (ctx->pc == 0x31992Cu) {
        ctx->pc = 0x319930u;
        goto label_319930;
    }
    ctx->pc = 0x319928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319930u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319928u, 0x319930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319930u;
label_319930:
    // 0x319930: 0x10000075  b           . + 4 + (0x75 << 2)
label_319934:
    if (ctx->pc == 0x319934u) {
        ctx->pc = 0x319934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319930u;
        // 0x319934: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319938u;
        goto label_319938;
    }
    ctx->pc = 0x319930u;
    {
        const bool branch_taken_0x319930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319930u;
        // 0x319934: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319930) {
            ctx->pc = 0x319B08u;
            goto label_319b08;
        }
    }
    ctx->pc = 0x319938u;
label_319938:
    // 0x319938: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x319938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31993c:
    // 0x31993c: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x31993cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_319940:
    // 0x319940: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x319940u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_319944:
    // 0x319944: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x319944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_319948:
    // 0x319948: 0xc0c4656  jal         func_311958
label_31994c:
    if (ctx->pc == 0x31994Cu) {
        ctx->pc = 0x31994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319948u;
        // 0x31994c: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319950u;
        goto label_319950;
    }
    ctx->pc = 0x319948u;
    SET_GPR_U32(ctx, 31, 0x319950u);
    ctx->pc = 0x31994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319948u;
    // 0x31994c: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x319948u, 0x319950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319950u;
label_319950:
    // 0x319950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x319950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319954:
    // 0x319954: 0x1220004e  beqz        $s1, . + 4 + (0x4E << 2)
label_319958:
    if (ctx->pc == 0x319958u) {
        ctx->pc = 0x319958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319954u;
        // 0x319958: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31995Cu;
        goto label_31995c;
    }
    ctx->pc = 0x319954u;
    {
        const bool branch_taken_0x319954 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x319958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319954u;
        // 0x319958: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319954) {
            ctx->pc = 0x319A90u;
            goto label_319a90;
        }
    }
    ctx->pc = 0x31995Cu;
label_31995c:
    // 0x31995c: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x31995cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_319960:
    // 0x319960: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x319960u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_319964:
    // 0x319964: 0x3c1e0018  lui         $fp, 0x18
    ctx->pc = 0x319964u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)24 << 16));
label_319968:
    // 0x319968: 0x3c170018  lui         $s7, 0x18
    ctx->pc = 0x319968u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
label_31996c:
    // 0x31996c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x31996cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_319970:
    // 0x319970: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x319970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
label_319974:
    // 0x319974: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x319974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_319978:
    // 0x319978: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x319978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31997c:
    // 0x31997c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31997cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_319980:
    // 0x319980: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x319980u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_319984:
    // 0x319984: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x319984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_319988:
    // 0x319988: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x319988u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_31998c:
    // 0x31998c: 0x14440030  bne         $v0, $a0, . + 4 + (0x30 << 2)
label_319990:
    if (ctx->pc == 0x319990u) {
        ctx->pc = 0x319990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31998Cu;
        // 0x319990: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319994u;
        goto label_319994;
    }
    ctx->pc = 0x31998Cu;
    {
        const bool branch_taken_0x31998c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x319990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31998Cu;
        // 0x319990: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31998c) {
            ctx->pc = 0x319A50u;
            goto label_319a50;
        }
    }
    ctx->pc = 0x319994u;
label_319994:
    // 0x319994: 0x24700009  addiu       $s0, $v1, 0x9
    ctx->pc = 0x319994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
label_319998:
    // 0x319998: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x319998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_31999c:
    // 0x31999c: 0x2445b908  addiu       $a1, $v0, -0x46F8
    ctx->pc = 0x31999cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949128));
label_3199a0:
    // 0x3199a0: 0xc1eb932  jal         func_7AE4C8
label_3199a4:
    if (ctx->pc == 0x3199A4u) {
        ctx->pc = 0x3199A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199A0u;
        // 0x3199a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3199A8u;
        goto label_3199a8;
    }
    ctx->pc = 0x3199A0u;
    SET_GPR_U32(ctx, 31, 0x3199A8u);
    ctx->pc = 0x3199A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3199A0u;
    // 0x3199a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3199A0u, 0x3199A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3199A8u;
label_3199a8:
    // 0x3199a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3199ac:
    if (ctx->pc == 0x3199ACu) {
        ctx->pc = 0x3199ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199A8u;
        // 0x3199ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3199B0u;
        goto label_3199b0;
    }
    ctx->pc = 0x3199A8u;
    {
        const bool branch_taken_0x3199a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3199ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199A8u;
        // 0x3199ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3199a8) {
            ctx->pc = 0x3199C0u;
            goto label_3199c0;
        }
    }
    ctx->pc = 0x3199B0u;
label_3199b0:
    // 0x3199b0: 0xc1eb932  jal         func_7AE4C8
label_3199b4:
    if (ctx->pc == 0x3199B4u) {
        ctx->pc = 0x3199B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199B0u;
        // 0x3199b4: 0x27c5b918  addiu       $a1, $fp, -0x46E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3199B8u;
        goto label_3199b8;
    }
    ctx->pc = 0x3199B0u;
    SET_GPR_U32(ctx, 31, 0x3199B8u);
    ctx->pc = 0x3199B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3199B0u;
    // 0x3199b4: 0x27c5b918  addiu       $a1, $fp, -0x46E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3199B0u, 0x3199B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3199B8u;
label_3199b8:
    // 0x3199b8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_3199bc:
    if (ctx->pc == 0x3199BCu) {
        ctx->pc = 0x3199BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199B8u;
        // 0x3199bc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3199C0u;
        goto label_3199c0;
    }
    ctx->pc = 0x3199B8u;
    {
        const bool branch_taken_0x3199b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3199b8) {
            ctx->pc = 0x3199BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3199B8u;
            // 0x3199bc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3199F0u;
            goto label_3199f0;
        }
    }
    ctx->pc = 0x3199C0u;
label_3199c0:
    // 0x3199c0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3199c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3199c4:
    // 0x3199c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3199c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3199c8:
    // 0x3199c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3199c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3199cc:
    // 0x3199cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3199ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3199d0:
    // 0x3199d0: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
label_3199d4:
    if (ctx->pc == 0x3199D4u) {
        ctx->pc = 0x3199D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199D0u;
        // 0x3199d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3199D8u;
        goto label_3199d8;
    }
    ctx->pc = 0x3199D0u;
    {
        const bool branch_taken_0x3199d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3199D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199D0u;
        // 0x3199d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3199d0) {
            ctx->pc = 0x319A74u;
            goto label_319a74;
        }
    }
    ctx->pc = 0x3199D8u;
label_3199d8:
    // 0x3199d8: 0x8e832cd4  lw          $v1, 0x2CD4($s4)
    ctx->pc = 0x3199d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11476)));
label_3199dc:
    // 0x3199dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3199dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3199e0:
    // 0x3199e0: 0x40f809  jalr        $v0
label_3199e4:
    if (ctx->pc == 0x3199E4u) {
        ctx->pc = 0x3199E8u;
        goto label_3199e8;
    }
    ctx->pc = 0x3199E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3199E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3199E0u, 0x3199E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3199E8u;
label_3199e8:
    // 0x3199e8: 0x10000023  b           . + 4 + (0x23 << 2)
label_3199ec:
    if (ctx->pc == 0x3199ECu) {
        ctx->pc = 0x3199ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199E8u;
        // 0x3199ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3199F0u;
        goto label_3199f0;
    }
    ctx->pc = 0x3199E8u;
    {
        const bool branch_taken_0x3199e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3199ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199E8u;
        // 0x3199ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3199e8) {
            ctx->pc = 0x319A78u;
            goto label_319a78;
        }
    }
    ctx->pc = 0x3199F0u;
label_3199f0:
    // 0x3199f0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x3199f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3199f4:
    // 0x3199f4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3199f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3199f8:
    // 0x3199f8: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x3199f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_3199fc:
    // 0x3199fc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_319a00:
    if (ctx->pc == 0x319A00u) {
        ctx->pc = 0x319A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199FCu;
        // 0x319a00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A04u;
        goto label_319a04;
    }
    ctx->pc = 0x3199FCu;
    {
        const bool branch_taken_0x3199fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x319A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3199FCu;
        // 0x319a00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3199fc) {
            ctx->pc = 0x319A0Cu;
            goto label_319a0c;
        }
    }
    ctx->pc = 0x319A04u;
label_319a04:
    // 0x319a04: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x319a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_319a08:
    // 0x319a08: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x319a08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_319a0c:
    // 0x319a0c: 0x54c00010  bnel        $a2, $zero, . + 4 + (0x10 << 2)
label_319a10:
    if (ctx->pc == 0x319A10u) {
        ctx->pc = 0x319A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A0Cu;
        // 0x319a10: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A14u;
        goto label_319a14;
    }
    ctx->pc = 0x319A0Cu;
    {
        const bool branch_taken_0x319a0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x319a0c) {
            ctx->pc = 0x319A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319A0Cu;
            // 0x319a10: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319A50u;
            goto label_319a50;
        }
    }
    ctx->pc = 0x319A14u;
label_319a14:
    // 0x319a14: 0xc0c5c68  jal         func_3171A0
label_319a18:
    if (ctx->pc == 0x319A18u) {
        ctx->pc = 0x319A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A14u;
        // 0x319a18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A1Cu;
        goto label_319a1c;
    }
    ctx->pc = 0x319A14u;
    SET_GPR_U32(ctx, 31, 0x319A1Cu);
    ctx->pc = 0x319A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A14u;
    // 0x319a18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x319A14u, 0x319A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A1Cu;
label_319a1c:
    // 0x319a1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319a20:
    // 0x319a20: 0xc0c7ba0  jal         func_31EE80
label_319a24:
    if (ctx->pc == 0x319A24u) {
        ctx->pc = 0x319A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A20u;
        // 0x319a24: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A28u;
        goto label_319a28;
    }
    ctx->pc = 0x319A20u;
    SET_GPR_U32(ctx, 31, 0x319A28u);
    ctx->pc = 0x319A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A20u;
    // 0x319a24: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x319A20u, 0x319A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A28u;
label_319a28:
    // 0x319a28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319a2c:
    // 0x319a2c: 0xc0c7bda  jal         func_31EF68
label_319a30:
    if (ctx->pc == 0x319A30u) {
        ctx->pc = 0x319A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A2Cu;
        // 0x319a30: 0x26e5b8f8  addiu       $a1, $s7, -0x4708 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294949112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A34u;
        goto label_319a34;
    }
    ctx->pc = 0x319A2Cu;
    SET_GPR_U32(ctx, 31, 0x319A34u);
    ctx->pc = 0x319A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A2Cu;
    // 0x319a30: 0x26e5b8f8  addiu       $a1, $s7, -0x4708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294949112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x319A2Cu, 0x319A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A34u;
label_319a34:
    // 0x319a34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319a38:
    // 0x319a38: 0xc0c7ba0  jal         func_31EE80
label_319a3c:
    if (ctx->pc == 0x319A3Cu) {
        ctx->pc = 0x319A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A38u;
        // 0x319a3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A40u;
        goto label_319a40;
    }
    ctx->pc = 0x319A38u;
    SET_GPR_U32(ctx, 31, 0x319A40u);
    ctx->pc = 0x319A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A38u;
    // 0x319a3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x319A38u, 0x319A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A40u;
label_319a40:
    // 0x319a40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319a44:
    // 0x319a44: 0xc0c7bda  jal         func_31EF68
label_319a48:
    if (ctx->pc == 0x319A48u) {
        ctx->pc = 0x319A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A44u;
        // 0x319a48: 0x26c5b900  addiu       $a1, $s6, -0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A4Cu;
        goto label_319a4c;
    }
    ctx->pc = 0x319A44u;
    SET_GPR_U32(ctx, 31, 0x319A4Cu);
    ctx->pc = 0x319A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A44u;
    // 0x319a48: 0x26c5b900  addiu       $a1, $s6, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x319A44u, 0x319A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A4Cu;
label_319a4c:
    // 0x319a4c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x319a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_319a50:
    // 0x319a50: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x319a50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_319a54:
    // 0x319a54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x319a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_319a58:
    // 0x319a58: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x319a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_319a5c:
    // 0x319a5c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_319a60:
    if (ctx->pc == 0x319A60u) {
        ctx->pc = 0x319A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A5Cu;
        // 0x319a60: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A64u;
        goto label_319a64;
    }
    ctx->pc = 0x319A5Cu;
    {
        const bool branch_taken_0x319a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x319A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A5Cu;
        // 0x319a60: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319a5c) {
            ctx->pc = 0x319A74u;
            goto label_319a74;
        }
    }
    ctx->pc = 0x319A64u;
label_319a64:
    // 0x319a64: 0x8e832cd4  lw          $v1, 0x2CD4($s4)
    ctx->pc = 0x319a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11476)));
label_319a68:
    // 0x319a68: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x319a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_319a6c:
    // 0x319a6c: 0x40f809  jalr        $v0
label_319a70:
    if (ctx->pc == 0x319A70u) {
        ctx->pc = 0x319A74u;
        goto label_319a74;
    }
    ctx->pc = 0x319A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x319A74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319A6Cu, 0x319A74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319A74u;
label_319a74:
    // 0x319a74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x319a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_319a78:
    // 0x319a78: 0xc0c4670  jal         func_3119C0
label_319a7c:
    if (ctx->pc == 0x319A7Cu) {
        ctx->pc = 0x319A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A78u;
        // 0x319a7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A80u;
        goto label_319a80;
    }
    ctx->pc = 0x319A78u;
    SET_GPR_U32(ctx, 31, 0x319A80u);
    ctx->pc = 0x319A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A78u;
    // 0x319a7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x319A78u, 0x319A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A80u;
label_319a80:
    // 0x319a80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x319a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319a84:
    // 0x319a84: 0x5620ffba  bnel        $s1, $zero, . + 4 + (-0x46 << 2)
label_319a88:
    if (ctx->pc == 0x319A88u) {
        ctx->pc = 0x319A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A84u;
        // 0x319a88: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A8Cu;
        goto label_319a8c;
    }
    ctx->pc = 0x319A84u;
    {
        const bool branch_taken_0x319a84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x319a84) {
            ctx->pc = 0x319A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319A84u;
            // 0x319a88: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_319970;
        }
    }
    ctx->pc = 0x319A8Cu;
label_319a8c:
    // 0x319a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319a90:
    // 0x319a90: 0xc0c7ec0  jal         func_31FB00
label_319a94:
    if (ctx->pc == 0x319A94u) {
        ctx->pc = 0x319A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319A90u;
        // 0x319a94: 0x26c5b900  addiu       $a1, $s6, -0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319A98u;
        goto label_319a98;
    }
    ctx->pc = 0x319A90u;
    SET_GPR_U32(ctx, 31, 0x319A98u);
    ctx->pc = 0x319A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319A90u;
    // 0x319a94: 0x26c5b900  addiu       $a1, $s6, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FB00u, 0x319A90u, 0x319A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319A98u;
label_319a98:
    // 0x319a98: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x319a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_319a9c:
    // 0x319a9c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x319a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_319aa0:
    // 0x319aa0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x319aa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_319aa4:
    // 0x319aa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x319aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_319aa8:
    // 0x319aa8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x319aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_319aac:
    // 0x319aac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x319aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_319ab0:
    // 0x319ab0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x319ab0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_319ab4:
    // 0x319ab4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x319ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_319ab8:
    // 0x319ab8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x319ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_319abc:
    // 0x319abc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_319ac0:
    if (ctx->pc == 0x319AC0u) {
        ctx->pc = 0x319AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319ABCu;
        // 0x319ac0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319AC4u;
        goto label_319ac4;
    }
    ctx->pc = 0x319ABCu;
    {
        const bool branch_taken_0x319abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x319AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319ABCu;
        // 0x319ac0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319abc) {
            ctx->pc = 0x319AD8u;
            goto label_319ad8;
        }
    }
    ctx->pc = 0x319AC4u;
label_319ac4:
    // 0x319ac4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x319ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_319ac8:
    // 0x319ac8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x319ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_319acc:
    // 0x319acc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x319accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_319ad0:
    // 0x319ad0: 0xa0f809  jalr        $a1
label_319ad4:
    if (ctx->pc == 0x319AD4u) {
        ctx->pc = 0x319AD8u;
        goto label_319ad8;
    }
    ctx->pc = 0x319AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319AD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319AD0u, 0x319AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319AD8u;
label_319ad8:
    // 0x319ad8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x319ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_319adc:
    // 0x319adc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x319adcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_319ae0:
    // 0x319ae0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x319ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_319ae4:
    // 0x319ae4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x319ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_319ae8:
    // 0x319ae8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_319aec:
    if (ctx->pc == 0x319AECu) {
        ctx->pc = 0x319AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319AE8u;
        // 0x319aec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319AF0u;
        goto label_319af0;
    }
    ctx->pc = 0x319AE8u;
    {
        const bool branch_taken_0x319ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x319AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319AE8u;
        // 0x319aec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ae8) {
            ctx->pc = 0x319B04u;
            goto label_319b04;
        }
    }
    ctx->pc = 0x319AF0u;
label_319af0:
    // 0x319af0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x319af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_319af4:
    // 0x319af4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x319af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_319af8:
    // 0x319af8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x319af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_319afc:
    // 0x319afc: 0xa0f809  jalr        $a1
label_319b00:
    if (ctx->pc == 0x319B00u) {
        ctx->pc = 0x319B04u;
        goto label_319b04;
    }
    ctx->pc = 0x319AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319B04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319AFCu, 0x319B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319B04u;
label_319b04:
    // 0x319b04: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x319b04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_319b08:
    // 0x319b08: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x319b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_319b0c:
    // 0x319b0c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x319b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_319b10:
    // 0x319b10: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x319b10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_319b14:
    // 0x319b14: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x319b14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_319b18:
    // 0x319b18: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x319b18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_319b1c:
    // 0x319b1c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x319b1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_319b20:
    // 0x319b20: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x319b20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_319b24:
    // 0x319b24: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x319b24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_319b28:
    // 0x319b28: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x319b28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_319b2c:
    // 0x319b2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x319b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_319b30:
    // 0x319b30: 0x3e00008  jr          $ra
label_319b34:
    if (ctx->pc == 0x319B34u) {
        ctx->pc = 0x319B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B30u;
        // 0x319b34: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319B38u;
        goto label_fallthrough_0x319b30;
    }
    ctx->pc = 0x319B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319B30u;
        // 0x319b34: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x319b30:
    ctx->pc = 0x319B38u;
}
