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

// Function: FUN_0039d5b8
// Address: 0x39d5b8 - 0x39d5f4
void FUN_0039d5b8_0x39d5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d5b8_0x39d5b8");
#endif

    switch (ctx->pc) {
        case 0x39d5d0u: goto label_39d5d0;
        case 0x39d5e0u: goto label_39d5e0;
        case 0x39d5e8u: goto label_39d5e8;
        default: break;
    }

    ctx->pc = 0x39d5b8u;

    // 0x39d5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d5bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d5c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39D5C0u;
    {
        const bool branch_taken_0x39d5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5C0u;
        // 0x39d5c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d5c0) {
            ctx->pc = 0x39D5E0u;
            goto label_39d5e0;
        }
    }
    ctx->pc = 0x39D5C8u;
    // 0x39d5c8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39D5C8u;
    SET_GPR_U32(ctx, 31, 0x39D5D0u);
    ctx->pc = 0x39D5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D5C8u;
    // 0x39d5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39D5C8u, 0x39D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5D0u;
label_39d5d0:
    // 0x39d5d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d5d4: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d5d8: 0xc0e1cbe  jal         func_3872F8
    ctx->pc = 0x39D5D8u;
    SET_GPR_U32(ctx, 31, 0x39D5E0u);
    ctx->pc = 0x39D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D5D8u;
    // 0x39d5dc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3872F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3872F8u, 0x39D5D8u, 0x39D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5E0u;
label_39d5e0:
    // 0x39d5e0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D5E0u;
    SET_GPR_U32(ctx, 31, 0x39D5E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D5E0u, 0x39D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5E8u;
label_39d5e8:
    // 0x39d5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x39D5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5ECu;
        // 0x39d5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D5F4u;
}
