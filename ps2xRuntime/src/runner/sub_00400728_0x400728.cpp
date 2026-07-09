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

// Function: sub_00400728
// Address: 0x400728 - 0x400768
void sub_00400728_0x400728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00400728_0x400728");
#endif

    switch (ctx->pc) {
        case 0x40074cu: goto label_40074c;
        case 0x400754u: goto label_400754;
        default: break;
    }

    ctx->pc = 0x400728u;

    // 0x400728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x400728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40072c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40072cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x400730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x400730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x400734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x400738: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x400738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40073c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40073Cu;
    {
        const bool branch_taken_0x40073c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x400740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40073Cu;
        // 0x400740: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40073c) {
            ctx->pc = 0x40074Cu;
            goto label_40074c;
        }
    }
    ctx->pc = 0x400744u;
    // 0x400744: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x400744u;
    SET_GPR_U32(ctx, 31, 0x40074Cu);
    ctx->pc = 0x400748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400744u;
    // 0x400748: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x400744u, 0x40074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40074Cu;
label_40074c:
    // 0x40074c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x40074Cu;
    SET_GPR_U32(ctx, 31, 0x400754u);
    ctx->pc = 0x400750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40074Cu;
    // 0x400750: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x40074Cu, 0x400754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400754u;
label_400754:
    // 0x400754: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x400754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x400758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x400758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40075c: 0x3e00008  jr          $ra
    ctx->pc = 0x40075Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40075Cu;
        // 0x400760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40075Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400764u;
    // 0x400764: 0x0  nop
    ctx->pc = 0x400764u;
    // NOP
}
