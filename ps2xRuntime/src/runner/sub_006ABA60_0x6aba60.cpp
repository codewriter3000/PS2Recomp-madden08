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

// Function: sub_006ABA60
// Address: 0x6aba60 - 0x6abac8
void sub_006ABA60_0x6aba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ABA60_0x6aba60");
#endif

    switch (ctx->pc) {
        case 0x6aba70u: goto label_6aba70;
        case 0x6aba84u: goto label_6aba84;
        case 0x6aba8cu: goto label_6aba8c;
        case 0x6aba94u: goto label_6aba94;
        case 0x6aba9cu: goto label_6aba9c;
        case 0x6abaa4u: goto label_6abaa4;
        case 0x6abaacu: goto label_6abaac;
        case 0x6abab4u: goto label_6abab4;
        default: break;
    }

    ctx->pc = 0x6aba60u;

    // 0x6aba60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6aba60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6aba64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aba68: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x6ABA68u;
    SET_GPR_U32(ctx, 31, 0x6ABA70u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x6ABA68u, 0x6ABA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA70u;
label_6aba70:
    // 0x6aba70: 0x8f82b6f8  lw          $v0, -0x4908($gp)
    ctx->pc = 0x6aba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    // 0x6aba74: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6ABA74u;
    {
        const bool branch_taken_0x6aba74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABA74u;
        // 0x6aba78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aba74) {
            ctx->pc = 0x6ABABCu;
            goto label_6ababc;
        }
    }
    ctx->pc = 0x6ABA7Cu;
    // 0x6aba7c: 0xc1aaeca  jal         func_6ABB28
    ctx->pc = 0x6ABA7Cu;
    SET_GPR_U32(ctx, 31, 0x6ABA84u);
    ctx->pc = 0x6ABB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABB28u, 0x6ABA7Cu, 0x6ABA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA84u;
label_6aba84:
    // 0x6aba84: 0xc1aaf80  jal         func_6ABE00
    ctx->pc = 0x6ABA84u;
    SET_GPR_U32(ctx, 31, 0x6ABA8Cu);
    ctx->pc = 0x6ABE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABE00u, 0x6ABA84u, 0x6ABA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA8Cu;
label_6aba8c:
    // 0x6aba8c: 0xc1aafe8  jal         func_6ABFA0
    ctx->pc = 0x6ABA8Cu;
    SET_GPR_U32(ctx, 31, 0x6ABA94u);
    ctx->pc = 0x6ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABFA0u, 0x6ABA8Cu, 0x6ABA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA94u;
label_6aba94:
    // 0x6aba94: 0xc1ab03c  jal         func_6AC0F0
    ctx->pc = 0x6ABA94u;
    SET_GPR_U32(ctx, 31, 0x6ABA9Cu);
    ctx->pc = 0x6AC0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC0F0u, 0x6ABA94u, 0x6ABA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA9Cu;
label_6aba9c:
    // 0x6aba9c: 0xc1ab1b0  jal         func_6AC6C0
    ctx->pc = 0x6ABA9Cu;
    SET_GPR_U32(ctx, 31, 0x6ABAA4u);
    ctx->pc = 0x6AC6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC6C0u, 0x6ABA9Cu, 0x6ABAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABAA4u;
label_6abaa4:
    // 0x6abaa4: 0xc1ab352  jal         func_6ACD48
    ctx->pc = 0x6ABAA4u;
    SET_GPR_U32(ctx, 31, 0x6ABAACu);
    ctx->pc = 0x6ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACD48u, 0x6ABAA4u, 0x6ABAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABAACu;
label_6abaac:
    // 0x6abaac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6ABAACu;
    SET_GPR_U32(ctx, 31, 0x6ABAB4u);
    ctx->pc = 0x6ABAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABAACu;
    // 0x6abab0: 0x8f84b6f8  lw          $a0, -0x4908($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6ABAACu, 0x6ABAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABAB4u;
label_6abab4:
    // 0x6abab4: 0xaf80b6f8  sw          $zero, -0x4908($gp)
    ctx->pc = 0x6abab4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948600), GPR_U32(ctx, 0));
    // 0x6abab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6abab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ababc:
    // 0x6ababc: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABABCu;
        // 0x6abac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABAC4u;
    // 0x6abac4: 0x0  nop
    ctx->pc = 0x6abac4u;
    // NOP
}
