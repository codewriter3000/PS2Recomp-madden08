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

// Function: FUN_00572b48
// Address: 0x572b48 - 0x572c08
void FUN_00572b48_0x572b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00572b48_0x572b48");
#endif

    switch (ctx->pc) {
        case 0x572b6cu: goto label_572b6c;
        case 0x572b88u: goto label_572b88;
        case 0x572ba4u: goto label_572ba4;
        case 0x572bc0u: goto label_572bc0;
        case 0x572bdcu: goto label_572bdc;
        case 0x572bf8u: goto label_572bf8;
        default: break;
    }

    ctx->pc = 0x572b48u;

    // 0x572b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x572b4c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572b50: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x572b50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x572b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572b58: 0x8c620108  lw          $v0, 0x108($v1)
    ctx->pc = 0x572b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x572b5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572B5Cu;
    {
        const bool branch_taken_0x572b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B5Cu;
        // 0x572b60: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572b5c) {
            ctx->pc = 0x572B6Cu;
            goto label_572b6c;
        }
    }
    ctx->pc = 0x572B64u;
    // 0x572b64: 0xc15c82e  jal         func_5720B8
    ctx->pc = 0x572B64u;
    SET_GPR_U32(ctx, 31, 0x572B6Cu);
    ctx->pc = 0x5720B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5720B8u, 0x572B64u, 0x572B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B6Cu;
label_572b6c:
    // 0x572b6c: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572b70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x572b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572b74: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572b78: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x572B78u;
    {
        const bool branch_taken_0x572b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B78u;
        // 0x572b7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572b78) {
            ctx->pc = 0x572B94u;
            goto label_572b94;
        }
    }
    ctx->pc = 0x572B80u;
    // 0x572b80: 0xc15c902  jal         func_572408
    ctx->pc = 0x572B80u;
    SET_GPR_U32(ctx, 31, 0x572B88u);
    ctx->pc = 0x572408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572408u, 0x572B80u, 0x572B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B88u;
label_572b88:
    // 0x572b88: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572b8c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x572b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572b90: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
label_572b94:
    // 0x572b94: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572B94u;
    {
        const bool branch_taken_0x572b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B94u;
        // 0x572b98: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572b94) {
            ctx->pc = 0x572BA8u;
            goto label_572ba8;
        }
    }
    ctx->pc = 0x572B9Cu;
    // 0x572b9c: 0xc15c970  jal         func_5725C0
    ctx->pc = 0x572B9Cu;
    SET_GPR_U32(ctx, 31, 0x572BA4u);
    ctx->pc = 0x5725C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5725C0u, 0x572B9Cu, 0x572BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BA4u;
label_572ba4:
    // 0x572ba4: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572ba8:
    // 0x572ba8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x572ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x572bac: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572bb0: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572BB0u;
    {
        const bool branch_taken_0x572bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572BB0u;
        // 0x572bb4: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572bb0) {
            ctx->pc = 0x572BC4u;
            goto label_572bc4;
        }
    }
    ctx->pc = 0x572BB8u;
    // 0x572bb8: 0xc15c97c  jal         func_5725F0
    ctx->pc = 0x572BB8u;
    SET_GPR_U32(ctx, 31, 0x572BC0u);
    ctx->pc = 0x5725F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5725F0u, 0x572BB8u, 0x572BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BC0u;
label_572bc0:
    // 0x572bc0: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572bc4:
    // 0x572bc4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x572bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x572bc8: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572bcc: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572BCCu;
    {
        const bool branch_taken_0x572bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572BCCu;
        // 0x572bd0: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572bcc) {
            ctx->pc = 0x572BE0u;
            goto label_572be0;
        }
    }
    ctx->pc = 0x572BD4u;
    // 0x572bd4: 0xc15c9ae  jal         func_5726B8
    ctx->pc = 0x572BD4u;
    SET_GPR_U32(ctx, 31, 0x572BDCu);
    ctx->pc = 0x5726B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5726B8u, 0x572BD4u, 0x572BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BDCu;
label_572bdc:
    // 0x572bdc: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572be0:
    // 0x572be0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x572be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x572be4: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572be8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572BE8u;
    {
        const bool branch_taken_0x572be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572BE8u;
        // 0x572bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572be8) {
            ctx->pc = 0x572BFCu;
            goto label_572bfc;
        }
    }
    ctx->pc = 0x572BF0u;
    // 0x572bf0: 0xc15c9c2  jal         func_572708
    ctx->pc = 0x572BF0u;
    SET_GPR_U32(ctx, 31, 0x572BF8u);
    ctx->pc = 0x572BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572BF0u;
    // 0x572bf4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x572708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572708u, 0x572BF0u, 0x572BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BF8u;
label_572bf8:
    // 0x572bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_572bfc:
    // 0x572bfc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x572bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x572c00: 0x3e00008  jr          $ra
    ctx->pc = 0x572C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572C00u;
        // 0x572c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572C08u;
}
