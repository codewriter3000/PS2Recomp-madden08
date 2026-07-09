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

// Function: FUN_003bd9b8
// Address: 0x3bd9b8 - 0x3bdaa8
void FUN_003bd9b8_0x3bd9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bd9b8_0x3bd9b8");
#endif

    switch (ctx->pc) {
        case 0x3bd9b8u: goto label_3bd9b8;
        case 0x3bd9bcu: goto label_3bd9bc;
        case 0x3bd9c0u: goto label_3bd9c0;
        case 0x3bd9c4u: goto label_3bd9c4;
        case 0x3bd9c8u: goto label_3bd9c8;
        case 0x3bd9ccu: goto label_3bd9cc;
        case 0x3bd9d0u: goto label_3bd9d0;
        case 0x3bd9d4u: goto label_3bd9d4;
        case 0x3bd9d8u: goto label_3bd9d8;
        case 0x3bd9dcu: goto label_3bd9dc;
        case 0x3bd9e0u: goto label_3bd9e0;
        case 0x3bd9e4u: goto label_3bd9e4;
        case 0x3bd9e8u: goto label_3bd9e8;
        case 0x3bd9ecu: goto label_3bd9ec;
        case 0x3bd9f0u: goto label_3bd9f0;
        case 0x3bd9f4u: goto label_3bd9f4;
        case 0x3bd9f8u: goto label_3bd9f8;
        case 0x3bd9fcu: goto label_3bd9fc;
        case 0x3bda00u: goto label_3bda00;
        case 0x3bda04u: goto label_3bda04;
        case 0x3bda08u: goto label_3bda08;
        case 0x3bda0cu: goto label_3bda0c;
        case 0x3bda10u: goto label_3bda10;
        case 0x3bda14u: goto label_3bda14;
        case 0x3bda18u: goto label_3bda18;
        case 0x3bda1cu: goto label_3bda1c;
        case 0x3bda20u: goto label_3bda20;
        case 0x3bda24u: goto label_3bda24;
        case 0x3bda28u: goto label_3bda28;
        case 0x3bda2cu: goto label_3bda2c;
        case 0x3bda30u: goto label_3bda30;
        case 0x3bda34u: goto label_3bda34;
        case 0x3bda38u: goto label_3bda38;
        case 0x3bda3cu: goto label_3bda3c;
        case 0x3bda40u: goto label_3bda40;
        case 0x3bda44u: goto label_3bda44;
        case 0x3bda48u: goto label_3bda48;
        case 0x3bda4cu: goto label_3bda4c;
        case 0x3bda50u: goto label_3bda50;
        case 0x3bda54u: goto label_3bda54;
        case 0x3bda58u: goto label_3bda58;
        case 0x3bda5cu: goto label_3bda5c;
        case 0x3bda60u: goto label_3bda60;
        case 0x3bda64u: goto label_3bda64;
        case 0x3bda68u: goto label_3bda68;
        case 0x3bda6cu: goto label_3bda6c;
        case 0x3bda70u: goto label_3bda70;
        case 0x3bda74u: goto label_3bda74;
        case 0x3bda78u: goto label_3bda78;
        case 0x3bda7cu: goto label_3bda7c;
        case 0x3bda80u: goto label_3bda80;
        case 0x3bda84u: goto label_3bda84;
        case 0x3bda88u: goto label_3bda88;
        case 0x3bda8cu: goto label_3bda8c;
        case 0x3bda90u: goto label_3bda90;
        case 0x3bda94u: goto label_3bda94;
        case 0x3bda98u: goto label_3bda98;
        case 0x3bda9cu: goto label_3bda9c;
        case 0x3bdaa0u: goto label_3bdaa0;
        case 0x3bdaa4u: goto label_3bdaa4;
        default: break;
    }

    ctx->pc = 0x3bd9b8u;

label_3bd9b8:
    // 0x3bd9b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bd9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bd9bc:
    // 0x3bd9bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bd9c0:
    // 0x3bd9c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bd9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bd9c4:
    // 0x3bd9c4: 0x24422650  addiu       $v0, $v0, 0x2650
    ctx->pc = 0x3bd9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9808));
label_3bd9c8:
    // 0x3bd9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bd9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bd9cc:
    // 0x3bd9cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bd9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bd9d0:
    // 0x3bd9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bd9d4:
    // 0x3bd9d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3bd9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3bd9d8:
    // 0x3bd9d8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3bd9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3bd9dc:
    // 0x3bd9dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bd9e0:
    if (ctx->pc == 0x3BD9E0u) {
        ctx->pc = 0x3BD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD9DCu;
        // 0x3bd9e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD9E4u;
        goto label_3bd9e4;
    }
    ctx->pc = 0x3BD9DCu;
    {
        const bool branch_taken_0x3bd9dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD9DCu;
        // 0x3bd9e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd9dc) {
            ctx->pc = 0x3BD9F0u;
            goto label_3bd9f0;
        }
    }
    ctx->pc = 0x3BD9E4u;
label_3bd9e4:
    // 0x3bd9e4: 0xc0ff632  jal         func_3FD8C8
label_3bd9e8:
    if (ctx->pc == 0x3BD9E8u) {
        ctx->pc = 0x3BD9ECu;
        goto label_3bd9ec;
    }
    ctx->pc = 0x3BD9E4u;
    SET_GPR_U32(ctx, 31, 0x3BD9ECu);
    ctx->pc = 0x3FD8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD8C8u, 0x3BD9E4u, 0x3BD9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD9ECu;
label_3bd9ec:
    // 0x3bd9ec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3bd9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3bd9f0:
    // 0x3bd9f0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3bd9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bd9f4:
    // 0x3bd9f4: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3bd9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bd9f8:
    // 0x3bd9f8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3bd9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3bd9fc:
    // 0x3bd9fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3bd9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3bda00:
    // 0x3bda00: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3bda00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3bda04:
    // 0x3bda04: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bda04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bda08:
    // 0x3bda08: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3bda08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3bda0c:
    // 0x3bda0c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3bda0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bda10:
    // 0x3bda10: 0x60f809  jalr        $v1
label_3bda14:
    if (ctx->pc == 0x3BDA14u) {
        ctx->pc = 0x3BDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA10u;
        // 0x3bda14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA18u;
        goto label_3bda18;
    }
    ctx->pc = 0x3BDA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDA18u);
        ctx->pc = 0x3BDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA10u;
        // 0x3bda14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDA10u, 0x3BDA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDA18u;
label_3bda18:
    // 0x3bda18: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3bda18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bda1c:
    // 0x3bda1c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bda20:
    if (ctx->pc == 0x3BDA20u) {
        ctx->pc = 0x3BDA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA1Cu;
        // 0x3bda20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA24u;
        goto label_3bda24;
    }
    ctx->pc = 0x3BDA1Cu;
    {
        const bool branch_taken_0x3bda1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda1c) {
            ctx->pc = 0x3BDA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA1Cu;
            // 0x3bda20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA30u;
            goto label_3bda30;
        }
    }
    ctx->pc = 0x3BDA24u;
label_3bda24:
    // 0x3bda24: 0xc115d3c  jal         func_4574F0
label_3bda28:
    if (ctx->pc == 0x3BDA28u) {
        ctx->pc = 0x3BDA2Cu;
        goto label_3bda2c;
    }
    ctx->pc = 0x3BDA24u;
    SET_GPR_U32(ctx, 31, 0x3BDA2Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA24u, 0x3BDA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA2Cu;
label_3bda2c:
    // 0x3bda2c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3bda2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3bda30:
    // 0x3bda30: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bda34:
    if (ctx->pc == 0x3BDA34u) {
        ctx->pc = 0x3BDA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA30u;
        // 0x3bda34: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA38u;
        goto label_3bda38;
    }
    ctx->pc = 0x3BDA30u;
    {
        const bool branch_taken_0x3bda30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda30) {
            ctx->pc = 0x3BDA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA30u;
            // 0x3bda34: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA44u;
            goto label_3bda44;
        }
    }
    ctx->pc = 0x3BDA38u;
label_3bda38:
    // 0x3bda38: 0xc115d3c  jal         func_4574F0
label_3bda3c:
    if (ctx->pc == 0x3BDA3Cu) {
        ctx->pc = 0x3BDA40u;
        goto label_3bda40;
    }
    ctx->pc = 0x3BDA38u;
    SET_GPR_U32(ctx, 31, 0x3BDA40u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA38u, 0x3BDA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA40u;
label_3bda40:
    // 0x3bda40: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3bda40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3bda44:
    // 0x3bda44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bda48:
    if (ctx->pc == 0x3BDA48u) {
        ctx->pc = 0x3BDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA44u;
        // 0x3bda48: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA4Cu;
        goto label_3bda4c;
    }
    ctx->pc = 0x3BDA44u;
    {
        const bool branch_taken_0x3bda44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda44) {
            ctx->pc = 0x3BDA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA44u;
            // 0x3bda48: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA58u;
            goto label_3bda58;
        }
    }
    ctx->pc = 0x3BDA4Cu;
label_3bda4c:
    // 0x3bda4c: 0xc115d3c  jal         func_4574F0
label_3bda50:
    if (ctx->pc == 0x3BDA50u) {
        ctx->pc = 0x3BDA54u;
        goto label_3bda54;
    }
    ctx->pc = 0x3BDA4Cu;
    SET_GPR_U32(ctx, 31, 0x3BDA54u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA4Cu, 0x3BDA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA54u;
label_3bda54:
    // 0x3bda54: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3bda54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3bda58:
    // 0x3bda58: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bda5c:
    if (ctx->pc == 0x3BDA5Cu) {
        ctx->pc = 0x3BDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA58u;
        // 0x3bda5c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA60u;
        goto label_3bda60;
    }
    ctx->pc = 0x3BDA58u;
    {
        const bool branch_taken_0x3bda58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA58u;
        // 0x3bda5c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bda58) {
            ctx->pc = 0x3BDA6Cu;
            goto label_3bda6c;
        }
    }
    ctx->pc = 0x3BDA60u;
label_3bda60:
    // 0x3bda60: 0xc115d3c  jal         func_4574F0
label_3bda64:
    if (ctx->pc == 0x3BDA64u) {
        ctx->pc = 0x3BDA68u;
        goto label_3bda68;
    }
    ctx->pc = 0x3BDA60u;
    SET_GPR_U32(ctx, 31, 0x3BDA68u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA60u, 0x3BDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA68u;
label_3bda68:
    // 0x3bda68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bda68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bda6c:
    // 0x3bda6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bda6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bda70:
    // 0x3bda70: 0x244226d8  addiu       $v0, $v0, 0x26D8
    ctx->pc = 0x3bda70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9944));
label_3bda74:
    // 0x3bda74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bda74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bda78:
    // 0x3bda78: 0xc115cda  jal         func_457368
label_3bda7c:
    if (ctx->pc == 0x3BDA7Cu) {
        ctx->pc = 0x3BDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA78u;
        // 0x3bda7c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA80u;
        goto label_3bda80;
    }
    ctx->pc = 0x3BDA78u;
    SET_GPR_U32(ctx, 31, 0x3BDA80u);
    ctx->pc = 0x3BDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDA78u;
    // 0x3bda7c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BDA78u, 0x3BDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA80u;
label_3bda80:
    // 0x3bda80: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bda80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bda84:
    // 0x3bda84: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bda88:
    if (ctx->pc == 0x3BDA88u) {
        ctx->pc = 0x3BDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA84u;
        // 0x3bda88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA8Cu;
        goto label_3bda8c;
    }
    ctx->pc = 0x3BDA84u;
    {
        const bool branch_taken_0x3bda84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda84) {
            ctx->pc = 0x3BDA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA84u;
            // 0x3bda88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA98u;
            goto label_3bda98;
        }
    }
    ctx->pc = 0x3BDA8Cu;
label_3bda8c:
    // 0x3bda8c: 0xc115cfa  jal         func_4573E8
label_3bda90:
    if (ctx->pc == 0x3BDA90u) {
        ctx->pc = 0x3BDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA8Cu;
        // 0x3bda90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA94u;
        goto label_3bda94;
    }
    ctx->pc = 0x3BDA8Cu;
    SET_GPR_U32(ctx, 31, 0x3BDA94u);
    ctx->pc = 0x3BDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDA8Cu;
    // 0x3bda90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BDA8Cu, 0x3BDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA94u;
label_3bda94:
    // 0x3bda94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bda94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bda98:
    // 0x3bda98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bda98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bda9c:
    // 0x3bda9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bda9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdaa0:
    // 0x3bdaa0: 0x3e00008  jr          $ra
label_3bdaa4:
    if (ctx->pc == 0x3BDAA4u) {
        ctx->pc = 0x3BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAA0u;
        // 0x3bdaa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDAA8u;
        goto label_fallthrough_0x3bdaa0;
    }
    ctx->pc = 0x3BDAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAA0u;
        // 0x3bdaa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bdaa0:
    ctx->pc = 0x3BDAA8u;
}
