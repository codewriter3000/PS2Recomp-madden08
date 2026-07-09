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

// Function: sub_0020ED50
// Address: 0x20ed50 - 0x20ee20
void sub_0020ED50_0x20ed50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020ED50_0x20ed50");
#endif

    switch (ctx->pc) {
        case 0x20ed88u: goto label_20ed88;
        case 0x20eda4u: goto label_20eda4;
        case 0x20edd4u: goto label_20edd4;
        case 0x20edf8u: goto label_20edf8;
        default: break;
    }

    ctx->pc = 0x20ed50u;

    // 0x20ed50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20ed50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20ed54: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x20ed54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x20ed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x20ed5c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x20ed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x20ed60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20ed60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ed68: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x20ed68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x20ed6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x20ed70: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x20ed70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20ed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20ed78: 0x14c0000e  bnez        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x20ED78u;
    {
        const bool branch_taken_0x20ed78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x20ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED78u;
        // 0x20ed7c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ed78) {
            ctx->pc = 0x20EDB4u;
            goto label_20edb4;
        }
    }
    ctx->pc = 0x20ED80u;
    // 0x20ed80: 0xc0838ae  jal         func_20E2B8
    ctx->pc = 0x20ED80u;
    SET_GPR_U32(ctx, 31, 0x20ED88u);
    ctx->pc = 0x20ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20ED80u;
    // 0x20ed84: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E2B8u, 0x20ED80u, 0x20ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED88u;
label_20ed88:
    // 0x20ed88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20ed88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed8c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20ED8Cu;
    {
        const bool branch_taken_0x20ed8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED8Cu;
        // 0x20ed90: 0xaf92d914  sw          $s2, -0x26EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957332), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ed8c) {
            ctx->pc = 0x20EDA8u;
            goto label_20eda8;
        }
    }
    ctx->pc = 0x20ED94u;
    // 0x20ed94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20ed94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20ed98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ed9c: 0xc0840ac  jal         func_2102B0
    ctx->pc = 0x20ED9Cu;
    SET_GPR_U32(ctx, 31, 0x20EDA4u);
    ctx->pc = 0x20EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20ED9Cu;
    // 0x20eda0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2102B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2102B0u, 0x20ED9Cu, 0x20EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EDA4u;
label_20eda4:
    // 0x20eda4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20eda4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20eda8:
    // 0x20eda8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x20eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x20edac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20EDACu;
    {
        const bool branch_taken_0x20edac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EDACu;
        // 0x20edb0: 0xaf82d914  sw          $v0, -0x26EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20edac) {
            ctx->pc = 0x20EDFCu;
            goto label_20edfc;
        }
    }
    ctx->pc = 0x20EDB4u;
label_20edb4:
    // 0x20edb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20edb8: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20EDB8u;
    {
        const bool branch_taken_0x20edb8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x20EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EDB8u;
        // 0x20edbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20edb8) {
            ctx->pc = 0x20EDDCu;
            goto label_20eddc;
        }
    }
    ctx->pc = 0x20EDC0u;
    // 0x20edc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20edc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20edc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20edc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20edc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20edc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20edcc: 0xc083828  jal         func_20E0A0
    ctx->pc = 0x20EDCCu;
    SET_GPR_U32(ctx, 31, 0x20EDD4u);
    ctx->pc = 0x20EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EDCCu;
    // 0x20edd0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E0A0u, 0x20EDCCu, 0x20EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EDD4u;
label_20edd4:
    // 0x20edd4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20EDD4u;
    {
        const bool branch_taken_0x20edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EDD4u;
        // 0x20edd8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20edd4) {
            ctx->pc = 0x20EDFCu;
            goto label_20edfc;
        }
    }
    ctx->pc = 0x20EDDCu;
label_20eddc:
    // 0x20eddc: 0x54c20008  bnel        $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20EDDCu;
    {
        const bool branch_taken_0x20eddc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x20eddc) {
            ctx->pc = 0x20EDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20EDDCu;
            // 0x20ede0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20EE00u;
            goto label_20ee00;
        }
    }
    ctx->pc = 0x20EDE4u;
    // 0x20ede4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20ede4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ede8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20ede8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20edec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x20edecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20edf0: 0xc083270  jal         func_20C9C0
    ctx->pc = 0x20EDF0u;
    SET_GPR_U32(ctx, 31, 0x20EDF8u);
    ctx->pc = 0x20EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EDF0u;
    // 0x20edf4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C9C0u, 0x20EDF0u, 0x20EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EDF8u;
label_20edf8:
    // 0x20edf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20edf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20edfc:
    // 0x20edfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x20edfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_20ee00:
    // 0x20ee00: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20ee00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x20ee04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ee08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20ee08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ee0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x20ee0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ee10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x20EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE14u;
        // 0x20ee18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EE1Cu;
    // 0x20ee1c: 0x0  nop
    ctx->pc = 0x20ee1cu;
    // NOP
}
