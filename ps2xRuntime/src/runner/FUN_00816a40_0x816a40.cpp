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

// Function: FUN_00816a40
// Address: 0x816a40 - 0x816b10
void FUN_00816a40_0x816a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816a40_0x816a40");
#endif

    switch (ctx->pc) {
        case 0x816a70u: goto label_816a70;
        case 0x816a88u: goto label_816a88;
        case 0x816aa4u: goto label_816aa4;
        case 0x816abcu: goto label_816abc;
        case 0x816ae4u: goto label_816ae4;
        case 0x816af0u: goto label_816af0;
        default: break;
    }

    ctx->pc = 0x816a40u;

    // 0x816a40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x816a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x816a44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x816a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x816a48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x816a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x816a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x816a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a50: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x816a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x816a54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x816a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x816a58: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x816a58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x816a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x816a60: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x816a60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816a68: 0xc1ecc50  jal         func_7B3140
    ctx->pc = 0x816A68u;
    SET_GPR_U32(ctx, 31, 0x816A70u);
    ctx->pc = 0x816A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816A68u;
    // 0x816a6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x816A68u, 0x816A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816A70u;
label_816a70:
    // 0x816a70: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x816a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x816a74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x816a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a78: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x816a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x816a7c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x816a7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816a80: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x816A80u;
    {
        const bool branch_taken_0x816a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x816a80) {
            ctx->pc = 0x816ADCu;
            goto label_816adc;
        }
    }
    ctx->pc = 0x816A88u;
label_816a88:
    // 0x816a88: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x816a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x816a8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a90: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x816a90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x816a94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x816a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x816a98: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x816a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816a9c: 0xc205a4e  jal         func_816938
    ctx->pc = 0x816A9Cu;
    SET_GPR_U32(ctx, 31, 0x816AA4u);
    ctx->pc = 0x816AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816A9Cu;
    // 0x816aa0: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816938u, 0x816A9Cu, 0x816AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816AA4u;
label_816aa4:
    // 0x816aa4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x816AA4u;
    {
        const bool branch_taken_0x816aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816AA4u;
        // 0x816aa8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816aa4) {
            ctx->pc = 0x816AC0u;
            goto label_816ac0;
        }
    }
    ctx->pc = 0x816AACu;
    // 0x816aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ab0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x816ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ab4: 0xc2059bc  jal         func_8166F0
    ctx->pc = 0x816AB4u;
    SET_GPR_U32(ctx, 31, 0x816ABCu);
    ctx->pc = 0x816AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816AB4u;
    // 0x816ab8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8166F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8166F0u, 0x816AB4u, 0x816ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816ABCu;
label_816abc:
    // 0x816abc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x816abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_816ac0:
    // 0x816ac0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x816ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x816ac4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x816ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x816ac8: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x816ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x816acc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x816accu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x816ad0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x816ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816ad4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x816AD4u;
    {
        const bool branch_taken_0x816ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816ad4) {
            ctx->pc = 0x816AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816AD4u;
            // 0x816ad8: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816a88;
        }
    }
    ctx->pc = 0x816ADCu;
label_816adc:
    // 0x816adc: 0xc1ecc82  jal         func_7B3208
    ctx->pc = 0x816ADCu;
    SET_GPR_U32(ctx, 31, 0x816AE4u);
    ctx->pc = 0x816AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816ADCu;
    // 0x816ae0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3208u, 0x816ADCu, 0x816AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816AE4u;
label_816ae4:
    // 0x816ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x816ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ae8: 0xc1ecc56  jal         func_7B3158
    ctx->pc = 0x816AE8u;
    SET_GPR_U32(ctx, 31, 0x816AF0u);
    ctx->pc = 0x816AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816AE8u;
    // 0x816aec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x816AE8u, 0x816AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816AF0u;
label_816af0:
    // 0x816af0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x816af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x816af4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x816af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x816af8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x816af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x816afc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x816afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x816b00: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x816b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x816b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x816b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x816b08: 0x3e00008  jr          $ra
    ctx->pc = 0x816B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816B08u;
        // 0x816b0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816B10u;
}
