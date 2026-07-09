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

// Function: sub_00344010
// Address: 0x344010 - 0x344108
void sub_00344010_0x344010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344010_0x344010");
#endif

    switch (ctx->pc) {
        case 0x344010u: goto label_344010;
        case 0x344014u: goto label_344014;
        case 0x344018u: goto label_344018;
        case 0x34401cu: goto label_34401c;
        case 0x344020u: goto label_344020;
        case 0x344024u: goto label_344024;
        case 0x344028u: goto label_344028;
        case 0x34402cu: goto label_34402c;
        case 0x344030u: goto label_344030;
        case 0x344034u: goto label_344034;
        case 0x344038u: goto label_344038;
        case 0x34403cu: goto label_34403c;
        case 0x344040u: goto label_344040;
        case 0x344044u: goto label_344044;
        case 0x344048u: goto label_344048;
        case 0x34404cu: goto label_34404c;
        case 0x344050u: goto label_344050;
        case 0x344054u: goto label_344054;
        case 0x344058u: goto label_344058;
        case 0x34405cu: goto label_34405c;
        case 0x344060u: goto label_344060;
        case 0x344064u: goto label_344064;
        case 0x344068u: goto label_344068;
        case 0x34406cu: goto label_34406c;
        case 0x344070u: goto label_344070;
        case 0x344074u: goto label_344074;
        case 0x344078u: goto label_344078;
        case 0x34407cu: goto label_34407c;
        case 0x344080u: goto label_344080;
        case 0x344084u: goto label_344084;
        case 0x344088u: goto label_344088;
        case 0x34408cu: goto label_34408c;
        case 0x344090u: goto label_344090;
        case 0x344094u: goto label_344094;
        case 0x344098u: goto label_344098;
        case 0x34409cu: goto label_34409c;
        case 0x3440a0u: goto label_3440a0;
        case 0x3440a4u: goto label_3440a4;
        case 0x3440a8u: goto label_3440a8;
        case 0x3440acu: goto label_3440ac;
        case 0x3440b0u: goto label_3440b0;
        case 0x3440b4u: goto label_3440b4;
        case 0x3440b8u: goto label_3440b8;
        case 0x3440bcu: goto label_3440bc;
        case 0x3440c0u: goto label_3440c0;
        case 0x3440c4u: goto label_3440c4;
        case 0x3440c8u: goto label_3440c8;
        case 0x3440ccu: goto label_3440cc;
        case 0x3440d0u: goto label_3440d0;
        case 0x3440d4u: goto label_3440d4;
        case 0x3440d8u: goto label_3440d8;
        case 0x3440dcu: goto label_3440dc;
        case 0x3440e0u: goto label_3440e0;
        case 0x3440e4u: goto label_3440e4;
        case 0x3440e8u: goto label_3440e8;
        case 0x3440ecu: goto label_3440ec;
        case 0x3440f0u: goto label_3440f0;
        case 0x3440f4u: goto label_3440f4;
        case 0x3440f8u: goto label_3440f8;
        case 0x3440fcu: goto label_3440fc;
        case 0x344100u: goto label_344100;
        case 0x344104u: goto label_344104;
        default: break;
    }

    ctx->pc = 0x344010u;

label_344010:
    // 0x344010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x344010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_344014:
    // 0x344014: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x344014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_344018:
    // 0x344018: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x344018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34401c:
    // 0x34401c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34401cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_344020:
    // 0x344020: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x344020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_344024:
    // 0x344024: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x344024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_344028:
    // 0x344028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34402c:
    // 0x34402c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34402cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_344030:
    // 0x344030: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x344030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_344034:
    // 0x344034: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x344034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_344038:
    // 0x344038: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x344038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34403c:
    // 0x34403c: 0x60f809  jalr        $v1
label_344040:
    if (ctx->pc == 0x344040u) {
        ctx->pc = 0x344040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34403Cu;
        // 0x344040: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344044u;
        goto label_344044;
    }
    ctx->pc = 0x34403Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x344044u);
        ctx->pc = 0x344040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34403Cu;
        // 0x344040: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34403Cu, 0x344044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x344044u;
label_344044:
    // 0x344044: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x344044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_344048:
    // 0x344048: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_34404c:
    if (ctx->pc == 0x34404Cu) {
        ctx->pc = 0x34404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344048u;
        // 0x34404c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344050u;
        goto label_344050;
    }
    ctx->pc = 0x344048u;
    {
        const bool branch_taken_0x344048 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x34404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344048u;
        // 0x34404c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344048) {
            ctx->pc = 0x344064u;
            goto label_344064;
        }
    }
    ctx->pc = 0x344050u;
label_344050:
    // 0x344050: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x344050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_344054:
    // 0x344054: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x344054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_344058:
    // 0x344058: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x344058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_34405c:
    // 0x34405c: 0x60f809  jalr        $v1
label_344060:
    if (ctx->pc == 0x344060u) {
        ctx->pc = 0x344060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34405Cu;
        // 0x344060: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344064u;
        goto label_344064;
    }
    ctx->pc = 0x34405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x344064u);
        ctx->pc = 0x344060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34405Cu;
        // 0x344060: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34405Cu, 0x344064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x344064u;
label_344064:
    // 0x344064: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x344064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_344068:
    // 0x344068: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x344068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34406c:
    // 0x34406c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x34406cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_344070:
    // 0x344070: 0x8c470024  lw          $a3, 0x24($v0)
    ctx->pc = 0x344070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_344074:
    // 0x344074: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x344074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_344078:
    // 0x344078: 0xe0f809  jalr        $a3
label_34407c:
    if (ctx->pc == 0x34407Cu) {
        ctx->pc = 0x34407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344078u;
        // 0x34407c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344080u;
        goto label_344080;
    }
    ctx->pc = 0x344078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x344080u);
        ctx->pc = 0x34407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344078u;
        // 0x34407c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344078u, 0x344080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x344080u;
label_344080:
    // 0x344080: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x344080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_344084:
    // 0x344084: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x344084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_344088:
    // 0x344088: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x344088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34408c:
    // 0x34408c: 0x40f809  jalr        $v0
label_344090:
    if (ctx->pc == 0x344090u) {
        ctx->pc = 0x344090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34408Cu;
        // 0x344090: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344094u;
        goto label_344094;
    }
    ctx->pc = 0x34408Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x344094u);
        ctx->pc = 0x344090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34408Cu;
        // 0x344090: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34408Cu, 0x344094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x344094u;
label_344094:
    // 0x344094: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x344094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_344098:
    // 0x344098: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x344098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34409c:
    // 0x34409c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34409cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3440a0:
    // 0x3440a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3440a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3440a4:
    // 0x3440a4: 0x3e00008  jr          $ra
label_3440a8:
    if (ctx->pc == 0x3440A8u) {
        ctx->pc = 0x3440A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440A4u;
        // 0x3440a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3440ACu;
        goto label_3440ac;
    }
    ctx->pc = 0x3440A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3440A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440A4u;
        // 0x3440a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3440A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3440ACu;
label_3440ac:
    // 0x3440ac: 0x0  nop
    ctx->pc = 0x3440acu;
    // NOP
label_3440b0:
    // 0x3440b0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x3440b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_3440b4:
    // 0x3440b4: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x3440b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_3440b8:
    // 0x3440b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3440b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3440bc:
    // 0x3440bc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x3440bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_3440c0:
    // 0x3440c0: 0x3e00008  jr          $ra
label_3440c4:
    if (ctx->pc == 0x3440C4u) {
        ctx->pc = 0x3440C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440C0u;
        // 0x3440c4: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3440C8u;
        goto label_3440c8;
    }
    ctx->pc = 0x3440C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3440C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440C0u;
        // 0x3440c4: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3440C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3440C8u;
label_3440c8:
    // 0x3440c8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3440c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3440cc:
    // 0x3440cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3440ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3440d0:
    // 0x3440d0: 0x2442daf0  addiu       $v0, $v0, -0x2510
    ctx->pc = 0x3440d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957808));
label_3440d4:
    // 0x3440d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3440d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3440d8:
    // 0x3440d8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3440d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3440dc:
    // 0x3440dc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3440e0:
    if (ctx->pc == 0x3440E0u) {
        ctx->pc = 0x3440E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440DCu;
        // 0x3440e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3440E4u;
        goto label_3440e4;
    }
    ctx->pc = 0x3440DCu;
    {
        const bool branch_taken_0x3440dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3440E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440DCu;
        // 0x3440e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3440dc) {
            ctx->pc = 0x3440ECu;
            goto label_3440ec;
        }
    }
    ctx->pc = 0x3440E4u;
label_3440e4:
    // 0x3440e4: 0xc1f203e  jal         func_7C80F8
label_3440e8:
    if (ctx->pc == 0x3440E8u) {
        ctx->pc = 0x3440ECu;
        goto label_3440ec;
    }
    ctx->pc = 0x3440E4u;
    SET_GPR_U32(ctx, 31, 0x3440ECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3440E4u, 0x3440ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3440ECu;
label_3440ec:
    // 0x3440ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3440ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3440f0:
    // 0x3440f0: 0x3e00008  jr          $ra
label_3440f4:
    if (ctx->pc == 0x3440F4u) {
        ctx->pc = 0x3440F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440F0u;
        // 0x3440f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3440F8u;
        goto label_3440f8;
    }
    ctx->pc = 0x3440F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3440F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3440F0u;
        // 0x3440f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3440F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3440F8u;
label_3440f8:
    // 0x3440f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3440f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3440fc:
    // 0x3440fc: 0x0  nop
    ctx->pc = 0x3440fcu;
    // NOP
label_344100:
    // 0x344100: 0x0  nop
    ctx->pc = 0x344100u;
    // NOP
label_344104:
    // 0x344104: 0x0  nop
    ctx->pc = 0x344104u;
    // NOP
}
