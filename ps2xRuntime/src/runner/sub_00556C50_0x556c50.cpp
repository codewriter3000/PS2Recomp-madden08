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

// Function: sub_00556C50
// Address: 0x556c50 - 0x556ca8
void sub_00556C50_0x556c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00556C50_0x556c50");
#endif

    switch (ctx->pc) {
        case 0x556c70u: goto label_556c70;
        case 0x556c90u: goto label_556c90;
        default: break;
    }

    ctx->pc = 0x556c50u;

    // 0x556c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x556c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x556c54: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x556c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x556c58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x556c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x556c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x556c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x556c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x556c64: 0x2450c678  addiu       $s0, $v0, -0x3988
    ctx->pc = 0x556c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x556c68: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x556C68u;
    SET_GPR_U32(ctx, 31, 0x556C70u);
    ctx->pc = 0x556C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556C68u;
    // 0x556c6c: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x556C68u, 0x556C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556C70u;
label_556c70:
    // 0x556c70: 0x2c420190  sltiu       $v0, $v0, 0x190
    ctx->pc = 0x556c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)400) ? 1 : 0);
    // 0x556c74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x556C74u;
    {
        const bool branch_taken_0x556c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556C74u;
        // 0x556c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556c74) {
            ctx->pc = 0x556C84u;
            goto label_556c84;
        }
    }
    ctx->pc = 0x556C7Cu;
    // 0x556c7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x556C7Cu;
    {
        const bool branch_taken_0x556c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556C7Cu;
        // 0x556c80: 0xa2020768  sb          $v0, 0x768($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1896), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556c7c) {
            ctx->pc = 0x556C88u;
            goto label_556c88;
        }
    }
    ctx->pc = 0x556C84u;
label_556c84:
    // 0x556c84: 0xa2000768  sb          $zero, 0x768($s0)
    ctx->pc = 0x556c84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1896), (uint8_t)GPR_U32(ctx, 0));
label_556c88:
    // 0x556c88: 0xc1555e6  jal         func_555798
    ctx->pc = 0x556C88u;
    SET_GPR_U32(ctx, 31, 0x556C90u);
    ctx->pc = 0x556C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556C88u;
    // 0x556c8c: 0x26040660  addiu       $a0, $s0, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555798u, 0x556C88u, 0x556C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556C90u;
label_556c90:
    // 0x556c90: 0xa2000766  sb          $zero, 0x766($s0)
    ctx->pc = 0x556c90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1894), (uint8_t)GPR_U32(ctx, 0));
    // 0x556c94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x556c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x556c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x556C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556C9Cu;
        // 0x556ca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556CA4u;
    // 0x556ca4: 0x0  nop
    ctx->pc = 0x556ca4u;
    // NOP
}
