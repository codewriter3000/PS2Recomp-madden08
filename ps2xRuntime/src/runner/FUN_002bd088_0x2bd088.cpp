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

// Function: FUN_002bd088
// Address: 0x2bd088 - 0x2bd228
void FUN_002bd088_0x2bd088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bd088_0x2bd088");
#endif

    switch (ctx->pc) {
        case 0x2bd0ecu: goto label_2bd0ec;
        case 0x2bd0fcu: goto label_2bd0fc;
        case 0x2bd164u: goto label_2bd164;
        case 0x2bd17cu: goto label_2bd17c;
        case 0x2bd198u: goto label_2bd198;
        case 0x2bd1d0u: goto label_2bd1d0;
        case 0x2bd1f0u: goto label_2bd1f0;
        case 0x2bd210u: goto label_2bd210;
        default: break;
    }

    ctx->pc = 0x2bd088u;

    // 0x2bd088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bd088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bd08c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2bd08cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bd090: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2bd090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2bd094: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2bd094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2bd098: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2bd098u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd09c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2bd09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2bd0a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2bd0a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd0a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2bd0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bd0a8: 0x10860016  beq         $a0, $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BD0A8u;
    {
        const bool branch_taken_0x2bd0a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x2BD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0A8u;
        // 0x2bd0ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0a8) {
            ctx->pc = 0x2BD104u;
            goto label_2bd104;
        }
    }
    ctx->pc = 0x2BD0B0u;
    // 0x2bd0b0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2bd0b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2bd0b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BD0B4u;
    {
        const bool branch_taken_0x2bd0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bd0b4) {
            ctx->pc = 0x2BD0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD0B4u;
            // 0x2bd0b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD0CCu;
            goto label_2bd0cc;
        }
    }
    ctx->pc = 0x2BD0BCu;
    // 0x2bd0bc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BD0BCu;
    {
        const bool branch_taken_0x2bd0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0BCu;
        // 0x2bd0c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0bc) {
            ctx->pc = 0x2BD0E4u;
            goto label_2bd0e4;
        }
    }
    ctx->pc = 0x2BD0C4u;
    // 0x2bd0c4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2BD0C4u;
    {
        const bool branch_taken_0x2bd0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0C4u;
        // 0x2bd0c8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0c4) {
            ctx->pc = 0x2BD218u;
            goto label_2bd218;
        }
    }
    ctx->pc = 0x2BD0CCu;
label_2bd0cc:
    // 0x2bd0cc: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BD0CCu;
    {
        const bool branch_taken_0x2bd0cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BD0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0CCu;
        // 0x2bd0d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0cc) {
            ctx->pc = 0x2BD130u;
            goto label_2bd130;
        }
    }
    ctx->pc = 0x2BD0D4u;
    // 0x2bd0d4: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2BD0D4u;
    {
        const bool branch_taken_0x2bd0d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0D4u;
        // 0x2bd0d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0d4) {
            ctx->pc = 0x2BD1A0u;
            goto label_2bd1a0;
        }
    }
    ctx->pc = 0x2BD0DCu;
    // 0x2bd0dc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2BD0DCu;
    {
        const bool branch_taken_0x2bd0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0DCu;
        // 0x2bd0e0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0dc) {
            ctx->pc = 0x2BD218u;
            goto label_2bd218;
        }
    }
    ctx->pc = 0x2BD0E4u;
label_2bd0e4:
    // 0x2bd0e4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD0E4u;
    SET_GPR_U32(ctx, 31, 0x2BD0ECu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD0E4u, 0x2BD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0ECu;
label_2bd0ec:
    // 0x2bd0ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bd0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd0f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2bd0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd0f4: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x2BD0F4u;
    SET_GPR_U32(ctx, 31, 0x2BD0FCu);
    ctx->pc = 0x2BD0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD0F4u;
    // 0x2bd0f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x2BD0F4u, 0x2BD0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD0FCu;
label_2bd0fc:
    // 0x2bd0fc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2BD0FCu;
    {
        const bool branch_taken_0x2bd0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD0FCu;
        // 0x2bd100: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd0fc) {
            ctx->pc = 0x2BD214u;
            goto label_2bd214;
        }
    }
    ctx->pc = 0x2BD104u;
label_2bd104:
    // 0x2bd104: 0x8f8503e0  lw          $a1, 0x3E0($gp)
    ctx->pc = 0x2bd104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd108: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bd108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bd10c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2bd10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2bd110: 0x90437d2c  lbu         $v1, 0x7D2C($v0)
    ctx->pc = 0x2bd110u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bd114: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD114u;
    {
        const bool branch_taken_0x2bd114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x2BD118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD114u;
        // 0x2bd118: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd114) {
            ctx->pc = 0x2BD128u;
            goto label_2bd128;
        }
    }
    ctx->pc = 0x2BD11Cu;
    // 0x2bd11c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bd11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bd120: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2BD120u;
    {
        const bool branch_taken_0x2bd120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD120u;
        // 0x2bd124: 0x24a54bb0  addiu       $a1, $a1, 0x4BB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd120) {
            ctx->pc = 0x2BD190u;
            goto label_2bd190;
        }
    }
    ctx->pc = 0x2BD128u;
label_2bd128:
    // 0x2bd128: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BD128u;
    {
        const bool branch_taken_0x2bd128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD128u;
        // 0x2bd12c: 0x24a51590  addiu       $a1, $a1, 0x1590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd128) {
            ctx->pc = 0x2BD190u;
            goto label_2bd190;
        }
    }
    ctx->pc = 0x2BD130u;
label_2bd130:
    // 0x2bd130: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bd130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd134: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bd134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bd138: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2bd138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bd13c: 0x90437d2c  lbu         $v1, 0x7D2C($v0)
    ctx->pc = 0x2bd13cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bd140: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BD140u;
    {
        const bool branch_taken_0x2bd140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x2bd140) {
            ctx->pc = 0x2BD144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD140u;
            // 0x2bd144: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD158u;
            goto label_2bd158;
        }
    }
    ctx->pc = 0x2BD148u;
    // 0x2bd148: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bd148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bd14c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd150: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BD150u;
    {
        const bool branch_taken_0x2bd150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD150u;
        // 0x2bd154: 0x24a5db80  addiu       $a1, $a1, -0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd150) {
            ctx->pc = 0x2BD190u;
            goto label_2bd190;
        }
    }
    ctx->pc = 0x2BD158u;
label_2bd158:
    // 0x2bd158: 0x24842b34  addiu       $a0, $a0, 0x2B34
    ctx->pc = 0x2bd158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11060));
    // 0x2bd15c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BD15Cu;
    SET_GPR_U32(ctx, 31, 0x2BD164u);
    ctx->pc = 0x2BD160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD15Cu;
    // 0x2bd160: 0x24a5db60  addiu       $a1, $a1, -0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BD15Cu, 0x2BD164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD164u;
label_2bd164:
    // 0x2bd164: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BD164u;
    {
        const bool branch_taken_0x2bd164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD164u;
        // 0x2bd168: 0x8f8503e0  lw          $a1, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd164) {
            ctx->pc = 0x2BD184u;
            goto label_2bd184;
        }
    }
    ctx->pc = 0x2BD16Cu;
    // 0x2bd16c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd170: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2bd170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd174: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BD174u;
    SET_GPR_U32(ctx, 31, 0x2BD17Cu);
    ctx->pc = 0x2BD178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD174u;
    // 0x2bd178: 0x24a52b34  addiu       $a1, $a1, 0x2B34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BD174u, 0x2BD17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD17Cu;
label_2bd17c:
    // 0x2bd17c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2BD17Cu;
    {
        const bool branch_taken_0x2bd17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD17Cu;
        // 0x2bd180: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd17c) {
            ctx->pc = 0x2BD214u;
            goto label_2bd214;
        }
    }
    ctx->pc = 0x2BD184u;
label_2bd184:
    // 0x2bd184: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bd184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bd188: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bd188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd18c: 0x24a5db68  addiu       $a1, $a1, -0x2498
    ctx->pc = 0x2bd18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957928));
label_2bd190:
    // 0x2bd190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BD190u;
    SET_GPR_U32(ctx, 31, 0x2BD198u);
    ctx->pc = 0x2BD194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD190u;
    // 0x2bd194: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BD190u, 0x2BD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD198u;
label_2bd198:
    // 0x2bd198: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2BD198u;
    {
        const bool branch_taken_0x2bd198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD198u;
        // 0x2bd19c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd198) {
            ctx->pc = 0x2BD214u;
            goto label_2bd214;
        }
    }
    ctx->pc = 0x2BD1A0u;
label_2bd1a0:
    // 0x2bd1a0: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd1a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bd1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bd1a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bd1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bd1ac: 0x90447d2e  lbu         $a0, 0x7D2E($v0)
    ctx->pc = 0x2bd1acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32046)));
    // 0x2bd1b0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BD1B0u;
    {
        const bool branch_taken_0x2bd1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD1B0u;
        // 0x2bd1b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd1b0) {
            ctx->pc = 0x2BD1D8u;
            goto label_2bd1d8;
        }
    }
    ctx->pc = 0x2BD1B8u;
    // 0x2bd1b8: 0x8c477bd4  lw          $a3, 0x7BD4($v0)
    ctx->pc = 0x2bd1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31700)));
    // 0x2bd1bc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2bd1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2bd1c0: 0x24c64be0  addiu       $a2, $a2, 0x4BE0
    ctx->pc = 0x2bd1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19424));
    // 0x2bd1c4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2bd1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2bd1c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2BD1C8u;
    SET_GPR_U32(ctx, 31, 0x2BD1D0u);
    ctx->pc = 0x2BD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD1C8u;
    // 0x2bd1cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2BD1C8u, 0x2BD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD1D0u;
label_2bd1d0:
    // 0x2bd1d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BD1D0u;
    {
        const bool branch_taken_0x2bd1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD1D0u;
        // 0x2bd1d4: 0x2e30000e  sltiu       $s0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd1d0) {
            ctx->pc = 0x2BD1F0u;
            goto label_2bd1f0;
        }
    }
    ctx->pc = 0x2BD1D8u;
label_2bd1d8:
    // 0x2bd1d8: 0x2e30000e  sltiu       $s0, $s1, 0xE
    ctx->pc = 0x2bd1d8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2bd1dc: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x2bd1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2bd1e0: 0x90447bf1  lbu         $a0, 0x7BF1($v0)
    ctx->pc = 0x2bd1e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31729)));
    // 0x2bd1e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2bd1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd1e8: 0xc0af414  jal         func_2BD050
    ctx->pc = 0x2BD1E8u;
    SET_GPR_U32(ctx, 31, 0x2BD1F0u);
    ctx->pc = 0x2BD1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD1E8u;
    // 0x2bd1ec: 0x230300b  movn        $a2, $s1, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD050u, 0x2BD1E8u, 0x2BD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD1F0u;
label_2bd1f0:
    // 0x2bd1f0: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bd1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd1f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bd1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bd1f8: 0x34427be4  ori         $v0, $v0, 0x7BE4
    ctx->pc = 0x2bd1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31716);
    // 0x2bd1fc: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x2bd1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2bd200: 0x230300b  movn        $a2, $s1, $s0
    ctx->pc = 0x2bd200u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x2bd204: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2bd204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bd208: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BD208u;
    SET_GPR_U32(ctx, 31, 0x2BD210u);
    ctx->pc = 0x2BD20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD208u;
    // 0x2bd20c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BD208u, 0x2BD210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD210u;
label_2bd210:
    // 0x2bd210: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2bd210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2bd214:
    // 0x2bd214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2bd214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2bd218:
    // 0x2bd218: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2bd218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd21c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bd21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd220: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD220u;
        // 0x2bd224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD228u;
}
