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

// Function: FUN_0079e6e0
// Address: 0x79e6e0 - 0x79e774
void FUN_0079e6e0_0x79e6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e6e0_0x79e6e0");
#endif

    switch (ctx->pc) {
        case 0x79e718u: goto label_79e718;
        case 0x79e720u: goto label_79e720;
        case 0x79e72cu: goto label_79e72c;
        case 0x79e754u: goto label_79e754;
        case 0x79e75cu: goto label_79e75c;
        default: break;
    }

    ctx->pc = 0x79e6e0u;

    // 0x79e6e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79e6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x79e6e4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79e6e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x79e6ec: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79e6f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e6f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79e6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x79e6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79e6fc: 0x2463e6b8  addiu       $v1, $v1, -0x1948
    ctx->pc = 0x79e6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960824));
    // 0x79e700: 0x2442e528  addiu       $v0, $v0, -0x1AD8
    ctx->pc = 0x79e700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960424));
    // 0x79e704: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79e704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x79e708: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79e708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79e70c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e710: 0xc1e67a0  jal         func_799E80
    ctx->pc = 0x79E710u;
    SET_GPR_U32(ctx, 31, 0x79E718u);
    ctx->pc = 0x79E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E710u;
    // 0x79e714: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x79E710u, 0x79E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E718u;
label_79e718:
    // 0x79e718: 0xc1e6c82  jal         func_79B208
    ctx->pc = 0x79E718u;
    SET_GPR_U32(ctx, 31, 0x79E720u);
    ctx->pc = 0x79E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E718u;
    // 0x79e71c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x79E718u, 0x79E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E720u;
label_79e720:
    // 0x79e720: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x79e720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x79e724: 0xc1e67ae  jal         func_799EB8
    ctx->pc = 0x79E724u;
    SET_GPR_U32(ctx, 31, 0x79E72Cu);
    ctx->pc = 0x79E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E724u;
    // 0x79e728: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799EB8u, 0x79E724u, 0x79E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E72Cu;
label_79e72c:
    // 0x79e72c: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x79e72cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x79e730: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x79e730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x79e734: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79e738: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79e738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x79e73c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x79e73cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x79e740: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x79e740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x79e744: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79e744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x79e748: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x79e748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x79e74c: 0xc1e7d16  jal         func_79F458
    ctx->pc = 0x79E74Cu;
    SET_GPR_U32(ctx, 31, 0x79E754u);
    ctx->pc = 0x79E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E74Cu;
    // 0x79e750: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F458u, 0x79E74Cu, 0x79E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E754u;
label_79e754:
    // 0x79e754: 0xc1e7d2a  jal         func_79F4A8
    ctx->pc = 0x79E754u;
    SET_GPR_U32(ctx, 31, 0x79E75Cu);
    ctx->pc = 0x79E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E754u;
    // 0x79e758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4A8u, 0x79E754u, 0x79E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E75Cu;
label_79e75c:
    // 0x79e75c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79e75cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x79e760: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79e760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79e76c: 0x3e00008  jr          $ra
    ctx->pc = 0x79E76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E76Cu;
        // 0x79e770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E774u;
}
