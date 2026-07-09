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

// Function: FUN_00590ec8
// Address: 0x590ec8 - 0x590f18
void FUN_00590ec8_0x590ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00590ec8_0x590ec8");
#endif

    switch (ctx->pc) {
        case 0x590eecu: goto label_590eec;
        case 0x590f04u: goto label_590f04;
        default: break;
    }

    ctx->pc = 0x590ec8u;

    // 0x590ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x590ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x590ecc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x590eccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x590ed0: 0x8c84280c  lw          $a0, 0x280C($a0)
    ctx->pc = 0x590ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91280Cu));
    // 0x590ed4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x590ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x590ed8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x590ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x590edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x590ee0: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x590ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x590ee4: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x590EE4u;
    SET_GPR_U32(ctx, 31, 0x590EECu);
    ctx->pc = 0x590EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590EE4u;
    // 0x590ee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x590EE4u, 0x590EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590EECu;
label_590eec:
    // 0x590eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x590eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590ef0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x590ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x590ef4: 0x8c84280c  lw          $a0, 0x280C($a0)
    ctx->pc = 0x590ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91280Cu));
    // 0x590ef8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x590ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590efc: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x590EFCu;
    SET_GPR_U32(ctx, 31, 0x590F04u);
    ctx->pc = 0x590F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590EFCu;
    // 0x590f00: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x590EFCu, 0x590F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590F04u;
label_590f04:
    // 0x590f04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x590f04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x590f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x590f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x590f10: 0x3e00008  jr          $ra
    ctx->pc = 0x590F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590F10u;
        // 0x590f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590F18u;
}
