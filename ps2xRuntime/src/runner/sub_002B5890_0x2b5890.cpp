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

// Function: sub_002B5890
// Address: 0x2b5890 - 0x2b5a38
void sub_002B5890_0x2b5890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5890_0x2b5890");
#endif

    switch (ctx->pc) {
        case 0x2b5890u: goto label_2b5890;
        case 0x2b5894u: goto label_2b5894;
        case 0x2b5898u: goto label_2b5898;
        case 0x2b589cu: goto label_2b589c;
        case 0x2b58a0u: goto label_2b58a0;
        case 0x2b58a4u: goto label_2b58a4;
        case 0x2b58a8u: goto label_2b58a8;
        case 0x2b58acu: goto label_2b58ac;
        case 0x2b58b0u: goto label_2b58b0;
        case 0x2b58b4u: goto label_2b58b4;
        case 0x2b58b8u: goto label_2b58b8;
        case 0x2b58bcu: goto label_2b58bc;
        case 0x2b58c0u: goto label_2b58c0;
        case 0x2b58c4u: goto label_2b58c4;
        case 0x2b58c8u: goto label_2b58c8;
        case 0x2b58ccu: goto label_2b58cc;
        case 0x2b58d0u: goto label_2b58d0;
        case 0x2b58d4u: goto label_2b58d4;
        case 0x2b58d8u: goto label_2b58d8;
        case 0x2b58dcu: goto label_2b58dc;
        case 0x2b58e0u: goto label_2b58e0;
        case 0x2b58e4u: goto label_2b58e4;
        case 0x2b58e8u: goto label_2b58e8;
        case 0x2b58ecu: goto label_2b58ec;
        case 0x2b58f0u: goto label_2b58f0;
        case 0x2b58f4u: goto label_2b58f4;
        case 0x2b58f8u: goto label_2b58f8;
        case 0x2b58fcu: goto label_2b58fc;
        case 0x2b5900u: goto label_2b5900;
        case 0x2b5904u: goto label_2b5904;
        case 0x2b5908u: goto label_2b5908;
        case 0x2b590cu: goto label_2b590c;
        case 0x2b5910u: goto label_2b5910;
        case 0x2b5914u: goto label_2b5914;
        case 0x2b5918u: goto label_2b5918;
        case 0x2b591cu: goto label_2b591c;
        case 0x2b5920u: goto label_2b5920;
        case 0x2b5924u: goto label_2b5924;
        case 0x2b5928u: goto label_2b5928;
        case 0x2b592cu: goto label_2b592c;
        case 0x2b5930u: goto label_2b5930;
        case 0x2b5934u: goto label_2b5934;
        case 0x2b5938u: goto label_2b5938;
        case 0x2b593cu: goto label_2b593c;
        case 0x2b5940u: goto label_2b5940;
        case 0x2b5944u: goto label_2b5944;
        case 0x2b5948u: goto label_2b5948;
        case 0x2b594cu: goto label_2b594c;
        case 0x2b5950u: goto label_2b5950;
        case 0x2b5954u: goto label_2b5954;
        case 0x2b5958u: goto label_2b5958;
        case 0x2b595cu: goto label_2b595c;
        case 0x2b5960u: goto label_2b5960;
        case 0x2b5964u: goto label_2b5964;
        case 0x2b5968u: goto label_2b5968;
        case 0x2b596cu: goto label_2b596c;
        case 0x2b5970u: goto label_2b5970;
        case 0x2b5974u: goto label_2b5974;
        case 0x2b5978u: goto label_2b5978;
        case 0x2b597cu: goto label_2b597c;
        case 0x2b5980u: goto label_2b5980;
        case 0x2b5984u: goto label_2b5984;
        case 0x2b5988u: goto label_2b5988;
        case 0x2b598cu: goto label_2b598c;
        case 0x2b5990u: goto label_2b5990;
        case 0x2b5994u: goto label_2b5994;
        case 0x2b5998u: goto label_2b5998;
        case 0x2b599cu: goto label_2b599c;
        case 0x2b59a0u: goto label_2b59a0;
        case 0x2b59a4u: goto label_2b59a4;
        case 0x2b59a8u: goto label_2b59a8;
        case 0x2b59acu: goto label_2b59ac;
        case 0x2b59b0u: goto label_2b59b0;
        case 0x2b59b4u: goto label_2b59b4;
        case 0x2b59b8u: goto label_2b59b8;
        case 0x2b59bcu: goto label_2b59bc;
        case 0x2b59c0u: goto label_2b59c0;
        case 0x2b59c4u: goto label_2b59c4;
        case 0x2b59c8u: goto label_2b59c8;
        case 0x2b59ccu: goto label_2b59cc;
        case 0x2b59d0u: goto label_2b59d0;
        case 0x2b59d4u: goto label_2b59d4;
        case 0x2b59d8u: goto label_2b59d8;
        case 0x2b59dcu: goto label_2b59dc;
        case 0x2b59e0u: goto label_2b59e0;
        case 0x2b59e4u: goto label_2b59e4;
        case 0x2b59e8u: goto label_2b59e8;
        case 0x2b59ecu: goto label_2b59ec;
        case 0x2b59f0u: goto label_2b59f0;
        case 0x2b59f4u: goto label_2b59f4;
        case 0x2b59f8u: goto label_2b59f8;
        case 0x2b59fcu: goto label_2b59fc;
        case 0x2b5a00u: goto label_2b5a00;
        case 0x2b5a04u: goto label_2b5a04;
        case 0x2b5a08u: goto label_2b5a08;
        case 0x2b5a0cu: goto label_2b5a0c;
        case 0x2b5a10u: goto label_2b5a10;
        case 0x2b5a14u: goto label_2b5a14;
        case 0x2b5a18u: goto label_2b5a18;
        case 0x2b5a1cu: goto label_2b5a1c;
        case 0x2b5a20u: goto label_2b5a20;
        case 0x2b5a24u: goto label_2b5a24;
        case 0x2b5a28u: goto label_2b5a28;
        case 0x2b5a2cu: goto label_2b5a2c;
        case 0x2b5a30u: goto label_2b5a30;
        case 0x2b5a34u: goto label_2b5a34;
        default: break;
    }

    ctx->pc = 0x2b5890u;

label_2b5890:
    // 0x2b5890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b5890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2b5894:
    // 0x2b5894: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2b5894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b5898:
    // 0x2b5898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2b589c:
    // 0x2b589c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2b589cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2b58a0:
    // 0x2b58a0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_2b58a4:
    if (ctx->pc == 0x2B58A4u) {
        ctx->pc = 0x2B58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58A0u;
        // 0x2b58a4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B58A8u;
        goto label_2b58a8;
    }
    ctx->pc = 0x2B58A0u;
    {
        const bool branch_taken_0x2b58a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58A0u;
        // 0x2b58a4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b58a0) {
            ctx->pc = 0x2B58BCu;
            goto label_2b58bc;
        }
    }
    ctx->pc = 0x2B58A8u;
label_2b58a8:
    // 0x2b58a8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b58a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b58ac:
    // 0x2b58ac: 0xc0ad5c0  jal         func_2B5700
label_2b58b0:
    if (ctx->pc == 0x2B58B0u) {
        ctx->pc = 0x2B58B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58ACu;
        // 0x2b58b0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B58B4u;
        goto label_2b58b4;
    }
    ctx->pc = 0x2B58ACu;
    SET_GPR_U32(ctx, 31, 0x2B58B4u);
    ctx->pc = 0x2B58B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B58ACu;
    // 0x2b58b0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5700u, 0x2B58ACu, 0x2B58B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B58B4u;
label_2b58b4:
    // 0x2b58b4: 0x1000005d  b           . + 4 + (0x5D << 2)
label_2b58b8:
    if (ctx->pc == 0x2B58B8u) {
        ctx->pc = 0x2B58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58B4u;
        // 0x2b58b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B58BCu;
        goto label_2b58bc;
    }
    ctx->pc = 0x2B58B4u;
    {
        const bool branch_taken_0x2b58b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58B4u;
        // 0x2b58b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b58b4) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B58BCu;
label_2b58bc:
    // 0x2b58bc: 0x2482fffb  addiu       $v0, $a0, -0x5
    ctx->pc = 0x2b58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
label_2b58c0:
    // 0x2b58c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2b58c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2b58c4:
    // 0x2b58c4: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
label_2b58c8:
    if (ctx->pc == 0x2B58C8u) {
        ctx->pc = 0x2B58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58C4u;
        // 0x2b58c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B58CCu;
        goto label_2b58cc;
    }
    ctx->pc = 0x2B58C4u;
    {
        const bool branch_taken_0x2b58c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58C4u;
        // 0x2b58c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b58c4) {
            ctx->pc = 0x2B5998u;
            goto label_2b5998;
        }
    }
    ctx->pc = 0x2B58CCu;
label_2b58cc:
    // 0x2b58cc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b58ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_2b58d0:
    // 0x2b58d0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2b58d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2b58d4:
    // 0x2b58d4: 0x24636348  addiu       $v1, $v1, 0x6348
    ctx->pc = 0x2b58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25416));
label_2b58d8:
    // 0x2b58d8: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x2b58d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2b58dc:
    // 0x2b58dc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2b58dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2b58e0:
    // 0x2b58e0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_2b58e4:
    if (ctx->pc == 0x2B58E4u) {
        ctx->pc = 0x2B58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58E0u;
        // 0x2b58e4: 0x2c820005  sltiu       $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B58E8u;
        goto label_2b58e8;
    }
    ctx->pc = 0x2B58E0u;
    {
        const bool branch_taken_0x2b58e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58E0u;
        // 0x2b58e4: 0x2c820005  sltiu       $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b58e0) {
            ctx->pc = 0x2B5974u;
            goto label_2b5974;
        }
    }
    ctx->pc = 0x2B58E8u;
label_2b58e8:
    // 0x2b58e8: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_2b58ec:
    if (ctx->pc == 0x2B58ECu) {
        ctx->pc = 0x2B58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58E8u;
        // 0x2b58ec: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B58F0u;
        goto label_2b58f0;
    }
    ctx->pc = 0x2B58E8u;
    {
        const bool branch_taken_0x2b58e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B58E8u;
        // 0x2b58ec: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b58e8) {
            ctx->pc = 0x2B5A28u;
            goto label_2b5a28;
        }
    }
    ctx->pc = 0x2B58F0u;
label_2b58f0:
    // 0x2b58f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b58f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2b58f4:
    // 0x2b58f4: 0x24422cf0  addiu       $v0, $v0, 0x2CF0
    ctx->pc = 0x2b58f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11504));
label_2b58f8:
    // 0x2b58f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b58f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2b58fc:
    // 0x2b58fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b58fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2b5900:
    // 0x2b5900: 0x800008  jr          $a0
label_2b5904:
    if (ctx->pc == 0x2B5904u) {
        ctx->pc = 0x2B5908u;
        goto label_2b5908;
    }
    ctx->pc = 0x2B5900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B5908u: goto label_2b5908;
            case 0x2B591Cu: goto label_2b591c;
            case 0x2B5930u: goto label_2b5930;
            case 0x2B5948u: goto label_2b5948;
            case 0x2B5960u: goto label_2b5960;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5900u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B5908u;
label_2b5908:
    // 0x2b5908: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b590c:
    // 0x2b590c: 0xc0ad572  jal         func_2B55C8
label_2b5910:
    if (ctx->pc == 0x2B5910u) {
        ctx->pc = 0x2B5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B590Cu;
        // 0x2b5910: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5914u;
        goto label_2b5914;
    }
    ctx->pc = 0x2B590Cu;
    SET_GPR_U32(ctx, 31, 0x2B5914u);
    ctx->pc = 0x2B5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B590Cu;
    // 0x2b5910: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B55C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B55C8u, 0x2B590Cu, 0x2B5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5914u;
label_2b5914:
    // 0x2b5914: 0x10000045  b           . + 4 + (0x45 << 2)
label_2b5918:
    if (ctx->pc == 0x2B5918u) {
        ctx->pc = 0x2B5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5914u;
        // 0x2b5918: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B591Cu;
        goto label_2b591c;
    }
    ctx->pc = 0x2B5914u;
    {
        const bool branch_taken_0x2b5914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5914u;
        // 0x2b5918: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5914) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B591Cu;
label_2b591c:
    // 0x2b591c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b5920:
    // 0x2b5920: 0xc0ad5d8  jal         func_2B5760
label_2b5924:
    if (ctx->pc == 0x2B5924u) {
        ctx->pc = 0x2B5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5920u;
        // 0x2b5924: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5928u;
        goto label_2b5928;
    }
    ctx->pc = 0x2B5920u;
    SET_GPR_U32(ctx, 31, 0x2B5928u);
    ctx->pc = 0x2B5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5920u;
    // 0x2b5924: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5760u, 0x2B5920u, 0x2B5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5928u;
label_2b5928:
    // 0x2b5928: 0x10000040  b           . + 4 + (0x40 << 2)
label_2b592c:
    if (ctx->pc == 0x2B592Cu) {
        ctx->pc = 0x2B592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5928u;
        // 0x2b592c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5930u;
        goto label_2b5930;
    }
    ctx->pc = 0x2B5928u;
    {
        const bool branch_taken_0x2b5928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5928u;
        // 0x2b592c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5928) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B5930u;
label_2b5930:
    // 0x2b5930: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b5930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2b5934:
    // 0x2b5934: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b5938:
    // 0x2b5938: 0xc0ad5f8  jal         func_2B57E0
label_2b593c:
    if (ctx->pc == 0x2B593Cu) {
        ctx->pc = 0x2B593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5938u;
        // 0x2b593c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5940u;
        goto label_2b5940;
    }
    ctx->pc = 0x2B5938u;
    SET_GPR_U32(ctx, 31, 0x2B5940u);
    ctx->pc = 0x2B593Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5938u;
    // 0x2b593c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B57E0u, 0x2B5938u, 0x2B5940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5940u;
label_2b5940:
    // 0x2b5940: 0x1000003a  b           . + 4 + (0x3A << 2)
label_2b5944:
    if (ctx->pc == 0x2B5944u) {
        ctx->pc = 0x2B5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5940u;
        // 0x2b5944: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5948u;
        goto label_2b5948;
    }
    ctx->pc = 0x2B5940u;
    {
        const bool branch_taken_0x2b5940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5940u;
        // 0x2b5944: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5940) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B5948u;
label_2b5948:
    // 0x2b5948: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2b594c:
    // 0x2b594c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b594cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b5950:
    // 0x2b5950: 0xc1eba28  jal         func_7AE8A0
label_2b5954:
    if (ctx->pc == 0x2B5954u) {
        ctx->pc = 0x2B5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5950u;
        // 0x2b5954: 0x24a52c78  addiu       $a1, $a1, 0x2C78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5958u;
        goto label_2b5958;
    }
    ctx->pc = 0x2B5950u;
    SET_GPR_U32(ctx, 31, 0x2B5958u);
    ctx->pc = 0x2B5954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5950u;
    // 0x2b5954: 0x24a52c78  addiu       $a1, $a1, 0x2C78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5950u, 0x2B5958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5958u;
label_2b5958:
    // 0x2b5958: 0x10000034  b           . + 4 + (0x34 << 2)
label_2b595c:
    if (ctx->pc == 0x2B595Cu) {
        ctx->pc = 0x2B595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5958u;
        // 0x2b595c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5960u;
        goto label_2b5960;
    }
    ctx->pc = 0x2B5958u;
    {
        const bool branch_taken_0x2b5958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5958u;
        // 0x2b595c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5958) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B5960u;
label_2b5960:
    // 0x2b5960: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b5964:
    // 0x2b5964: 0xc0ad5a6  jal         func_2B5698
label_2b5968:
    if (ctx->pc == 0x2B5968u) {
        ctx->pc = 0x2B5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5964u;
        // 0x2b5968: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B596Cu;
        goto label_2b596c;
    }
    ctx->pc = 0x2B5964u;
    SET_GPR_U32(ctx, 31, 0x2B596Cu);
    ctx->pc = 0x2B5968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5964u;
    // 0x2b5968: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5698u, 0x2B5964u, 0x2B596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B596Cu;
label_2b596c:
    // 0x2b596c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2b5970:
    if (ctx->pc == 0x2B5970u) {
        ctx->pc = 0x2B5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B596Cu;
        // 0x2b5970: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5974u;
        goto label_2b5974;
    }
    ctx->pc = 0x2B596Cu;
    {
        const bool branch_taken_0x2b596c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B596Cu;
        // 0x2b5970: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b596c) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B5974u;
label_2b5974:
    // 0x2b5974: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_2b5978:
    if (ctx->pc == 0x2B5978u) {
        ctx->pc = 0x2B5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5974u;
        // 0x2b5978: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B597Cu;
        goto label_2b597c;
    }
    ctx->pc = 0x2B5974u;
    {
        const bool branch_taken_0x2b5974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5974u;
        // 0x2b5978: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5974) {
            ctx->pc = 0x2B5A28u;
            goto label_2b5a28;
        }
    }
    ctx->pc = 0x2B597Cu;
label_2b597c:
    // 0x2b597c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b597cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2b5980:
    // 0x2b5980: 0x24422d10  addiu       $v0, $v0, 0x2D10
    ctx->pc = 0x2b5980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11536));
label_2b5984:
    // 0x2b5984: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b5984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2b5988:
    // 0x2b5988: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b5988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2b598c:
    // 0x2b598c: 0x800008  jr          $a0
label_2b5990:
    if (ctx->pc == 0x2B5990u) {
        ctx->pc = 0x2B5994u;
        goto label_2b5994;
    }
    ctx->pc = 0x2B598Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B598Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B5994u;
label_2b5994:
    // 0x2b5994: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b5994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_2b5998:
    // 0x2b5998: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b599c:
    // 0x2b599c: 0xc1eba28  jal         func_7AE8A0
label_2b59a0:
    if (ctx->pc == 0x2B59A0u) {
        ctx->pc = 0x2B59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B599Cu;
        // 0x2b59a0: 0x24a5da40  addiu       $a1, $a1, -0x25C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59A4u;
        goto label_2b59a4;
    }
    ctx->pc = 0x2B599Cu;
    SET_GPR_U32(ctx, 31, 0x2B59A4u);
    ctx->pc = 0x2B59A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B599Cu;
    // 0x2b59a0: 0x24a5da40  addiu       $a1, $a1, -0x25C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B599Cu, 0x2B59A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B59A4u;
label_2b59a4:
    // 0x2b59a4: 0x10000021  b           . + 4 + (0x21 << 2)
label_2b59a8:
    if (ctx->pc == 0x2B59A8u) {
        ctx->pc = 0x2B59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59A4u;
        // 0x2b59a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59ACu;
        goto label_2b59ac;
    }
    ctx->pc = 0x2B59A4u;
    {
        const bool branch_taken_0x2b59a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59A4u;
        // 0x2b59a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b59a4) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B59ACu;
label_2b59ac:
    // 0x2b59ac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b59acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2b59b0:
    // 0x2b59b0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b59b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b59b4:
    // 0x2b59b4: 0xc1eba28  jal         func_7AE8A0
label_2b59b8:
    if (ctx->pc == 0x2B59B8u) {
        ctx->pc = 0x2B59B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59B4u;
        // 0x2b59b8: 0x24a52c90  addiu       $a1, $a1, 0x2C90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59BCu;
        goto label_2b59bc;
    }
    ctx->pc = 0x2B59B4u;
    SET_GPR_U32(ctx, 31, 0x2B59BCu);
    ctx->pc = 0x2B59B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B59B4u;
    // 0x2b59b8: 0x24a52c90  addiu       $a1, $a1, 0x2C90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B59B4u, 0x2B59BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B59BCu;
label_2b59bc:
    // 0x2b59bc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_2b59c0:
    if (ctx->pc == 0x2B59C0u) {
        ctx->pc = 0x2B59C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59BCu;
        // 0x2b59c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59C4u;
        goto label_2b59c4;
    }
    ctx->pc = 0x2B59BCu;
    {
        const bool branch_taken_0x2b59bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B59C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59BCu;
        // 0x2b59c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b59bc) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B59C4u;
label_2b59c4:
    // 0x2b59c4: 0x24a36348  addiu       $v1, $a1, 0x6348
    ctx->pc = 0x2b59c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 25416));
label_2b59c8:
    // 0x2b59c8: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x2b59c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2b59cc:
    // 0x2b59cc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2b59ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2b59d0:
    // 0x2b59d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_2b59d4:
    if (ctx->pc == 0x2B59D4u) {
        ctx->pc = 0x2B59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59D0u;
        // 0x2b59d4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59D8u;
        goto label_2b59d8;
    }
    ctx->pc = 0x2B59D0u;
    {
        const bool branch_taken_0x2b59d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59D0u;
        // 0x2b59d4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b59d0) {
            ctx->pc = 0x2B59F0u;
            goto label_2b59f0;
        }
    }
    ctx->pc = 0x2B59D8u;
label_2b59d8:
    // 0x2b59d8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b59d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2b59dc:
    // 0x2b59dc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b59dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b59e0:
    // 0x2b59e0: 0xc0ad5f8  jal         func_2B57E0
label_2b59e4:
    if (ctx->pc == 0x2B59E4u) {
        ctx->pc = 0x2B59E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59E0u;
        // 0x2b59e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59E8u;
        goto label_2b59e8;
    }
    ctx->pc = 0x2B59E0u;
    SET_GPR_U32(ctx, 31, 0x2B59E8u);
    ctx->pc = 0x2B59E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B59E0u;
    // 0x2b59e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B57E0u, 0x2B59E0u, 0x2B59E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B59E8u;
label_2b59e8:
    // 0x2b59e8: 0x10000010  b           . + 4 + (0x10 << 2)
label_2b59ec:
    if (ctx->pc == 0x2B59ECu) {
        ctx->pc = 0x2B59ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59E8u;
        // 0x2b59ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59F0u;
        goto label_2b59f0;
    }
    ctx->pc = 0x2B59E8u;
    {
        const bool branch_taken_0x2b59e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B59ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59E8u;
        // 0x2b59ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b59e8) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B59F0u;
label_2b59f0:
    // 0x2b59f0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b59f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b59f4:
    // 0x2b59f4: 0xc1eba28  jal         func_7AE8A0
label_2b59f8:
    if (ctx->pc == 0x2B59F8u) {
        ctx->pc = 0x2B59F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59F4u;
        // 0x2b59f8: 0x24a52cb0  addiu       $a1, $a1, 0x2CB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B59FCu;
        goto label_2b59fc;
    }
    ctx->pc = 0x2B59F4u;
    SET_GPR_U32(ctx, 31, 0x2B59FCu);
    ctx->pc = 0x2B59F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B59F4u;
    // 0x2b59f8: 0x24a52cb0  addiu       $a1, $a1, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B59F4u, 0x2B59FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B59FCu;
label_2b59fc:
    // 0x2b59fc: 0x1000000b  b           . + 4 + (0xB << 2)
label_2b5a00:
    if (ctx->pc == 0x2B5A00u) {
        ctx->pc = 0x2B5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59FCu;
        // 0x2b5a00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5A04u;
        goto label_2b5a04;
    }
    ctx->pc = 0x2B59FCu;
    {
        const bool branch_taken_0x2b59fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B59FCu;
        // 0x2b5a00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b59fc) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B5A04u;
label_2b5a04:
    // 0x2b5a04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2b5a08:
    // 0x2b5a08: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b5a0c:
    // 0x2b5a0c: 0xc1eba28  jal         func_7AE8A0
label_2b5a10:
    if (ctx->pc == 0x2B5A10u) {
        ctx->pc = 0x2B5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A0Cu;
        // 0x2b5a10: 0x24a52cd8  addiu       $a1, $a1, 0x2CD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5A14u;
        goto label_2b5a14;
    }
    ctx->pc = 0x2B5A0Cu;
    SET_GPR_U32(ctx, 31, 0x2B5A14u);
    ctx->pc = 0x2B5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5A0Cu;
    // 0x2b5a10: 0x24a52cd8  addiu       $a1, $a1, 0x2CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5A0Cu, 0x2B5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5A14u;
label_2b5a14:
    // 0x2b5a14: 0x10000005  b           . + 4 + (0x5 << 2)
label_2b5a18:
    if (ctx->pc == 0x2B5A18u) {
        ctx->pc = 0x2B5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A14u;
        // 0x2b5a18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5A1Cu;
        goto label_2b5a1c;
    }
    ctx->pc = 0x2B5A14u;
    {
        const bool branch_taken_0x2b5a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A14u;
        // 0x2b5a18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5a14) {
            ctx->pc = 0x2B5A2Cu;
            goto label_2b5a2c;
        }
    }
    ctx->pc = 0x2B5A1Cu;
label_2b5a1c:
    // 0x2b5a1c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2b5a20:
    // 0x2b5a20: 0xc0ad5a6  jal         func_2B5698
label_2b5a24:
    if (ctx->pc == 0x2B5A24u) {
        ctx->pc = 0x2B5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A20u;
        // 0x2b5a24: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5A28u;
        goto label_2b5a28;
    }
    ctx->pc = 0x2B5A20u;
    SET_GPR_U32(ctx, 31, 0x2B5A28u);
    ctx->pc = 0x2B5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5A20u;
    // 0x2b5a24: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5698u, 0x2B5A20u, 0x2B5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5A28u;
label_2b5a28:
    // 0x2b5a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b5a2c:
    // 0x2b5a2c: 0x3e00008  jr          $ra
label_2b5a30:
    if (ctx->pc == 0x2B5A30u) {
        ctx->pc = 0x2B5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A2Cu;
        // 0x2b5a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B5A34u;
        goto label_2b5a34;
    }
    ctx->pc = 0x2B5A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A2Cu;
        // 0x2b5a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5A34u;
label_2b5a34:
    // 0x2b5a34: 0x0  nop
    ctx->pc = 0x2b5a34u;
    // NOP
}
