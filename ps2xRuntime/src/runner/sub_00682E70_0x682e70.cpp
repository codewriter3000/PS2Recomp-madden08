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

// Function: sub_00682E70
// Address: 0x682e70 - 0x682ec8
void sub_00682E70_0x682e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682E70_0x682e70");
#endif

    switch (ctx->pc) {
        case 0x682e80u: goto label_682e80;
        case 0x682e98u: goto label_682e98;
        case 0x682ea0u: goto label_682ea0;
        case 0x682eb8u: goto label_682eb8;
        default: break;
    }

    ctx->pc = 0x682e70u;

    // 0x682e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x682e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x682e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682e78: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x682E78u;
    SET_GPR_U32(ctx, 31, 0x682E80u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x682E78u, 0x682E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682E80u;
label_682e80:
    // 0x682e80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x682e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682e84: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x682e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x682e88: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x682e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x682e8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x682e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682e90: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x682E90u;
    SET_GPR_U32(ctx, 31, 0x682E98u);
    ctx->pc = 0x682E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682E90u;
    // 0x682e94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x682E90u, 0x682E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682E98u;
label_682e98:
    // 0x682e98: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x682E98u;
    SET_GPR_U32(ctx, 31, 0x682EA0u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x682E98u, 0x682EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682EA0u;
label_682ea0:
    // 0x682ea0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x682ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682ea4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x682ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x682ea8: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x682ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x682eac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x682eacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682eb0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x682EB0u;
    SET_GPR_U32(ctx, 31, 0x682EB8u);
    ctx->pc = 0x682EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682EB0u;
    // 0x682eb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x682EB0u, 0x682EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682EB8u;
label_682eb8:
    // 0x682eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x682EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682EBCu;
        // 0x682ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682EC4u;
    // 0x682ec4: 0x0  nop
    ctx->pc = 0x682ec4u;
    // NOP
}
