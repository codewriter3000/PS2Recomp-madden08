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

// Function: FUN_00741b18
// Address: 0x741b18 - 0x741c04
void FUN_00741b18_0x741b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741b18_0x741b18");
#endif

    switch (ctx->pc) {
        case 0x741b68u: goto label_741b68;
        case 0x741b7cu: goto label_741b7c;
        case 0x741b88u: goto label_741b88;
        case 0x741b90u: goto label_741b90;
        case 0x741b98u: goto label_741b98;
        case 0x741ba0u: goto label_741ba0;
        case 0x741bccu: goto label_741bcc;
        default: break;
    }

    ctx->pc = 0x741b18u;

    // 0x741b18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x741b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x741b1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x741b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x741b20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x741b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x741b24: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x741b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x741b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x741b2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x741b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x741b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x741b34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x741b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b38: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x741b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x741b3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x741b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x741b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x741b44: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741b48: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x741b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x741b4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x741b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741b50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x741b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x741b54: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x741b54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x741b58: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x741B58u;
    {
        const bool branch_taken_0x741b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x741B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B58u;
        // 0x741b5c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741b58) {
            ctx->pc = 0x741B70u;
            goto label_741b70;
        }
    }
    ctx->pc = 0x741B60u;
    // 0x741b60: 0xc1f2bae  jal         func_7CAEB8
    ctx->pc = 0x741B60u;
    SET_GPR_U32(ctx, 31, 0x741B68u);
    ctx->pc = 0x741B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741B60u;
    // 0x741b64: 0x2404ff9d  addiu       $a0, $zero, -0x63 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAEB8u, 0x741B60u, 0x741B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B68u;
label_741b68:
    // 0x741b68: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x741B68u;
    {
        const bool branch_taken_0x741b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B68u;
        // 0x741b6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741b68) {
            ctx->pc = 0x741BE4u;
            goto label_741be4;
        }
    }
    ctx->pc = 0x741B70u;
label_741b70:
    // 0x741b70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b74: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x741B74u;
    SET_GPR_U32(ctx, 31, 0x741B7Cu);
    ctx->pc = 0x741B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741B74u;
    // 0x741b78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x741B74u, 0x741B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B7Cu;
label_741b7c:
    // 0x741b7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x741B7Cu;
    {
        const bool branch_taken_0x741b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B7Cu;
        // 0x741b80: 0xaf80cd68  sw          $zero, -0x3298($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741b7c) {
            ctx->pc = 0x741B98u;
            goto label_741b98;
        }
    }
    ctx->pc = 0x741B84u;
    // 0x741b84: 0x0  nop
    ctx->pc = 0x741b84u;
    // NOP
label_741b88:
    // 0x741b88: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x741B88u;
    SET_GPR_U32(ctx, 31, 0x741B90u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x741B88u, 0x741B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B90u;
label_741b90:
    // 0x741b90: 0xc1d05f4  jal         func_7417D0
    ctx->pc = 0x741B90u;
    SET_GPR_U32(ctx, 31, 0x741B98u);
    ctx->pc = 0x7417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7417D0u, 0x741B90u, 0x741B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B98u;
label_741b98:
    // 0x741b98: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x741B98u;
    SET_GPR_U32(ctx, 31, 0x741BA0u);
    ctx->pc = 0x741B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741B98u;
    // 0x741b9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x741B98u, 0x741BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741BA0u;
label_741ba0:
    // 0x741ba0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x741BA0u;
    {
        const bool branch_taken_0x741ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x741BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741BA0u;
        // 0x741ba4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741ba0) {
            ctx->pc = 0x741BB4u;
            goto label_741bb4;
        }
    }
    ctx->pc = 0x741BA8u;
    // 0x741ba8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x741BA8u;
    {
        const bool branch_taken_0x741ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741ba8) {
            ctx->pc = 0x741B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741b88;
        }
    }
    ctx->pc = 0x741BB0u;
    // 0x741bb0: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x741bb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_741bb4:
    // 0x741bb4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x741bb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741bb8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x741BB8u;
    {
        const bool branch_taken_0x741bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x741bb8) {
            ctx->pc = 0x741BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741BB8u;
            // 0x741bbc: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x741BD0u;
            goto label_741bd0;
        }
    }
    ctx->pc = 0x741BC0u;
    // 0x741bc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741bc4: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x741BC4u;
    SET_GPR_U32(ctx, 31, 0x741BCCu);
    ctx->pc = 0x741BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741BC4u;
    // 0x741bc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x741BC4u, 0x741BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741BCCu;
label_741bcc:
    // 0x741bcc: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x741bccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_741bd0:
    // 0x741bd0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x741bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741bd4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741bd8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x741bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741bdc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x741bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x741be0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x741be0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_741be4:
    // 0x741be4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x741be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x741be8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x741be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x741bec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x741becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x741bf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x741bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741bf4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x741bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741bf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x741bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x741BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741BFCu;
        // 0x741c00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741C04u;
}
