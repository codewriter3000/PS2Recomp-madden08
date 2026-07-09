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

// Function: FUN_00582ae0
// Address: 0x582ae0 - 0x582b0c
void FUN_00582ae0_0x582ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582ae0_0x582ae0");
#endif

    switch (ctx->pc) {
        case 0x582af4u: goto label_582af4;
        case 0x582afcu: goto label_582afc;
        default: break;
    }

    ctx->pc = 0x582ae0u;

    // 0x582ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x582ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x582ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x582ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x582ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582aec: 0xc1d5f52  jal         func_757D48
    ctx->pc = 0x582AECu;
    SET_GPR_U32(ctx, 31, 0x582AF4u);
    ctx->pc = 0x582AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582AECu;
    // 0x582af0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757D48u, 0x582AECu, 0x582AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582AF4u;
label_582af4:
    // 0x582af4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x582AF4u;
    SET_GPR_U32(ctx, 31, 0x582AFCu);
    ctx->pc = 0x582AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582AF4u;
    // 0x582af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x582AF4u, 0x582AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582AFCu;
label_582afc:
    // 0x582afc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x582afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582b04: 0x3e00008  jr          $ra
    ctx->pc = 0x582B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B04u;
        // 0x582b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582B0Cu;
}
