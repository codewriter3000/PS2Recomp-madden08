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

// Function: FUN_003f4678
// Address: 0x3f4678 - 0x3f46b0
void FUN_003f4678_0x3f4678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4678_0x3f4678");
#endif

    switch (ctx->pc) {
        case 0x3f468cu: goto label_3f468c;
        default: break;
    }

    ctx->pc = 0x3f4678u;

    // 0x3f4678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f4678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f467c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f467cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f4680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f4680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f4684: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F4684u;
    SET_GPR_U32(ctx, 31, 0x3F468Cu);
    ctx->pc = 0x3F4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4684u;
    // 0x3f4688: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F4684u, 0x3F468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F468Cu;
label_3f468c:
    // 0x3f468c: 0x92030194  lbu         $v1, 0x194($s0)
    ctx->pc = 0x3f468cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 404)));
    // 0x3f4690: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x3f4690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3f4694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f4694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4698: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x3f4698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f469c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3f469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f46a0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3f46a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x3f46a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f46a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f46a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F46A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F46ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F46A8u;
        // 0x3f46ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F46A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F46B0u;
}
