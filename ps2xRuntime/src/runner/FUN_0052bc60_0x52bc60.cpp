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

// Function: FUN_0052bc60
// Address: 0x52bc60 - 0x52bc98
void FUN_0052bc60_0x52bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052bc60_0x52bc60");
#endif

    switch (ctx->pc) {
        case 0x52bc80u: goto label_52bc80;
        case 0x52bc88u: goto label_52bc88;
        default: break;
    }

    ctx->pc = 0x52bc60u;

    // 0x52bc60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52bc64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52bc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52bc68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52bc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bc6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bc70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x52bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x52bc74: 0x8c84273c  lw          $a0, 0x273C($a0)
    ctx->pc = 0x52bc74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bc78: 0xc14ae78  jal         func_52B9E0
    ctx->pc = 0x52BC78u;
    SET_GPR_U32(ctx, 31, 0x52BC80u);
    ctx->pc = 0x52BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BC78u;
    // 0x52bc7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B9E0u, 0x52BC78u, 0x52BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BC80u;
label_52bc80:
    // 0x52bc80: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52BC80u;
    SET_GPR_U32(ctx, 31, 0x52BC88u);
    ctx->pc = 0x52BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BC80u;
    // 0x52bc84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52BC80u, 0x52BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BC88u;
label_52bc88:
    // 0x52bc88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52bc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52bc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bc90: 0x3e00008  jr          $ra
    ctx->pc = 0x52BC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BC90u;
        // 0x52bc94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BC98u;
}
