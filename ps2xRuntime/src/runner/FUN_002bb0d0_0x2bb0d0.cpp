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

// Function: FUN_002bb0d0
// Address: 0x2bb0d0 - 0x2bb130
void FUN_002bb0d0_0x2bb0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bb0d0_0x2bb0d0");
#endif

    switch (ctx->pc) {
        case 0x2bb0ecu: goto label_2bb0ec;
        case 0x2bb0fcu: goto label_2bb0fc;
        case 0x2bb104u: goto label_2bb104;
        case 0x2bb118u: goto label_2bb118;
        default: break;
    }

    ctx->pc = 0x2bb0d0u;

    // 0x2bb0d0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2bb0d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bb0d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bb0d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2bb0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2bb0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2bb0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb0e4: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x2BB0E4u;
    SET_GPR_U32(ctx, 31, 0x2BB0ECu);
    ctx->pc = 0x2BB0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB0E4u;
    // 0x2bb0e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x2BB0E4u, 0x2BB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB0ECu;
label_2bb0ec:
    // 0x2bb0ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bb0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0f4: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x2BB0F4u;
    SET_GPR_U32(ctx, 31, 0x2BB0FCu);
    ctx->pc = 0x2BB0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB0F4u;
    // 0x2bb0f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x2BB0F4u, 0x2BB0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB0FCu;
label_2bb0fc:
    // 0x2bb0fc: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2BB0FCu;
    SET_GPR_U32(ctx, 31, 0x2BB104u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2BB0FCu, 0x2BB104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB104u;
label_2bb104:
    // 0x2bb104: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x2bb104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2bb108: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BB108u;
    {
        const bool branch_taken_0x2bb108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB108u;
        // 0x2bb10c: 0x3a020001  xori        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb108) {
            ctx->pc = 0x2BB120u;
            goto label_2bb120;
        }
    }
    ctx->pc = 0x2BB110u;
    // 0x2bb110: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2BB110u;
    SET_GPR_U32(ctx, 31, 0x2BB118u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2BB110u, 0x2BB118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB118u;
label_2bb118:
    // 0x2bb118: 0x2c50001b  sltiu       $s0, $v0, 0x1B
    ctx->pc = 0x2bb118u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x2bb11c: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x2bb11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_2bb120:
    // 0x2bb120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb124: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2bb124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb128: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB128u;
        // 0x2bb12c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB130u;
}
