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

// Function: sub_005C74B8
// Address: 0x5c74b8 - 0x5c7540
void sub_005C74B8_0x5c74b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C74B8_0x5c74b8");
#endif

    switch (ctx->pc) {
        case 0x5c74e0u: goto label_5c74e0;
        case 0x5c7500u: goto label_5c7500;
        case 0x5c7524u: goto label_5c7524;
        default: break;
    }

    ctx->pc = 0x5c74b8u;

    // 0x5c74b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c74b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c74bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c74bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c74c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c74c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c74c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5c74c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c74c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c74c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c74cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c74ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c74d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c74d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c74d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c74d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c74d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C74D8u;
    SET_GPR_U32(ctx, 31, 0x5C74E0u);
    ctx->pc = 0x5C74DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C74D8u;
    // 0x5c74dc: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C74D8u, 0x5C74E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C74E0u;
label_5c74e0:
    // 0x5c74e0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x5c74e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5c74e4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x5c74e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c74e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c74e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c74ec: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x5c74ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c74f0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x5c74f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c74f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c74f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c74f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C74F8u;
    SET_GPR_U32(ctx, 31, 0x5C7500u);
    ctx->pc = 0x5C74FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C74F8u;
    // 0x5c74fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C74F8u, 0x5C7500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7500u;
label_5c7500:
    // 0x5c7500: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x5c7500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5c7504: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5c7504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c7508: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x5c7508u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c750c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x5c750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5c7510: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x5c7510u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7514: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7518: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x5c7518u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c751c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C751Cu;
    SET_GPR_U32(ctx, 31, 0x5C7524u);
    ctx->pc = 0x5C7520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C751Cu;
    // 0x5c7520: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C751Cu, 0x5C7524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7524u;
label_5c7524:
    // 0x5c7524: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x5c7524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c7528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c752c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c752cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c7530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c7530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c7534: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7534u;
        // 0x5c7538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C753Cu;
    // 0x5c753c: 0x0  nop
    ctx->pc = 0x5c753cu;
    // NOP
}
