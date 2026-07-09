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

// Function: FUN_006a7e80
// Address: 0x6a7e80 - 0x6a7f08
void FUN_006a7e80_0x6a7e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a7e80_0x6a7e80");
#endif

    switch (ctx->pc) {
        case 0x6a7e94u: goto label_6a7e94;
        case 0x6a7ec0u: goto label_6a7ec0;
        default: break;
    }

    ctx->pc = 0x6a7e80u;

    // 0x6a7e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a7e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a7e84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a7e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a7e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a7e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a7e8c: 0xc1a9f80  jal         func_6A7E00
    ctx->pc = 0x6A7E8Cu;
    SET_GPR_U32(ctx, 31, 0x6A7E94u);
    ctx->pc = 0x6A7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7E8Cu;
    // 0x6a7e90: 0x8f90b550  lw          $s0, -0x4AB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E00u, 0x6A7E8Cu, 0x6A7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7E94u;
label_6a7e94:
    // 0x6a7e94: 0x8f84b550  lw          $a0, -0x4AB0($gp)
    ctx->pc = 0x6a7e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a7e98: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6a7e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7e9c: 0x8f83b55c  lw          $v1, -0x4AA4($gp)
    ctx->pc = 0x6a7e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948188)));
    // 0x6a7ea0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6a7ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7ea4: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x6a7ea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6a7ea8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6A7EA8u;
    {
        const bool branch_taken_0x6a7ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7EA8u;
        // 0x6a7eac: 0x2466000d  addiu       $a2, $v1, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7ea8) {
            ctx->pc = 0x6A7EF4u;
            goto label_6a7ef4;
        }
    }
    ctx->pc = 0x6A7EB0u;
    // 0x6a7eb0: 0x8f82b54c  lw          $v0, -0x4AB4($gp)
    ctx->pc = 0x6a7eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a7eb4: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x6a7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6a7eb8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6a7eb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a7ebc: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x6a7ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_6a7ec0:
    // 0x6a7ec0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6a7ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a7ec4: 0x50480005  beql        $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A7EC4u;
    {
        const bool branch_taken_0x6a7ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x6a7ec4) {
            ctx->pc = 0x6A7EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7EC4u;
            // 0x6a7ec8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7EDCu;
            goto label_6a7edc;
        }
    }
    ctx->pc = 0x6A7ECCu;
    // 0x6a7ecc: 0x50470003  beql        $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A7ECCu;
    {
        const bool branch_taken_0x6a7ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x6a7ecc) {
            ctx->pc = 0x6A7ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7ECCu;
            // 0x6a7ed0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7EDCu;
            goto label_6a7edc;
        }
    }
    ctx->pc = 0x6A7ED4u;
    // 0x6a7ed4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A7ED4u;
    {
        const bool branch_taken_0x6a7ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7ED4u;
        // 0x6a7ed8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7ed4) {
            ctx->pc = 0x6A7EE8u;
            goto label_6a7ee8;
        }
    }
    ctx->pc = 0x6A7EDCu;
label_6a7edc:
    // 0x6a7edc: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6a7edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6a7ee0: 0x461026  xor         $v0, $v0, $a2
    ctx->pc = 0x6a7ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x6a7ee4: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x6a7ee4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_6a7ee8:
    // 0x6a7ee8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6a7ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6a7eec: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x6A7EECu;
    {
        const bool branch_taken_0x6a7eec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7EECu;
        // 0x6a7ef0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7eec) {
            ctx->pc = 0x6A7EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a7ec0;
        }
    }
    ctx->pc = 0x6A7EF4u;
label_6a7ef4:
    // 0x6a7ef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a7ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7efc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a7efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7f00: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7F00u;
        // 0x6a7f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7F08u;
}
