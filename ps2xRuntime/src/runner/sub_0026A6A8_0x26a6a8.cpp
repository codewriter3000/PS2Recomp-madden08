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

// Function: sub_0026A6A8
// Address: 0x26a6a8 - 0x26a6f0
void sub_0026A6A8_0x26a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A6A8_0x26a6a8");
#endif

    switch (ctx->pc) {
        case 0x26a6c8u: goto label_26a6c8;
        case 0x26a6dcu: goto label_26a6dc;
        default: break;
    }

    ctx->pc = 0x26a6a8u;

    // 0x26a6a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a6ac: 0x8f82ee54  lw          $v0, -0x11AC($gp)
    ctx->pc = 0x26a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962772)));
    // 0x26a6b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26a6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26a6b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26A6B4u;
    {
        const bool branch_taken_0x26a6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A6B4u;
        // 0x26a6b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a6b4) {
            ctx->pc = 0x26A6DCu;
            goto label_26a6dc;
        }
    }
    ctx->pc = 0x26A6BCu;
    // 0x26a6bc: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26a6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26a6c0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A6C0u;
    SET_GPR_U32(ctx, 31, 0x26A6C8u);
    ctx->pc = 0x26A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A6C0u;
    // 0x26a6c4: 0x2610c290  addiu       $s0, $s0, -0x3D70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A6C0u, 0x26A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A6C8u;
label_26a6c8:
    // 0x26a6c8: 0x8f86ee54  lw          $a2, -0x11AC($gp)
    ctx->pc = 0x26a6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962772)));
    // 0x26a6cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26a6d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A6D4u;
    SET_GPR_U32(ctx, 31, 0x26A6DCu);
    ctx->pc = 0x26A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A6D4u;
    // 0x26a6d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A6D4u, 0x26A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A6DCu;
label_26a6dc:
    // 0x26a6dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26a6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a6e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x26A6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A6E4u;
        // 0x26a6e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A6ECu;
    // 0x26a6ec: 0x0  nop
    ctx->pc = 0x26a6ecu;
    // NOP
}
