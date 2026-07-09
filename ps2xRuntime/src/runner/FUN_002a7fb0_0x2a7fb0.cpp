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

// Function: FUN_002a7fb0
// Address: 0x2a7fb0 - 0x2a8010
void FUN_002a7fb0_0x2a7fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a7fb0_0x2a7fb0");
#endif

    switch (ctx->pc) {
        case 0x2a7fd0u: goto label_2a7fd0;
        case 0x2a8000u: goto label_2a8000;
        default: break;
    }

    ctx->pc = 0x2a7fb0u;

    // 0x2a7fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a7fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a7fb4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a7fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a7fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7fbc: 0x2446ea28  addiu       $a2, $v0, -0x15D8
    ctx->pc = 0x2a7fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961704));
    // 0x2a7fc0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a7fc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7fc4: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x2a7fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x2a7fc8: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x2a7fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x2a7fcc: 0x0  nop
    ctx->pc = 0x2a7fccu;
    // NOP
label_2a7fd0:
    // 0x2a7fd0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2a7fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a7fd4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7FD4u;
    {
        const bool branch_taken_0x2a7fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2A7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7FD4u;
        // 0x2a7fd8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7fd4) {
            ctx->pc = 0x2A7FE4u;
            goto label_2a7fe4;
        }
    }
    ctx->pc = 0x2A7FDCu;
    // 0x2a7fdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A7FDCu;
    {
        const bool branch_taken_0x2a7fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7FDCu;
        // 0x2a7fe0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7fdc) {
            ctx->pc = 0x2A8004u;
            goto label_2a8004;
        }
    }
    ctx->pc = 0x2A7FE4u;
label_2a7fe4:
    // 0x2a7fe4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2a7fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2a7fe8: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a7fe8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a7fec: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x2a7fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a7ff0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2A7FF0u;
    {
        const bool branch_taken_0x2a7ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7FF0u;
        // 0x2a7ff4: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7ff0) {
            ctx->pc = 0x2A7FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7fd0;
        }
    }
    ctx->pc = 0x2A7FF8u;
    // 0x2a7ff8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7FF8u;
    SET_GPR_U32(ctx, 31, 0x2A8000u);
    ctx->pc = 0x2A7FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7FF8u;
    // 0x2a7ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7FF8u, 0x2A8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8000u;
label_2a8000:
    // 0x2a8000: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a8000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a8004:
    // 0x2a8004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8008: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8008u;
        // 0x2a800c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8010u;
}
