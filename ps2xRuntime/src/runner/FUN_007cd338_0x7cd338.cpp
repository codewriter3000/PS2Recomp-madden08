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

// Function: FUN_007cd338
// Address: 0x7cd338 - 0x7cd398
void FUN_007cd338_0x7cd338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd338_0x7cd338");
#endif

    switch (ctx->pc) {
        case 0x7cd378u: goto label_7cd378;
        case 0x7cd384u: goto label_7cd384;
        default: break;
    }

    ctx->pc = 0x7cd338u;

    // 0x7cd338: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7cd338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7cd33c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7cd33cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7cd340: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7cd340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7cd344: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cd344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cd348: 0x8f835968  lw          $v1, 0x5968($gp)
    ctx->pc = 0x7cd348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
    // 0x7cd34c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cd34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cd350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd354: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7cd354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7cd358: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7cd358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cd35c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CD35Cu;
    {
        const bool branch_taken_0x7cd35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD35Cu;
        // 0x7cd360: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd35c) {
            ctx->pc = 0x7CD37Cu;
            goto label_7cd37c;
        }
    }
    ctx->pc = 0x7CD364u;
    // 0x7cd364: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x7cd364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7cd368: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CD368u;
    {
        const bool branch_taken_0x7cd368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD368u;
        // 0x7cd36c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd368) {
            ctx->pc = 0x7CD37Cu;
            goto label_7cd37c;
        }
    }
    ctx->pc = 0x7CD370u;
    // 0x7cd370: 0xc1ed19a  jal         func_7B4668
    ctx->pc = 0x7CD370u;
    SET_GPR_U32(ctx, 31, 0x7CD378u);
    ctx->pc = 0x7B4668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4668u, 0x7CD370u, 0x7CD378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD378u;
label_7cd378:
    // 0x7cd378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7cd378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7cd37c:
    // 0x7cd37c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7CD37Cu;
    SET_GPR_U32(ctx, 31, 0x7CD384u);
    ctx->pc = 0x7CD380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD37Cu;
    // 0x7cd380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7CD37Cu, 0x7CD384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD384u;
label_7cd384:
    // 0x7cd384: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cd384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd38c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cd38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd390: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD390u;
        // 0x7cd394: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD398u;
}
