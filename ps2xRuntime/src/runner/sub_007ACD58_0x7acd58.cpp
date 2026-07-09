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

// Function: sub_007ACD58
// Address: 0x7acd58 - 0x7ace30
void sub_007ACD58_0x7acd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACD58_0x7acd58");
#endif

    switch (ctx->pc) {
        case 0x7acdacu: goto label_7acdac;
        case 0x7acdc8u: goto label_7acdc8;
        case 0x7acde0u: goto label_7acde0;
        case 0x7acde8u: goto label_7acde8;
        case 0x7acdf8u: goto label_7acdf8;
        default: break;
    }

    ctx->pc = 0x7acd58u;

    // 0x7acd58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7acd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7acd5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7acd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7acd60: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7acd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7acd64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7acd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7acd68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7acd68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7acd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7acd70: 0x2442c620  addiu       $v0, $v0, -0x39E0
    ctx->pc = 0x7acd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952480));
    // 0x7acd74: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7acd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7acd78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7acd78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7acd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7acd80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7acd80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acd88: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x7acd88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7acd8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7acd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd90: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7acd90u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x88C622u));
    // 0x7acd94: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x7acd94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88C628u));
    // 0x7acd98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7acd98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7acd9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7acd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7acda0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x7acda0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7acda4: 0xc1eb2f2  jal         func_7ACBC8
    ctx->pc = 0x7ACDA4u;
    SET_GPR_U32(ctx, 31, 0x7ACDACu);
    ctx->pc = 0x7ACDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACDA4u;
    // 0x7acda8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACBC8u, 0x7ACDA4u, 0x7ACDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACDACu;
label_7acdac:
    // 0x7acdac: 0x52400007  beql        $s2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7ACDACu;
    {
        const bool branch_taken_0x7acdac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7acdac) {
            ctx->pc = 0x7ACDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACDACu;
            // 0x7acdb0: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACDCCu;
            goto label_7acdcc;
        }
    }
    ctx->pc = 0x7ACDB4u;
    // 0x7acdb4: 0x92020049  lbu         $v0, 0x49($s0)
    ctx->pc = 0x7acdb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x7acdb8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ACDB8u;
    {
        const bool branch_taken_0x7acdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7acdb8) {
            ctx->pc = 0x7ACDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACDB8u;
            // 0x7acdbc: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACDCCu;
            goto label_7acdcc;
        }
    }
    ctx->pc = 0x7ACDC0u;
    // 0x7acdc0: 0xc1eb4ce  jal         func_7AD338
    ctx->pc = 0x7ACDC0u;
    SET_GPR_U32(ctx, 31, 0x7ACDC8u);
    ctx->pc = 0x7ACDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACDC0u;
    // 0x7acdc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD338u, 0x7ACDC0u, 0x7ACDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACDC8u;
label_7acdc8:
    // 0x7acdc8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7acdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_7acdcc:
    // 0x7acdcc: 0x26110028  addiu       $s1, $s0, 0x28
    ctx->pc = 0x7acdccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x7acdd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7acdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acdd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7acdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acdd8: 0xc1eb458  jal         func_7AD160
    ctx->pc = 0x7ACDD8u;
    SET_GPR_U32(ctx, 31, 0x7ACDE0u);
    ctx->pc = 0x7ACDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACDD8u;
    // 0x7acddc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD160u, 0x7ACDD8u, 0x7ACDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACDE0u;
label_7acde0:
    // 0x7acde0: 0xc1eb316  jal         func_7ACC58
    ctx->pc = 0x7ACDE0u;
    SET_GPR_U32(ctx, 31, 0x7ACDE8u);
    ctx->pc = 0x7ACDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACDE0u;
    // 0x7acde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACC58u, 0x7ACDE0u, 0x7ACDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACDE8u;
label_7acde8:
    // 0x7acde8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ACDE8u;
    {
        const bool branch_taken_0x7acde8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACDE8u;
        // 0x7acdec: 0x2684c620  addiu       $a0, $s4, -0x39E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acde8) {
            ctx->pc = 0x7ACDFCu;
            goto label_7acdfc;
        }
    }
    ctx->pc = 0x7ACDF0u;
    // 0x7acdf0: 0xc1eb460  jal         func_7AD180
    ctx->pc = 0x7ACDF0u;
    SET_GPR_U32(ctx, 31, 0x7ACDF8u);
    ctx->pc = 0x7ACDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACDF0u;
    // 0x7acdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD180u, 0x7ACDF0u, 0x7ACDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACDF8u;
label_7acdf8:
    // 0x7acdf8: 0x2684c620  addiu       $a0, $s4, -0x39E0
    ctx->pc = 0x7acdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952480));
label_7acdfc:
    // 0x7acdfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7acdfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ace00: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7ace00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7ace04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ace04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ace08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ace08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7ace0c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ace0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ace10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ace10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ace14: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ace14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ace18: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7ace18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ace1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ace1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ace20: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x7ace20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ace24: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACE24u;
        // 0x7ace28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACE2Cu;
    // 0x7ace2c: 0x0  nop
    ctx->pc = 0x7ace2cu;
    // NOP
}
