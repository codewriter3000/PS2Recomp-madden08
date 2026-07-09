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

// Function: FUN_003c6f78
// Address: 0x3c6f78 - 0x3c6fb0
void FUN_003c6f78_0x3c6f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6f78_0x3c6f78");
#endif

    switch (ctx->pc) {
        case 0x3c6f94u: goto label_3c6f94;
        case 0x3c6fa4u: goto label_3c6fa4;
        default: break;
    }

    ctx->pc = 0x3c6f78u;

    // 0x3c6f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c6f7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6f80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3C6F80u;
    {
        const bool branch_taken_0x3c6f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F80u;
        // 0x3c6f84: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f80) {
            ctx->pc = 0x3C6F9Cu;
            goto label_3c6f9c;
        }
    }
    ctx->pc = 0x3C6F88u;
    // 0x3c6f88: 0x8f854c84  lw          $a1, 0x4C84($gp)
    ctx->pc = 0x3c6f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
    // 0x3c6f8c: 0xc0f41ce  jal         func_3D0738
    ctx->pc = 0x3C6F8Cu;
    SET_GPR_U32(ctx, 31, 0x3C6F94u);
    ctx->pc = 0x3C6F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F8Cu;
    // 0x3c6f90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0738u, 0x3C6F8Cu, 0x3C6F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F94u;
label_3c6f94:
    // 0x3c6f94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3C6F94u;
    {
        const bool branch_taken_0x3c6f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F94u;
        // 0x3c6f98: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f94) {
            ctx->pc = 0x3C6FA4u;
            goto label_3c6fa4;
        }
    }
    ctx->pc = 0x3C6F9Cu;
label_3c6f9c:
    // 0x3c6f9c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6F9Cu;
    SET_GPR_U32(ctx, 31, 0x3C6FA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6F9Cu, 0x3C6FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6FA4u;
label_3c6fa4:
    // 0x3c6fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c6fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6FA8u;
        // 0x3c6fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6FB0u;
}
