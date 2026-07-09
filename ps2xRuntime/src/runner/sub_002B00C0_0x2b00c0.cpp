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

// Function: sub_002B00C0
// Address: 0x2b00c0 - 0x2b0188
void sub_002B00C0_0x2b00c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B00C0_0x2b00c0");
#endif

    switch (ctx->pc) {
        case 0x2b011cu: goto label_2b011c;
        case 0x2b014cu: goto label_2b014c;
        case 0x2b0168u: goto label_2b0168;
        default: break;
    }

    ctx->pc = 0x2b00c0u;

    // 0x2b00c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b00c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b00c4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b00c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b00c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b00cc: 0x24421268  addiu       $v0, $v0, 0x1268
    ctx->pc = 0x2b00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4712));
    // 0x2b00d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b00d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b00d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b00d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b00d8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b00d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b00dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b00dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b00e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2b00e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2b00e4: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x2b00e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b00e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b00e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b00ec: 0x24c66248  addiu       $a2, $a2, 0x6248
    ctx->pc = 0x2b00ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25160));
    // 0x2b00f0: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x2b00f0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x2b00f4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b00f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b00f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b00fc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2b00fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0100: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2b0100u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b0104: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0108: 0x24a50e20  addiu       $a1, $a1, 0xE20
    ctx->pc = 0x2b0108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3616));
    // 0x2b010c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b010cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b0110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0114u;
    SET_GPR_U32(ctx, 31, 0x2B011Cu);
    ctx->pc = 0x2B0118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0114u;
    // 0x2b0118: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0114u, 0x2B011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B011Cu;
label_2b011c:
    // 0x2b011c: 0x2e100006  sltiu       $s0, $s0, 0x6
    ctx->pc = 0x2b011cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b0120: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B0120u;
    {
        const bool branch_taken_0x2b0120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0120u;
        // 0x2b0124: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0120) {
            ctx->pc = 0x2B0168u;
            goto label_2b0168;
        }
    }
    ctx->pc = 0x2B0128u;
    // 0x2b0128: 0x24420e40  addiu       $v0, $v0, 0xE40
    ctx->pc = 0x2b0128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3648));
    // 0x2b012c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b0130: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2b0130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b0134: 0x600008  jr          $v1
    ctx->pc = 0x2B0134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B013Cu: goto label_2b013c;
            case 0x2B0154u: goto label_2b0154;
            case 0x2B0168u: goto label_2b0168;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0134u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B013Cu;
label_2b013c:
    // 0x2b013c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0140: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b0140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0144: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2B0144u;
    SET_GPR_U32(ctx, 31, 0x2B014Cu);
    ctx->pc = 0x2B0148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0144u;
    // 0x2b0148: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2B0144u, 0x2B014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B014Cu;
label_2b014c:
    // 0x2b014c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B014Cu;
    {
        const bool branch_taken_0x2b014c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B014Cu;
        // 0x2b0150: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b014c) {
            ctx->pc = 0x2B016Cu;
            goto label_2b016c;
        }
    }
    ctx->pc = 0x2B0154u;
label_2b0154:
    // 0x2b0154: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b0154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b0158: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2b0158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b015c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b015cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0160: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B0160u;
    SET_GPR_U32(ctx, 31, 0x2B0168u);
    ctx->pc = 0x2B0164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0160u;
    // 0x2b0164: 0x24a5d848  addiu       $a1, $a1, -0x27B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B0160u, 0x2B0168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0168u;
label_2b0168:
    // 0x2b0168: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b0168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2b016c:
    // 0x2b016c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b016cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0170: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b0170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0174: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2b0174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b0178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b017c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B017Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B017Cu;
        // 0x2b0180: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B017Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0184u;
    // 0x2b0184: 0x0  nop
    ctx->pc = 0x2b0184u;
    // NOP
}
