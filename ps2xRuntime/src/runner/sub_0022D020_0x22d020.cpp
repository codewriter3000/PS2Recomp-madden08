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

// Function: sub_0022D020
// Address: 0x22d020 - 0x22d128
void sub_0022D020_0x22d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D020_0x22d020");
#endif

    switch (ctx->pc) {
        case 0x22d06cu: goto label_22d06c;
        case 0x22d09cu: goto label_22d09c;
        case 0x22d0a8u: goto label_22d0a8;
        case 0x22d0e8u: goto label_22d0e8;
        case 0x22d0f8u: goto label_22d0f8;
        case 0x22d100u: goto label_22d100;
        default: break;
    }

    ctx->pc = 0x22d020u;

    // 0x22d020: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22d020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22d024: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x22d024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x22d028: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22d028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22d02c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x22d02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22d030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d034: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22d034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d038: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22d038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d03c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22d03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22d040: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22d040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22d044: 0x24a57828  addiu       $a1, $a1, 0x7828
    ctx->pc = 0x22d044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30760));
    // 0x22d048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22d048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22d04c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22d04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d050: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x22d050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x22d054: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22d054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d058: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x22d058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x22d05c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22d05cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22d060: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22d060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22d064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22D064u;
    SET_GPR_U32(ctx, 31, 0x22D06Cu);
    ctx->pc = 0x22D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D064u;
    // 0x22d068: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22D064u, 0x22D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D06Cu;
label_22d06c:
    // 0x22d06c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22d06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d070: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x22D070u;
    {
        const bool branch_taken_0x22d070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D070u;
        // 0x22d074: 0x8f87db0c  lw          $a3, -0x24F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d070) {
            ctx->pc = 0x22D0A0u;
            goto label_22d0a0;
        }
    }
    ctx->pc = 0x22D078u;
    // 0x22d078: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22d078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22d07c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22d07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22d080: 0x10e20021  beq         $a3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x22D080u;
    {
        const bool branch_taken_0x22d080 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D080u;
        // 0x22d084: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d080) {
            ctx->pc = 0x22D108u;
            goto label_22d108;
        }
    }
    ctx->pc = 0x22D088u;
    // 0x22d088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22d088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d08c: 0x24a57870  addiu       $a1, $a1, 0x7870
    ctx->pc = 0x22d08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30832));
    // 0x22d090: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x22d090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22d094: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22D094u;
    SET_GPR_U32(ctx, 31, 0x22D09Cu);
    ctx->pc = 0x22D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D094u;
    // 0x22d098: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22D094u, 0x22D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D09Cu;
label_22d09c:
    // 0x22d09c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22d09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22d0a0:
    // 0x22d0a0: 0xc19e0c8  jal         func_678320
    ctx->pc = 0x22D0A0u;
    SET_GPR_U32(ctx, 31, 0x22D0A8u);
    ctx->pc = 0x678320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678320u, 0x22D0A0u, 0x22D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D0A8u;
label_22d0a8:
    // 0x22d0a8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x22d0a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x22d0ac: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22D0ACu;
    {
        const bool branch_taken_0x22d0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0ACu;
        // 0x22d0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0ac) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0B4u;
    // 0x22d0b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d0b8: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x22d0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x22d0bc: 0x28830064  slti        $v1, $a0, 0x64
    ctx->pc = 0x22d0bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x22d0c0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D0C0u;
    {
        const bool branch_taken_0x22d0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0C0u;
        // 0x22d0c4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0c0) {
            ctx->pc = 0x22D108u;
            goto label_22d108;
        }
    }
    ctx->pc = 0x22D0C8u;
    // 0x22d0c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x22d0c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22d0cc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22D0CCu;
    {
        const bool branch_taken_0x22d0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0CCu;
        // 0x22d0d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0cc) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0D4u;
    // 0x22d0d4: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x22D0D4u;
    {
        const bool branch_taken_0x22d0d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0D4u;
        // 0x22d0d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0d4) {
            ctx->pc = 0x22D110u;
            goto label_22d110;
        }
    }
    ctx->pc = 0x22D0DCu;
    // 0x22d0dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22d0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d0e0: 0xc0879da  jal         func_21E768
    ctx->pc = 0x22D0E0u;
    SET_GPR_U32(ctx, 31, 0x22D0E8u);
    ctx->pc = 0x22D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D0E0u;
    // 0x22d0e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E768u, 0x22D0E0u, 0x22D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D0E8u;
label_22d0e8:
    // 0x22d0e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22D0E8u;
    {
        const bool branch_taken_0x22d0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0E8u;
        // 0x22d0ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0e8) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0F0u;
    // 0x22d0f0: 0xc08b234  jal         func_22C8D0
    ctx->pc = 0x22D0F0u;
    SET_GPR_U32(ctx, 31, 0x22D0F8u);
    ctx->pc = 0x22C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C8D0u, 0x22D0F0u, 0x22D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D0F8u;
label_22d0f8:
    // 0x22d0f8: 0xc19e0b2  jal         func_6782C8
    ctx->pc = 0x22D0F8u;
    SET_GPR_U32(ctx, 31, 0x22D100u);
    ctx->pc = 0x22D0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D0F8u;
    // 0x22d0fc: 0x112023  negu        $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6782C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6782C8u, 0x22D0F8u, 0x22D100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D100u;
label_22d100:
    // 0x22d100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22D100u;
    {
        const bool branch_taken_0x22d100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D100u;
        // 0x22d104: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d100) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D108u;
label_22d108:
    // 0x22d108: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22d108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d10c:
    // 0x22d10c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22d10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_22d110:
    // 0x22d110: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22d110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22d118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d11c: 0x3e00008  jr          $ra
    ctx->pc = 0x22D11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D11Cu;
        // 0x22d120: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D124u;
    // 0x22d124: 0x0  nop
    ctx->pc = 0x22d124u;
    // NOP
}
