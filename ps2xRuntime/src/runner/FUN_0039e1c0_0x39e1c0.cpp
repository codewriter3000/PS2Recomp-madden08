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

// Function: FUN_0039e1c0
// Address: 0x39e1c0 - 0x39e20c
void FUN_0039e1c0_0x39e1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e1c0_0x39e1c0");
#endif

    switch (ctx->pc) {
        case 0x39e1c0u: goto label_39e1c0;
        case 0x39e1c4u: goto label_39e1c4;
        case 0x39e1c8u: goto label_39e1c8;
        case 0x39e1ccu: goto label_39e1cc;
        case 0x39e1d0u: goto label_39e1d0;
        case 0x39e1d4u: goto label_39e1d4;
        case 0x39e1d8u: goto label_39e1d8;
        case 0x39e1dcu: goto label_39e1dc;
        case 0x39e1e0u: goto label_39e1e0;
        case 0x39e1e4u: goto label_39e1e4;
        case 0x39e1e8u: goto label_39e1e8;
        case 0x39e1ecu: goto label_39e1ec;
        case 0x39e1f0u: goto label_39e1f0;
        case 0x39e1f4u: goto label_39e1f4;
        case 0x39e1f8u: goto label_39e1f8;
        case 0x39e1fcu: goto label_39e1fc;
        case 0x39e200u: goto label_39e200;
        case 0x39e204u: goto label_39e204;
        case 0x39e208u: goto label_39e208;
        default: break;
    }

    ctx->pc = 0x39e1c0u;

label_39e1c0:
    // 0x39e1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e1c4:
    // 0x39e1c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e1c8:
    // 0x39e1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e1cc:
    // 0x39e1cc: 0xc0e94d2  jal         func_3A5348
label_39e1d0:
    if (ctx->pc == 0x39E1D0u) {
        ctx->pc = 0x39E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1CCu;
        // 0x39e1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1D4u;
        goto label_39e1d4;
    }
    ctx->pc = 0x39E1CCu;
    SET_GPR_U32(ctx, 31, 0x39E1D4u);
    ctx->pc = 0x39E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E1CCu;
    // 0x39e1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E1CCu, 0x39E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1D4u;
label_39e1d4:
    // 0x39e1d4: 0xc1171a0  jal         func_45C680
label_39e1d8:
    if (ctx->pc == 0x39E1D8u) {
        ctx->pc = 0x39E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1D4u;
        // 0x39e1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1DCu;
        goto label_39e1dc;
    }
    ctx->pc = 0x39E1D4u;
    SET_GPR_U32(ctx, 31, 0x39E1DCu);
    ctx->pc = 0x39E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E1D4u;
    // 0x39e1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39E1D4u, 0x39E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1DCu;
label_39e1dc:
    // 0x39e1dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e1e0:
    // 0x39e1e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e1e4:
    // 0x39e1e4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x39e1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_39e1e8:
    // 0x39e1e8: 0x8c660074  lw          $a2, 0x74($v1)
    ctx->pc = 0x39e1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_39e1ec:
    // 0x39e1ec: 0xc0f809  jalr        $a2
label_39e1f0:
    if (ctx->pc == 0x39E1F0u) {
        ctx->pc = 0x39E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1ECu;
        // 0x39e1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1F4u;
        goto label_39e1f4;
    }
    ctx->pc = 0x39E1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E1F4u);
        ctx->pc = 0x39E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1ECu;
        // 0x39e1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E1ECu, 0x39E1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E1F4u;
label_39e1f4:
    // 0x39e1f4: 0xc0e94f0  jal         func_3A53C0
label_39e1f8:
    if (ctx->pc == 0x39E1F8u) {
        ctx->pc = 0x39E1FCu;
        goto label_39e1fc;
    }
    ctx->pc = 0x39E1F4u;
    SET_GPR_U32(ctx, 31, 0x39E1FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E1F4u, 0x39E1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1FCu;
label_39e1fc:
    // 0x39e1fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e200:
    // 0x39e200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e204:
    // 0x39e204: 0x3e00008  jr          $ra
label_39e208:
    if (ctx->pc == 0x39E208u) {
        ctx->pc = 0x39E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E204u;
        // 0x39e208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E20Cu;
        goto label_fallthrough_0x39e204;
    }
    ctx->pc = 0x39E204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E204u;
        // 0x39e208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e204:
    ctx->pc = 0x39E20Cu;
}
