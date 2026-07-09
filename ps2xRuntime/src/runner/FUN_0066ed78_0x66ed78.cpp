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

// Function: FUN_0066ed78
// Address: 0x66ed78 - 0x66edc8
void FUN_0066ed78_0x66ed78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066ed78_0x66ed78");
#endif

    switch (ctx->pc) {
        case 0x66ed94u: goto label_66ed94;
        case 0x66edb4u: goto label_66edb4;
        default: break;
    }

    ctx->pc = 0x66ed78u;

    // 0x66ed78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66ed78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66ed7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66ed7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66ed80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66ed80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66ed84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66ed84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ed8c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x66ED8Cu;
    SET_GPR_U32(ctx, 31, 0x66ED94u);
    ctx->pc = 0x66ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ED8Cu;
    // 0x66ed90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x66ED8Cu, 0x66ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ED94u;
label_66ed94:
    // 0x66ed94: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x66ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x66ed98: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x66ed98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x66ed9c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66ed9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eda0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x66EDA0u;
    {
        const bool branch_taken_0x66eda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66eda0) {
            ctx->pc = 0x66EDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66EDA0u;
            // 0x66eda4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66EDB8u;
            goto label_66edb8;
        }
    }
    ctx->pc = 0x66EDA8u;
    // 0x66eda8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66eda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66edac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x66EDACu;
    SET_GPR_U32(ctx, 31, 0x66EDB4u);
    ctx->pc = 0x66EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EDACu;
    // 0x66edb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x66EDACu, 0x66EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EDB4u;
label_66edb4:
    // 0x66edb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66edb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66edb8:
    // 0x66edb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66edb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66edbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66edbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66edc0: 0x3e00008  jr          $ra
    ctx->pc = 0x66EDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EDC0u;
        // 0x66edc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66EDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66EDC8u;
}
