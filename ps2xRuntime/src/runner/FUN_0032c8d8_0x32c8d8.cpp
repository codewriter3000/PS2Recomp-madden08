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

// Function: FUN_0032c8d8
// Address: 0x32c8d8 - 0x32c930
void FUN_0032c8d8_0x32c8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c8d8_0x32c8d8");
#endif

    switch (ctx->pc) {
        case 0x32c8ecu: goto label_32c8ec;
        case 0x32c910u: goto label_32c910;
        case 0x32c920u: goto label_32c920;
        default: break;
    }

    ctx->pc = 0x32c8d8u;

    // 0x32c8d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c8dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32c8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c8e4: 0xc0cc5ce  jal         func_331738
    ctx->pc = 0x32C8E4u;
    SET_GPR_U32(ctx, 31, 0x32C8ECu);
    ctx->pc = 0x32C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C8E4u;
    // 0x32c8e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331738u, 0x32C8E4u, 0x32C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C8ECu;
label_32c8ec:
    // 0x32c8ec: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x32c8ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c8f0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x32c8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32c8f4: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x32C8F4u;
    {
        const bool branch_taken_0x32c8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c8f4) {
            ctx->pc = 0x32C8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C8F4u;
            // 0x32c8f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C924u;
            goto label_32c924;
        }
    }
    ctx->pc = 0x32C8FCu;
    // 0x32c8fc: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x32c8fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32c900: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x32C900u;
    {
        const bool branch_taken_0x32c900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c900) {
            ctx->pc = 0x32C904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C900u;
            // 0x32c904: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C924u;
            goto label_32c924;
        }
    }
    ctx->pc = 0x32C908u;
    // 0x32c908: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x32C908u;
    SET_GPR_U32(ctx, 31, 0x32C910u);
    ctx->pc = 0x32C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C908u;
    // 0x32c90c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x32C908u, 0x32C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C910u;
label_32c910:
    // 0x32c910: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x32c910u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32c914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c918: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x32C918u;
    SET_GPR_U32(ctx, 31, 0x32C920u);
    ctx->pc = 0x32C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C918u;
    // 0x32c91c: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x32C918u, 0x32C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C920u;
label_32c920:
    // 0x32c920: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c924:
    // 0x32c924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c928: 0x3e00008  jr          $ra
    ctx->pc = 0x32C928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C928u;
        // 0x32c92c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C930u;
}
