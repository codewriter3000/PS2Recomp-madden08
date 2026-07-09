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

// Function: sub_0018CD68
// Address: 0x18cd68 - 0x18ce10
void sub_0018CD68_0x18cd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CD68_0x18cd68");
#endif

    switch (ctx->pc) {
        case 0x18cda8u: goto label_18cda8;
        case 0x18cdc0u: goto label_18cdc0;
        case 0x18cde0u: goto label_18cde0;
        default: break;
    }

    ctx->pc = 0x18cd68u;

    // 0x18cd68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18cd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18cd6c: 0x8f83d670  lw          $v1, -0x2990($gp)
    ctx->pc = 0x18cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18cd70: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x18cd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x18cd74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x18cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x18cd78: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x18cd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x18cd7c: 0x24503538  addiu       $s0, $v0, 0x3538
    ctx->pc = 0x18cd7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13624));
    // 0x18cd80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18cd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18cd84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18cd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cd88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x18cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x18cd8c: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x18cd8cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x18cd90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18cd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18cd94: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x18cd94u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x18cd98: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x18cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x18cd9c: 0x8c720044  lw          $s2, 0x44($v1)
    ctx->pc = 0x18cd9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x18cda0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x18cda0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x113538u));
    // 0x18cda4: 0x0  nop
    ctx->pc = 0x18cda4u;
    // NOP
label_18cda8:
    // 0x18cda8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x18cda8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18cdacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18cdb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdb4: 0x268534f0  addiu       $a1, $s4, 0x34F0
    ctx->pc = 0x18cdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 13552));
    // 0x18cdb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CDB8u;
    SET_GPR_U32(ctx, 31, 0x18CDC0u);
    ctx->pc = 0x18CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CDB8u;
    // 0x18cdbc: 0x24087ff3  addiu       $t0, $zero, 0x7FF3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CDB8u, 0x18CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CDC0u;
label_18cdc0:
    // 0x18cdc0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18cdc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18cdc4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x18cdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18cdc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdcc: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x18cdccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cdd0: 0x26653520  addiu       $a1, $s3, 0x3520
    ctx->pc = 0x18cdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 13600));
    // 0x18cdd4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18cdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CDD8u;
    SET_GPR_U32(ctx, 31, 0x18CDE0u);
    ctx->pc = 0x18CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CDD8u;
    // 0x18cddc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CDD8u, 0x18CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CDE0u;
label_18cde0:
    // 0x18cde0: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x18cde0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x18cde4: 0x5460fff0  bnel        $v1, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x18CDE4u;
    {
        const bool branch_taken_0x18cde4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cde4) {
            ctx->pc = 0x18CDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CDE4u;
            // 0x18cde8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18cda8;
        }
    }
    ctx->pc = 0x18CDECu;
    // 0x18cdec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x18cdecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18cdf0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x18cdf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18cdf4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x18cdf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cdf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18cdf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18cdfc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x18cdfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ce00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18ce00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ce04: 0x3e00008  jr          $ra
    ctx->pc = 0x18CE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE04u;
        // 0x18ce08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CE0Cu;
    // 0x18ce0c: 0x0  nop
    ctx->pc = 0x18ce0cu;
    // NOP
}
