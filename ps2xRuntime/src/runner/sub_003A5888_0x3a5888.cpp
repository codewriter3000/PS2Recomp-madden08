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

// Function: sub_003A5888
// Address: 0x3a5888 - 0x3a5aa8
void sub_003A5888_0x3a5888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5888_0x3a5888");
#endif

    switch (ctx->pc) {
        case 0x3a5888u: goto label_3a5888;
        case 0x3a588cu: goto label_3a588c;
        case 0x3a5890u: goto label_3a5890;
        case 0x3a5894u: goto label_3a5894;
        case 0x3a5898u: goto label_3a5898;
        case 0x3a589cu: goto label_3a589c;
        case 0x3a58a0u: goto label_3a58a0;
        case 0x3a58a4u: goto label_3a58a4;
        case 0x3a58a8u: goto label_3a58a8;
        case 0x3a58acu: goto label_3a58ac;
        case 0x3a58b0u: goto label_3a58b0;
        case 0x3a58b4u: goto label_3a58b4;
        case 0x3a58b8u: goto label_3a58b8;
        case 0x3a58bcu: goto label_3a58bc;
        case 0x3a58c0u: goto label_3a58c0;
        case 0x3a58c4u: goto label_3a58c4;
        case 0x3a58c8u: goto label_3a58c8;
        case 0x3a58ccu: goto label_3a58cc;
        case 0x3a58d0u: goto label_3a58d0;
        case 0x3a58d4u: goto label_3a58d4;
        case 0x3a58d8u: goto label_3a58d8;
        case 0x3a58dcu: goto label_3a58dc;
        case 0x3a58e0u: goto label_3a58e0;
        case 0x3a58e4u: goto label_3a58e4;
        case 0x3a58e8u: goto label_3a58e8;
        case 0x3a58ecu: goto label_3a58ec;
        case 0x3a58f0u: goto label_3a58f0;
        case 0x3a58f4u: goto label_3a58f4;
        case 0x3a58f8u: goto label_3a58f8;
        case 0x3a58fcu: goto label_3a58fc;
        case 0x3a5900u: goto label_3a5900;
        case 0x3a5904u: goto label_3a5904;
        case 0x3a5908u: goto label_3a5908;
        case 0x3a590cu: goto label_3a590c;
        case 0x3a5910u: goto label_3a5910;
        case 0x3a5914u: goto label_3a5914;
        case 0x3a5918u: goto label_3a5918;
        case 0x3a591cu: goto label_3a591c;
        case 0x3a5920u: goto label_3a5920;
        case 0x3a5924u: goto label_3a5924;
        case 0x3a5928u: goto label_3a5928;
        case 0x3a592cu: goto label_3a592c;
        case 0x3a5930u: goto label_3a5930;
        case 0x3a5934u: goto label_3a5934;
        case 0x3a5938u: goto label_3a5938;
        case 0x3a593cu: goto label_3a593c;
        case 0x3a5940u: goto label_3a5940;
        case 0x3a5944u: goto label_3a5944;
        case 0x3a5948u: goto label_3a5948;
        case 0x3a594cu: goto label_3a594c;
        case 0x3a5950u: goto label_3a5950;
        case 0x3a5954u: goto label_3a5954;
        case 0x3a5958u: goto label_3a5958;
        case 0x3a595cu: goto label_3a595c;
        case 0x3a5960u: goto label_3a5960;
        case 0x3a5964u: goto label_3a5964;
        case 0x3a5968u: goto label_3a5968;
        case 0x3a596cu: goto label_3a596c;
        case 0x3a5970u: goto label_3a5970;
        case 0x3a5974u: goto label_3a5974;
        case 0x3a5978u: goto label_3a5978;
        case 0x3a597cu: goto label_3a597c;
        case 0x3a5980u: goto label_3a5980;
        case 0x3a5984u: goto label_3a5984;
        case 0x3a5988u: goto label_3a5988;
        case 0x3a598cu: goto label_3a598c;
        case 0x3a5990u: goto label_3a5990;
        case 0x3a5994u: goto label_3a5994;
        case 0x3a5998u: goto label_3a5998;
        case 0x3a599cu: goto label_3a599c;
        case 0x3a59a0u: goto label_3a59a0;
        case 0x3a59a4u: goto label_3a59a4;
        case 0x3a59a8u: goto label_3a59a8;
        case 0x3a59acu: goto label_3a59ac;
        case 0x3a59b0u: goto label_3a59b0;
        case 0x3a59b4u: goto label_3a59b4;
        case 0x3a59b8u: goto label_3a59b8;
        case 0x3a59bcu: goto label_3a59bc;
        case 0x3a59c0u: goto label_3a59c0;
        case 0x3a59c4u: goto label_3a59c4;
        case 0x3a59c8u: goto label_3a59c8;
        case 0x3a59ccu: goto label_3a59cc;
        case 0x3a59d0u: goto label_3a59d0;
        case 0x3a59d4u: goto label_3a59d4;
        case 0x3a59d8u: goto label_3a59d8;
        case 0x3a59dcu: goto label_3a59dc;
        case 0x3a59e0u: goto label_3a59e0;
        case 0x3a59e4u: goto label_3a59e4;
        case 0x3a59e8u: goto label_3a59e8;
        case 0x3a59ecu: goto label_3a59ec;
        case 0x3a59f0u: goto label_3a59f0;
        case 0x3a59f4u: goto label_3a59f4;
        case 0x3a59f8u: goto label_3a59f8;
        case 0x3a59fcu: goto label_3a59fc;
        case 0x3a5a00u: goto label_3a5a00;
        case 0x3a5a04u: goto label_3a5a04;
        case 0x3a5a08u: goto label_3a5a08;
        case 0x3a5a0cu: goto label_3a5a0c;
        case 0x3a5a10u: goto label_3a5a10;
        case 0x3a5a14u: goto label_3a5a14;
        case 0x3a5a18u: goto label_3a5a18;
        case 0x3a5a1cu: goto label_3a5a1c;
        case 0x3a5a20u: goto label_3a5a20;
        case 0x3a5a24u: goto label_3a5a24;
        case 0x3a5a28u: goto label_3a5a28;
        case 0x3a5a2cu: goto label_3a5a2c;
        case 0x3a5a30u: goto label_3a5a30;
        case 0x3a5a34u: goto label_3a5a34;
        case 0x3a5a38u: goto label_3a5a38;
        case 0x3a5a3cu: goto label_3a5a3c;
        case 0x3a5a40u: goto label_3a5a40;
        case 0x3a5a44u: goto label_3a5a44;
        case 0x3a5a48u: goto label_3a5a48;
        case 0x3a5a4cu: goto label_3a5a4c;
        case 0x3a5a50u: goto label_3a5a50;
        case 0x3a5a54u: goto label_3a5a54;
        case 0x3a5a58u: goto label_3a5a58;
        case 0x3a5a5cu: goto label_3a5a5c;
        case 0x3a5a60u: goto label_3a5a60;
        case 0x3a5a64u: goto label_3a5a64;
        case 0x3a5a68u: goto label_3a5a68;
        case 0x3a5a6cu: goto label_3a5a6c;
        case 0x3a5a70u: goto label_3a5a70;
        case 0x3a5a74u: goto label_3a5a74;
        case 0x3a5a78u: goto label_3a5a78;
        case 0x3a5a7cu: goto label_3a5a7c;
        case 0x3a5a80u: goto label_3a5a80;
        case 0x3a5a84u: goto label_3a5a84;
        case 0x3a5a88u: goto label_3a5a88;
        case 0x3a5a8cu: goto label_3a5a8c;
        case 0x3a5a90u: goto label_3a5a90;
        case 0x3a5a94u: goto label_3a5a94;
        case 0x3a5a98u: goto label_3a5a98;
        case 0x3a5a9cu: goto label_3a5a9c;
        case 0x3a5aa0u: goto label_3a5aa0;
        case 0x3a5aa4u: goto label_3a5aa4;
        default: break;
    }

    ctx->pc = 0x3a5888u;

label_3a5888:
    // 0x3a5888: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3a5888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_3a588c:
    // 0x3a588c: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3a588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3a5890:
    // 0x3a5890: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3a5890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3a5894:
    // 0x3a5894: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3a5894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3a5898:
    // 0x3a5898: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3a5898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_3a589c:
    // 0x3a589c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3a589cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a58a0:
    // 0x3a58a0: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3a58a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3a58a4:
    // 0x3a58a4: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3a58a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3a58a8:
    // 0x3a58a8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3a58a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3a58ac:
    // 0x3a58ac: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3a58acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3a58b0:
    // 0x3a58b0: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x3a58b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_3a58b4:
    // 0x3a58b4: 0xc115ad6  jal         func_456B58
label_3a58b8:
    if (ctx->pc == 0x3A58B8u) {
        ctx->pc = 0x3A58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A58B4u;
        // 0x3a58b8: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A58BCu;
        goto label_3a58bc;
    }
    ctx->pc = 0x3A58B4u;
    SET_GPR_U32(ctx, 31, 0x3A58BCu);
    ctx->pc = 0x3A58B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A58B4u;
    // 0x3a58b8: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A58B4u, 0x3A58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A58BCu;
label_3a58bc:
    // 0x3a58bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a58bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a58c0:
    // 0x3a58c0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3a58c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3a58c4:
    // 0x3a58c4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a58c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a58c8:
    // 0x3a58c8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3a58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a58cc:
    // 0x3a58cc: 0x40f809  jalr        $v0
label_3a58d0:
    if (ctx->pc == 0x3A58D0u) {
        ctx->pc = 0x3A58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A58CCu;
        // 0x3a58d0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A58D4u;
        goto label_3a58d4;
    }
    ctx->pc = 0x3A58CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A58D4u);
        ctx->pc = 0x3A58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A58CCu;
        // 0x3a58d0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A58CCu, 0x3A58D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A58D4u;
label_3a58d4:
    // 0x3a58d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a58d8:
    // 0x3a58d8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a58d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a58dc:
    // 0x3a58dc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a58dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a58e0:
    // 0x3a58e0: 0xa0f809  jalr        $a1
label_3a58e4:
    if (ctx->pc == 0x3A58E4u) {
        ctx->pc = 0x3A58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A58E0u;
        // 0x3a58e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A58E8u;
        goto label_3a58e8;
    }
    ctx->pc = 0x3A58E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A58E8u);
        ctx->pc = 0x3A58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A58E0u;
        // 0x3a58e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A58E0u, 0x3A58E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A58E8u;
label_3a58e8:
    // 0x3a58e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a58e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a58ec:
    // 0x3a58ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a58ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a58f0:
    // 0x3a58f0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3a58f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3a58f4:
    // 0x3a58f4: 0xc1eb53a  jal         func_7AD4E8
label_3a58f8:
    if (ctx->pc == 0x3A58F8u) {
        ctx->pc = 0x3A58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A58F4u;
        // 0x3a58f8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A58FCu;
        goto label_3a58fc;
    }
    ctx->pc = 0x3A58F4u;
    SET_GPR_U32(ctx, 31, 0x3A58FCu);
    ctx->pc = 0x3A58F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A58F4u;
    // 0x3a58f8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A58F4u, 0x3A58FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A58FCu;
label_3a58fc:
    // 0x3a58fc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3a58fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3a5900:
    // 0x3a5900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a5900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a5904:
    // 0x3a5904: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3a5904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a5908:
    // 0x3a5908: 0xc1eb53a  jal         func_7AD4E8
label_3a590c:
    if (ctx->pc == 0x3A590Cu) {
        ctx->pc = 0x3A590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5908u;
        // 0x3a590c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5910u;
        goto label_3a5910;
    }
    ctx->pc = 0x3A5908u;
    SET_GPR_U32(ctx, 31, 0x3A5910u);
    ctx->pc = 0x3A590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5908u;
    // 0x3a590c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A5908u, 0x3A5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5910u;
label_3a5910:
    // 0x3a5910: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
label_3a5914:
    if (ctx->pc == 0x3A5914u) {
        ctx->pc = 0x3A5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5910u;
        // 0x3a5914: 0x27b10100  addiu       $s1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5918u;
        goto label_3a5918;
    }
    ctx->pc = 0x3A5910u;
    {
        const bool branch_taken_0x3a5910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5910u;
        // 0x3a5914: 0x27b10100  addiu       $s1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5910) {
            ctx->pc = 0x3A59ACu;
            goto label_3a59ac;
        }
    }
    ctx->pc = 0x3A5918u;
label_3a5918:
    // 0x3a5918: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3a5918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3a591c:
    // 0x3a591c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a591cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a5920:
    // 0x3a5920: 0xc1eb53a  jal         func_7AD4E8
label_3a5924:
    if (ctx->pc == 0x3A5924u) {
        ctx->pc = 0x3A5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5920u;
        // 0x3a5924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5928u;
        goto label_3a5928;
    }
    ctx->pc = 0x3A5920u;
    SET_GPR_U32(ctx, 31, 0x3A5928u);
    ctx->pc = 0x3A5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5920u;
    // 0x3a5924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A5920u, 0x3A5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5928u;
label_3a5928:
    // 0x3a5928: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3a5928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3a592c:
    // 0x3a592c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3a592cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3a5930:
    // 0x3a5930: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3a5930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3a5934:
    // 0x3a5934: 0x40f809  jalr        $v0
label_3a5938:
    if (ctx->pc == 0x3A5938u) {
        ctx->pc = 0x3A5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5934u;
        // 0x3a5938: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A593Cu;
        goto label_3a593c;
    }
    ctx->pc = 0x3A5934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A593Cu);
        ctx->pc = 0x3A5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5934u;
        // 0x3a5938: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5934u, 0x3A593Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A593Cu;
label_3a593c:
    // 0x3a593c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a593cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a5940:
    // 0x3a5940: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3a5940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3a5944:
    // 0x3a5944: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3a5944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3a5948:
    // 0x3a5948: 0xa0f809  jalr        $a1
label_3a594c:
    if (ctx->pc == 0x3A594Cu) {
        ctx->pc = 0x3A594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5948u;
        // 0x3a594c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5950u;
        goto label_3a5950;
    }
    ctx->pc = 0x3A5948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5950u);
        ctx->pc = 0x3A594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5948u;
        // 0x3a594c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5948u, 0x3A5950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5950u;
label_3a5950:
    // 0x3a5950: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a5950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a5954:
    // 0x3a5954: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a5954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5958:
    // 0x3a5958: 0x84640258  lh          $a0, 0x258($v1)
    ctx->pc = 0x3a5958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 600)));
label_3a595c:
    // 0x3a595c: 0x8c66025c  lw          $a2, 0x25C($v1)
    ctx->pc = 0x3a595cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 604)));
label_3a5960:
    // 0x3a5960: 0xc0f809  jalr        $a2
label_3a5964:
    if (ctx->pc == 0x3A5964u) {
        ctx->pc = 0x3A5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5960u;
        // 0x3a5964: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5968u;
        goto label_3a5968;
    }
    ctx->pc = 0x3A5960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A5968u);
        ctx->pc = 0x3A5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5960u;
        // 0x3a5964: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5960u, 0x3A5968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5968u;
label_3a5968:
    // 0x3a5968: 0xc117230  jal         func_45C8C0
label_3a596c:
    if (ctx->pc == 0x3A596Cu) {
        ctx->pc = 0x3A596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5968u;
        // 0x3a596c: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5970u;
        goto label_3a5970;
    }
    ctx->pc = 0x3A5968u;
    SET_GPR_U32(ctx, 31, 0x3A5970u);
    ctx->pc = 0x3A596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5968u;
    // 0x3a596c: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3A5968u, 0x3A5970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5970u;
label_3a5970:
    // 0x3a5970: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a5970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a5974:
    // 0x3a5974: 0x26101f38  addiu       $s0, $s0, 0x1F38
    ctx->pc = 0x3a5974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7992));
label_3a5978:
    // 0x3a5978: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a5978u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a597c:
    // 0x3a597c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a597cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a5980:
    // 0x3a5980: 0xa0f809  jalr        $a1
label_3a5984:
    if (ctx->pc == 0x3A5984u) {
        ctx->pc = 0x3A5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5980u;
        // 0x3a5984: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5988u;
        goto label_3a5988;
    }
    ctx->pc = 0x3A5980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5988u);
        ctx->pc = 0x3A5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5980u;
        // 0x3a5984: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5980u, 0x3A5988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5988u;
label_3a5988:
    // 0x3a5988: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a5988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a598c:
    // 0x3a598c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3a598cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a5990:
    // 0x3a5990: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3a5990u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5994:
    // 0x3a5994: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3a5994u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5998:
    // 0x3a5998: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a5998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a599c:
    // 0x3a599c: 0xc1170f4  jal         func_45C3D0
label_3a59a0:
    if (ctx->pc == 0x3A59A0u) {
        ctx->pc = 0x3A59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A599Cu;
        // 0x3a59a0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A59A4u;
        goto label_3a59a4;
    }
    ctx->pc = 0x3A599Cu;
    SET_GPR_U32(ctx, 31, 0x3A59A4u);
    ctx->pc = 0x3A59A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A599Cu;
    // 0x3a59a0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A599Cu, 0x3A59A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A59A4u;
label_3a59a4:
    // 0x3a59a4: 0x10000008  b           . + 4 + (0x8 << 2)
label_3a59a8:
    if (ctx->pc == 0x3A59A8u) {
        ctx->pc = 0x3A59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A59A4u;
        // 0x3a59a8: 0x8ea30004  lw          $v1, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A59ACu;
        goto label_3a59ac;
    }
    ctx->pc = 0x3A59A4u;
    {
        const bool branch_taken_0x3a59a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A59A4u;
        // 0x3a59a8: 0x8ea30004  lw          $v1, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a59a4) {
            ctx->pc = 0x3A59C8u;
            goto label_3a59c8;
        }
    }
    ctx->pc = 0x3A59ACu;
label_3a59ac:
    // 0x3a59ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a59acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3a59b0:
    // 0x3a59b0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3a59b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a59b4:
    // 0x3a59b4: 0x24c60df0  addiu       $a2, $a2, 0xDF0
    ctx->pc = 0x3a59b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3568));
label_3a59b8:
    // 0x3a59b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a59b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a59bc:
    // 0x3a59bc: 0xc1170f4  jal         func_45C3D0
label_3a59c0:
    if (ctx->pc == 0x3A59C0u) {
        ctx->pc = 0x3A59C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A59BCu;
        // 0x3a59c0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A59C4u;
        goto label_3a59c4;
    }
    ctx->pc = 0x3A59BCu;
    SET_GPR_U32(ctx, 31, 0x3A59C4u);
    ctx->pc = 0x3A59C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A59BCu;
    // 0x3a59c0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A59BCu, 0x3A59C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A59C4u;
label_3a59c4:
    // 0x3a59c4: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3a59c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3a59c8:
    // 0x3a59c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a59c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3a59cc:
    // 0x3a59cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a59ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a59d0:
    // 0x3a59d0: 0x24c60dd8  addiu       $a2, $a2, 0xDD8
    ctx->pc = 0x3a59d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3544));
label_3a59d4:
    // 0x3a59d4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a59d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a59d8:
    // 0x3a59d8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a59d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a59dc:
    // 0x3a59dc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a59dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a59e0:
    // 0x3a59e0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x3a59e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3a59e4:
    // 0x3a59e4: 0x40f809  jalr        $v0
label_3a59e8:
    if (ctx->pc == 0x3A59E8u) {
        ctx->pc = 0x3A59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A59E4u;
        // 0x3a59e8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A59ECu;
        goto label_3a59ec;
    }
    ctx->pc = 0x3A59E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A59ECu);
        ctx->pc = 0x3A59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A59E4u;
        // 0x3a59e8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A59E4u, 0x3A59ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A59ECu;
label_3a59ec:
    // 0x3a59ec: 0xc0e9520  jal         func_3A5480
label_3a59f0:
    if (ctx->pc == 0x3A59F0u) {
        ctx->pc = 0x3A59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A59ECu;
        // 0x3a59f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A59F4u;
        goto label_3a59f4;
    }
    ctx->pc = 0x3A59ECu;
    SET_GPR_U32(ctx, 31, 0x3A59F4u);
    ctx->pc = 0x3A59F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A59ECu;
    // 0x3a59f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A59ECu, 0x3A59F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A59F4u;
label_3a59f4:
    // 0x3a59f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a59f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a59f8:
    // 0x3a59f8: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3a59f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3a59fc:
    // 0x3a59fc: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x3a59fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_3a5a00:
    // 0x3a5a00: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3a5a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a5a04:
    // 0x3a5a04: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3a5a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3a5a08:
    // 0x3a5a08: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3a5a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3a5a0c:
    // 0x3a5a0c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3a5a0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3a5a10:
    // 0x3a5a10: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3a5a10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3a5a14:
    // 0x3a5a14: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3a5a14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3a5a18:
    // 0x3a5a18: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3a5a18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a5a1c:
    // 0x3a5a1c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a5a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_3a5a20:
    // 0x3a5a20: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x3a5a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_3a5a24:
    // 0x3a5a24: 0x3e00008  jr          $ra
label_3a5a28:
    if (ctx->pc == 0x3A5A28u) {
        ctx->pc = 0x3A5A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A24u;
        // 0x3a5a28: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5A2Cu;
        goto label_3a5a2c;
    }
    ctx->pc = 0x3A5A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A24u;
        // 0x3a5a28: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5A2Cu;
label_3a5a2c:
    // 0x3a5a2c: 0x0  nop
    ctx->pc = 0x3a5a2cu;
    // NOP
label_3a5a30:
    // 0x3a5a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a5a34:
    // 0x3a5a34: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a5a38:
    // 0x3a5a38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a5a3c:
    // 0x3a5a3c: 0x2442f258  addiu       $v0, $v0, -0xDA8
    ctx->pc = 0x3a5a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963800));
label_3a5a40:
    // 0x3a5a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a5a44:
    // 0x3a5a44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a5a48:
    // 0x3a5a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a5a4c:
    // 0x3a5a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a5a50:
    // 0x3a5a50: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a5a50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a5a54:
    // 0x3a5a54: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a5a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a5a58:
    // 0x3a5a58: 0xc0e96b0  jal         func_3A5AC0
label_3a5a5c:
    if (ctx->pc == 0x3A5A5Cu) {
        ctx->pc = 0x3A5A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A58u;
        // 0x3a5a5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5A60u;
        goto label_3a5a60;
    }
    ctx->pc = 0x3A5A58u;
    SET_GPR_U32(ctx, 31, 0x3A5A60u);
    ctx->pc = 0x3A5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5A58u;
    // 0x3a5a5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5AC0u, 0x3A5A58u, 0x3A5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5A60u;
label_3a5a60:
    // 0x3a5a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5a64:
    // 0x3a5a64: 0xc0e94a2  jal         func_3A5288
label_3a5a68:
    if (ctx->pc == 0x3A5A68u) {
        ctx->pc = 0x3A5A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A64u;
        // 0x3a5a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5A6Cu;
        goto label_3a5a6c;
    }
    ctx->pc = 0x3A5A64u;
    SET_GPR_U32(ctx, 31, 0x3A5A6Cu);
    ctx->pc = 0x3A5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5A64u;
    // 0x3a5a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5A64u, 0x3A5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5A6Cu;
label_3a5a6c:
    // 0x3a5a6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5a6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a5a70:
    // 0x3a5a70: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a5a74:
    if (ctx->pc == 0x3A5A74u) {
        ctx->pc = 0x3A5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A70u;
        // 0x3a5a74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5A78u;
        goto label_3a5a78;
    }
    ctx->pc = 0x3A5A70u;
    {
        const bool branch_taken_0x3a5a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A70u;
        // 0x3a5a74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5a70) {
            ctx->pc = 0x3A5A80u;
            goto label_3a5a80;
        }
    }
    ctx->pc = 0x3A5A78u;
label_3a5a78:
    // 0x3a5a78: 0xc0b615a  jal         func_2D8568
label_3a5a7c:
    if (ctx->pc == 0x3A5A7Cu) {
        ctx->pc = 0x3A5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A78u;
        // 0x3a5a7c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5A80u;
        goto label_3a5a80;
    }
    ctx->pc = 0x3A5A78u;
    SET_GPR_U32(ctx, 31, 0x3A5A80u);
    ctx->pc = 0x3A5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5A78u;
    // 0x3a5a7c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5A78u, 0x3A5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5A80u;
label_3a5a80:
    // 0x3a5a80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a5a84:
    // 0x3a5a84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5a88:
    // 0x3a5a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5a8c:
    // 0x3a5a8c: 0x3e00008  jr          $ra
label_3a5a90:
    if (ctx->pc == 0x3A5A90u) {
        ctx->pc = 0x3A5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A8Cu;
        // 0x3a5a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5A94u;
        goto label_3a5a94;
    }
    ctx->pc = 0x3A5A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A8Cu;
        // 0x3a5a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5A94u;
label_3a5a94:
    // 0x3a5a94: 0x0  nop
    ctx->pc = 0x3a5a94u;
    // NOP
label_3a5a98:
    // 0x3a5a98: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a5a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a5a9c:
    // 0x3a5a9c: 0x3e00008  jr          $ra
label_3a5aa0:
    if (ctx->pc == 0x3A5AA0u) {
        ctx->pc = 0x3A5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A9Cu;
        // 0x3a5aa0: 0x244221f0  addiu       $v0, $v0, 0x21F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5AA4u;
        goto label_3a5aa4;
    }
    ctx->pc = 0x3A5A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A9Cu;
        // 0x3a5aa0: 0x244221f0  addiu       $v0, $v0, 0x21F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5AA4u;
label_3a5aa4:
    // 0x3a5aa4: 0x0  nop
    ctx->pc = 0x3a5aa4u;
    // NOP
}
