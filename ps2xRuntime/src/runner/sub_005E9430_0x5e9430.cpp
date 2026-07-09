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

// Function: sub_005E9430
// Address: 0x5e9430 - 0x5e94a8
void sub_005E9430_0x5e9430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E9430_0x5e9430");
#endif

    switch (ctx->pc) {
        case 0x5e9448u: goto label_5e9448;
        case 0x5e944cu: goto label_5e944c;
        case 0x5e946cu: goto label_5e946c;
        case 0x5e9478u: goto label_5e9478;
        case 0x5e9484u: goto label_5e9484;
        default: break;
    }

    ctx->pc = 0x5e9430u;

    // 0x5e9430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e9430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e9434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e9434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e9438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e9438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e943c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e943cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e9440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e9444: 0x8e30002c  lw          $s0, 0x2C($s1)
    ctx->pc = 0x5e9444u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_5e9448:
    // 0x5e9448: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x5e9448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_5e944c:
    // 0x5e944c: 0x52020010  beql        $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E944Cu;
    {
        const bool branch_taken_0x5e944c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e944c) {
            ctx->pc = 0x5E9450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E944Cu;
            // 0x5e9450: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9490u;
            goto label_5e9490;
        }
    }
    ctx->pc = 0x5E9454u;
    // 0x5e9454: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x5e9454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5e9458: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5e9458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e945c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5E945Cu;
    {
        const bool branch_taken_0x5e945c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e945c) {
            ctx->pc = 0x5E9460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E945Cu;
            // 0x5e9460: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e9448;
        }
    }
    ctx->pc = 0x5E9464u;
    // 0x5e9464: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9464u;
    SET_GPR_U32(ctx, 31, 0x5E946Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9464u, 0x5E946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E946Cu;
label_5e946c:
    // 0x5e946c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5e946cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5e9470: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E9470u;
    SET_GPR_U32(ctx, 31, 0x5E9478u);
    ctx->pc = 0x5E9474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9470u;
    // 0x5e9474: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E9470u, 0x5E9478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9478u;
label_5e9478:
    // 0x5e9478: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5e9478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5e947c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5E947Cu;
    SET_GPR_U32(ctx, 31, 0x5E9484u);
    ctx->pc = 0x5E9480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E947Cu;
    // 0x5e9480: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5E947Cu, 0x5E9484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9484u;
label_5e9484:
    // 0x5e9484: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x5E9484u;
    {
        const bool branch_taken_0x5e9484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9484u;
        // 0x5e9488: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9484) {
            ctx->pc = 0x5E944Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e944c;
        }
    }
    ctx->pc = 0x5E948Cu;
    // 0x5e948c: 0x0  nop
    ctx->pc = 0x5e948cu;
    // NOP
label_5e9490:
    // 0x5e9490: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e9490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e9494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e9494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e9498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e9498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e949c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E949Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E94A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E949Cu;
        // 0x5e94a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E949Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E94A4u;
    // 0x5e94a4: 0x0  nop
    ctx->pc = 0x5e94a4u;
    // NOP
}
