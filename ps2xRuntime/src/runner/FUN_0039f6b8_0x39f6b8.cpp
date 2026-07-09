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

// Function: FUN_0039f6b8
// Address: 0x39f6b8 - 0x39f6f0
void FUN_0039f6b8_0x39f6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f6b8_0x39f6b8");
#endif

    switch (ctx->pc) {
        case 0x39f6d4u: goto label_39f6d4;
        case 0x39f6e4u: goto label_39f6e4;
        default: break;
    }

    ctx->pc = 0x39f6b8u;

    // 0x39f6b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39f6bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f6c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39F6C0u;
    {
        const bool branch_taken_0x39f6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6C0u;
        // 0x39f6c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f6c0) {
            ctx->pc = 0x39F6DCu;
            goto label_39f6dc;
        }
    }
    ctx->pc = 0x39F6C8u;
    // 0x39f6c8: 0x8f853c64  lw          $a1, 0x3C64($gp)
    ctx->pc = 0x39f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f6cc: 0xc0ea1ba  jal         func_3A86E8
    ctx->pc = 0x39F6CCu;
    SET_GPR_U32(ctx, 31, 0x39F6D4u);
    ctx->pc = 0x39F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F6CCu;
    // 0x39f6d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A86E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A86E8u, 0x39F6CCu, 0x39F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F6D4u;
label_39f6d4:
    // 0x39f6d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39F6D4u;
    {
        const bool branch_taken_0x39f6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6D4u;
        // 0x39f6d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f6d4) {
            ctx->pc = 0x39F6E4u;
            goto label_39f6e4;
        }
    }
    ctx->pc = 0x39F6DCu;
label_39f6dc:
    // 0x39f6dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F6DCu;
    SET_GPR_U32(ctx, 31, 0x39F6E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F6DCu, 0x39F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F6E4u;
label_39f6e4:
    // 0x39f6e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39f6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x39F6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6E8u;
        // 0x39f6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F6F0u;
}
