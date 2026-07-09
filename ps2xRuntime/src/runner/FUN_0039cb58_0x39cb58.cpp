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

// Function: FUN_0039cb58
// Address: 0x39cb58 - 0x39cb9c
void FUN_0039cb58_0x39cb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cb58_0x39cb58");
#endif

    switch (ctx->pc) {
        case 0x39cb78u: goto label_39cb78;
        case 0x39cb84u: goto label_39cb84;
        case 0x39cb8cu: goto label_39cb8c;
        default: break;
    }

    ctx->pc = 0x39cb58u;

    // 0x39cb58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39cb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39cb5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39cb60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39cb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39cb64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39CB64u;
    {
        const bool branch_taken_0x39cb64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB64u;
        // 0x39cb68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cb64) {
            ctx->pc = 0x39CB84u;
            goto label_39cb84;
        }
    }
    ctx->pc = 0x39CB6Cu;
    // 0x39cb6c: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39cb70: 0xc0e1d8a  jal         func_387628
    ctx->pc = 0x39CB70u;
    SET_GPR_U32(ctx, 31, 0x39CB78u);
    ctx->pc = 0x39CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB70u;
    // 0x39cb74: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387628u, 0x39CB70u, 0x39CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB78u;
label_39cb78:
    // 0x39cb78: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x39cb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x39cb7c: 0xc0e1c62  jal         func_387188
    ctx->pc = 0x39CB7Cu;
    SET_GPR_U32(ctx, 31, 0x39CB84u);
    ctx->pc = 0x39CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB7Cu;
    // 0x39cb80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387188u, 0x39CB7Cu, 0x39CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB84u;
label_39cb84:
    // 0x39cb84: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39CB84u;
    SET_GPR_U32(ctx, 31, 0x39CB8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CB84u, 0x39CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB8Cu;
label_39cb8c:
    // 0x39cb8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39cb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39cb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39cb94: 0x3e00008  jr          $ra
    ctx->pc = 0x39CB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB94u;
        // 0x39cb98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CB9Cu;
}
