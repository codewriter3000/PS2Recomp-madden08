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

// Function: sub_001C9930
// Address: 0x1c9930 - 0x1c9a68
void sub_001C9930_0x1c9930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9930_0x1c9930");
#endif

    switch (ctx->pc) {
        case 0x1c9968u: goto label_1c9968;
        case 0x1c9988u: goto label_1c9988;
        case 0x1c99c8u: goto label_1c99c8;
        case 0x1c99dcu: goto label_1c99dc;
        case 0x1c99fcu: goto label_1c99fc;
        case 0x1c9a10u: goto label_1c9a10;
        default: break;
    }

    ctx->pc = 0x1c9930u;

    // 0x1c9930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c9934: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1c9934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1c9938: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c9938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c993c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c993cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9940: 0x2450f2e0  addiu       $s0, $v0, -0xD20
    ctx->pc = 0x1c9940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963936));
    // 0x1c9944: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c9944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c9948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c994c: 0x24a53800  addiu       $a1, $a1, 0x3800
    ctx->pc = 0x1c994cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14336));
    // 0x1c9950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9954: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c9954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9958: 0x26080004  addiu       $t0, $s0, 0x4
    ctx->pc = 0x1c9958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c995c: 0x26090008  addiu       $t1, $s0, 0x8
    ctx->pc = 0x1c995cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1c9960: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9960u;
    SET_GPR_U32(ctx, 31, 0x1C9968u);
    ctx->pc = 0x1C9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9960u;
    // 0x1c9964: 0x260a000c  addiu       $t2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9960u, 0x1C9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9968u;
label_1c9968:
    // 0x1c9968: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c9968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c996c: 0x54c0002a  bnel        $a2, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x1C996Cu;
    {
        const bool branch_taken_0x1c996c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c996c) {
            ctx->pc = 0x1C9970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C996Cu;
            // 0x1c9970: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9A18u;
            goto label_1c9a18;
        }
    }
    ctx->pc = 0x1C9974u;
    // 0x1c9974: 0x8fab0000  lw          $t3, 0x0($sp)
    ctx->pc = 0x1c9974u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9978: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c9978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c997c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c997cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9980: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1c9980u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9984: 0x0  nop
    ctx->pc = 0x1c9984u;
    // NOP
label_1c9988:
    // 0x1c9988: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c9988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1c998c: 0x516c0001  beql        $t3, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C998Cu;
    {
        const bool branch_taken_0x1c998c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 12));
        if (branch_taken_0x1c998c) {
            ctx->pc = 0x1C9990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C998Cu;
            // 0x1c9990: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9994u;
            goto label_1c9994;
        }
    }
    ctx->pc = 0x1C9994u;
label_1c9994:
    // 0x1c9994: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1c9994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1c9998: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c9998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c999c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c99a0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1c99a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c99a4: 0x2ca40004  sltiu       $a0, $a1, 0x4
    ctx->pc = 0x1c99a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c99a8: 0x4b001b  divu        $zero, $v0, $t3
    ctx->pc = 0x1c99a8u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c99ac: 0x1012  mflo        $v0
    ctx->pc = 0x1c99acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c99b0: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1C99B0u;
    {
        const bool branch_taken_0x1c99b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99B0u;
        // 0x1c99b4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99b0) {
            ctx->pc = 0x1C9988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9988;
        }
    }
    ctx->pc = 0x1C99B8u;
    // 0x1c99b8: 0x14c00017  bnez        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C99B8u;
    {
        const bool branch_taken_0x1c99b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99B8u;
        // 0x1c99bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99b8) {
            ctx->pc = 0x1C9A18u;
            goto label_1c9a18;
        }
    }
    ctx->pc = 0x1C99C0u;
    // 0x1c99c0: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x1C99C0u;
    SET_GPR_U32(ctx, 31, 0x1C99C8u);
    ctx->pc = 0x1C99C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C99C0u;
    // 0x1c99c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x1C99C0u, 0x1C99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99C8u;
label_1c99c8:
    // 0x1c99c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c99c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99cc: 0x14c00012  bnez        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C99CCu;
    {
        const bool branch_taken_0x1c99cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99CCu;
        // 0x1c99d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99cc) {
            ctx->pc = 0x1C9A18u;
            goto label_1c9a18;
        }
    }
    ctx->pc = 0x1C99D4u;
    // 0x1c99d4: 0xc07269a  jal         func_1C9A68
    ctx->pc = 0x1C99D4u;
    SET_GPR_U32(ctx, 31, 0x1C99DCu);
    ctx->pc = 0x1C9A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9A68u, 0x1C99D4u, 0x1C99DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99DCu;
label_1c99dc:
    // 0x1c99dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c99dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99e0: 0x14c0000d  bnez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x1C99E0u;
    {
        const bool branch_taken_0x1c99e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C99E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99E0u;
        // 0x1c99e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99e0) {
            ctx->pc = 0x1C9A18u;
            goto label_1c9a18;
        }
    }
    ctx->pc = 0x1C99E8u;
    // 0x1c99e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c99e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c99ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c99ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c99f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C99F4u;
    SET_GPR_U32(ctx, 31, 0x1C99FCu);
    ctx->pc = 0x1C99F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C99F4u;
    // 0x1c99f8: 0x24a53400  addiu       $a1, $a1, 0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C99F4u, 0x1C99FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99FCu;
label_1c99fc:
    // 0x1c99fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c99fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9a00: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9A00u;
    {
        const bool branch_taken_0x1c9a00 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A00u;
        // 0x1c9a04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a00) {
            ctx->pc = 0x1C9A18u;
            goto label_1c9a18;
        }
    }
    ctx->pc = 0x1C9A08u;
    // 0x1c9a08: 0xc07283c  jal         func_1CA0F0
    ctx->pc = 0x1C9A08u;
    SET_GPR_U32(ctx, 31, 0x1C9A10u);
    ctx->pc = 0x1CA0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0F0u, 0x1C9A08u, 0x1C9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9A10u;
label_1c9a10:
    // 0x1c9a10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c9a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9a14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c9a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c9a18:
    // 0x1c9a18: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1c9a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9a1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c9a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9a20: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A20u;
        // 0x1c9a24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9A28u;
    // 0x1c9a28: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9A28u;
    {
        const bool branch_taken_0x1c9a28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a28) {
            ctx->pc = 0x1C9A40u;
            goto label_1c9a40;
        }
    }
    ctx->pc = 0x1C9A30u;
    // 0x1c9a30: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9A30u;
    {
        const bool branch_taken_0x1c9a30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a30) {
            ctx->pc = 0x1C9A5Cu;
            goto label_1c9a5c;
        }
    }
    ctx->pc = 0x1C9A38u;
    // 0x1c9a38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A38u;
        // 0x1c9a3c: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9A40u;
label_1c9a40:
    // 0x1c9a40: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9A40u;
    {
        const bool branch_taken_0x1c9a40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A40u;
        // 0x1c9a44: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a40) {
            ctx->pc = 0x1C9A5Cu;
            goto label_1c9a5c;
        }
    }
    ctx->pc = 0x1C9A48u;
    // 0x1c9a48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c9a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9a4c: 0x24423ab8  addiu       $v0, $v0, 0x3AB8
    ctx->pc = 0x1c9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15032));
    // 0x1c9a50: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x1c9a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1c9a54: 0xac430030  sw          $v1, 0x30($v0)
    ctx->pc = 0x1c9a54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 3));
    // 0x1c9a58: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x1c9a58u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
label_1c9a5c:
    // 0x1c9a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9A64u;
    // 0x1c9a64: 0x0  nop
    ctx->pc = 0x1c9a64u;
    // NOP
}
