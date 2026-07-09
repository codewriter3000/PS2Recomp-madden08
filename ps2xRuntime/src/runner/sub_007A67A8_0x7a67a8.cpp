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

// Function: sub_007A67A8
// Address: 0x7a67a8 - 0x7a6ac0
void sub_007A67A8_0x7a67a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A67A8_0x7a67a8");
#endif

    switch (ctx->pc) {
        case 0x7a67a8u: goto label_7a67a8;
        case 0x7a67acu: goto label_7a67ac;
        case 0x7a67b0u: goto label_7a67b0;
        case 0x7a67b4u: goto label_7a67b4;
        case 0x7a67b8u: goto label_7a67b8;
        case 0x7a67bcu: goto label_7a67bc;
        case 0x7a67c0u: goto label_7a67c0;
        case 0x7a67c4u: goto label_7a67c4;
        case 0x7a67c8u: goto label_7a67c8;
        case 0x7a67ccu: goto label_7a67cc;
        case 0x7a67d0u: goto label_7a67d0;
        case 0x7a67d4u: goto label_7a67d4;
        case 0x7a67d8u: goto label_7a67d8;
        case 0x7a67dcu: goto label_7a67dc;
        case 0x7a67e0u: goto label_7a67e0;
        case 0x7a67e4u: goto label_7a67e4;
        case 0x7a67e8u: goto label_7a67e8;
        case 0x7a67ecu: goto label_7a67ec;
        case 0x7a67f0u: goto label_7a67f0;
        case 0x7a67f4u: goto label_7a67f4;
        case 0x7a67f8u: goto label_7a67f8;
        case 0x7a67fcu: goto label_7a67fc;
        case 0x7a6800u: goto label_7a6800;
        case 0x7a6804u: goto label_7a6804;
        case 0x7a6808u: goto label_7a6808;
        case 0x7a680cu: goto label_7a680c;
        case 0x7a6810u: goto label_7a6810;
        case 0x7a6814u: goto label_7a6814;
        case 0x7a6818u: goto label_7a6818;
        case 0x7a681cu: goto label_7a681c;
        case 0x7a6820u: goto label_7a6820;
        case 0x7a6824u: goto label_7a6824;
        case 0x7a6828u: goto label_7a6828;
        case 0x7a682cu: goto label_7a682c;
        case 0x7a6830u: goto label_7a6830;
        case 0x7a6834u: goto label_7a6834;
        case 0x7a6838u: goto label_7a6838;
        case 0x7a683cu: goto label_7a683c;
        case 0x7a6840u: goto label_7a6840;
        case 0x7a6844u: goto label_7a6844;
        case 0x7a6848u: goto label_7a6848;
        case 0x7a684cu: goto label_7a684c;
        case 0x7a6850u: goto label_7a6850;
        case 0x7a6854u: goto label_7a6854;
        case 0x7a6858u: goto label_7a6858;
        case 0x7a685cu: goto label_7a685c;
        case 0x7a6860u: goto label_7a6860;
        case 0x7a6864u: goto label_7a6864;
        case 0x7a6868u: goto label_7a6868;
        case 0x7a686cu: goto label_7a686c;
        case 0x7a6870u: goto label_7a6870;
        case 0x7a6874u: goto label_7a6874;
        case 0x7a6878u: goto label_7a6878;
        case 0x7a687cu: goto label_7a687c;
        case 0x7a6880u: goto label_7a6880;
        case 0x7a6884u: goto label_7a6884;
        case 0x7a6888u: goto label_7a6888;
        case 0x7a688cu: goto label_7a688c;
        case 0x7a6890u: goto label_7a6890;
        case 0x7a6894u: goto label_7a6894;
        case 0x7a6898u: goto label_7a6898;
        case 0x7a689cu: goto label_7a689c;
        case 0x7a68a0u: goto label_7a68a0;
        case 0x7a68a4u: goto label_7a68a4;
        case 0x7a68a8u: goto label_7a68a8;
        case 0x7a68acu: goto label_7a68ac;
        case 0x7a68b0u: goto label_7a68b0;
        case 0x7a68b4u: goto label_7a68b4;
        case 0x7a68b8u: goto label_7a68b8;
        case 0x7a68bcu: goto label_7a68bc;
        case 0x7a68c0u: goto label_7a68c0;
        case 0x7a68c4u: goto label_7a68c4;
        case 0x7a68c8u: goto label_7a68c8;
        case 0x7a68ccu: goto label_7a68cc;
        case 0x7a68d0u: goto label_7a68d0;
        case 0x7a68d4u: goto label_7a68d4;
        case 0x7a68d8u: goto label_7a68d8;
        case 0x7a68dcu: goto label_7a68dc;
        case 0x7a68e0u: goto label_7a68e0;
        case 0x7a68e4u: goto label_7a68e4;
        case 0x7a68e8u: goto label_7a68e8;
        case 0x7a68ecu: goto label_7a68ec;
        case 0x7a68f0u: goto label_7a68f0;
        case 0x7a68f4u: goto label_7a68f4;
        case 0x7a68f8u: goto label_7a68f8;
        case 0x7a68fcu: goto label_7a68fc;
        case 0x7a6900u: goto label_7a6900;
        case 0x7a6904u: goto label_7a6904;
        case 0x7a6908u: goto label_7a6908;
        case 0x7a690cu: goto label_7a690c;
        case 0x7a6910u: goto label_7a6910;
        case 0x7a6914u: goto label_7a6914;
        case 0x7a6918u: goto label_7a6918;
        case 0x7a691cu: goto label_7a691c;
        case 0x7a6920u: goto label_7a6920;
        case 0x7a6924u: goto label_7a6924;
        case 0x7a6928u: goto label_7a6928;
        case 0x7a692cu: goto label_7a692c;
        case 0x7a6930u: goto label_7a6930;
        case 0x7a6934u: goto label_7a6934;
        case 0x7a6938u: goto label_7a6938;
        case 0x7a693cu: goto label_7a693c;
        case 0x7a6940u: goto label_7a6940;
        case 0x7a6944u: goto label_7a6944;
        case 0x7a6948u: goto label_7a6948;
        case 0x7a694cu: goto label_7a694c;
        case 0x7a6950u: goto label_7a6950;
        case 0x7a6954u: goto label_7a6954;
        case 0x7a6958u: goto label_7a6958;
        case 0x7a695cu: goto label_7a695c;
        case 0x7a6960u: goto label_7a6960;
        case 0x7a6964u: goto label_7a6964;
        case 0x7a6968u: goto label_7a6968;
        case 0x7a696cu: goto label_7a696c;
        case 0x7a6970u: goto label_7a6970;
        case 0x7a6974u: goto label_7a6974;
        case 0x7a6978u: goto label_7a6978;
        case 0x7a697cu: goto label_7a697c;
        case 0x7a6980u: goto label_7a6980;
        case 0x7a6984u: goto label_7a6984;
        case 0x7a6988u: goto label_7a6988;
        case 0x7a698cu: goto label_7a698c;
        case 0x7a6990u: goto label_7a6990;
        case 0x7a6994u: goto label_7a6994;
        case 0x7a6998u: goto label_7a6998;
        case 0x7a699cu: goto label_7a699c;
        case 0x7a69a0u: goto label_7a69a0;
        case 0x7a69a4u: goto label_7a69a4;
        case 0x7a69a8u: goto label_7a69a8;
        case 0x7a69acu: goto label_7a69ac;
        case 0x7a69b0u: goto label_7a69b0;
        case 0x7a69b4u: goto label_7a69b4;
        case 0x7a69b8u: goto label_7a69b8;
        case 0x7a69bcu: goto label_7a69bc;
        case 0x7a69c0u: goto label_7a69c0;
        case 0x7a69c4u: goto label_7a69c4;
        case 0x7a69c8u: goto label_7a69c8;
        case 0x7a69ccu: goto label_7a69cc;
        case 0x7a69d0u: goto label_7a69d0;
        case 0x7a69d4u: goto label_7a69d4;
        case 0x7a69d8u: goto label_7a69d8;
        case 0x7a69dcu: goto label_7a69dc;
        case 0x7a69e0u: goto label_7a69e0;
        case 0x7a69e4u: goto label_7a69e4;
        case 0x7a69e8u: goto label_7a69e8;
        case 0x7a69ecu: goto label_7a69ec;
        case 0x7a69f0u: goto label_7a69f0;
        case 0x7a69f4u: goto label_7a69f4;
        case 0x7a69f8u: goto label_7a69f8;
        case 0x7a69fcu: goto label_7a69fc;
        case 0x7a6a00u: goto label_7a6a00;
        case 0x7a6a04u: goto label_7a6a04;
        case 0x7a6a08u: goto label_7a6a08;
        case 0x7a6a0cu: goto label_7a6a0c;
        case 0x7a6a10u: goto label_7a6a10;
        case 0x7a6a14u: goto label_7a6a14;
        case 0x7a6a18u: goto label_7a6a18;
        case 0x7a6a1cu: goto label_7a6a1c;
        case 0x7a6a20u: goto label_7a6a20;
        case 0x7a6a24u: goto label_7a6a24;
        case 0x7a6a28u: goto label_7a6a28;
        case 0x7a6a2cu: goto label_7a6a2c;
        case 0x7a6a30u: goto label_7a6a30;
        case 0x7a6a34u: goto label_7a6a34;
        case 0x7a6a38u: goto label_7a6a38;
        case 0x7a6a3cu: goto label_7a6a3c;
        case 0x7a6a40u: goto label_7a6a40;
        case 0x7a6a44u: goto label_7a6a44;
        case 0x7a6a48u: goto label_7a6a48;
        case 0x7a6a4cu: goto label_7a6a4c;
        case 0x7a6a50u: goto label_7a6a50;
        case 0x7a6a54u: goto label_7a6a54;
        case 0x7a6a58u: goto label_7a6a58;
        case 0x7a6a5cu: goto label_7a6a5c;
        case 0x7a6a60u: goto label_7a6a60;
        case 0x7a6a64u: goto label_7a6a64;
        case 0x7a6a68u: goto label_7a6a68;
        case 0x7a6a6cu: goto label_7a6a6c;
        case 0x7a6a70u: goto label_7a6a70;
        case 0x7a6a74u: goto label_7a6a74;
        case 0x7a6a78u: goto label_7a6a78;
        case 0x7a6a7cu: goto label_7a6a7c;
        case 0x7a6a80u: goto label_7a6a80;
        case 0x7a6a84u: goto label_7a6a84;
        case 0x7a6a88u: goto label_7a6a88;
        case 0x7a6a8cu: goto label_7a6a8c;
        case 0x7a6a90u: goto label_7a6a90;
        case 0x7a6a94u: goto label_7a6a94;
        case 0x7a6a98u: goto label_7a6a98;
        case 0x7a6a9cu: goto label_7a6a9c;
        case 0x7a6aa0u: goto label_7a6aa0;
        case 0x7a6aa4u: goto label_7a6aa4;
        case 0x7a6aa8u: goto label_7a6aa8;
        case 0x7a6aacu: goto label_7a6aac;
        case 0x7a6ab0u: goto label_7a6ab0;
        case 0x7a6ab4u: goto label_7a6ab4;
        case 0x7a6ab8u: goto label_7a6ab8;
        case 0x7a6abcu: goto label_7a6abc;
        default: break;
    }

    ctx->pc = 0x7a67a8u;

label_7a67a8:
    // 0x7a67a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a67a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7a67ac:
    // 0x7a67ac: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a67acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a67b0:
    // 0x7a67b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7a67b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7a67b4:
    // 0x7a67b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a67b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a67b8:
    // 0x7a67b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7a67b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7a67bc:
    // 0x7a67bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7a67bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7a67c0:
    // 0x7a67c0: 0x121940  sll         $v1, $s2, 5
    ctx->pc = 0x7a67c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
label_7a67c4:
    // 0x7a67c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7a67c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7a67c8:
    // 0x7a67c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7a67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a67cc:
    // 0x7a67cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7a67ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7a67d0:
    // 0x7a67d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7a67d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7a67d4:
    // 0x7a67d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a67d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a67d8:
    // 0x7a67d8: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x7a67d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_7a67dc:
    // 0x7a67dc: 0x10a000ad  beqz        $a1, . + 4 + (0xAD << 2)
label_7a67e0:
    if (ctx->pc == 0x7A67E0u) {
        ctx->pc = 0x7A67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67DCu;
        // 0x7a67e0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A67E4u;
        goto label_7a67e4;
    }
    ctx->pc = 0x7A67DCu;
    {
        const bool branch_taken_0x7a67dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67DCu;
        // 0x7a67e0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a67dc) {
            ctx->pc = 0x7A6A94u;
            goto label_7a6a94;
        }
    }
    ctx->pc = 0x7A67E4u;
label_7a67e4:
    // 0x7a67e4: 0x8f84589c  lw          $a0, 0x589C($gp)
    ctx->pc = 0x7a67e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a67e8:
    // 0x7a67e8: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x7a67e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_7a67ec:
    // 0x7a67ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_7a67f0:
    if (ctx->pc == 0x7A67F0u) {
        ctx->pc = 0x7A67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67ECu;
        // 0x7a67f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A67F4u;
        goto label_7a67f4;
    }
    ctx->pc = 0x7A67ECu;
    {
        const bool branch_taken_0x7a67ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67ECu;
        // 0x7a67f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a67ec) {
            ctx->pc = 0x7A684Cu;
            goto label_7a684c;
        }
    }
    ctx->pc = 0x7A67F4u;
label_7a67f4:
    // 0x7a67f4: 0x14a20045  bne         $a1, $v0, . + 4 + (0x45 << 2)
label_7a67f8:
    if (ctx->pc == 0x7A67F8u) {
        ctx->pc = 0x7A67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67F4u;
        // 0x7a67f8: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A67FCu;
        goto label_7a67fc;
    }
    ctx->pc = 0x7A67F4u;
    {
        const bool branch_taken_0x7a67f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67F4u;
        // 0x7a67f8: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a67f4) {
            ctx->pc = 0x7A690Cu;
            goto label_7a690c;
        }
    }
    ctx->pc = 0x7A67FCu;
label_7a67fc:
    // 0x7a67fc: 0x1000000b  b           . + 4 + (0xB << 2)
label_7a6800:
    if (ctx->pc == 0x7A6800u) {
        ctx->pc = 0x7A6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67FCu;
        // 0x7a6800: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6804u;
        goto label_7a6804;
    }
    ctx->pc = 0x7A67FCu;
    {
        const bool branch_taken_0x7a67fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A67FCu;
        // 0x7a6800: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a67fc) {
            ctx->pc = 0x7A682Cu;
            goto label_7a682c;
        }
    }
    ctx->pc = 0x7A6804u;
label_7a6804:
    // 0x7a6804: 0x0  nop
    ctx->pc = 0x7a6804u;
    // NOP
label_7a6808:
    // 0x7a6808: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7a680c:
    if (ctx->pc == 0x7A680Cu) {
        ctx->pc = 0x7A6810u;
        goto label_7a6810;
    }
    ctx->pc = 0x7A6808u;
    {
        const bool branch_taken_0x7a6808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a6808) {
            ctx->pc = 0x7A6820u;
            goto label_7a6820;
        }
    }
    ctx->pc = 0x7A6810u;
label_7a6810:
    // 0x7a6810: 0xc1f6302  jal         func_7D8C08
label_7a6814:
    if (ctx->pc == 0x7A6814u) {
        ctx->pc = 0x7A6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6810u;
        // 0x7a6814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6818u;
        goto label_7a6818;
    }
    ctx->pc = 0x7A6810u;
    SET_GPR_U32(ctx, 31, 0x7A6818u);
    ctx->pc = 0x7A6814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6810u;
    // 0x7a6814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A6810u, 0x7A6818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6818u;
label_7a6818:
    // 0x7a6818: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a681c:
    if (ctx->pc == 0x7A681Cu) {
        ctx->pc = 0x7A681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6818u;
        // 0x7a681c: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6820u;
        goto label_7a6820;
    }
    ctx->pc = 0x7A6818u;
    {
        const bool branch_taken_0x7a6818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6818u;
        // 0x7a681c: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6818) {
            ctx->pc = 0x7A682Cu;
            goto label_7a682c;
        }
    }
    ctx->pc = 0x7A6820u;
label_7a6820:
    // 0x7a6820: 0xc1f82bc  jal         func_7E0AF0
label_7a6824:
    if (ctx->pc == 0x7A6824u) {
        ctx->pc = 0x7A6828u;
        goto label_7a6828;
    }
    ctx->pc = 0x7A6820u;
    SET_GPR_U32(ctx, 31, 0x7A6828u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A6820u, 0x7A6828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6828u;
label_7a6828:
    // 0x7a6828: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a682c:
    // 0x7a682c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a6830:
    // 0x7a6830: 0xc1e9f78  jal         func_7A7DE0
label_7a6834:
    if (ctx->pc == 0x7A6834u) {
        ctx->pc = 0x7A6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6830u;
        // 0x7a6834: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6838u;
        goto label_7a6838;
    }
    ctx->pc = 0x7A6830u;
    SET_GPR_U32(ctx, 31, 0x7A6838u);
    ctx->pc = 0x7A6834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6830u;
    // 0x7a6834: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7DE0u, 0x7A6830u, 0x7A6838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6838u;
label_7a6838:
    // 0x7a6838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a6838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a683c:
    // 0x7a683c: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
label_7a6840:
    if (ctx->pc == 0x7A6840u) {
        ctx->pc = 0x7A6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A683Cu;
        // 0x7a6840: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6844u;
        goto label_7a6844;
    }
    ctx->pc = 0x7A683Cu;
    {
        const bool branch_taken_0x7a683c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A683Cu;
        // 0x7a6840: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a683c) {
            ctx->pc = 0x7A6808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6808;
        }
    }
    ctx->pc = 0x7A6844u;
label_7a6844:
    // 0x7a6844: 0x10000032  b           . + 4 + (0x32 << 2)
label_7a6848:
    if (ctx->pc == 0x7A6848u) {
        ctx->pc = 0x7A6848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6844u;
        // 0x7a6848: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A684Cu;
        goto label_7a684c;
    }
    ctx->pc = 0x7A6844u;
    {
        const bool branch_taken_0x7a6844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6844u;
        // 0x7a6848: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6844) {
            ctx->pc = 0x7A6910u;
            goto label_7a6910;
        }
    }
    ctx->pc = 0x7A684Cu;
label_7a684c:
    // 0x7a684c: 0x8f8258a0  lw          $v0, 0x58A0($gp)
    ctx->pc = 0x7a684cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22688)));
label_7a6850:
    // 0x7a6850: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7a6850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7a6854:
    // 0x7a6854: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7a6854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7a6858:
    // 0x7a6858: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_7a685c:
    if (ctx->pc == 0x7A685Cu) {
        ctx->pc = 0x7A685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6858u;
        // 0x7a685c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6860u;
        goto label_7a6860;
    }
    ctx->pc = 0x7A6858u;
    {
        const bool branch_taken_0x7a6858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6858u;
        // 0x7a685c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6858) {
            ctx->pc = 0x7A68B4u;
            goto label_7a68b4;
        }
    }
    ctx->pc = 0x7A6860u;
label_7a6860:
    // 0x7a6860: 0x14a2002a  bne         $a1, $v0, . + 4 + (0x2A << 2)
label_7a6864:
    if (ctx->pc == 0x7A6864u) {
        ctx->pc = 0x7A6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6860u;
        // 0x7a6864: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6868u;
        goto label_7a6868;
    }
    ctx->pc = 0x7A6860u;
    {
        const bool branch_taken_0x7a6860 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6860u;
        // 0x7a6864: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6860) {
            ctx->pc = 0x7A690Cu;
            goto label_7a690c;
        }
    }
    ctx->pc = 0x7A6868u;
label_7a6868:
    // 0x7a6868: 0x1000000a  b           . + 4 + (0xA << 2)
label_7a686c:
    if (ctx->pc == 0x7A686Cu) {
        ctx->pc = 0x7A686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6868u;
        // 0x7a686c: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6870u;
        goto label_7a6870;
    }
    ctx->pc = 0x7A6868u;
    {
        const bool branch_taken_0x7a6868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6868u;
        // 0x7a686c: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6868) {
            ctx->pc = 0x7A6894u;
            goto label_7a6894;
        }
    }
    ctx->pc = 0x7A6870u;
label_7a6870:
    // 0x7a6870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7a6874:
    if (ctx->pc == 0x7A6874u) {
        ctx->pc = 0x7A6878u;
        goto label_7a6878;
    }
    ctx->pc = 0x7A6870u;
    {
        const bool branch_taken_0x7a6870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a6870) {
            ctx->pc = 0x7A6888u;
            goto label_7a6888;
        }
    }
    ctx->pc = 0x7A6878u;
label_7a6878:
    // 0x7a6878: 0xc1f6302  jal         func_7D8C08
label_7a687c:
    if (ctx->pc == 0x7A687Cu) {
        ctx->pc = 0x7A687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6878u;
        // 0x7a687c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6880u;
        goto label_7a6880;
    }
    ctx->pc = 0x7A6878u;
    SET_GPR_U32(ctx, 31, 0x7A6880u);
    ctx->pc = 0x7A687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6878u;
    // 0x7a687c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A6878u, 0x7A6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6880u;
label_7a6880:
    // 0x7a6880: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a6884:
    if (ctx->pc == 0x7A6884u) {
        ctx->pc = 0x7A6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6880u;
        // 0x7a6884: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6888u;
        goto label_7a6888;
    }
    ctx->pc = 0x7A6880u;
    {
        const bool branch_taken_0x7a6880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6880u;
        // 0x7a6884: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6880) {
            ctx->pc = 0x7A6894u;
            goto label_7a6894;
        }
    }
    ctx->pc = 0x7A6888u;
label_7a6888:
    // 0x7a6888: 0xc1f82bc  jal         func_7E0AF0
label_7a688c:
    if (ctx->pc == 0x7A688Cu) {
        ctx->pc = 0x7A6890u;
        goto label_7a6890;
    }
    ctx->pc = 0x7A6888u;
    SET_GPR_U32(ctx, 31, 0x7A6890u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A6888u, 0x7A6890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6890u;
label_7a6890:
    // 0x7a6890: 0x9784589c  lhu         $a0, 0x589C($gp)
    ctx->pc = 0x7a6890u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a6894:
    // 0x7a6894: 0x2442023  subu        $a0, $s2, $a0
    ctx->pc = 0x7a6894u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_7a6898:
    // 0x7a6898: 0xc1e9f90  jal         func_7A7E40
label_7a689c:
    if (ctx->pc == 0x7A689Cu) {
        ctx->pc = 0x7A689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6898u;
        // 0x7a689c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68A0u;
        goto label_7a68a0;
    }
    ctx->pc = 0x7A6898u;
    SET_GPR_U32(ctx, 31, 0x7A68A0u);
    ctx->pc = 0x7A689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6898u;
    // 0x7a689c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x7A6898u, 0x7A68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A68A0u;
label_7a68a0:
    // 0x7a68a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a68a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a68a4:
    // 0x7a68a4: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
label_7a68a8:
    if (ctx->pc == 0x7A68A8u) {
        ctx->pc = 0x7A68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68A4u;
        // 0x7a68a8: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68ACu;
        goto label_7a68ac;
    }
    ctx->pc = 0x7A68A4u;
    {
        const bool branch_taken_0x7a68a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68A4u;
        // 0x7a68a8: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a68a4) {
            ctx->pc = 0x7A6870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6870;
        }
    }
    ctx->pc = 0x7A68ACu;
label_7a68ac:
    // 0x7a68ac: 0x10000018  b           . + 4 + (0x18 << 2)
label_7a68b0:
    if (ctx->pc == 0x7A68B0u) {
        ctx->pc = 0x7A68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68ACu;
        // 0x7a68b0: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68B4u;
        goto label_7a68b4;
    }
    ctx->pc = 0x7A68ACu;
    {
        const bool branch_taken_0x7a68ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68ACu;
        // 0x7a68b0: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a68ac) {
            ctx->pc = 0x7A6910u;
            goto label_7a6910;
        }
    }
    ctx->pc = 0x7A68B4u;
label_7a68b4:
    // 0x7a68b4: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
label_7a68b8:
    if (ctx->pc == 0x7A68B8u) {
        ctx->pc = 0x7A68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68B4u;
        // 0x7a68b8: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68BCu;
        goto label_7a68bc;
    }
    ctx->pc = 0x7A68B4u;
    {
        const bool branch_taken_0x7a68b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68B4u;
        // 0x7a68b8: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a68b4) {
            ctx->pc = 0x7A690Cu;
            goto label_7a690c;
        }
    }
    ctx->pc = 0x7A68BCu;
label_7a68bc:
    // 0x7a68bc: 0x1000000b  b           . + 4 + (0xB << 2)
label_7a68c0:
    if (ctx->pc == 0x7A68C0u) {
        ctx->pc = 0x7A68C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68BCu;
        // 0x7a68c0: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68C4u;
        goto label_7a68c4;
    }
    ctx->pc = 0x7A68BCu;
    {
        const bool branch_taken_0x7a68bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A68C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68BCu;
        // 0x7a68c0: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a68bc) {
            ctx->pc = 0x7A68ECu;
            goto label_7a68ec;
        }
    }
    ctx->pc = 0x7A68C4u;
label_7a68c4:
    // 0x7a68c4: 0x0  nop
    ctx->pc = 0x7a68c4u;
    // NOP
label_7a68c8:
    // 0x7a68c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7a68cc:
    if (ctx->pc == 0x7A68CCu) {
        ctx->pc = 0x7A68D0u;
        goto label_7a68d0;
    }
    ctx->pc = 0x7A68C8u;
    {
        const bool branch_taken_0x7a68c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a68c8) {
            ctx->pc = 0x7A68E0u;
            goto label_7a68e0;
        }
    }
    ctx->pc = 0x7A68D0u;
label_7a68d0:
    // 0x7a68d0: 0xc1f6302  jal         func_7D8C08
label_7a68d4:
    if (ctx->pc == 0x7A68D4u) {
        ctx->pc = 0x7A68D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68D0u;
        // 0x7a68d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68D8u;
        goto label_7a68d8;
    }
    ctx->pc = 0x7A68D0u;
    SET_GPR_U32(ctx, 31, 0x7A68D8u);
    ctx->pc = 0x7A68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A68D0u;
    // 0x7a68d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A68D0u, 0x7A68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A68D8u;
label_7a68d8:
    // 0x7a68d8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a68dc:
    if (ctx->pc == 0x7A68DCu) {
        ctx->pc = 0x7A68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68D8u;
        // 0x7a68dc: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A68E0u;
        goto label_7a68e0;
    }
    ctx->pc = 0x7A68D8u;
    {
        const bool branch_taken_0x7a68d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68D8u;
        // 0x7a68dc: 0x9784589c  lhu         $a0, 0x589C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a68d8) {
            ctx->pc = 0x7A68ECu;
            goto label_7a68ec;
        }
    }
    ctx->pc = 0x7A68E0u;
label_7a68e0:
    // 0x7a68e0: 0xc1f82bc  jal         func_7E0AF0
label_7a68e4:
    if (ctx->pc == 0x7A68E4u) {
        ctx->pc = 0x7A68E8u;
        goto label_7a68e8;
    }
    ctx->pc = 0x7A68E0u;
    SET_GPR_U32(ctx, 31, 0x7A68E8u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A68E0u, 0x7A68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A68E8u;
label_7a68e8:
    // 0x7a68e8: 0x9784589c  lhu         $a0, 0x589C($gp)
    ctx->pc = 0x7a68e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a68ec:
    // 0x7a68ec: 0x978258a0  lhu         $v0, 0x58A0($gp)
    ctx->pc = 0x7a68ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22688)));
label_7a68f0:
    // 0x7a68f0: 0x2442023  subu        $a0, $s2, $a0
    ctx->pc = 0x7a68f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_7a68f4:
    // 0x7a68f4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x7a68f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7a68f8:
    // 0x7a68f8: 0xc1e9f98  jal         func_7A7E60
label_7a68fc:
    if (ctx->pc == 0x7A68FCu) {
        ctx->pc = 0x7A68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A68F8u;
        // 0x7a68fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6900u;
        goto label_7a6900;
    }
    ctx->pc = 0x7A68F8u;
    SET_GPR_U32(ctx, 31, 0x7A6900u);
    ctx->pc = 0x7A68FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A68F8u;
    // 0x7a68fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E60u, 0x7A68F8u, 0x7A6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6900u;
label_7a6900:
    // 0x7a6900: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a6900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a6904:
    // 0x7a6904: 0x1443fff0  bne         $v0, $v1, . + 4 + (-0x10 << 2)
label_7a6908:
    if (ctx->pc == 0x7A6908u) {
        ctx->pc = 0x7A6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6904u;
        // 0x7a6908: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A690Cu;
        goto label_7a690c;
    }
    ctx->pc = 0x7A6904u;
    {
        const bool branch_taken_0x7a6904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6904u;
        // 0x7a6908: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6904) {
            ctx->pc = 0x7A68C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a68c8;
        }
    }
    ctx->pc = 0x7A690Cu;
label_7a690c:
    // 0x7a690c: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a690cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6910:
    // 0x7a6910: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x7a6910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7a6914:
    // 0x7a6914: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x7a6914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a6918:
    // 0x7a6918: 0x94a30016  lhu         $v1, 0x16($a1)
    ctx->pc = 0x7a6918u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
label_7a691c:
    // 0x7a691c: 0x5464002b  bnel        $v1, $a0, . + 4 + (0x2B << 2)
label_7a6920:
    if (ctx->pc == 0x7A6920u) {
        ctx->pc = 0x7A6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A691Cu;
        // 0x7a6920: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6924u;
        goto label_7a6924;
    }
    ctx->pc = 0x7A691Cu;
    {
        const bool branch_taken_0x7a691c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7a691c) {
            ctx->pc = 0x7A6920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A691Cu;
            // 0x7a6920: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A69CCu;
            goto label_7a69cc;
        }
    }
    ctx->pc = 0x7A6924u;
label_7a6924:
    // 0x7a6924: 0x8f861a18  lw          $a2, 0x1A18($gp)
    ctx->pc = 0x7a6924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6680)));
label_7a6928:
    // 0x7a6928: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
label_7a692c:
    if (ctx->pc == 0x7A692Cu) {
        ctx->pc = 0x7A692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6928u;
        // 0x7a692c: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6930u;
        goto label_7a6930;
    }
    ctx->pc = 0x7A6928u;
    {
        const bool branch_taken_0x7a6928 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6928u;
        // 0x7a692c: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6928) {
            ctx->pc = 0x7A6960u;
            goto label_7a6960;
        }
    }
    ctx->pc = 0x7A6930u;
label_7a6930:
    // 0x7a6930: 0x94a20014  lhu         $v0, 0x14($a1)
    ctx->pc = 0x7a6930u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
label_7a6934:
    // 0x7a6934: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7a6934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_7a6938:
    // 0x7a6938: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_7a693c:
    if (ctx->pc == 0x7A693Cu) {
        ctx->pc = 0x7A693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6938u;
        // 0x7a693c: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6940u;
        goto label_7a6940;
    }
    ctx->pc = 0x7A6938u;
    {
        const bool branch_taken_0x7a6938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6938u;
        // 0x7a693c: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6938) {
            ctx->pc = 0x7A6960u;
            goto label_7a6960;
        }
    }
    ctx->pc = 0x7A6940u;
label_7a6940:
    // 0x7a6940: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a6940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7a6944:
    // 0x7a6944: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7a6944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7a6948:
    // 0x7a6948: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7a6948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7a694c:
    // 0x7a694c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_7a6950:
    if (ctx->pc == 0x7A6950u) {
        ctx->pc = 0x7A6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A694Cu;
        // 0x7a6950: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6954u;
        goto label_7a6954;
    }
    ctx->pc = 0x7A694Cu;
    {
        const bool branch_taken_0x7a694c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A694Cu;
        // 0x7a6950: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a694c) {
            ctx->pc = 0x7A6960u;
            goto label_7a6960;
        }
    }
    ctx->pc = 0x7A6954u;
label_7a6954:
    // 0x7a6954: 0xc0f809  jalr        $a2
label_7a6958:
    if (ctx->pc == 0x7A6958u) {
        ctx->pc = 0x7A6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6954u;
        // 0x7a6958: 0x8ca4000c  lw          $a0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A695Cu;
        goto label_7a695c;
    }
    ctx->pc = 0x7A6954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7A695Cu);
        ctx->pc = 0x7A6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6954u;
        // 0x7a6958: 0x8ca4000c  lw          $a0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6954u, 0x7A695Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A695Cu;
label_7a695c:
    // 0x7a695c: 0x8f82589c  lw          $v0, 0x589C($gp)
    ctx->pc = 0x7a695cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a6960:
    // 0x7a6960: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7a6960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7a6964:
    // 0x7a6964: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7a6968:
    if (ctx->pc == 0x7A6968u) {
        ctx->pc = 0x7A6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6964u;
        // 0x7a6968: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A696Cu;
        goto label_7a696c;
    }
    ctx->pc = 0x7A6964u;
    {
        const bool branch_taken_0x7a6964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6964u;
        // 0x7a6968: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6964) {
            ctx->pc = 0x7A69A0u;
            goto label_7a69a0;
        }
    }
    ctx->pc = 0x7A696Cu;
label_7a696c:
    // 0x7a696c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7a696cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7a6970:
    // 0x7a6970: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7a6970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7a6974:
    // 0x7a6974: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a6974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a6978:
    // 0x7a6978: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7a6978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a697c:
    // 0x7a697c: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
label_7a6980:
    if (ctx->pc == 0x7A6980u) {
        ctx->pc = 0x7A6980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A697Cu;
        // 0x7a6980: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6984u;
        goto label_7a6984;
    }
    ctx->pc = 0x7A697Cu;
    {
        const bool branch_taken_0x7a697c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7A6980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A697Cu;
        // 0x7a6980: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a697c) {
            ctx->pc = 0x7A69A4u;
            goto label_7a69a4;
        }
    }
    ctx->pc = 0x7A6984u;
label_7a6984:
    // 0x7a6984: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a6984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7a6988:
    // 0x7a6988: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7a6988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7a698c:
    // 0x7a698c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
label_7a6990:
    if (ctx->pc == 0x7A6990u) {
        ctx->pc = 0x7A6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A698Cu;
        // 0x7a6990: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6994u;
        goto label_7a6994;
    }
    ctx->pc = 0x7A698Cu;
    {
        const bool branch_taken_0x7a698c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A698Cu;
        // 0x7a6990: 0x8f82589c  lw          $v0, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a698c) {
            ctx->pc = 0x7A69A4u;
            goto label_7a69a4;
        }
    }
    ctx->pc = 0x7A6994u;
label_7a6994:
    // 0x7a6994: 0xc1f5fd4  jal         func_7D7F50
label_7a6998:
    if (ctx->pc == 0x7A6998u) {
        ctx->pc = 0x7A6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6994u;
        // 0x7a6998: 0x8f841a10  lw          $a0, 0x1A10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A699Cu;
        goto label_7a699c;
    }
    ctx->pc = 0x7A6994u;
    SET_GPR_U32(ctx, 31, 0x7A699Cu);
    ctx->pc = 0x7A6998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6994u;
    // 0x7a6998: 0x8f841a10  lw          $a0, 0x1A10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7A6994u, 0x7A699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A699Cu;
label_7a699c:
    // 0x7a699c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7a699cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a69a0:
    // 0x7a69a0: 0x8f82589c  lw          $v0, 0x589C($gp)
    ctx->pc = 0x7a69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a69a4:
    // 0x7a69a4: 0x8f8358a0  lw          $v1, 0x58A0($gp)
    ctx->pc = 0x7a69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22688)));
label_7a69a8:
    // 0x7a69a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a69a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7a69ac:
    // 0x7a69ac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7a69acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7a69b0:
    // 0x7a69b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_7a69b4:
    if (ctx->pc == 0x7A69B4u) {
        ctx->pc = 0x7A69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A69B0u;
        // 0x7a69b4: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A69B8u;
        goto label_7a69b8;
    }
    ctx->pc = 0x7A69B0u;
    {
        const bool branch_taken_0x7a69b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A69B0u;
        // 0x7a69b4: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a69b0) {
            ctx->pc = 0x7A69CCu;
            goto label_7a69cc;
        }
    }
    ctx->pc = 0x7A69B8u;
label_7a69b8:
    // 0x7a69b8: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a69bc:
    // 0x7a69bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a69bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a69c0:
    // 0x7a69c0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x7a69c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_7a69c4:
    // 0x7a69c4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7a69c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7a69c8:
    // 0x7a69c8: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a69c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a69cc:
    // 0x7a69cc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7a69ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7a69d0:
    // 0x7a69d0: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x7a69d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7a69d4:
    // 0x7a69d4: 0x94820014  lhu         $v0, 0x14($a0)
    ctx->pc = 0x7a69d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
label_7a69d8:
    // 0x7a69d8: 0x14450020  bne         $v0, $a1, . + 4 + (0x20 << 2)
label_7a69dc:
    if (ctx->pc == 0x7A69DCu) {
        ctx->pc = 0x7A69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A69D8u;
        // 0x7a69dc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A69E0u;
        goto label_7a69e0;
    }
    ctx->pc = 0x7A69D8u;
    {
        const bool branch_taken_0x7a69d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7A69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A69D8u;
        // 0x7a69dc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a69d8) {
            ctx->pc = 0x7A6A5Cu;
            goto label_7a6a5c;
        }
    }
    ctx->pc = 0x7A69E0u;
label_7a69e0:
    // 0x7a69e0: 0x8f84589c  lw          $a0, 0x589C($gp)
    ctx->pc = 0x7a69e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a69e4:
    // 0x7a69e4: 0x8f8358a0  lw          $v1, 0x58A0($gp)
    ctx->pc = 0x7a69e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22688)));
label_7a69e8:
    // 0x7a69e8: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a69e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
label_7a69ec:
    // 0x7a69ec: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x7a69ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7a69f0:
    // 0x7a69f0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7a69f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7a69f4:
    // 0x7a69f4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_7a69f8:
    if (ctx->pc == 0x7A69F8u) {
        ctx->pc = 0x7A69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A69F4u;
        // 0x7a69f8: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A69FCu;
        goto label_7a69fc;
    }
    ctx->pc = 0x7A69F4u;
    {
        const bool branch_taken_0x7a69f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A69F4u;
        // 0x7a69f8: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a69f4) {
            ctx->pc = 0x7A6A5Cu;
            goto label_7a6a5c;
        }
    }
    ctx->pc = 0x7A69FCu;
label_7a69fc:
    // 0x7a69fc: 0x2413bfff  addiu       $s3, $zero, -0x4001
    ctx->pc = 0x7a69fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
label_7a6a00:
    // 0x7a6a00: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6a04:
    // 0x7a6a04: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x7a6a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_7a6a08:
    // 0x7a6a08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a6a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7a6a0c:
    // 0x7a6a0c: 0x94620016  lhu         $v0, 0x16($v1)
    ctx->pc = 0x7a6a0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
label_7a6a10:
    // 0x7a6a10: 0x1452000e  bne         $v0, $s2, . + 4 + (0xE << 2)
label_7a6a14:
    if (ctx->pc == 0x7A6A14u) {
        ctx->pc = 0x7A6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6A10u;
        // 0x7a6a14: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6A18u;
        goto label_7a6a18;
    }
    ctx->pc = 0x7A6A10u;
    {
        const bool branch_taken_0x7a6a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7A6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6A10u;
        // 0x7a6a14: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6a10) {
            ctx->pc = 0x7A6A4Cu;
            goto label_7a6a4c;
        }
    }
    ctx->pc = 0x7A6A18u;
label_7a6a18:
    // 0x7a6a18: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x7a6a18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
label_7a6a1c:
    // 0x7a6a1c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7a6a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_7a6a20:
    // 0x7a6a20: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6a24:
    // 0x7a6a24: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7a6a24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7a6a28:
    // 0x7a6a28: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7a6a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7a6a2c:
    // 0x7a6a2c: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x7a6a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
label_7a6a30:
    // 0x7a6a30: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6a34:
    // 0x7a6a34: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a6a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7a6a38:
    // 0x7a6a38: 0x94640014  lhu         $a0, 0x14($v1)
    ctx->pc = 0x7a6a38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
label_7a6a3c:
    // 0x7a6a3c: 0xa4740016  sh          $s4, 0x16($v1)
    ctx->pc = 0x7a6a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 20));
label_7a6a40:
    // 0x7a6a40: 0xc1eae12  jal         func_7AB848
label_7a6a44:
    if (ctx->pc == 0x7A6A44u) {
        ctx->pc = 0x7A6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6A40u;
        // 0x7a6a44: 0x932024  and         $a0, $a0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6A48u;
        goto label_7a6a48;
    }
    ctx->pc = 0x7A6A40u;
    SET_GPR_U32(ctx, 31, 0x7A6A48u);
    ctx->pc = 0x7A6A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6A40u;
    // 0x7a6a44: 0x932024  and         $a0, $a0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB848u, 0x7A6A40u, 0x7A6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6A48u;
label_7a6a48:
    // 0x7a6a48: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a6a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
label_7a6a4c:
    // 0x7a6a4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a6a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7a6a50:
    // 0x7a6a50: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7a6a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7a6a54:
    // 0x7a6a54: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_7a6a58:
    if (ctx->pc == 0x7A6A58u) {
        ctx->pc = 0x7A6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6A54u;
        // 0x7a6a58: 0x8f8658b0  lw          $a2, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6A5Cu;
        goto label_7a6a5c;
    }
    ctx->pc = 0x7A6A54u;
    {
        const bool branch_taken_0x7a6a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6A54u;
        // 0x7a6a58: 0x8f8658b0  lw          $a2, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6a54) {
            ctx->pc = 0x7A6A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6a00;
        }
    }
    ctx->pc = 0x7A6A5Cu;
label_7a6a5c:
    // 0x7a6a5c: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x7a6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_7a6a60:
    // 0x7a6a60: 0xc1eae12  jal         func_7AB848
label_7a6a64:
    if (ctx->pc == 0x7A6A64u) {
        ctx->pc = 0x7A6A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6A60u;
        // 0x7a6a64: 0x94440014  lhu         $a0, 0x14($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6A68u;
        goto label_7a6a68;
    }
    ctx->pc = 0x7A6A60u;
    SET_GPR_U32(ctx, 31, 0x7A6A68u);
    ctx->pc = 0x7A6A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6A60u;
    // 0x7a6a64: 0x94440014  lhu         $a0, 0x14($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB848u, 0x7A6A60u, 0x7A6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6A68u;
label_7a6a68:
    // 0x7a6a68: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6a6c:
    // 0x7a6a6c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x7a6a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7a6a70:
    // 0x7a6a70: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a6a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7a6a74:
    // 0x7a6a74: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x7a6a74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
label_7a6a78:
    // 0x7a6a78: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6a7c:
    // 0x7a6a7c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a6a80:
    // 0x7a6a80: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x7a6a80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
label_7a6a84:
    // 0x7a6a84: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6a88:
    // 0x7a6a88: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a6a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7a6a8c:
    // 0x7a6a8c: 0xa4640014  sh          $a0, 0x14($v1)
    ctx->pc = 0x7a6a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 4));
label_7a6a90:
    // 0x7a6a90: 0xa4640016  sh          $a0, 0x16($v1)
    ctx->pc = 0x7a6a90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 4));
label_7a6a94:
    // 0x7a6a94: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7a6a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7a6a98:
    // 0x7a6a98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7a6a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a6a9c:
    // 0x7a6a9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7a6a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a6aa0:
    // 0x7a6aa0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7a6aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a6aa4:
    // 0x7a6aa4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7a6aa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a6aa8:
    // 0x7a6aa8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7a6aa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a6aac:
    // 0x7a6aac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7a6aacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a6ab0:
    // 0x7a6ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a6ab4:
    // 0x7a6ab4: 0x3e00008  jr          $ra
label_7a6ab8:
    if (ctx->pc == 0x7A6AB8u) {
        ctx->pc = 0x7A6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6AB4u;
        // 0x7a6ab8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6ABCu;
        goto label_7a6abc;
    }
    ctx->pc = 0x7A6AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6AB4u;
        // 0x7a6ab8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6ABCu;
label_7a6abc:
    // 0x7a6abc: 0x0  nop
    ctx->pc = 0x7a6abcu;
    // NOP
}
