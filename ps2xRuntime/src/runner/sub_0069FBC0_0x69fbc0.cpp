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

// Function: sub_0069FBC0
// Address: 0x69fbc0 - 0x69fbf8
void sub_0069FBC0_0x69fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FBC0_0x69fbc0");
#endif

    switch (ctx->pc) {
        case 0x69fbd0u: goto label_69fbd0;
        case 0x69fbd8u: goto label_69fbd8;
        case 0x69fbe8u: goto label_69fbe8;
        default: break;
    }

    ctx->pc = 0x69fbc0u;

    // 0x69fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69fbc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69fbc8: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69FBC8u;
    SET_GPR_U32(ctx, 31, 0x69FBD0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69FBC8u, 0x69FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FBD0u;
label_69fbd0:
    // 0x69fbd0: 0xc1f22be  jal         func_7C8AF8
    ctx->pc = 0x69FBD0u;
    SET_GPR_U32(ctx, 31, 0x69FBD8u);
    ctx->pc = 0x69FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FBD0u;
    // 0x69fbd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8AF8u, 0x69FBD0u, 0x69FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FBD8u;
label_69fbd8:
    // 0x69fbd8: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x69fbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x69fbdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69fbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fbe0: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x69FBE0u;
    SET_GPR_U32(ctx, 31, 0x69FBE8u);
    ctx->pc = 0x69FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FBE0u;
    // 0x69fbe4: 0x24840230  addiu       $a0, $a0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x69FBE0u, 0x69FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FBE8u;
label_69fbe8:
    // 0x69fbe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69fbec: 0x3e00008  jr          $ra
    ctx->pc = 0x69FBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FBECu;
        // 0x69fbf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FBF4u;
    // 0x69fbf4: 0x0  nop
    ctx->pc = 0x69fbf4u;
    // NOP
}
