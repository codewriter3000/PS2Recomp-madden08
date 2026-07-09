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

// Function: sub_005A2740
// Address: 0x5a2740 - 0x5a27a8
void sub_005A2740_0x5a2740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A2740_0x5a2740");
#endif

    switch (ctx->pc) {
        case 0x5a276cu: goto label_5a276c;
        case 0x5a277cu: goto label_5a277c;
        default: break;
    }

    ctx->pc = 0x5a2740u;

    // 0x5a2740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a2740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a2744: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a2744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a2748: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a2748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a274c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a274cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a2750: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A2750u;
    {
        const bool branch_taken_0x5a2750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2750u;
        // 0x5a2754: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2750) {
            ctx->pc = 0x5A2788u;
            goto label_5a2788;
        }
    }
    ctx->pc = 0x5A2758u;
    // 0x5a2758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a2758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a275c: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A275Cu;
    {
        const bool branch_taken_0x5a275c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A275Cu;
        // 0x5a2760: 0x26020003  addiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a275c) {
            ctx->pc = 0x5A2790u;
            goto label_5a2790;
        }
    }
    ctx->pc = 0x5A2764u;
    // 0x5a2764: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x5A2764u;
    SET_GPR_U32(ctx, 31, 0x5A276Cu);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x5A2764u, 0x5A276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A276Cu;
label_5a276c:
    // 0x5a276c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A276Cu;
    {
        const bool branch_taken_0x5a276c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A276Cu;
        // 0x5a2770: 0x26020003  addiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a276c) {
            ctx->pc = 0x5A2790u;
            goto label_5a2790;
        }
    }
    ctx->pc = 0x5A2774u;
    // 0x5a2774: 0xc1bae6e  jal         func_6EB9B8
    ctx->pc = 0x5A2774u;
    SET_GPR_U32(ctx, 31, 0x5A277Cu);
    ctx->pc = 0x6EB9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB9B8u, 0x5A2774u, 0x5A277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A277Cu;
label_5a277c:
    // 0x5a277c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5a277cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a2780: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2780u;
    {
        const bool branch_taken_0x5a2780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2780u;
        // 0x5a2784: 0x26020003  addiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2780) {
            ctx->pc = 0x5A2790u;
            goto label_5a2790;
        }
    }
    ctx->pc = 0x5A2788u;
label_5a2788:
    // 0x5a2788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A2788u;
    {
        const bool branch_taken_0x5a2788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2788u;
        // 0x5a278c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2788) {
            ctx->pc = 0x5A2794u;
            goto label_5a2794;
        }
    }
    ctx->pc = 0x5A2790u;
label_5a2790:
    // 0x5a2790: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5a2790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a2794:
    // 0x5a2794: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a2794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a2798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a2798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a279c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A279Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A27A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A279Cu;
        // 0x5a27a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A279Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A27A4u;
    // 0x5a27a4: 0x0  nop
    ctx->pc = 0x5a27a4u;
    // NOP
}
