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

// Function: sub_006E2A38
// Address: 0x6e2a38 - 0x6e2a78
void sub_006E2A38_0x6e2a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2A38_0x6e2a38");
#endif

    switch (ctx->pc) {
        case 0x6e2a4cu: goto label_6e2a4c;
        case 0x6e2a64u: goto label_6e2a64;
        default: break;
    }

    ctx->pc = 0x6e2a38u;

    // 0x6e2a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e2a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e2a3c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e2a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e2a40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e2a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e2a44: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E2A44u;
    SET_GPR_U32(ctx, 31, 0x6E2A4Cu);
    ctx->pc = 0x6E2A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2A44u;
    // 0x6e2a48: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E2A44u, 0x6E2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2A4Cu;
label_6e2a4c:
    // 0x6e2a4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2A4Cu;
    {
        const bool branch_taken_0x6e2a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2A4Cu;
        // 0x6e2a50: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2a4c) {
            ctx->pc = 0x6E2A64u;
            goto label_6e2a64;
        }
    }
    ctx->pc = 0x6E2A54u;
    // 0x6e2a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2a58: 0x24a5d348  addiu       $a1, $a1, -0x2CB8
    ctx->pc = 0x6e2a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955848));
    // 0x6e2a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2A5Cu;
    SET_GPR_U32(ctx, 31, 0x6E2A64u);
    ctx->pc = 0x6E2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2A5Cu;
    // 0x6e2a60: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2A5Cu, 0x6E2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2A64u;
label_6e2a64:
    // 0x6e2a64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2a68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e2a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e2a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2A6Cu;
        // 0x6e2a70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2A74u;
    // 0x6e2a74: 0x0  nop
    ctx->pc = 0x6e2a74u;
    // NOP
}
