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

// Function: sub_00267FC8
// Address: 0x267fc8 - 0x268000
void sub_00267FC8_0x267fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267FC8_0x267fc8");
#endif

    switch (ctx->pc) {
        case 0x267fe8u: goto label_267fe8;
        default: break;
    }

    ctx->pc = 0x267fc8u;

    // 0x267fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267fcc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x267fccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267fd0: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x267fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x267fd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x267FD4u;
    {
        const bool branch_taken_0x267fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FD4u;
        // 0x267fd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267fd4) {
            ctx->pc = 0x267FECu;
            goto label_267fec;
        }
    }
    ctx->pc = 0x267FDCu;
    // 0x267fdc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x267fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267fe0: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x267FE0u;
    SET_GPR_U32(ctx, 31, 0x267FE8u);
    ctx->pc = 0x267FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267FE0u;
    // 0x267fe4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x267FE0u, 0x267FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267FE8u;
label_267fe8:
    // 0x267fe8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x267fe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_267fec:
    // 0x267fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267ff0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x267ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x267FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FF4u;
        // 0x267ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267FFCu;
    // 0x267ffc: 0x0  nop
    ctx->pc = 0x267ffcu;
    // NOP
}
