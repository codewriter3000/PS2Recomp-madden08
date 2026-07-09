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

// Function: sub_00335FC0
// Address: 0x335fc0 - 0x336048
void sub_00335FC0_0x335fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335FC0_0x335fc0");
#endif

    switch (ctx->pc) {
        case 0x335fc0u: goto label_335fc0;
        case 0x335fc4u: goto label_335fc4;
        case 0x335fc8u: goto label_335fc8;
        case 0x335fccu: goto label_335fcc;
        case 0x335fd0u: goto label_335fd0;
        case 0x335fd4u: goto label_335fd4;
        case 0x335fd8u: goto label_335fd8;
        case 0x335fdcu: goto label_335fdc;
        case 0x335fe0u: goto label_335fe0;
        case 0x335fe4u: goto label_335fe4;
        case 0x335fe8u: goto label_335fe8;
        case 0x335fecu: goto label_335fec;
        case 0x335ff0u: goto label_335ff0;
        case 0x335ff4u: goto label_335ff4;
        case 0x335ff8u: goto label_335ff8;
        case 0x335ffcu: goto label_335ffc;
        case 0x336000u: goto label_336000;
        case 0x336004u: goto label_336004;
        case 0x336008u: goto label_336008;
        case 0x33600cu: goto label_33600c;
        case 0x336010u: goto label_336010;
        case 0x336014u: goto label_336014;
        case 0x336018u: goto label_336018;
        case 0x33601cu: goto label_33601c;
        case 0x336020u: goto label_336020;
        case 0x336024u: goto label_336024;
        case 0x336028u: goto label_336028;
        case 0x33602cu: goto label_33602c;
        case 0x336030u: goto label_336030;
        case 0x336034u: goto label_336034;
        case 0x336038u: goto label_336038;
        case 0x33603cu: goto label_33603c;
        case 0x336040u: goto label_336040;
        case 0x336044u: goto label_336044;
        default: break;
    }

    ctx->pc = 0x335fc0u;

label_335fc0:
    // 0x335fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x335fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_335fc4:
    // 0x335fc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x335fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_335fc8:
    // 0x335fc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x335fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_335fcc:
    // 0x335fcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x335fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_335fd0:
    // 0x335fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x335fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_335fd4:
    // 0x335fd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x335fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_335fd8:
    // 0x335fd8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x335fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_335fdc:
    // 0x335fdc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x335fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_335fe0:
    // 0x335fe0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x335fe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_335fe4:
    // 0x335fe4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x335fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_335fe8:
    // 0x335fe8: 0x40f809  jalr        $v0
label_335fec:
    if (ctx->pc == 0x335FECu) {
        ctx->pc = 0x335FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335FE8u;
        // 0x335fec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x335FF0u;
        goto label_335ff0;
    }
    ctx->pc = 0x335FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x335FF0u);
        ctx->pc = 0x335FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335FE8u;
        // 0x335fec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335FE8u, 0x335FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335FF0u;
label_335ff0:
    // 0x335ff0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x335ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_335ff4:
    // 0x335ff4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x335ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_335ff8:
    // 0x335ff8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_335ffc:
    if (ctx->pc == 0x335FFCu) {
        ctx->pc = 0x335FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335FF8u;
        // 0x335ffc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336000u;
        goto label_336000;
    }
    ctx->pc = 0x335FF8u;
    {
        const bool branch_taken_0x335ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x335FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335FF8u;
        // 0x335ffc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335ff8) {
            ctx->pc = 0x336008u;
            goto label_336008;
        }
    }
    ctx->pc = 0x336000u;
label_336000:
    // 0x336000: 0xc0cd08a  jal         func_334228
label_336004:
    if (ctx->pc == 0x336004u) {
        ctx->pc = 0x336004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336000u;
        // 0x336004: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336008u;
        goto label_336008;
    }
    ctx->pc = 0x336000u;
    SET_GPR_U32(ctx, 31, 0x336008u);
    ctx->pc = 0x336004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336000u;
    // 0x336004: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334228u, 0x336000u, 0x336008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336008u;
label_336008:
    // 0x336008: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x336008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_33600c:
    // 0x33600c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x33600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_336010:
    // 0x336010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336014:
    // 0x336014: 0xc1eb53a  jal         func_7AD4E8
label_336018:
    if (ctx->pc == 0x336018u) {
        ctx->pc = 0x336018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336014u;
        // 0x336018: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33601Cu;
        goto label_33601c;
    }
    ctx->pc = 0x336014u;
    SET_GPR_U32(ctx, 31, 0x33601Cu);
    ctx->pc = 0x336018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336014u;
    // 0x336018: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336014u, 0x33601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33601Cu;
label_33601c:
    // 0x33601c: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x33601cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_336020:
    // 0x336020: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_336024:
    if (ctx->pc == 0x336024u) {
        ctx->pc = 0x336024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336020u;
        // 0x336024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336028u;
        goto label_336028;
    }
    ctx->pc = 0x336020u;
    {
        const bool branch_taken_0x336020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x336024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336020u;
        // 0x336024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336020) {
            ctx->pc = 0x336030u;
            goto label_336030;
        }
    }
    ctx->pc = 0x336028u;
label_336028:
    // 0x336028: 0xc0cd060  jal         func_334180
label_33602c:
    if (ctx->pc == 0x33602Cu) {
        ctx->pc = 0x33602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336028u;
        // 0x33602c: 0x240501f8  addiu       $a1, $zero, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336030u;
        goto label_336030;
    }
    ctx->pc = 0x336028u;
    SET_GPR_U32(ctx, 31, 0x336030u);
    ctx->pc = 0x33602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336028u;
    // 0x33602c: 0x240501f8  addiu       $a1, $zero, 0x1F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x336028u, 0x336030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336030u;
label_336030:
    // 0x336030: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x336030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336034:
    // 0x336034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x336034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336038:
    // 0x336038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33603c:
    // 0x33603c: 0x3e00008  jr          $ra
label_336040:
    if (ctx->pc == 0x336040u) {
        ctx->pc = 0x336040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33603Cu;
        // 0x336040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336044u;
        goto label_336044;
    }
    ctx->pc = 0x33603Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33603Cu;
        // 0x336040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33603Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x336044u;
label_336044:
    // 0x336044: 0x0  nop
    ctx->pc = 0x336044u;
    // NOP
}
