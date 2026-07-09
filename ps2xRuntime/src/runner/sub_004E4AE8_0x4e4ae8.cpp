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

// Function: sub_004E4AE8
// Address: 0x4e4ae8 - 0x4e4b08
void sub_004E4AE8_0x4e4ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E4AE8_0x4e4ae8");
#endif

    switch (ctx->pc) {
        case 0x4e4af8u: goto label_4e4af8;
        default: break;
    }

    ctx->pc = 0x4e4ae8u;

    // 0x4e4ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4e4ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4e4aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e4aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e4af0: 0xc13919e  jal         func_4E4678
    ctx->pc = 0x4E4AF0u;
    SET_GPR_U32(ctx, 31, 0x4E4AF8u);
    ctx->pc = 0x4E4AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4AF0u;
    // 0x4e4af4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4678u, 0x4E4AF0u, 0x4E4AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4AF8u;
label_4e4af8:
    // 0x4e4af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e4af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e4afc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AFCu;
        // 0x4e4b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4B04u;
    // 0x4e4b04: 0x0  nop
    ctx->pc = 0x4e4b04u;
    // NOP
}
