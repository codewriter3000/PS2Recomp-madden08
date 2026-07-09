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

// Function: sub_006C9990
// Address: 0x6c9990 - 0x6c9bc0
void sub_006C9990_0x6c9990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9990_0x6c9990");
#endif

    switch (ctx->pc) {
        case 0x6c99acu: goto label_6c99ac;
        case 0x6c99d0u: goto label_6c99d0;
        case 0x6c99f0u: goto label_6c99f0;
        case 0x6c99fcu: goto label_6c99fc;
        case 0x6c9a08u: goto label_6c9a08;
        case 0x6c9a38u: goto label_6c9a38;
        case 0x6c9a84u: goto label_6c9a84;
        case 0x6c9ab8u: goto label_6c9ab8;
        case 0x6c9b14u: goto label_6c9b14;
        case 0x6c9b50u: goto label_6c9b50;
        default: break;
    }

    ctx->pc = 0x6c9990u;

    // 0x6c9990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c9990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c9994: 0x8f86bcb0  lw          $a2, -0x4350($gp)
    ctx->pc = 0x6c9994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950064)));
    // 0x6c9998: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6c9998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6c999c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c999cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c99a0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6c99a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6c99a4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x6C99A4u;
    SET_GPR_U32(ctx, 31, 0x6C99ACu);
    ctx->pc = 0x6C99A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C99A4u;
    // 0x6c99a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x6C99A4u, 0x6C99ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C99ACu;
label_6c99ac:
    // 0x6c99ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c99acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c99b0: 0xaf80bcb0  sw          $zero, -0x4350($gp)
    ctx->pc = 0x6c99b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950064), GPR_U32(ctx, 0));
    // 0x6c99b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C99B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C99B4u;
        // 0x6c99b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C99B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C99BCu;
    // 0x6c99bc: 0x0  nop
    ctx->pc = 0x6c99bcu;
    // NOP
    // 0x6c99c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c99c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c99c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c99c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c99c8: 0xc1c2ad2  jal         func_70AB48
    ctx->pc = 0x6C99C8u;
    SET_GPR_U32(ctx, 31, 0x6C99D0u);
    ctx->pc = 0x70AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB48u, 0x6C99C8u, 0x6C99D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C99D0u;
label_6c99d0:
    // 0x6c99d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c99d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c99d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C99D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C99D4u;
        // 0x6c99d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C99D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C99DCu;
    // 0x6c99dc: 0x0  nop
    ctx->pc = 0x6c99dcu;
    // NOP
    // 0x6c99e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c99e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c99e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c99e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c99e8: 0xc1c2af6  jal         func_70ABD8
    ctx->pc = 0x6C99E8u;
    SET_GPR_U32(ctx, 31, 0x6C99F0u);
    ctx->pc = 0x70ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70ABD8u, 0x6C99E8u, 0x6C99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C99F0u;
label_6c99f0:
    // 0x6c99f0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6c99f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6c99f4: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x6C99F4u;
    SET_GPR_U32(ctx, 31, 0x6C99FCu);
    ctx->pc = 0x6C99F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C99F4u;
    // 0x6c99f8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x6C99F4u, 0x6C99FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C99FCu;
label_6c99fc:
    // 0x6c99fc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6c99fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6c9a00: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x6C9A00u;
    SET_GPR_U32(ctx, 31, 0x6C9A08u);
    ctx->pc = 0x6C9A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9A00u;
    // 0x6c9a04: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x6C9A00u, 0x6C9A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9A08u;
label_6c9a08:
    // 0x6c9a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A0Cu;
        // 0x6c9a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9A14u;
    // 0x6c9a14: 0x0  nop
    ctx->pc = 0x6c9a14u;
    // NOP
    // 0x6c9a18: 0xaf84bcb8  sw          $a0, -0x4348($gp)
    ctx->pc = 0x6c9a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950072), GPR_U32(ctx, 4));
    // 0x6c9a1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c9a1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a20: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A20u;
        // 0x6c9a24: 0xaf85bcbc  sw          $a1, -0x4344($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950076), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9A28u;
    // 0x6c9a28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c9a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c9a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9a30: 0xc1b2702  jal         func_6C9C08
    ctx->pc = 0x6C9A30u;
    SET_GPR_U32(ctx, 31, 0x6C9A38u);
    ctx->pc = 0x6C9C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C08u, 0x6C9A30u, 0x6C9A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9A38u;
label_6c9a38:
    // 0x6c9a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9a3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c9a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a40: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A40u;
        // 0x6c9a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9A48u;
    // 0x6c9a48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c9a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c9a4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c9a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c9a50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c9a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c9a54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6c9a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6c9a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6c9a5c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6c9a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a60: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6c9a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6c9a64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6c9a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a68: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c9a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c9a6c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6c9a6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9a70: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6C9A70u;
    {
        const bool branch_taken_0x6c9a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A70u;
        // 0x6c9a74: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9a70) {
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9A78u;
    // 0x6c9a78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c9a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a7c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6C9A7Cu;
    SET_GPR_U32(ctx, 31, 0x6C9A84u);
    ctx->pc = 0x6C9A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9A7Cu;
    // 0x6c9a80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6C9A7Cu, 0x6C9A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9A84u;
label_6c9a84:
    // 0x6c9a84: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6c9a84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9a88: 0x1474001e  bne         $v1, $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x6C9A88u;
    {
        const bool branch_taken_0x6c9a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x6C9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A88u;
        // 0x6c9a8c: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9a88) {
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9A90u;
    // 0x6c9a90: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x6c9a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c9a94: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C9A94u;
    {
        const bool branch_taken_0x6c9a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C9A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A94u;
        // 0x6c9a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9a94) {
            ctx->pc = 0x6C9AACu;
            goto label_6c9aac;
        }
    }
    ctx->pc = 0x6C9A9Cu;
    // 0x6c9a9c: 0x2606ffee  addiu       $a2, $s0, -0x12
    ctx->pc = 0x6c9a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967278));
    // 0x6c9aa0: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x6c9aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c9aa4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9AA4u;
    {
        const bool branch_taken_0x6c9aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9AA4u;
        // 0x6c9aa8: 0x2603ffdd  addiu       $v1, $s0, -0x23 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967261));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9aa4) {
            ctx->pc = 0x6C9AC0u;
            goto label_6c9ac0;
        }
    }
    ctx->pc = 0x6C9AACu;
label_6c9aac:
    // 0x6c9aac: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x6c9aacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x6c9ab0: 0xc1b273a  jal         func_6C9CE8
    ctx->pc = 0x6C9AB0u;
    SET_GPR_U32(ctx, 31, 0x6C9AB8u);
    ctx->pc = 0x6C9AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9AB0u;
    // 0x6c9ab4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9CE8u, 0x6C9AB0u, 0x6C9AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9AB8u;
label_6c9ab8:
    // 0x6c9ab8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C9AB8u;
    {
        const bool branch_taken_0x6c9ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9ab8) {
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9AC0u;
label_6c9ac0:
    // 0x6c9ac0: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x6c9ac0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c9ac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C9AC4u;
    {
        const bool branch_taken_0x6c9ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9AC4u;
        // 0x6c9ac8: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9ac4) {
            ctx->pc = 0x6C9AD8u;
            goto label_6c9ad8;
        }
    }
    ctx->pc = 0x6C9ACCu;
    // 0x6c9acc: 0xaf91bca8  sw          $s1, -0x4358($gp)
    ctx->pc = 0x6c9accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950056), GPR_U32(ctx, 17));
    // 0x6c9ad0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C9AD0u;
    {
        const bool branch_taken_0x6c9ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9AD0u;
        // 0x6c9ad4: 0xaf82bca4  sw          $v0, -0x435C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9ad0) {
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9AD8u;
label_6c9ad8:
    // 0x6c9ad8: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x6c9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x6c9adc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9ADCu;
    {
        const bool branch_taken_0x6c9adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9ADCu;
        // 0x6c9ae0: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9adc) {
            ctx->pc = 0x6C9AECu;
            goto label_6c9aec;
        }
    }
    ctx->pc = 0x6C9AE4u;
    // 0x6c9ae4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C9AE4u;
    {
        const bool branch_taken_0x6c9ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9AE4u;
        // 0x6c9ae8: 0xaf91bc98  sw          $s1, -0x4368($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950040), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9ae4) {
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9AECu;
label_6c9aec:
    // 0x6c9aec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9AECu;
    {
        const bool branch_taken_0x6c9aec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9AECu;
        // 0x6c9af0: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9aec) {
            ctx->pc = 0x6C9AFCu;
            goto label_6c9afc;
        }
    }
    ctx->pc = 0x6C9AF4u;
    // 0x6c9af4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9AF4u;
    {
        const bool branch_taken_0x6c9af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9AF4u;
        // 0x6c9af8: 0xaf91bc9c  sw          $s1, -0x4364($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950044), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9af4) {
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9AFCu;
label_6c9afc:
    // 0x6c9afc: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6C9AFCu;
    {
        const bool branch_taken_0x6c9afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c9afc) {
            ctx->pc = 0x6C9B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9AFCu;
            // 0x6c9b00: 0xaf91bca0  sw          $s1, -0x4360($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294950048), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9B04u;
            goto label_6c9b04;
        }
    }
    ctx->pc = 0x6C9B04u;
label_6c9b04:
    // 0x6c9b04: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x6C9B04u;
    {
        const bool branch_taken_0x6c9b04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B04u;
        // 0x6c9b08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b04) {
            ctx->pc = 0x6C9B9Cu;
            goto label_6c9b9c;
        }
    }
    ctx->pc = 0x6C9B0Cu;
    // 0x6c9b0c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6C9B0Cu;
    SET_GPR_U32(ctx, 31, 0x6C9B14u);
    ctx->pc = 0x6C9B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9B0Cu;
    // 0x6c9b10: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6C9B0Cu, 0x6C9B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9B14u;
label_6c9b14:
    // 0x6c9b14: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6c9b14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c9b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9b1c: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6C9B1Cu;
    {
        const bool branch_taken_0x6c9b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B1Cu;
        // 0x6c9b20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b1c) {
            ctx->pc = 0x6C9BA4u;
            goto label_6c9ba4;
        }
    }
    ctx->pc = 0x6C9B24u;
    // 0x6c9b24: 0x2646ffc8  addiu       $a2, $s2, -0x38
    ctx->pc = 0x6c9b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967240));
    // 0x6c9b28: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x6c9b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c9b2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C9B2Cu;
    {
        const bool branch_taken_0x6c9b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B2Cu;
        // 0x6c9b30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b2c) {
            ctx->pc = 0x6C9B44u;
            goto label_6c9b44;
        }
    }
    ctx->pc = 0x6C9B34u;
    // 0x6c9b34: 0x2646ffb7  addiu       $a2, $s2, -0x49
    ctx->pc = 0x6c9b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967223));
    // 0x6c9b38: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x6c9b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c9b3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9B3Cu;
    {
        const bool branch_taken_0x6c9b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B3Cu;
        // 0x6c9b40: 0x2643ffa6  addiu       $v1, $s2, -0x5A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967206));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b3c) {
            ctx->pc = 0x6C9B58u;
            goto label_6c9b58;
        }
    }
    ctx->pc = 0x6C9B44u;
label_6c9b44:
    // 0x6c9b44: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x6c9b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x6c9b48: 0xc1b273a  jal         func_6C9CE8
    ctx->pc = 0x6C9B48u;
    SET_GPR_U32(ctx, 31, 0x6C9B50u);
    ctx->pc = 0x6C9B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9B48u;
    // 0x6c9b4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9CE8u, 0x6C9B48u, 0x6C9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9B50u;
label_6c9b50:
    // 0x6c9b50: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C9B50u;
    {
        const bool branch_taken_0x6c9b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B50u;
        // 0x6c9b54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b50) {
            ctx->pc = 0x6C9BA0u;
            goto label_6c9ba0;
        }
    }
    ctx->pc = 0x6C9B58u;
label_6c9b58:
    // 0x6c9b58: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x6c9b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6c9b5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C9B5Cu;
    {
        const bool branch_taken_0x6c9b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B5Cu;
        // 0x6c9b60: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b5c) {
            ctx->pc = 0x6C9B70u;
            goto label_6c9b70;
        }
    }
    ctx->pc = 0x6C9B64u;
    // 0x6c9b64: 0xaf93bca8  sw          $s3, -0x4358($gp)
    ctx->pc = 0x6c9b64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950056), GPR_U32(ctx, 19));
    // 0x6c9b68: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C9B68u;
    {
        const bool branch_taken_0x6c9b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B68u;
        // 0x6c9b6c: 0xaf82bca4  sw          $v0, -0x435C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b68) {
            ctx->pc = 0x6C9B9Cu;
            goto label_6c9b9c;
        }
    }
    ctx->pc = 0x6C9B70u;
label_6c9b70:
    // 0x6c9b70: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x6c9b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x6c9b74: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9B74u;
    {
        const bool branch_taken_0x6c9b74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B74u;
        // 0x6c9b78: 0x2402006d  addiu       $v0, $zero, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b74) {
            ctx->pc = 0x6C9B84u;
            goto label_6c9b84;
        }
    }
    ctx->pc = 0x6C9B7Cu;
    // 0x6c9b7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C9B7Cu;
    {
        const bool branch_taken_0x6c9b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B7Cu;
        // 0x6c9b80: 0xaf93bc98  sw          $s3, -0x4368($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950040), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b7c) {
            ctx->pc = 0x6C9B9Cu;
            goto label_6c9b9c;
        }
    }
    ctx->pc = 0x6C9B84u;
label_6c9b84:
    // 0x6c9b84: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9B84u;
    {
        const bool branch_taken_0x6c9b84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B84u;
        // 0x6c9b88: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b84) {
            ctx->pc = 0x6C9B94u;
            goto label_6c9b94;
        }
    }
    ctx->pc = 0x6C9B8Cu;
    // 0x6c9b8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9B8Cu;
    {
        const bool branch_taken_0x6c9b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9B8Cu;
        // 0x6c9b90: 0xaf93bc9c  sw          $s3, -0x4364($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950044), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9b8c) {
            ctx->pc = 0x6C9B9Cu;
            goto label_6c9b9c;
        }
    }
    ctx->pc = 0x6C9B94u;
label_6c9b94:
    // 0x6c9b94: 0x52420001  beql        $s2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6C9B94u;
    {
        const bool branch_taken_0x6c9b94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c9b94) {
            ctx->pc = 0x6C9B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9B94u;
            // 0x6c9b98: 0xaf93bca0  sw          $s3, -0x4360($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294950048), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9B9Cu;
            goto label_6c9b9c;
        }
    }
    ctx->pc = 0x6C9B9Cu;
label_6c9b9c:
    // 0x6c9b9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c9b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6c9ba0:
    // 0x6c9ba0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c9ba4:
    // 0x6c9ba4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c9ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c9ba8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c9ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c9bac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6c9bacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c9bb0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6c9bb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c9bb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c9bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9BB8u;
        // 0x6c9bbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9BC0u;
}
