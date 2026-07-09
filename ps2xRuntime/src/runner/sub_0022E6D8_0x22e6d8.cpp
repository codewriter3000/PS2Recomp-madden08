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

// Function: sub_0022E6D8
// Address: 0x22e6d8 - 0x22e768
void sub_0022E6D8_0x22e6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E6D8_0x22e6d8");
#endif

    switch (ctx->pc) {
        case 0x22e700u: goto label_22e700;
        case 0x22e71cu: goto label_22e71c;
        case 0x22e734u: goto label_22e734;
        case 0x22e744u: goto label_22e744;
        default: break;
    }

    ctx->pc = 0x22e6d8u;

    // 0x22e6d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22e6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22e6dc: 0x8f86db7c  lw          $a2, -0x2484($gp)
    ctx->pc = 0x22e6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957948)));
    // 0x22e6e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22e6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22e6e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e6e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22e6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e6ec: 0x24a57ce8  addiu       $a1, $a1, 0x7CE8
    ctx->pc = 0x22e6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31976));
    // 0x22e6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e6f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e6f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E6F8u;
    SET_GPR_U32(ctx, 31, 0x22E700u);
    ctx->pc = 0x22E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E6F8u;
    // 0x22e6fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E6F8u, 0x22E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E700u;
label_22e700:
    // 0x22e700: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e704: 0x8f86dbb4  lw          $a2, -0x244C($gp)
    ctx->pc = 0x22e704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22e708: 0x8f87db88  lw          $a3, -0x2478($gp)
    ctx->pc = 0x22e708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22e70c: 0x24a57d18  addiu       $a1, $a1, 0x7D18
    ctx->pc = 0x22e70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32024));
    // 0x22e710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E714u;
    SET_GPR_U32(ctx, 31, 0x22E71Cu);
    ctx->pc = 0x22E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E714u;
    // 0x22e718: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E714u, 0x22E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E71Cu;
label_22e71c:
    // 0x22e71c: 0x9783db98  lhu         $v1, -0x2468($gp)
    ctx->pc = 0x22e71cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957976)));
    // 0x22e720: 0x2c63000a  sltiu       $v1, $v1, 0xA
    ctx->pc = 0x22e720u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x22e724: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22E724u;
    {
        const bool branch_taken_0x22e724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E724u;
        // 0x22e728: 0x8f84db88  lw          $a0, -0x2478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e724) {
            ctx->pc = 0x22E738u;
            goto label_22e738;
        }
    }
    ctx->pc = 0x22E72Cu;
    // 0x22e72c: 0xc08bc98  jal         func_22F260
    ctx->pc = 0x22E72Cu;
    SET_GPR_U32(ctx, 31, 0x22E734u);
    ctx->pc = 0x22F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F260u, 0x22E72Cu, 0x22E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E734u;
label_22e734:
    // 0x22e734: 0x8f84db88  lw          $a0, -0x2478($gp)
    ctx->pc = 0x22e734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
label_22e738:
    // 0x22e738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22e738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e73c: 0xc08754c  jal         func_21D530
    ctx->pc = 0x22E73Cu;
    SET_GPR_U32(ctx, 31, 0x22E744u);
    ctx->pc = 0x22E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E73Cu;
    // 0x22e740: 0x8f86db80  lw          $a2, -0x2480($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x22E73Cu, 0x22E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E744u;
label_22e744:
    // 0x22e744: 0x8f83db94  lw          $v1, -0x246C($gp)
    ctx->pc = 0x22e744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957972)));
    // 0x22e748: 0x8f82db80  lw          $v0, -0x2480($gp)
    ctx->pc = 0x22e748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957952)));
    // 0x22e74c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22e74cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e750: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22e750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22e754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e758: 0xaf83db94  sw          $v1, -0x246C($gp)
    ctx->pc = 0x22e758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957972), GPR_U32(ctx, 3));
    // 0x22e75c: 0x3e00008  jr          $ra
    ctx->pc = 0x22E75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E75Cu;
        // 0x22e760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E764u;
    // 0x22e764: 0x0  nop
    ctx->pc = 0x22e764u;
    // NOP
}
