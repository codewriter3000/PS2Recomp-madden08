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

// Function: FUN_0039e930
// Address: 0x39e930 - 0x39e970
void FUN_0039e930_0x39e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e930_0x39e930");
#endif

    switch (ctx->pc) {
        case 0x39e94cu: goto label_39e94c;
        case 0x39e954u: goto label_39e954;
        case 0x39e964u: goto label_39e964;
        default: break;
    }

    ctx->pc = 0x39e930u;

    // 0x39e930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e938: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39E938u;
    {
        const bool branch_taken_0x39e938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E938u;
        // 0x39e93c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e938) {
            ctx->pc = 0x39E95Cu;
            goto label_39e95c;
        }
    }
    ctx->pc = 0x39E940u;
    // 0x39e940: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e944: 0xc0e251a  jal         func_389468
    ctx->pc = 0x39E944u;
    SET_GPR_U32(ctx, 31, 0x39E94Cu);
    ctx->pc = 0x39E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E944u;
    // 0x39e948: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389468u, 0x39E944u, 0x39E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E94Cu;
label_39e94c:
    // 0x39e94c: 0xc0e9f98  jal         func_3A7E60
    ctx->pc = 0x39E94Cu;
    SET_GPR_U32(ctx, 31, 0x39E954u);
    ctx->pc = 0x39E950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E94Cu;
    // 0x39e950: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7E60u, 0x39E94Cu, 0x39E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E954u;
label_39e954:
    // 0x39e954: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39E954u;
    {
        const bool branch_taken_0x39e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E954u;
        // 0x39e958: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e954) {
            ctx->pc = 0x39E968u;
            goto label_39e968;
        }
    }
    ctx->pc = 0x39E95Cu;
label_39e95c:
    // 0x39e95c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E95Cu;
    SET_GPR_U32(ctx, 31, 0x39E964u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E95Cu, 0x39E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E964u;
label_39e964:
    // 0x39e964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e968:
    // 0x39e968: 0x3e00008  jr          $ra
    ctx->pc = 0x39E968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E968u;
        // 0x39e96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E970u;
}
