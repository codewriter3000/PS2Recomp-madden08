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

// Function: sub_00247AC8
// Address: 0x247ac8 - 0x247af8
void sub_00247AC8_0x247ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247AC8_0x247ac8");
#endif

    switch (ctx->pc) {
        case 0x247ad8u: goto label_247ad8;
        case 0x247ae8u: goto label_247ae8;
        default: break;
    }

    ctx->pc = 0x247ac8u;

    // 0x247ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x247acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x247accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x247ad0: 0xc091e52  jal         func_247948
    ctx->pc = 0x247AD0u;
    SET_GPR_U32(ctx, 31, 0x247AD8u);
    ctx->pc = 0x247948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247948u, 0x247AD0u, 0x247AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247AD8u;
label_247ad8:
    // 0x247ad8: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x247ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x247adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ae0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x247AE0u;
    SET_GPR_U32(ctx, 31, 0x247AE8u);
    ctx->pc = 0x247AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247AE0u;
    // 0x247ae4: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x247AE0u, 0x247AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247AE8u;
label_247ae8:
    // 0x247ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247aec: 0x3e00008  jr          $ra
    ctx->pc = 0x247AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247AECu;
        // 0x247af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247AF4u;
    // 0x247af4: 0x0  nop
    ctx->pc = 0x247af4u;
    // NOP
}
