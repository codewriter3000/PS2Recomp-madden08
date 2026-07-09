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

// Function: sub_0027E2B8
// Address: 0x27e2b8 - 0x27e308
void sub_0027E2B8_0x27e2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027E2B8_0x27e2b8");
#endif

    switch (ctx->pc) {
        case 0x27e2d8u: goto label_27e2d8;
        default: break;
    }

    ctx->pc = 0x27e2b8u;

    // 0x27e2b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27e2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27e2bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x27e2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e2c0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e2c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27e2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27e2c8: 0x24a51ec0  addiu       $a1, $a1, 0x1EC0
    ctx->pc = 0x27e2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7872));
    // 0x27e2cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e2d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E2D0u;
    SET_GPR_U32(ctx, 31, 0x27E2D8u);
    ctx->pc = 0x27E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E2D0u;
    // 0x27e2d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E2D0u, 0x27E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E2D8u;
label_27e2d8:
    // 0x27e2d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x27e2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e2dc: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x27e2dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x27e2e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27E2E0u;
    {
        const bool branch_taken_0x27e2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E2E0u;
        // 0x27e2e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e2e0) {
            ctx->pc = 0x27E2F0u;
            goto label_27e2f0;
        }
    }
    ctx->pc = 0x27E2E8u;
    // 0x27e2e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27E2E8u;
    {
        const bool branch_taken_0x27e2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E2E8u;
        // 0x27e2ec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e2e8) {
            ctx->pc = 0x27E2F4u;
            goto label_27e2f4;
        }
    }
    ctx->pc = 0x27E2F0u;
label_27e2f0:
    // 0x27e2f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27e2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_27e2f4:
    // 0x27e2f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e2f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x27E2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E2FCu;
        // 0x27e300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E304u;
    // 0x27e304: 0x0  nop
    ctx->pc = 0x27e304u;
    // NOP
}
