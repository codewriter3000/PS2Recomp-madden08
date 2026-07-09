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

// Function: FUN_0045b740
// Address: 0x45b740 - 0x45b7bc
void FUN_0045b740_0x45b740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b740_0x45b740");
#endif

    switch (ctx->pc) {
        case 0x45b768u: goto label_45b768;
        case 0x45b774u: goto label_45b774;
        case 0x45b788u: goto label_45b788;
        case 0x45b794u: goto label_45b794;
        case 0x45b7a8u: goto label_45b7a8;
        default: break;
    }

    ctx->pc = 0x45b740u;

    // 0x45b740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45b744: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45b744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45b748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45b74c: 0x24425898  addiu       $v0, $v0, 0x5898
    ctx->pc = 0x45b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22680));
    // 0x45b750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45b754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45b754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45b75c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45b75cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b760: 0xc116d98  jal         func_45B660
    ctx->pc = 0x45B760u;
    SET_GPR_U32(ctx, 31, 0x45B768u);
    ctx->pc = 0x45B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B760u;
    // 0x45b764: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B660u, 0x45B760u, 0x45B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B768u;
label_45b768:
    // 0x45b768: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x45b768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x45b76c: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x45B76Cu;
    SET_GPR_U32(ctx, 31, 0x45B774u);
    ctx->pc = 0x45B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B76Cu;
    // 0x45b770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x45B76Cu, 0x45B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B774u;
label_45b774:
    // 0x45b774: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45b774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x45b778: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45B778u;
    {
        const bool branch_taken_0x45b778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b778) {
            ctx->pc = 0x45B77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B778u;
            // 0x45b77c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B78Cu;
            goto label_45b78c;
        }
    }
    ctx->pc = 0x45B780u;
    // 0x45b780: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45B780u;
    SET_GPR_U32(ctx, 31, 0x45B788u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45B780u, 0x45B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B788u;
label_45b788:
    // 0x45b788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b78c:
    // 0x45b78c: 0xc116eb4  jal         func_45BAD0
    ctx->pc = 0x45B78Cu;
    SET_GPR_U32(ctx, 31, 0x45B794u);
    ctx->pc = 0x45B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B78Cu;
    // 0x45b790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BAD0u, 0x45B78Cu, 0x45B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B794u;
label_45b794:
    // 0x45b794: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45b794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x45b798: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45B798u;
    {
        const bool branch_taken_0x45b798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b798) {
            ctx->pc = 0x45B79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B798u;
            // 0x45b79c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B7ACu;
            goto label_45b7ac;
        }
    }
    ctx->pc = 0x45B7A0u;
    // 0x45b7a0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45B7A0u;
    SET_GPR_U32(ctx, 31, 0x45B7A8u);
    ctx->pc = 0x45B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7A0u;
    // 0x45b7a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45B7A0u, 0x45B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7A8u;
label_45b7a8:
    // 0x45b7a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b7ac:
    // 0x45b7ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45b7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45b7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x45B7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7B4u;
        // 0x45b7b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B7BCu;
}
