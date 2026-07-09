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

// Function: FUN_0037d088
// Address: 0x37d088 - 0x37d168
void FUN_0037d088_0x37d088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037d088_0x37d088");
#endif

    switch (ctx->pc) {
        case 0x37d088u: goto label_37d088;
        case 0x37d08cu: goto label_37d08c;
        case 0x37d090u: goto label_37d090;
        case 0x37d094u: goto label_37d094;
        case 0x37d098u: goto label_37d098;
        case 0x37d09cu: goto label_37d09c;
        case 0x37d0a0u: goto label_37d0a0;
        case 0x37d0a4u: goto label_37d0a4;
        case 0x37d0a8u: goto label_37d0a8;
        case 0x37d0acu: goto label_37d0ac;
        case 0x37d0b0u: goto label_37d0b0;
        case 0x37d0b4u: goto label_37d0b4;
        case 0x37d0b8u: goto label_37d0b8;
        case 0x37d0bcu: goto label_37d0bc;
        case 0x37d0c0u: goto label_37d0c0;
        case 0x37d0c4u: goto label_37d0c4;
        case 0x37d0c8u: goto label_37d0c8;
        case 0x37d0ccu: goto label_37d0cc;
        case 0x37d0d0u: goto label_37d0d0;
        case 0x37d0d4u: goto label_37d0d4;
        case 0x37d0d8u: goto label_37d0d8;
        case 0x37d0dcu: goto label_37d0dc;
        case 0x37d0e0u: goto label_37d0e0;
        case 0x37d0e4u: goto label_37d0e4;
        case 0x37d0e8u: goto label_37d0e8;
        case 0x37d0ecu: goto label_37d0ec;
        case 0x37d0f0u: goto label_37d0f0;
        case 0x37d0f4u: goto label_37d0f4;
        case 0x37d0f8u: goto label_37d0f8;
        case 0x37d0fcu: goto label_37d0fc;
        case 0x37d100u: goto label_37d100;
        case 0x37d104u: goto label_37d104;
        case 0x37d108u: goto label_37d108;
        case 0x37d10cu: goto label_37d10c;
        case 0x37d110u: goto label_37d110;
        case 0x37d114u: goto label_37d114;
        case 0x37d118u: goto label_37d118;
        case 0x37d11cu: goto label_37d11c;
        case 0x37d120u: goto label_37d120;
        case 0x37d124u: goto label_37d124;
        case 0x37d128u: goto label_37d128;
        case 0x37d12cu: goto label_37d12c;
        case 0x37d130u: goto label_37d130;
        case 0x37d134u: goto label_37d134;
        case 0x37d138u: goto label_37d138;
        case 0x37d13cu: goto label_37d13c;
        case 0x37d140u: goto label_37d140;
        case 0x37d144u: goto label_37d144;
        case 0x37d148u: goto label_37d148;
        case 0x37d14cu: goto label_37d14c;
        case 0x37d150u: goto label_37d150;
        case 0x37d154u: goto label_37d154;
        case 0x37d158u: goto label_37d158;
        case 0x37d15cu: goto label_37d15c;
        case 0x37d160u: goto label_37d160;
        case 0x37d164u: goto label_37d164;
        default: break;
    }

    ctx->pc = 0x37d088u;

label_37d088:
    // 0x37d088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37d088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37d08c:
    // 0x37d08c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x37d08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_37d090:
    // 0x37d090: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37d090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37d094:
    // 0x37d094: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37d094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37d098:
    // 0x37d098: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37d098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37d09c:
    // 0x37d09c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d0a0:
    // 0x37d0a0: 0x14c2002c  bne         $a2, $v0, . + 4 + (0x2C << 2)
label_37d0a4:
    if (ctx->pc == 0x37D0A4u) {
        ctx->pc = 0x37D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0A0u;
        // 0x37d0a4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D0A8u;
        goto label_37d0a8;
    }
    ctx->pc = 0x37D0A0u;
    {
        const bool branch_taken_0x37d0a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x37D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0A0u;
        // 0x37d0a4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d0a0) {
            ctx->pc = 0x37D154u;
            goto label_37d154;
        }
    }
    ctx->pc = 0x37D0A8u;
label_37d0a8:
    // 0x37d0a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37d0ac:
    // 0x37d0ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37d0acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37d0b0:
    // 0x37d0b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37d0b4:
    // 0x37d0b4: 0x40f809  jalr        $v0
label_37d0b8:
    if (ctx->pc == 0x37D0B8u) {
        ctx->pc = 0x37D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0B4u;
        // 0x37d0b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D0BCu;
        goto label_37d0bc;
    }
    ctx->pc = 0x37D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D0BCu);
        ctx->pc = 0x37D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0B4u;
        // 0x37d0b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D0B4u, 0x37D0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D0BCu;
label_37d0bc:
    // 0x37d0bc: 0x8f8528e8  lw          $a1, 0x28E8($gp)
    ctx->pc = 0x37d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_37d0c0:
    // 0x37d0c0: 0xc1eb932  jal         func_7AE4C8
label_37d0c4:
    if (ctx->pc == 0x37D0C4u) {
        ctx->pc = 0x37D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0C0u;
        // 0x37d0c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D0C8u;
        goto label_37d0c8;
    }
    ctx->pc = 0x37D0C0u;
    SET_GPR_U32(ctx, 31, 0x37D0C8u);
    ctx->pc = 0x37D0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D0C0u;
    // 0x37d0c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37D0C0u, 0x37D0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D0C8u;
label_37d0c8:
    // 0x37d0c8: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
label_37d0cc:
    if (ctx->pc == 0x37D0CCu) {
        ctx->pc = 0x37D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0C8u;
        // 0x37d0cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D0D0u;
        goto label_37d0d0;
    }
    ctx->pc = 0x37D0C8u;
    {
        const bool branch_taken_0x37d0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d0c8) {
            ctx->pc = 0x37D0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D0C8u;
            // 0x37d0cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D158u;
            goto label_37d158;
        }
    }
    ctx->pc = 0x37D0D0u;
label_37d0d0:
    // 0x37d0d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37d0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37d0d4:
    // 0x37d0d4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x37d0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_37d0d8:
    // 0x37d0d8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x37d0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_37d0dc:
    // 0x37d0dc: 0x40f809  jalr        $v0
label_37d0e0:
    if (ctx->pc == 0x37D0E0u) {
        ctx->pc = 0x37D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0DCu;
        // 0x37d0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D0E4u;
        goto label_37d0e4;
    }
    ctx->pc = 0x37D0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D0E4u);
        ctx->pc = 0x37D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0DCu;
        // 0x37d0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D0DCu, 0x37D0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D0E4u;
label_37d0e4:
    // 0x37d0e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x37d0e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d0e8:
    // 0x37d0e8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x37d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37d0ec:
    // 0x37d0ec: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x37d0ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_37d0f0:
    // 0x37d0f0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_37d0f4:
    if (ctx->pc == 0x37D0F4u) {
        ctx->pc = 0x37D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0F0u;
        // 0x37d0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D0F8u;
        goto label_37d0f8;
    }
    ctx->pc = 0x37D0F0u;
    {
        const bool branch_taken_0x37d0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0F0u;
        // 0x37d0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d0f0) {
            ctx->pc = 0x37D158u;
            goto label_37d158;
        }
    }
    ctx->pc = 0x37D0F8u;
label_37d0f8:
    // 0x37d0f8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_37d0fc:
    if (ctx->pc == 0x37D0FCu) {
        ctx->pc = 0x37D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0F8u;
        // 0x37d0fc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D100u;
        goto label_37d100;
    }
    ctx->pc = 0x37D0F8u;
    {
        const bool branch_taken_0x37d0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D0F8u;
        // 0x37d0fc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d0f8) {
            ctx->pc = 0x37D15Cu;
            goto label_37d15c;
        }
    }
    ctx->pc = 0x37D100u;
label_37d100:
    // 0x37d100: 0xc1171a0  jal         func_45C680
label_37d104:
    if (ctx->pc == 0x37D104u) {
        ctx->pc = 0x37D108u;
        goto label_37d108;
    }
    ctx->pc = 0x37D100u;
    SET_GPR_U32(ctx, 31, 0x37D108u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x37D100u, 0x37D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D108u;
label_37d108:
    // 0x37d108: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d10c:
    // 0x37d10c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x37d10cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37d110:
    // 0x37d110: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x37d110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_37d114:
    // 0x37d114: 0xa0f809  jalr        $a1
label_37d118:
    if (ctx->pc == 0x37D118u) {
        ctx->pc = 0x37D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D114u;
        // 0x37d118: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D11Cu;
        goto label_37d11c;
    }
    ctx->pc = 0x37D114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37D11Cu);
        ctx->pc = 0x37D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D114u;
        // 0x37d118: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D114u, 0x37D11Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D11Cu;
label_37d11c:
    // 0x37d11c: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x37d11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37d120:
    // 0x37d120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37d120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d124:
    // 0x37d124: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x37d124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37d128:
    // 0x37d128: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x37d128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37d12c:
    // 0x37d12c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37d130:
    // 0x37d130: 0x40f809  jalr        $v0
label_37d134:
    if (ctx->pc == 0x37D134u) {
        ctx->pc = 0x37D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D130u;
        // 0x37d134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D138u;
        goto label_37d138;
    }
    ctx->pc = 0x37D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D138u);
        ctx->pc = 0x37D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D130u;
        // 0x37d134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D130u, 0x37D138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D138u;
label_37d138:
    // 0x37d138: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d13c:
    // 0x37d13c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37d13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37d140:
    // 0x37d140: 0x240600fa  addiu       $a2, $zero, 0xFA
    ctx->pc = 0x37d140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_37d144:
    // 0x37d144: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37d144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37d148:
    // 0x37d148: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x37d148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37d14c:
    // 0x37d14c: 0xe0f809  jalr        $a3
label_37d150:
    if (ctx->pc == 0x37D150u) {
        ctx->pc = 0x37D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D14Cu;
        // 0x37d150: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D154u;
        goto label_37d154;
    }
    ctx->pc = 0x37D14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x37D154u);
        ctx->pc = 0x37D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D14Cu;
        // 0x37d150: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D14Cu, 0x37D154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D154u;
label_37d154:
    // 0x37d154: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37d154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37d158:
    // 0x37d158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37d158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d15c:
    // 0x37d15c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d160:
    // 0x37d160: 0x3e00008  jr          $ra
label_37d164:
    if (ctx->pc == 0x37D164u) {
        ctx->pc = 0x37D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D160u;
        // 0x37d164: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D168u;
        goto label_fallthrough_0x37d160;
    }
    ctx->pc = 0x37D160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D160u;
        // 0x37d164: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37d160:
    ctx->pc = 0x37D168u;
}
