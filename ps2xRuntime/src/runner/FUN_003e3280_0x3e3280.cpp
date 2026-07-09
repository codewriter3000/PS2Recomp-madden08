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

// Function: FUN_003e3280
// Address: 0x3e3280 - 0x3e32c8
void FUN_003e3280_0x3e3280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e3280_0x3e3280");
#endif

    switch (ctx->pc) {
        case 0x3e3294u: goto label_3e3294;
        case 0x3e32a8u: goto label_3e32a8;
        case 0x3e32b0u: goto label_3e32b0;
        case 0x3e32b8u: goto label_3e32b8;
        default: break;
    }

    ctx->pc = 0x3e3280u;

    // 0x3e3280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e3280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e3284: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e3284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e3288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e3288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e328c: 0xc0f84b4  jal         func_3E12D0
    ctx->pc = 0x3E328Cu;
    SET_GPR_U32(ctx, 31, 0x3E3294u);
    ctx->pc = 0x3E3290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E328Cu;
    // 0x3e3290: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E12D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E12D0u, 0x3E328Cu, 0x3E3294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3294u;
label_3e3294:
    // 0x3e3294: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x3e3294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x3e3298: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3298u;
    {
        const bool branch_taken_0x3e3298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e3298) {
            ctx->pc = 0x3E32A8u;
            goto label_3e32a8;
        }
    }
    ctx->pc = 0x3E32A0u;
    // 0x3e32a0: 0xc0fedfa  jal         func_3FB7E8
    ctx->pc = 0x3E32A0u;
    SET_GPR_U32(ctx, 31, 0x3E32A8u);
    ctx->pc = 0x3FB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB7E8u, 0x3E32A0u, 0x3E32A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E32A8u;
label_3e32a8:
    // 0x3e32a8: 0xc0f8930  jal         func_3E24C0
    ctx->pc = 0x3E32A8u;
    SET_GPR_U32(ctx, 31, 0x3E32B0u);
    ctx->pc = 0x3E32ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E32A8u;
    // 0x3e32ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E24C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E24C0u, 0x3E32A8u, 0x3E32B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E32B0u;
label_3e32b0:
    // 0x3e32b0: 0xc0f8912  jal         func_3E2448
    ctx->pc = 0x3E32B0u;
    SET_GPR_U32(ctx, 31, 0x3E32B8u);
    ctx->pc = 0x3E32B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E32B0u;
    // 0x3e32b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2448u, 0x3E32B0u, 0x3E32B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E32B8u;
label_3e32b8:
    // 0x3e32b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e32b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e32bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e32bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e32c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E32C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E32C0u;
        // 0x3e32c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E32C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E32C8u;
}
