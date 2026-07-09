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

// Function: FUN_0039b840
// Address: 0x39b840 - 0x39b898
void FUN_0039b840_0x39b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b840_0x39b840");
#endif

    switch (ctx->pc) {
        case 0x39b860u: goto label_39b860;
        case 0x39b86cu: goto label_39b86c;
        case 0x39b874u: goto label_39b874;
        case 0x39b888u: goto label_39b888;
        default: break;
    }

    ctx->pc = 0x39b840u;

    // 0x39b840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39b844: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b848: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39b84c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x39B84Cu;
    {
        const bool branch_taken_0x39b84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B84Cu;
        // 0x39b850: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b84c) {
            ctx->pc = 0x39B880u;
            goto label_39b880;
        }
    }
    ctx->pc = 0x39B854u;
    // 0x39b854: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b858: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39B858u;
    SET_GPR_U32(ctx, 31, 0x39B860u);
    ctx->pc = 0x39B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B858u;
    // 0x39b85c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39B858u, 0x39B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B860u;
label_39b860:
    // 0x39b860: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x39b864: 0xc0e33d0  jal         func_38CF40
    ctx->pc = 0x39B864u;
    SET_GPR_U32(ctx, 31, 0x39B86Cu);
    ctx->pc = 0x39B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B864u;
    // 0x39b868: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CF40u, 0x39B864u, 0x39B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B86Cu;
label_39b86c:
    // 0x39b86c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39B86Cu;
    SET_GPR_U32(ctx, 31, 0x39B874u);
    ctx->pc = 0x39B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B86Cu;
    // 0x39b870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B86Cu, 0x39B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B874u;
label_39b874:
    // 0x39b874: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b874u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b878: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B878u;
    {
        const bool branch_taken_0x39b878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B878u;
        // 0x39b87c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b878) {
            ctx->pc = 0x39B888u;
            goto label_39b888;
        }
    }
    ctx->pc = 0x39B880u;
label_39b880:
    // 0x39b880: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B880u;
    SET_GPR_U32(ctx, 31, 0x39B888u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B880u, 0x39B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B888u;
label_39b888:
    // 0x39b888: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39b888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39b88c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39b890: 0x3e00008  jr          $ra
    ctx->pc = 0x39B890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B890u;
        // 0x39b894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B898u;
}
