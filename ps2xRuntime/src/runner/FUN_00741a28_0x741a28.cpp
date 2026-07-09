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

// Function: FUN_00741a28
// Address: 0x741a28 - 0x741b14
void FUN_00741a28_0x741a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741a28_0x741a28");
#endif

    switch (ctx->pc) {
        case 0x741a78u: goto label_741a78;
        case 0x741a8cu: goto label_741a8c;
        case 0x741a98u: goto label_741a98;
        case 0x741aa0u: goto label_741aa0;
        case 0x741aa8u: goto label_741aa8;
        case 0x741ab0u: goto label_741ab0;
        case 0x741adcu: goto label_741adc;
        default: break;
    }

    ctx->pc = 0x741a28u;

    // 0x741a28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x741a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x741a2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x741a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x741a30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x741a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x741a34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x741a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x741a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x741a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x741a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x741a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x741a44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x741a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a48: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x741a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x741a4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x741a4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x741a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x741a54: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741a58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x741a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x741a5c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x741a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741a60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x741a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x741a64: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x741a64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x741a68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x741A68u;
    {
        const bool branch_taken_0x741a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A68u;
        // 0x741a6c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741a68) {
            ctx->pc = 0x741A80u;
            goto label_741a80;
        }
    }
    ctx->pc = 0x741A70u;
    // 0x741a70: 0xc1f2bae  jal         func_7CAEB8
    ctx->pc = 0x741A70u;
    SET_GPR_U32(ctx, 31, 0x741A78u);
    ctx->pc = 0x741A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741A70u;
    // 0x741a74: 0x2404ff9d  addiu       $a0, $zero, -0x63 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAEB8u, 0x741A70u, 0x741A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741A78u;
label_741a78:
    // 0x741a78: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x741A78u;
    {
        const bool branch_taken_0x741a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A78u;
        // 0x741a7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741a78) {
            ctx->pc = 0x741AF4u;
            goto label_741af4;
        }
    }
    ctx->pc = 0x741A80u;
label_741a80:
    // 0x741a80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a84: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x741A84u;
    SET_GPR_U32(ctx, 31, 0x741A8Cu);
    ctx->pc = 0x741A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741A84u;
    // 0x741a88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x741A84u, 0x741A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741A8Cu;
label_741a8c:
    // 0x741a8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x741A8Cu;
    {
        const bool branch_taken_0x741a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A8Cu;
        // 0x741a90: 0xaf80cd68  sw          $zero, -0x3298($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741a8c) {
            ctx->pc = 0x741AA8u;
            goto label_741aa8;
        }
    }
    ctx->pc = 0x741A94u;
    // 0x741a94: 0x0  nop
    ctx->pc = 0x741a94u;
    // NOP
label_741a98:
    // 0x741a98: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x741A98u;
    SET_GPR_U32(ctx, 31, 0x741AA0u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x741A98u, 0x741AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741AA0u;
label_741aa0:
    // 0x741aa0: 0xc1d05f4  jal         func_7417D0
    ctx->pc = 0x741AA0u;
    SET_GPR_U32(ctx, 31, 0x741AA8u);
    ctx->pc = 0x7417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7417D0u, 0x741AA0u, 0x741AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741AA8u;
label_741aa8:
    // 0x741aa8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x741AA8u;
    SET_GPR_U32(ctx, 31, 0x741AB0u);
    ctx->pc = 0x741AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741AA8u;
    // 0x741aac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x741AA8u, 0x741AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741AB0u;
label_741ab0:
    // 0x741ab0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x741AB0u;
    {
        const bool branch_taken_0x741ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x741AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741AB0u;
        // 0x741ab4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741ab0) {
            ctx->pc = 0x741AC4u;
            goto label_741ac4;
        }
    }
    ctx->pc = 0x741AB8u;
    // 0x741ab8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x741AB8u;
    {
        const bool branch_taken_0x741ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741ab8) {
            ctx->pc = 0x741A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741a98;
        }
    }
    ctx->pc = 0x741AC0u;
    // 0x741ac0: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x741ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_741ac4:
    // 0x741ac4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x741ac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741ac8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x741AC8u;
    {
        const bool branch_taken_0x741ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x741ac8) {
            ctx->pc = 0x741ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741AC8u;
            // 0x741acc: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x741AE0u;
            goto label_741ae0;
        }
    }
    ctx->pc = 0x741AD0u;
    // 0x741ad0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ad4: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x741AD4u;
    SET_GPR_U32(ctx, 31, 0x741ADCu);
    ctx->pc = 0x741AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741AD4u;
    // 0x741ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x741AD4u, 0x741ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741ADCu;
label_741adc:
    // 0x741adc: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x741adcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_741ae0:
    // 0x741ae0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x741ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ae4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741ae8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x741ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741aec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x741aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x741af0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x741af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_741af4:
    // 0x741af4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x741af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x741af8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x741af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x741afc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x741afcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x741b00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x741b00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741b04: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x741b04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741b08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x741b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x741B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B0Cu;
        // 0x741b10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741B14u;
}
