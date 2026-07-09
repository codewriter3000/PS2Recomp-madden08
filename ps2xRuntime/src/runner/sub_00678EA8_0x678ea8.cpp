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

// Function: sub_00678EA8
// Address: 0x678ea8 - 0x678ee8
void sub_00678EA8_0x678ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678EA8_0x678ea8");
#endif

    switch (ctx->pc) {
        case 0x678ed0u: goto label_678ed0;
        default: break;
    }

    ctx->pc = 0x678ea8u;

    // 0x678ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x678ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x678eac: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x678eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x678eb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x678eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x678eb4: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x678eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x678eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x678eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x678ebc: 0x8e022fe8  lw          $v0, 0x2FE8($s0)
    ctx->pc = 0x678ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x932FE8u));
    // 0x678ec0: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x678EC0u;
    {
        const bool branch_taken_0x678ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x678ec0) {
            ctx->pc = 0x678EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x678EC0u;
            // 0x678ec4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x678ED8u;
            goto label_678ed8;
        }
    }
    ctx->pc = 0x678EC8u;
    // 0x678ec8: 0xc19e18a  jal         func_678628
    ctx->pc = 0x678EC8u;
    SET_GPR_U32(ctx, 31, 0x678ED0u);
    ctx->pc = 0x678628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678628u, 0x678EC8u, 0x678ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678ED0u;
label_678ed0:
    // 0x678ed0: 0x8e022fe8  lw          $v0, 0x2FE8($s0)
    ctx->pc = 0x678ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12264)));
    // 0x678ed4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x678ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_678ed8:
    // 0x678ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678edc: 0x3e00008  jr          $ra
    ctx->pc = 0x678EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678EDCu;
        // 0x678ee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678EE4u;
    // 0x678ee4: 0x0  nop
    ctx->pc = 0x678ee4u;
    // NOP
}
