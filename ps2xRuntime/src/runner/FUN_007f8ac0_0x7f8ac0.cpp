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

// Function: FUN_007f8ac0
// Address: 0x7f8ac0 - 0x7f8b20
void FUN_007f8ac0_0x7f8ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8ac0_0x7f8ac0");
#endif

    switch (ctx->pc) {
        case 0x7f8ad8u: goto label_7f8ad8;
        case 0x7f8b04u: goto label_7f8b04;
        default: break;
    }

    ctx->pc = 0x7f8ac0u;

    // 0x7f8ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f8ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f8ac4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7f8ac4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8ac8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f8ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f8acc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x7f8accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8ad0: 0x8f902058  lw          $s0, 0x2058($gp)
    ctx->pc = 0x7f8ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f8ad8:
    // 0x7f8ad8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7F8AD8u;
    {
        const bool branch_taken_0x7f8ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8AD8u;
        // 0x7f8adc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8ad8) {
            ctx->pc = 0x7F8B10u;
            goto label_7f8b10;
        }
    }
    ctx->pc = 0x7F8AE0u;
    // 0x7f8ae0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f8ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f8ae4: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F8AE4u;
    {
        const bool branch_taken_0x7f8ae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8ae4) {
            ctx->pc = 0x7F8AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8AE4u;
            // 0x7f8ae8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8ad8;
        }
    }
    ctx->pc = 0x7F8AECu;
    // 0x7f8aec: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F8AECu;
    {
        const bool branch_taken_0x7f8aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8AECu;
        // 0x7f8af0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8aec) {
            ctx->pc = 0x7F8B0Cu;
            goto label_7f8b0c;
        }
    }
    ctx->pc = 0x7F8AF4u;
    // 0x7f8af4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7f8af4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f8af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8afc: 0xc1ff218  jal         func_7FC860
    ctx->pc = 0x7F8AFCu;
    SET_GPR_U32(ctx, 31, 0x7F8B04u);
    ctx->pc = 0x7F8B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8AFCu;
    // 0x7f8b00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FC860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FC860u, 0x7F8AFCu, 0x7F8B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8B04u;
label_7f8b04:
    // 0x7f8b04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F8B04u;
    {
        const bool branch_taken_0x7f8b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8B04u;
        // 0x7f8b08: 0xa2000010  sb          $zero, 0x10($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8b04) {
            ctx->pc = 0x7F8B10u;
            goto label_7f8b10;
        }
    }
    ctx->pc = 0x7F8B0Cu;
label_7f8b0c:
    // 0x7f8b0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f8b10:
    // 0x7f8b10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f8b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f8b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f8b18: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8B18u;
        // 0x7f8b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8B20u;
}
