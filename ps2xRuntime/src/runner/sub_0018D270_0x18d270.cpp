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

// Function: sub_0018D270
// Address: 0x18d270 - 0x18d2c8
void sub_0018D270_0x18d270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D270_0x18d270");
#endif

    switch (ctx->pc) {
        case 0x18d298u: goto label_18d298;
        case 0x18d2b0u: goto label_18d2b0;
        default: break;
    }

    ctx->pc = 0x18d270u;

    // 0x18d270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d274: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18d274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18d278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d27c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d280: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x18d280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x18d284: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x18d284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18d288: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D288u;
    {
        const bool branch_taken_0x18d288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d288) {
            ctx->pc = 0x18D28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D288u;
            // 0x18d28c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D2A0u;
            goto label_18d2a0;
        }
    }
    ctx->pc = 0x18D290u;
    // 0x18d290: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18D290u;
    SET_GPR_U32(ctx, 31, 0x18D298u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18D290u, 0x18D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D298u;
label_18d298:
    // 0x18d298: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x18d298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x18d29c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x18d29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_18d2a0:
    // 0x18d2a0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D2A0u;
    {
        const bool branch_taken_0x18d2a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d2a0) {
            ctx->pc = 0x18D2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D2A0u;
            // 0x18d2a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D2B8u;
            goto label_18d2b8;
        }
    }
    ctx->pc = 0x18D2A8u;
    // 0x18d2a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18D2A8u;
    SET_GPR_U32(ctx, 31, 0x18D2B0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18D2A8u, 0x18D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D2B0u;
label_18d2b0:
    // 0x18d2b0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x18d2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x18d2b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18d2b8:
    // 0x18d2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x18D2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2BCu;
        // 0x18d2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D2C4u;
    // 0x18d2c4: 0x0  nop
    ctx->pc = 0x18d2c4u;
    // NOP
}
