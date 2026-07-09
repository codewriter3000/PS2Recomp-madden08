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

// Function: sub_006A0960
// Address: 0x6a0960 - 0x6a0af8
void sub_006A0960_0x6a0960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A0960_0x6a0960");
#endif

    switch (ctx->pc) {
        case 0x6a09a8u: goto label_6a09a8;
        case 0x6a09d8u: goto label_6a09d8;
        case 0x6a09f8u: goto label_6a09f8;
        case 0x6a0a30u: goto label_6a0a30;
        case 0x6a0a54u: goto label_6a0a54;
        case 0x6a0a6cu: goto label_6a0a6c;
        default: break;
    }

    ctx->pc = 0x6a0960u;

    // 0x6a0960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a0960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a0964: 0x8f82b368  lw          $v0, -0x4C98($gp)
    ctx->pc = 0x6a0964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947688)));
    // 0x6a0968: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a0968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a096c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a096cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a0970: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6a0970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a0974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a0978: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x6a0978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a097c: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x6A097Cu;
    {
        const bool branch_taken_0x6a097c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A097Cu;
        // 0x6a0980: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a097c) {
            ctx->pc = 0x6A0AE0u;
            goto label_6a0ae0;
        }
    }
    ctx->pc = 0x6A0984u;
    // 0x6a0984: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a0984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a0988: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a0988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a098c: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A098Cu;
    {
        const bool branch_taken_0x6a098c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A098Cu;
        // 0x6a0990: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a098c) {
            ctx->pc = 0x6A09E8u;
            goto label_6a09e8;
        }
    }
    ctx->pc = 0x6A0994u;
    // 0x6a0994: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0998: 0x9388b360  lbu         $t0, -0x4CA0($gp)
    ctx->pc = 0x6a0998u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947680)));
    // 0x6a099c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a099cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a09a0: 0xc1c2448  jal         func_709120
    ctx->pc = 0x6A09A0u;
    SET_GPR_U32(ctx, 31, 0x6A09A8u);
    ctx->pc = 0x6A09A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A09A0u;
    // 0x6a09a4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x6A09A0u, 0x6A09A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A09A8u;
label_6a09a8:
    // 0x6a09a8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x6a09a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6a09ac: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6A09ACu;
    {
        const bool branch_taken_0x6a09ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A09ACu;
        // 0x6a09b0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a09ac) {
            ctx->pc = 0x6A0AE0u;
            goto label_6a0ae0;
        }
    }
    ctx->pc = 0x6A09B4u;
    // 0x6a09b4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6a09b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6a09b8: 0x244206c0  addiu       $v0, $v0, 0x6C0
    ctx->pc = 0x6a09b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1728));
    // 0x6a09bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a09c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a09c4: 0x800008  jr          $a0
    ctx->pc = 0x6A09C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A09CCu: goto label_6a09cc;
            case 0x6A0A20u: goto label_6a0a20;
            case 0x6A0A40u: goto label_6a0a40;
            case 0x6A0AC4u: goto label_6a0ac4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A09C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A09CCu;
label_6a09cc:
    // 0x6a09cc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6a09ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a09d0: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6A09D0u;
    SET_GPR_U32(ctx, 31, 0x6A09D8u);
    ctx->pc = 0x6A09D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A09D0u;
    // 0x6a09d4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6A09D0u, 0x6A09D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A09D8u;
label_6a09d8:
    // 0x6a09d8: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6A09D8u;
    {
        const bool branch_taken_0x6a09d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A09D8u;
        // 0x6a09dc: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a09d8) {
            ctx->pc = 0x6A0A74u;
            goto label_6a0a74;
        }
    }
    ctx->pc = 0x6A09E0u;
    // 0x6a09e0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6A09E0u;
    {
        const bool branch_taken_0x6a09e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A09E0u;
        // 0x6a09e4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a09e0) {
            ctx->pc = 0x6A0A98u;
            goto label_6a0a98;
        }
    }
    ctx->pc = 0x6A09E8u;
label_6a09e8:
    // 0x6a09e8: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a09e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a09ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a09ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a09f0: 0xc1c24da  jal         func_709368
    ctx->pc = 0x6A09F0u;
    SET_GPR_U32(ctx, 31, 0x6A09F8u);
    ctx->pc = 0x6A09F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A09F0u;
    // 0x6a09f4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709368u, 0x6A09F0u, 0x6A09F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A09F8u;
label_6a09f8:
    // 0x6a09f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6a09f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a09fc: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x6a09fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6a0a00: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6A0A00u;
    {
        const bool branch_taken_0x6a0a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0A00u;
        // 0x6a0a04: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0a00) {
            ctx->pc = 0x6A0AE0u;
            goto label_6a0ae0;
        }
    }
    ctx->pc = 0x6A0A08u;
    // 0x6a0a08: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6a0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6a0a0c: 0x244206e0  addiu       $v0, $v0, 0x6E0
    ctx->pc = 0x6a0a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1760));
    // 0x6a0a10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a0a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a0a14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a0a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a0a18: 0x800008  jr          $a0
    ctx->pc = 0x6A0A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A0A20u: goto label_6a0a20;
            case 0x6A0A38u: goto label_6a0a38;
            case 0x6A0A5Cu: goto label_6a0a5c;
            case 0x6A0AC4u: goto label_6a0ac4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0A18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A0A20u;
label_6a0a20:
    // 0x6a0a20: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x6a0a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a0a24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6a0a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0a28: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x6A0A28u;
    SET_GPR_U32(ctx, 31, 0x6A0A30u);
    ctx->pc = 0x6A0A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0A28u;
    // 0x6a0a2c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x6A0A28u, 0x6A0A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0A30u;
label_6a0a30:
    // 0x6a0a30: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6A0A30u;
    {
        const bool branch_taken_0x6a0a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0A30u;
        // 0x6a0a34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0a30) {
            ctx->pc = 0x6A0AE4u;
            goto label_6a0ae4;
        }
    }
    ctx->pc = 0x6A0A38u;
label_6a0a38:
    // 0x6a0a38: 0x50a00023  beql        $a1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x6A0A38u;
    {
        const bool branch_taken_0x6a0a38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a0a38) {
            ctx->pc = 0x6A0A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A0A38u;
            // 0x6a0a3c: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A0AC8u;
            goto label_6a0ac8;
        }
    }
    ctx->pc = 0x6A0A40u;
label_6a0a40:
    // 0x6a0a40: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6a0a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a0a44: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x6a0a44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a0a48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6a0a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0a4c: 0xc1c23aa  jal         func_708EA8
    ctx->pc = 0x6A0A4Cu;
    SET_GPR_U32(ctx, 31, 0x6A0A54u);
    ctx->pc = 0x6A0A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0A4Cu;
    // 0x6a0a50: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708EA8u, 0x6A0A4Cu, 0x6A0A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0A54u;
label_6a0a54:
    // 0x6a0a54: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A0A54u;
    {
        const bool branch_taken_0x6a0a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0A54u;
        // 0x6a0a58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0a54) {
            ctx->pc = 0x6A0AE4u;
            goto label_6a0ae4;
        }
    }
    ctx->pc = 0x6A0A5Cu;
label_6a0a5c:
    // 0x6a0a5c: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A0A5Cu;
    {
        const bool branch_taken_0x6a0a5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0A5Cu;
        // 0x6a0a60: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0a5c) {
            ctx->pc = 0x6A0AC4u;
            goto label_6a0ac4;
        }
    }
    ctx->pc = 0x6A0A64u;
    // 0x6a0a64: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6A0A64u;
    SET_GPR_U32(ctx, 31, 0x6A0A6Cu);
    ctx->pc = 0x6A0A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0A64u;
    // 0x6a0a68: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6A0A64u, 0x6A0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0A6Cu;
label_6a0a6c:
    // 0x6a0a6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A0A6Cu;
    {
        const bool branch_taken_0x6a0a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0A6Cu;
        // 0x6a0a70: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0a6c) {
            ctx->pc = 0x6A0A94u;
            goto label_6a0a94;
        }
    }
    ctx->pc = 0x6A0A74u;
label_6a0a74:
    // 0x6a0a74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a0a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a0a78: 0x24478af8  addiu       $a3, $v0, -0x7508
    ctx->pc = 0x6a0a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937336));
    // 0x6a0a7c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6a0a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6a0a80: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6a0a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6a0a84: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x6a0a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a0a88: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x6a0a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a0a8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6A0A8Cu;
    {
        const bool branch_taken_0x6a0a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0A8Cu;
        // 0x6a0a90: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0a8c) {
            ctx->pc = 0x6A0AE4u;
            goto label_6a0ae4;
        }
    }
    ctx->pc = 0x6A0A94u;
label_6a0a94:
    // 0x6a0a94: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a0a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
label_6a0a98:
    // 0x6a0a98: 0x244706a8  addiu       $a3, $v0, 0x6A8
    ctx->pc = 0x6a0a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1704));
    // 0x6a0a9c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6a0a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6a0aa0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6a0aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6a0aa4: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6a0aa4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6a0aa8: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6a0aa8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 9)));
    // 0x6a0aac: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x6a0aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a0ab0: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x6a0ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a0ab4: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6a0ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a0ab8: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6a0ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a0abc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6A0ABCu;
    {
        const bool branch_taken_0x6a0abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0ABCu;
        // 0x6a0ac0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0abc) {
            ctx->pc = 0x6A0AE4u;
            goto label_6a0ae4;
        }
    }
    ctx->pc = 0x6A0AC4u;
label_6a0ac4:
    // 0x6a0ac4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x6a0ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_6a0ac8:
    // 0x6a0ac8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a0ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a0acc: 0x24478aa0  addiu       $a3, $v0, -0x7560
    ctx->pc = 0x6a0accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937248));
    // 0x6a0ad0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6a0ad0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908AA0u));
    // 0x6a0ad4: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6a0ad4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x908AA1u));
    // 0x6a0ad8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x6a0ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a0adc: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6a0adcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
label_6a0ae0:
    // 0x6a0ae0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a0ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6a0ae4:
    // 0x6a0ae4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a0ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a0ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a0ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a0aec: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0AECu;
        // 0x6a0af0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0AF4u;
    // 0x6a0af4: 0x0  nop
    ctx->pc = 0x6a0af4u;
    // NOP
}
