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

// Function: FUN_003137d0
// Address: 0x3137d0 - 0x313820
void FUN_003137d0_0x3137d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003137d0_0x3137d0");
#endif

    switch (ctx->pc) {
        case 0x313800u: goto label_313800;
        case 0x313810u: goto label_313810;
        default: break;
    }

    ctx->pc = 0x3137d0u;

    // 0x3137d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3137d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3137d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3137d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3137d8: 0x8c462ce0  lw          $a2, 0x2CE0($v0)
    ctx->pc = 0x3137d8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x892CE0u));
    // 0x3137dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3137dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3137e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3137e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3137e4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3137e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3137e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3137e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3137ec: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x3137ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x3137f0: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x3137f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x3137f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3137f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3137f8: 0xc0c7ca0  jal         func_31F280
    ctx->pc = 0x3137F8u;
    SET_GPR_U32(ctx, 31, 0x313800u);
    ctx->pc = 0x3137FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3137F8u;
    // 0x3137fc: 0xac432ce0  sw          $v1, 0x2CE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 11488), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F280u, 0x3137F8u, 0x313800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313800u;
label_313800:
    // 0x313800: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x313800u;
    {
        const bool branch_taken_0x313800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313800) {
            ctx->pc = 0x313804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313800u;
            // 0x313804: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313814u;
            goto label_313814;
        }
    }
    ctx->pc = 0x313808u;
    // 0x313808: 0xc0ca20c  jal         func_328830
    ctx->pc = 0x313808u;
    SET_GPR_U32(ctx, 31, 0x313810u);
    ctx->pc = 0x31380Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313808u;
    // 0x31380c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328830u, 0x313808u, 0x313810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313810u;
label_313810:
    // 0x313810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x313810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_313814:
    // 0x313814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x313814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x313818: 0x3e00008  jr          $ra
    ctx->pc = 0x313818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313818u;
        // 0x31381c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313820u;
}
