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

// Function: FUN_00376f58
// Address: 0x376f58 - 0x377004
void FUN_00376f58_0x376f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00376f58_0x376f58");
#endif

    switch (ctx->pc) {
        case 0x376f58u: goto label_376f58;
        case 0x376f5cu: goto label_376f5c;
        case 0x376f60u: goto label_376f60;
        case 0x376f64u: goto label_376f64;
        case 0x376f68u: goto label_376f68;
        case 0x376f6cu: goto label_376f6c;
        case 0x376f70u: goto label_376f70;
        case 0x376f74u: goto label_376f74;
        case 0x376f78u: goto label_376f78;
        case 0x376f7cu: goto label_376f7c;
        case 0x376f80u: goto label_376f80;
        case 0x376f84u: goto label_376f84;
        case 0x376f88u: goto label_376f88;
        case 0x376f8cu: goto label_376f8c;
        case 0x376f90u: goto label_376f90;
        case 0x376f94u: goto label_376f94;
        case 0x376f98u: goto label_376f98;
        case 0x376f9cu: goto label_376f9c;
        case 0x376fa0u: goto label_376fa0;
        case 0x376fa4u: goto label_376fa4;
        case 0x376fa8u: goto label_376fa8;
        case 0x376facu: goto label_376fac;
        case 0x376fb0u: goto label_376fb0;
        case 0x376fb4u: goto label_376fb4;
        case 0x376fb8u: goto label_376fb8;
        case 0x376fbcu: goto label_376fbc;
        case 0x376fc0u: goto label_376fc0;
        case 0x376fc4u: goto label_376fc4;
        case 0x376fc8u: goto label_376fc8;
        case 0x376fccu: goto label_376fcc;
        case 0x376fd0u: goto label_376fd0;
        case 0x376fd4u: goto label_376fd4;
        case 0x376fd8u: goto label_376fd8;
        case 0x376fdcu: goto label_376fdc;
        case 0x376fe0u: goto label_376fe0;
        case 0x376fe4u: goto label_376fe4;
        case 0x376fe8u: goto label_376fe8;
        case 0x376fecu: goto label_376fec;
        case 0x376ff0u: goto label_376ff0;
        case 0x376ff4u: goto label_376ff4;
        case 0x376ff8u: goto label_376ff8;
        case 0x376ffcu: goto label_376ffc;
        case 0x377000u: goto label_377000;
        default: break;
    }

    ctx->pc = 0x376f58u;

label_376f58:
    // 0x376f58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x376f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_376f5c:
    // 0x376f5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x376f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_376f60:
    // 0x376f60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x376f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_376f64:
    // 0x376f64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x376f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_376f68:
    // 0x376f68: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x376f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_376f6c:
    // 0x376f6c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x376f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_376f70:
    // 0x376f70: 0x26750008  addiu       $s5, $s3, 0x8
    ctx->pc = 0x376f70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_376f74:
    // 0x376f74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x376f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_376f78:
    // 0x376f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_376f7c:
    // 0x376f7c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x376f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_376f80:
    // 0x376f80: 0x8eb4000c  lw          $s4, 0xC($s5)
    ctx->pc = 0x376f80u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_376f84:
    // 0x376f84: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
label_376f88:
    if (ctx->pc == 0x376F88u) {
        ctx->pc = 0x376F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F84u;
        // 0x376f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F8Cu;
        goto label_376f8c;
    }
    ctx->pc = 0x376F84u;
    {
        const bool branch_taken_0x376f84 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x376F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F84u;
        // 0x376f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376f84) {
            ctx->pc = 0x376FE0u;
            goto label_376fe0;
        }
    }
    ctx->pc = 0x376F8Cu;
label_376f8c:
    // 0x376f8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x376f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_376f90:
    // 0x376f90: 0xc117016  jal         func_45C058
label_376f94:
    if (ctx->pc == 0x376F94u) {
        ctx->pc = 0x376F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F90u;
        // 0x376f94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F98u;
        goto label_376f98;
    }
    ctx->pc = 0x376F90u;
    SET_GPR_U32(ctx, 31, 0x376F98u);
    ctx->pc = 0x376F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376F90u;
    // 0x376f94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x376F90u, 0x376F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376F98u;
label_376f98:
    // 0x376f98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x376f98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_376f9c:
    // 0x376f9c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x376f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_376fa0:
    // 0x376fa0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x376fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_376fa4:
    // 0x376fa4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x376fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_376fa8:
    // 0x376fa8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x376fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_376fac:
    // 0x376fac: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x376facu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_376fb0:
    // 0x376fb0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x376fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_376fb4:
    // 0x376fb4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x376fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_376fb8:
    // 0x376fb8: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x376fb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_376fbc:
    // 0x376fbc: 0x40f809  jalr        $v0
label_376fc0:
    if (ctx->pc == 0x376FC0u) {
        ctx->pc = 0x376FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FBCu;
        // 0x376fc0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376FC4u;
        goto label_376fc4;
    }
    ctx->pc = 0x376FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x376FC4u);
        ctx->pc = 0x376FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FBCu;
        // 0x376fc0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376FBCu, 0x376FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x376FC4u;
label_376fc4:
    // 0x376fc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x376fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_376fc8:
    // 0x376fc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x376fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_376fcc:
    // 0x376fcc: 0x60f809  jalr        $v1
label_376fd0:
    if (ctx->pc == 0x376FD0u) {
        ctx->pc = 0x376FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FCCu;
        // 0x376fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376FD4u;
        goto label_376fd4;
    }
    ctx->pc = 0x376FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x376FD4u);
        ctx->pc = 0x376FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FCCu;
        // 0x376fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376FCCu, 0x376FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x376FD4u;
label_376fd4:
    // 0x376fd4: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x376fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_376fd8:
    // 0x376fd8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_376fdc:
    if (ctx->pc == 0x376FDCu) {
        ctx->pc = 0x376FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FD8u;
        // 0x376fdc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376FE0u;
        goto label_376fe0;
    }
    ctx->pc = 0x376FD8u;
    {
        const bool branch_taken_0x376fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x376FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FD8u;
        // 0x376fdc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376fd8) {
            ctx->pc = 0x376F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_376f90;
        }
    }
    ctx->pc = 0x376FE0u;
label_376fe0:
    // 0x376fe0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x376fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_376fe4:
    // 0x376fe4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x376fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_376fe8:
    // 0x376fe8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x376fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_376fec:
    // 0x376fec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x376fecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_376ff0:
    // 0x376ff0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x376ff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376ff4:
    // 0x376ff4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x376ff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_376ff8:
    // 0x376ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_376ffc:
    // 0x376ffc: 0x3e00008  jr          $ra
label_377000:
    if (ctx->pc == 0x377000u) {
        ctx->pc = 0x377000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FFCu;
        // 0x377000: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377004u;
        goto label_fallthrough_0x376ffc;
    }
    ctx->pc = 0x376FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FFCu;
        // 0x377000: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x376ffc:
    ctx->pc = 0x377004u;
}
