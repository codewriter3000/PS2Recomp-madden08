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

// Function: sub_007D2728
// Address: 0x7d2728 - 0x7d2770
void sub_007D2728_0x7d2728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2728_0x7d2728");
#endif

    switch (ctx->pc) {
        case 0x7d2740u: goto label_7d2740;
        case 0x7d2748u: goto label_7d2748;
        default: break;
    }

    ctx->pc = 0x7d2728u;

    // 0x7d2728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d2728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d272c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d2730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2734: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d2734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2738: 0x102082  srl         $a0, $s0, 2
    ctx->pc = 0x7d2738u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
    // 0x7d273c: 0x0  nop
    ctx->pc = 0x7d273cu;
    // NOP
label_7d2740:
    // 0x7d2740: 0xc20c084  jal         func_830210
    ctx->pc = 0x7D2740u;
    SET_GPR_U32(ctx, 31, 0x7D2748u);
    ctx->pc = 0x7D2744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2740u;
    // 0x7d2744: 0x32050003  andi        $a1, $s0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x830210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830210u, 0x7D2740u, 0x7D2748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2748u;
label_7d2748:
    // 0x7d2748: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7d2748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d274c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x7d274cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d2750: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x7d2750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7d2754: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D2754u;
    {
        const bool branch_taken_0x7d2754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2754u;
        // 0x7d2758: 0x102082  srl         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2754) {
            ctx->pc = 0x7D2740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2740;
        }
    }
    ctx->pc = 0x7D275Cu;
    // 0x7d275c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d275cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2764: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2764u;
        // 0x7d2768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D276Cu;
    // 0x7d276c: 0x0  nop
    ctx->pc = 0x7d276cu;
    // NOP
}
