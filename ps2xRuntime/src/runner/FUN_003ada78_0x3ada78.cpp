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

// Function: FUN_003ada78
// Address: 0x3ada78 - 0x3adb04
void FUN_003ada78_0x3ada78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ada78_0x3ada78");
#endif

    switch (ctx->pc) {
        case 0x3ada9cu: goto label_3ada9c;
        case 0x3adabcu: goto label_3adabc;
        case 0x3adadcu: goto label_3adadc;
        case 0x3adaf0u: goto label_3adaf0;
        default: break;
    }

    ctx->pc = 0x3ada78u;

    // 0x3ada78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ada78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ada7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ada7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ada80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ada80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ada84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ada84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ada88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3ada8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ada8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ada90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada94: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3ADA94u;
    SET_GPR_U32(ctx, 31, 0x3ADA9Cu);
    ctx->pc = 0x3ADA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA94u;
    // 0x3ada98: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3ADA94u, 0x3ADA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA9Cu;
label_3ada9c:
    // 0x3ada9c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ADA9Cu;
    {
        const bool branch_taken_0x3ada9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ADAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA9Cu;
        // 0x3adaa0: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada9c) {
            ctx->pc = 0x3ADAC4u;
            goto label_3adac4;
        }
    }
    ctx->pc = 0x3ADAA4u;
    // 0x3adaa4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3adaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3adaa8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3adaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3adaac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3adaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adab0: 0x24a575c8  addiu       $a1, $a1, 0x75C8
    ctx->pc = 0x3adab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30152));
    // 0x3adab4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3ADAB4u;
    SET_GPR_U32(ctx, 31, 0x3ADABCu);
    ctx->pc = 0x3ADAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADAB4u;
    // 0x3adab8: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3ADAB4u, 0x3ADABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADABCu;
label_3adabc:
    // 0x3adabc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3ADABCu;
    {
        const bool branch_taken_0x3adabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADABCu;
        // 0x3adac0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adabc) {
            ctx->pc = 0x3ADAF4u;
            goto label_3adaf4;
        }
    }
    ctx->pc = 0x3ADAC4u;
label_3adac4:
    // 0x3adac4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3adac4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3adac8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3adac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3adacc: 0x24c61ad8  addiu       $a2, $a2, 0x1AD8
    ctx->pc = 0x3adaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6872));
    // 0x3adad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3adad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adad4: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3ADAD4u;
    SET_GPR_U32(ctx, 31, 0x3ADADCu);
    ctx->pc = 0x3ADAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADAD4u;
    // 0x3adad8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3ADAD4u, 0x3ADADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADADCu;
label_3adadc:
    // 0x3adadc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3adadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3adae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3adae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adae4: 0x24a575d8  addiu       $a1, $a1, 0x75D8
    ctx->pc = 0x3adae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30168));
    // 0x3adae8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3ADAE8u;
    SET_GPR_U32(ctx, 31, 0x3ADAF0u);
    ctx->pc = 0x3ADAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADAE8u;
    // 0x3adaec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3ADAE8u, 0x3ADAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADAF0u;
label_3adaf0:
    // 0x3adaf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3adaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3adaf4:
    // 0x3adaf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3adaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3adaf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3adaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3adafc: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADAFCu;
        // 0x3adb00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADB04u;
}
