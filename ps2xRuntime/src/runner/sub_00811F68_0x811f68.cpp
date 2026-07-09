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

// Function: sub_00811F68
// Address: 0x811f68 - 0x811ff8
void sub_00811F68_0x811f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811F68_0x811f68");
#endif

    switch (ctx->pc) {
        case 0x811f98u: goto label_811f98;
        case 0x811facu: goto label_811fac;
        case 0x811fc0u: goto label_811fc0;
        default: break;
    }

    ctx->pc = 0x811f68u;

    // 0x811f68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x811f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x811f6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x811f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x811f70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x811f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x811f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x811f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811f78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x811f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x811f7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x811f7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811f84: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x811f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x811f88: 0x8e33000c  lw          $s3, 0xC($s1)
    ctx->pc = 0x811f88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x811f8c: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x811F8Cu;
    {
        const bool branch_taken_0x811f8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x811F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811F8Cu;
        // 0x811f90: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811f8c) {
            ctx->pc = 0x811FD0u;
            goto label_811fd0;
        }
    }
    ctx->pc = 0x811F94u;
    // 0x811f94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x811f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_811f98:
    // 0x811f98: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x811f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811f9c: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x811F9Cu;
    {
        const bool branch_taken_0x811f9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x811f9c) {
            ctx->pc = 0x811FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811F9Cu;
            // 0x811fa0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811FC4u;
            goto label_811fc4;
        }
    }
    ctx->pc = 0x811FA4u;
    // 0x811fa4: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x811FA4u;
    SET_GPR_U32(ctx, 31, 0x811FACu);
    ctx->pc = 0x811FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811FA4u;
    // 0x811fa8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x811FA4u, 0x811FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811FACu;
label_811fac:
    // 0x811fac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x811FACu;
    {
        const bool branch_taken_0x811fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x811fac) {
            ctx->pc = 0x811FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811FACu;
            // 0x811fb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811FC4u;
            goto label_811fc4;
        }
    }
    ctx->pc = 0x811FB4u;
    // 0x811fb4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x811fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x811fb8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x811FB8u;
    SET_GPR_U32(ctx, 31, 0x811FC0u);
    ctx->pc = 0x811FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811FB8u;
    // 0x811fbc: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x811FB8u, 0x811FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811FC0u;
label_811fc0:
    // 0x811fc0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x811fc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_811fc4:
    // 0x811fc4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x811fc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x811fc8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x811FC8u;
    {
        const bool branch_taken_0x811fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x811FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811FC8u;
        // 0x811fcc: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811fc8) {
            ctx->pc = 0x811F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811f98;
        }
    }
    ctx->pc = 0x811FD0u;
label_811fd0:
    // 0x811fd0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x811fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x811fd4: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x811fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x811fd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x811fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811fdc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x811fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811fe0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x811fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811fe4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x811fe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811fec: 0x3e00008  jr          $ra
    ctx->pc = 0x811FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811FECu;
        // 0x811ff0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811FF4u;
    // 0x811ff4: 0x0  nop
    ctx->pc = 0x811ff4u;
    // NOP
}
