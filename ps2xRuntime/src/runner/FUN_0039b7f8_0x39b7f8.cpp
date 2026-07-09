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

// Function: FUN_0039b7f8
// Address: 0x39b7f8 - 0x39b83c
void FUN_0039b7f8_0x39b7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b7f8_0x39b7f8");
#endif

    switch (ctx->pc) {
        case 0x39b814u: goto label_39b814;
        case 0x39b81cu: goto label_39b81c;
        case 0x39b830u: goto label_39b830;
        default: break;
    }

    ctx->pc = 0x39b7f8u;

    // 0x39b7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39b7fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b800: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39B800u;
    {
        const bool branch_taken_0x39b800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B800u;
        // 0x39b804: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b800) {
            ctx->pc = 0x39B828u;
            goto label_39b828;
        }
    }
    ctx->pc = 0x39B808u;
    // 0x39b808: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b80c: 0xc0e33c0  jal         func_38CF00
    ctx->pc = 0x39B80Cu;
    SET_GPR_U32(ctx, 31, 0x39B814u);
    ctx->pc = 0x39B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B80Cu;
    // 0x39b810: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CF00u, 0x39B80Cu, 0x39B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B814u;
label_39b814:
    // 0x39b814: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39B814u;
    SET_GPR_U32(ctx, 31, 0x39B81Cu);
    ctx->pc = 0x39B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B814u;
    // 0x39b818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B814u, 0x39B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B81Cu;
label_39b81c:
    // 0x39b81c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b81cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b820: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B820u;
    {
        const bool branch_taken_0x39b820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B820u;
        // 0x39b824: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b820) {
            ctx->pc = 0x39B830u;
            goto label_39b830;
        }
    }
    ctx->pc = 0x39B828u;
label_39b828:
    // 0x39b828: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B828u;
    SET_GPR_U32(ctx, 31, 0x39B830u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B828u, 0x39B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B830u;
label_39b830:
    // 0x39b830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39b834: 0x3e00008  jr          $ra
    ctx->pc = 0x39B834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B834u;
        // 0x39b838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B83Cu;
}
