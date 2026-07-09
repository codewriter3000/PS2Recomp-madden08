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

// Function: FUN_0037ef70
// Address: 0x37ef70 - 0x37f000
void FUN_0037ef70_0x37ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ef70_0x37ef70");
#endif

    switch (ctx->pc) {
        case 0x37efa8u: goto label_37efa8;
        case 0x37efb0u: goto label_37efb0;
        case 0x37efc0u: goto label_37efc0;
        default: break;
    }

    ctx->pc = 0x37ef70u;

    // 0x37ef70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37ef74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37ef74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x37ef78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37ef7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37ef7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x37ef84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37ef84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ef88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37ef8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ef90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x37ef94: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x37ef94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x37ef98: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x37EF98u;
    {
        const bool branch_taken_0x37ef98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF98u;
        // 0x37ef9c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ef98) {
            ctx->pc = 0x37EFDCu;
            goto label_37efdc;
        }
    }
    ctx->pc = 0x37EFA0u;
    // 0x37efa0: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x37efa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x37efa4: 0x0  nop
    ctx->pc = 0x37efa4u;
    // NOP
label_37efa8:
    // 0x37efa8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37EFA8u;
    SET_GPR_U32(ctx, 31, 0x37EFB0u);
    ctx->pc = 0x37EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EFA8u;
    // 0x37efac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37EFA8u, 0x37EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EFB0u;
label_37efb0:
    // 0x37efb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37efb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37efb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37efb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37efb8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37EFB8u;
    SET_GPR_U32(ctx, 31, 0x37EFC0u);
    ctx->pc = 0x37EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EFB8u;
    // 0x37efbc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37EFB8u, 0x37EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EFC0u;
label_37efc0:
    // 0x37efc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37EFC0u;
    {
        const bool branch_taken_0x37efc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFC0u;
        // 0x37efc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37efc0) {
            ctx->pc = 0x37EFD0u;
            goto label_37efd0;
        }
    }
    ctx->pc = 0x37EFC8u;
    // 0x37efc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37EFC8u;
    {
        const bool branch_taken_0x37efc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFC8u;
        // 0x37efcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37efc8) {
            ctx->pc = 0x37EFE0u;
            goto label_37efe0;
        }
    }
    ctx->pc = 0x37EFD0u;
label_37efd0:
    // 0x37efd0: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x37efd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x37efd4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x37EFD4u;
    {
        const bool branch_taken_0x37efd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFD4u;
        // 0x37efd8: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37efd4) {
            ctx->pc = 0x37EFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37efa8;
        }
    }
    ctx->pc = 0x37EFDCu;
label_37efdc:
    // 0x37efdc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37efdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37efe0:
    // 0x37efe0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37efe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37efe4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37efe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37efe8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37efe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37efec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37efecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37eff0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37eff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37eff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37eff8: 0x3e00008  jr          $ra
    ctx->pc = 0x37EFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFF8u;
        // 0x37effc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F000u;
}
