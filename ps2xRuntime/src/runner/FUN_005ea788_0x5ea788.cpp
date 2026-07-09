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

// Function: FUN_005ea788
// Address: 0x5ea788 - 0x5ea810
void FUN_005ea788_0x5ea788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ea788_0x5ea788");
#endif

    switch (ctx->pc) {
        case 0x5ea7a8u: goto label_5ea7a8;
        case 0x5ea7b4u: goto label_5ea7b4;
        case 0x5ea7bcu: goto label_5ea7bc;
        case 0x5ea7c4u: goto label_5ea7c4;
        case 0x5ea7ccu: goto label_5ea7cc;
        case 0x5ea7e8u: goto label_5ea7e8;
        case 0x5ea7f0u: goto label_5ea7f0;
        case 0x5ea7f8u: goto label_5ea7f8;
        case 0x5ea800u: goto label_5ea800;
        default: break;
    }

    ctx->pc = 0x5ea788u;

    // 0x5ea788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ea788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ea78c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5ea78cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ea790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ea790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ea794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea798: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x5EA798u;
    {
        const bool branch_taken_0x5ea798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA798u;
        // 0x5ea79c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea798) {
            ctx->pc = 0x5EA7D4u;
            goto label_5ea7d4;
        }
    }
    ctx->pc = 0x5EA7A0u;
    // 0x5ea7a0: 0xc1248a8  jal         func_4922A0
    ctx->pc = 0x5EA7A0u;
    SET_GPR_U32(ctx, 31, 0x5EA7A8u);
    ctx->pc = 0x4922A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4922A0u, 0x5EA7A0u, 0x5EA7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7A8u;
label_5ea7a8:
    // 0x5ea7a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea7ac: 0xc124890  jal         func_492240
    ctx->pc = 0x5EA7ACu;
    SET_GPR_U32(ctx, 31, 0x5EA7B4u);
    ctx->pc = 0x5EA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7ACu;
    // 0x5ea7b0: 0xa202004c  sb          $v0, 0x4C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5EA7ACu, 0x5EA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7B4u;
label_5ea7b4:
    // 0x5ea7b4: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EA7B4u;
    SET_GPR_U32(ctx, 31, 0x5EA7BCu);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EA7B4u, 0x5EA7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7BCu;
label_5ea7bc:
    // 0x5ea7bc: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x5EA7BCu;
    SET_GPR_U32(ctx, 31, 0x5EA7C4u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x5EA7BCu, 0x5EA7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7C4u;
label_5ea7c4:
    // 0x5ea7c4: 0xc1d400e  jal         func_750038
    ctx->pc = 0x5EA7C4u;
    SET_GPR_U32(ctx, 31, 0x5EA7CCu);
    ctx->pc = 0x5EA7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7C4u;
    // 0x5ea7c8: 0x9204004d  lbu         $a0, 0x4D($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x5EA7C4u, 0x5EA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7CCu;
label_5ea7cc:
    // 0x5ea7cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5EA7CCu;
    {
        const bool branch_taken_0x5ea7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA7CCu;
        // 0x5ea7d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea7cc) {
            ctx->pc = 0x5EA804u;
            goto label_5ea804;
        }
    }
    ctx->pc = 0x5EA7D4u;
label_5ea7d4:
    // 0x5ea7d4: 0x9202004c  lbu         $v0, 0x4C($s0)
    ctx->pc = 0x5ea7d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x5ea7d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA7D8u;
    {
        const bool branch_taken_0x5ea7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea7d8) {
            ctx->pc = 0x5EA7E8u;
            goto label_5ea7e8;
        }
    }
    ctx->pc = 0x5EA7E0u;
    // 0x5ea7e0: 0xc124890  jal         func_492240
    ctx->pc = 0x5EA7E0u;
    SET_GPR_U32(ctx, 31, 0x5EA7E8u);
    ctx->pc = 0x5EA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7E0u;
    // 0x5ea7e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5EA7E0u, 0x5EA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7E8u;
label_5ea7e8:
    // 0x5ea7e8: 0xc1d4010  jal         func_750040
    ctx->pc = 0x5EA7E8u;
    SET_GPR_U32(ctx, 31, 0x5EA7F0u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x5EA7E8u, 0x5EA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7F0u;
label_5ea7f0:
    // 0x5ea7f0: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EA7F0u;
    SET_GPR_U32(ctx, 31, 0x5EA7F8u);
    ctx->pc = 0x5EA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA7F0u;
    // 0x5ea7f4: 0xa202004d  sb          $v0, 0x4D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 77), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EA7F0u, 0x5EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA7F8u;
label_5ea7f8:
    // 0x5ea7f8: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5EA7F8u;
    SET_GPR_U32(ctx, 31, 0x5EA800u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5EA7F8u, 0x5EA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA800u;
label_5ea800:
    // 0x5ea800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ea800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ea804:
    // 0x5ea804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea808: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA808u;
        // 0x5ea80c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA810u;
}
