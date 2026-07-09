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

// Function: sub_00269D50
// Address: 0x269d50 - 0x269da0
void sub_00269D50_0x269d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269D50_0x269d50");
#endif

    switch (ctx->pc) {
        case 0x269d70u: goto label_269d70;
        case 0x269d88u: goto label_269d88;
        default: break;
    }

    ctx->pc = 0x269d50u;

    // 0x269d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269d54: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x269d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x269d58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x269d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x269d5c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x269d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x269d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269d64: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x269d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x269d68: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x269D68u;
    SET_GPR_U32(ctx, 31, 0x269D70u);
    ctx->pc = 0x269D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D68u;
    // 0x269d6c: 0x2610bd28  addiu       $s0, $s0, -0x42D8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x269D68u, 0x269D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D70u;
label_269d70:
    // 0x269d70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x269d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x269d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269D80u;
    SET_GPR_U32(ctx, 31, 0x269D88u);
    ctx->pc = 0x269D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D80u;
    // 0x269d84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269D80u, 0x269D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D88u;
label_269d88:
    // 0x269d88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x269d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269d8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x269d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269d90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x269d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269d94: 0x3e00008  jr          $ra
    ctx->pc = 0x269D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D94u;
        // 0x269d98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269D9Cu;
    // 0x269d9c: 0x0  nop
    ctx->pc = 0x269d9cu;
    // NOP
}
