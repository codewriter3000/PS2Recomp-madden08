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

// Function: sub_006DEEF8
// Address: 0x6deef8 - 0x6def38
void sub_006DEEF8_0x6deef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DEEF8_0x6deef8");
#endif

    switch (ctx->pc) {
        case 0x6def14u: goto label_6def14;
        default: break;
    }

    ctx->pc = 0x6deef8u;

    // 0x6deef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6deef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6deefc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6deefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6def00: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6def00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6def04: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DEF04u;
    {
        const bool branch_taken_0x6def04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DEF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEF04u;
        // 0x6def08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6def04) {
            ctx->pc = 0x6DEF1Cu;
            goto label_6def1c;
        }
    }
    ctx->pc = 0x6DEF0Cu;
    // 0x6def0c: 0xc1b7b34  jal         func_6DECD0
    ctx->pc = 0x6DEF0Cu;
    SET_GPR_U32(ctx, 31, 0x6DEF14u);
    ctx->pc = 0x6DECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DECD0u, 0x6DEF0Cu, 0x6DEF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEF14u;
label_6def14:
    // 0x6def14: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6def14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6def18: 0x8c45d4d0  lw          $a1, -0x2B30($v0)
    ctx->pc = 0x6def18u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86D4D0u));
label_6def1c:
    // 0x6def1c: 0x28a300cd  slti        $v1, $a1, 0xCD
    ctx->pc = 0x6def1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)205) ? 1 : 0);
    // 0x6def20: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6def20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6def24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6def24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6def28: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x6def28u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x6def2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEF2Cu;
        // 0x6def30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEF34u;
    // 0x6def34: 0x0  nop
    ctx->pc = 0x6def34u;
    // NOP
}
