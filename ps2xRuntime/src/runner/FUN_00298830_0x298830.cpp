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

// Function: FUN_00298830
// Address: 0x298830 - 0x298878
void FUN_00298830_0x298830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298830_0x298830");
#endif

    switch (ctx->pc) {
        case 0x29886cu: goto label_29886c;
        default: break;
    }

    ctx->pc = 0x298830u;

    // 0x298830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x298830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x298834: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x298834u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x298838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29883c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x29883cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298840: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x298840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x298844: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x298844u;
    {
        const bool branch_taken_0x298844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x298848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298844u;
        // 0x298848: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298844) {
            ctx->pc = 0x29886Cu;
            goto label_29886c;
        }
    }
    ctx->pc = 0x29884Cu;
    // 0x29884c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29884cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298850: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x298850u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298854: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x298854u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x298858: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x298858u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x29885c: 0x24a59e08  addiu       $a1, $a1, -0x61F8
    ctx->pc = 0x29885cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942216));
    // 0x298860: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x298860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298864u;
    SET_GPR_U32(ctx, 31, 0x29886Cu);
    ctx->pc = 0x298868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298864u;
    // 0x298868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298864u, 0x29886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29886Cu;
label_29886c:
    // 0x29886c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29886cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x298870: 0x3e00008  jr          $ra
    ctx->pc = 0x298870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298870u;
        // 0x298874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298878u;
}
