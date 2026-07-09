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

// Function: sub_006BCBE8
// Address: 0x6bcbe8 - 0x6bccb0
void sub_006BCBE8_0x6bcbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BCBE8_0x6bcbe8");
#endif

    switch (ctx->pc) {
        case 0x6bcc08u: goto label_6bcc08;
        case 0x6bcc10u: goto label_6bcc10;
        case 0x6bcc1cu: goto label_6bcc1c;
        case 0x6bcc30u: goto label_6bcc30;
        case 0x6bcc3cu: goto label_6bcc3c;
        case 0x6bcc44u: goto label_6bcc44;
        case 0x6bcc4cu: goto label_6bcc4c;
        case 0x6bcc74u: goto label_6bcc74;
        case 0x6bcc84u: goto label_6bcc84;
        case 0x6bcc8cu: goto label_6bcc8c;
        default: break;
    }

    ctx->pc = 0x6bcbe8u;

    // 0x6bcbe8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bcbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bcbec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bcbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bcbf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6bcbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6bcbf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6bcbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6bcbf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6bcbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6bcbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bcbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bcc00: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6BCC00u;
    SET_GPR_U32(ctx, 31, 0x6BCC08u);
    ctx->pc = 0x6BCC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC00u;
    // 0x6bcc04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6BCC00u, 0x6BCC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC08u;
label_6bcc08:
    // 0x6bcc08: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6BCC08u;
    SET_GPR_U32(ctx, 31, 0x6BCC10u);
    ctx->pc = 0x6BCC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC08u;
    // 0x6bcc0c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6BCC08u, 0x6BCC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC10u;
label_6bcc10:
    // 0x6bcc10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6bcc10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcc14: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6BCC14u;
    SET_GPR_U32(ctx, 31, 0x6BCC1Cu);
    ctx->pc = 0x6BCC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC14u;
    // 0x6bcc18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6BCC14u, 0x6BCC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC1Cu;
label_6bcc1c:
    // 0x6bcc1c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bcc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcc20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6bcc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6bcc24: 0x244421ac  addiu       $a0, $v0, 0x21AC
    ctx->pc = 0x6bcc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8620));
    // 0x6bcc28: 0xc1bbaa4  jal         func_6EEA90
    ctx->pc = 0x6BCC28u;
    SET_GPR_U32(ctx, 31, 0x6BCC30u);
    ctx->pc = 0x6BCC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC28u;
    // 0x6bcc2c: 0xac4321ac  sw          $v1, 0x21AC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8620), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEA90u, 0x6BCC28u, 0x6BCC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC30u;
label_6bcc30:
    // 0x6bcc30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6bcc30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcc34: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6BCC34u;
    SET_GPR_U32(ctx, 31, 0x6BCC3Cu);
    ctx->pc = 0x6BCC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC34u;
    // 0x6bcc38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6BCC34u, 0x6BCC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC3Cu;
label_6bcc3c:
    // 0x6bcc3c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6BCC3Cu;
    SET_GPR_U32(ctx, 31, 0x6BCC44u);
    ctx->pc = 0x6BCC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC3Cu;
    // 0x6bcc40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6BCC3Cu, 0x6BCC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC44u;
label_6bcc44:
    // 0x6bcc44: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6BCC44u;
    SET_GPR_U32(ctx, 31, 0x6BCC4Cu);
    ctx->pc = 0x6BCC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCC44u;
    // 0x6bcc48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6BCC44u, 0x6BCC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC4Cu;
label_6bcc4c:
    // 0x6bcc4c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcc50: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x6bcc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6bcc54: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BCC54u;
    {
        const bool branch_taken_0x6bcc54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCC54u;
        // 0x6bcc58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcc54) {
            ctx->pc = 0x6BCC6Cu;
            goto label_6bcc6c;
        }
    }
    ctx->pc = 0x6BCC5Cu;
    // 0x6bcc5c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6BCC5Cu;
    {
        const bool branch_taken_0x6bcc5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BCC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCC5Cu;
        // 0x6bcc60: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcc5c) {
            ctx->pc = 0x6BCC7Cu;
            goto label_6bcc7c;
        }
    }
    ctx->pc = 0x6BCC64u;
    // 0x6bcc64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6BCC64u;
    {
        const bool branch_taken_0x6bcc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCC64u;
        // 0x6bcc68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcc64) {
            ctx->pc = 0x6BCC94u;
            goto label_6bcc94;
        }
    }
    ctx->pc = 0x6BCC6Cu;
label_6bcc6c:
    // 0x6bcc6c: 0xc1aef80  jal         func_6BBE00
    ctx->pc = 0x6BCC6Cu;
    SET_GPR_U32(ctx, 31, 0x6BCC74u);
    ctx->pc = 0x6BBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBE00u, 0x6BCC6Cu, 0x6BCC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC74u;
label_6bcc74:
    // 0x6bcc74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6BCC74u;
    {
        const bool branch_taken_0x6bcc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCC74u;
        // 0x6bcc78: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcc74) {
            ctx->pc = 0x6BCC90u;
            goto label_6bcc90;
        }
    }
    ctx->pc = 0x6BCC7Cu;
label_6bcc7c:
    // 0x6bcc7c: 0xc1aef80  jal         func_6BBE00
    ctx->pc = 0x6BCC7Cu;
    SET_GPR_U32(ctx, 31, 0x6BCC84u);
    ctx->pc = 0x6BBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBE00u, 0x6BCC7Cu, 0x6BCC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC84u;
label_6bcc84:
    // 0x6bcc84: 0xc1aef6c  jal         func_6BBDB0
    ctx->pc = 0x6BCC84u;
    SET_GPR_U32(ctx, 31, 0x6BCC8Cu);
    ctx->pc = 0x6BBDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBDB0u, 0x6BCC84u, 0x6BCC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCC8Cu;
label_6bcc8c:
    // 0x6bcc8c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6bcc8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6bcc90:
    // 0x6bcc90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bcc90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6bcc94:
    // 0x6bcc94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6bcc94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bcc98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6bcc98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bcc9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6bcc9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bcca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bcca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bcca4: 0x3e00008  jr          $ra
    ctx->pc = 0x6BCCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCCA4u;
        // 0x6bcca8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BCCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BCCACu;
    // 0x6bccac: 0x0  nop
    ctx->pc = 0x6bccacu;
    // NOP
}
