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

// Function: sub_004B1FE8
// Address: 0x4b1fe8 - 0x4b2010
void sub_004B1FE8_0x4b1fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B1FE8_0x4b1fe8");
#endif

    switch (ctx->pc) {
        case 0x4b2000u: goto label_4b2000;
        default: break;
    }

    ctx->pc = 0x4b1fe8u;

    // 0x4b1fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b1fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b1fec: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1FECu;
    {
        const bool branch_taken_0x4b1fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1FECu;
        // 0x4b1ff0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1fec) {
            ctx->pc = 0x4B2000u;
            goto label_4b2000;
        }
    }
    ctx->pc = 0x4B1FF4u;
    // 0x4b1ff4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x4b1ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4b1ff8: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B1FF8u;
    SET_GPR_U32(ctx, 31, 0x4B2000u);
    ctx->pc = 0x4B1FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1FF8u;
    // 0x4b1ffc: 0x2484006c  addiu       $a0, $a0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B1FF8u, 0x4B2000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2000u;
label_4b2000:
    // 0x4b2000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b2000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2004: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2004u;
        // 0x4b2008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B200Cu;
    // 0x4b200c: 0x0  nop
    ctx->pc = 0x4b200cu;
    // NOP
}
