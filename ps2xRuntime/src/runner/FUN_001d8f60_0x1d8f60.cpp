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

// Function: FUN_001d8f60
// Address: 0x1d8f60 - 0x1d8fb0
void FUN_001d8f60_0x1d8f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8f60_0x1d8f60");
#endif

    switch (ctx->pc) {
        case 0x1d8f84u: goto label_1d8f84;
        case 0x1d8fa0u: goto label_1d8fa0;
        default: break;
    }

    ctx->pc = 0x1d8f60u;

    // 0x1d8f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8f64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d8f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d8f68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d8f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d8f6c: 0x24a57c68  addiu       $a1, $a1, 0x7C68
    ctx->pc = 0x1d8f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31848));
    // 0x1d8f70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d8f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d8f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d8f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8F7Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F84u);
    ctx->pc = 0x1D8F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F7Cu;
    // 0x1d8f80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8F7Cu, 0x1D8F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F84u;
label_1d8f84:
    // 0x1d8f84: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8F84u;
    {
        const bool branch_taken_0x1d8f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f84) {
            ctx->pc = 0x1D8F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8F84u;
            // 0x1d8f88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8FA4u;
            goto label_1d8fa4;
        }
    }
    ctx->pc = 0x1D8F8Cu;
    // 0x1d8f8c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d8f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d8f90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d8f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f94: 0x24a57c90  addiu       $a1, $a1, 0x7C90
    ctx->pc = 0x1d8f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31888));
    // 0x1d8f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8F98u;
    SET_GPR_U32(ctx, 31, 0x1D8FA0u);
    ctx->pc = 0x1D8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F98u;
    // 0x1d8f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8F98u, 0x1D8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FA0u;
label_1d8fa0:
    // 0x1d8fa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d8fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d8fa4:
    // 0x1d8fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d8fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FA8u;
        // 0x1d8fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8FB0u;
}
