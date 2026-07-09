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

// Function: sub_00651790
// Address: 0x651790 - 0x6517c0
void sub_00651790_0x651790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651790_0x651790");
#endif

    switch (ctx->pc) {
        case 0x6517a8u: goto label_6517a8;
        default: break;
    }

    ctx->pc = 0x651790u;

    // 0x651790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x651790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x651794: 0x8f84a094  lw          $a0, -0x5F6C($gp)
    ctx->pc = 0x651794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651798: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x651798u;
    {
        const bool branch_taken_0x651798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651798u;
        // 0x65179c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651798) {
            ctx->pc = 0x6517B0u;
            goto label_6517b0;
        }
    }
    ctx->pc = 0x6517A0u;
    // 0x6517a0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6517A0u;
    SET_GPR_U32(ctx, 31, 0x6517A8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6517A0u, 0x6517A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6517A8u;
label_6517a8:
    // 0x6517a8: 0xaf80a094  sw          $zero, -0x5F6C($gp)
    ctx->pc = 0x6517a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942868), GPR_U32(ctx, 0));
    // 0x6517ac: 0xa780a098  sh          $zero, -0x5F68($gp)
    ctx->pc = 0x6517acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942872), (uint16_t)GPR_U32(ctx, 0));
label_6517b0:
    // 0x6517b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6517b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6517b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6517B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6517B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6517B4u;
        // 0x6517b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6517B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6517BCu;
    // 0x6517bc: 0x0  nop
    ctx->pc = 0x6517bcu;
    // NOP
}
