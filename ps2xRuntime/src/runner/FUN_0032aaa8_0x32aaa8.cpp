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

// Function: FUN_0032aaa8
// Address: 0x32aaa8 - 0x32aaec
void FUN_0032aaa8_0x32aaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032aaa8_0x32aaa8");
#endif

    switch (ctx->pc) {
        case 0x32aac0u: goto label_32aac0;
        case 0x32aadcu: goto label_32aadc;
        default: break;
    }

    ctx->pc = 0x32aaa8u;

    // 0x32aaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32aaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32aaac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32aaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32aab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32aab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32aab8: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32AAB8u;
    SET_GPR_U32(ctx, 31, 0x32AAC0u);
    ctx->pc = 0x32AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AAB8u;
    // 0x32aabc: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32AAB8u, 0x32AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AAC0u;
label_32aac0:
    // 0x32aac0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32aac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32aac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aac8: 0x8c622f50  lw          $v0, 0x2F50($v1)
    ctx->pc = 0x32aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x892F50u));
    // 0x32aacc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32aaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aad0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x32aad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32aad4: 0xc0cbf80  jal         func_32FE00
    ctx->pc = 0x32AAD4u;
    SET_GPR_U32(ctx, 31, 0x32AADCu);
    ctx->pc = 0x32AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AAD4u;
    // 0x32aad8: 0x24a50184  addiu       $a1, $a1, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FE00u, 0x32AAD4u, 0x32AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AADCu;
label_32aadc:
    // 0x32aadc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32aadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32aae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32aae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32aae4: 0x3e00008  jr          $ra
    ctx->pc = 0x32AAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AAE4u;
        // 0x32aae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AAECu;
}
