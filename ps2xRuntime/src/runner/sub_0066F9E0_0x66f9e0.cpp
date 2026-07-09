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

// Function: sub_0066F9E0
// Address: 0x66f9e0 - 0x66fa58
void sub_0066F9E0_0x66f9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F9E0_0x66f9e0");
#endif

    switch (ctx->pc) {
        case 0x66f9fcu: goto label_66f9fc;
        case 0x66fa14u: goto label_66fa14;
        case 0x66fa34u: goto label_66fa34;
        case 0x66fa40u: goto label_66fa40;
        default: break;
    }

    ctx->pc = 0x66f9e0u;

    // 0x66f9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66f9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66f9e4: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66f9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66f9e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66f9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66f9ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x66f9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66f9f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f9f4: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66F9F4u;
    SET_GPR_U32(ctx, 31, 0x66F9FCu);
    ctx->pc = 0x66F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F9F4u;
    // 0x66f9f8: 0x24846320  addiu       $a0, $a0, 0x6320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66F9F4u, 0x66F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F9FCu;
label_66f9fc:
    // 0x66f9fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66fa00: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fa04: 0x8f85a50c  lw          $a1, -0x5AF4($gp)
    ctx->pc = 0x66fa04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944012)));
    // 0x66fa08: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x66fa08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x66fa0c: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66FA0Cu;
    SET_GPR_U32(ctx, 31, 0x66FA14u);
    ctx->pc = 0x66FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FA0Cu;
    // 0x66fa10: 0xaf82a51c  sw          $v0, -0x5AE4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944028), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66FA0Cu, 0x66FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FA14u;
label_66fa14:
    // 0x66fa14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fa14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fa18: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66FA18u;
    {
        const bool branch_taken_0x66fa18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FA18u;
        // 0x66fa1c: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fa18) {
            ctx->pc = 0x66FA38u;
            goto label_66fa38;
        }
    }
    ctx->pc = 0x66FA20u;
    // 0x66fa20: 0x8f85a510  lw          $a1, -0x5AF0($gp)
    ctx->pc = 0x66fa20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66fa24: 0x8f86a514  lw          $a2, -0x5AEC($gp)
    ctx->pc = 0x66fa24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
    // 0x66fa28: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x66fa28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x66fa2c: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FA2Cu;
    SET_GPR_U32(ctx, 31, 0x66FA34u);
    ctx->pc = 0x66FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FA2Cu;
    // 0x66fa30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FA2Cu, 0x66FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FA34u;
label_66fa34:
    // 0x66fa34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fa34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66fa38:
    // 0x66fa38: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66FA38u;
    SET_GPR_U32(ctx, 31, 0x66FA40u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66FA38u, 0x66FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FA40u;
label_66fa40:
    // 0x66fa40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66fa40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fa44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66fa44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fa48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66fa48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66fa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x66FA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FA4Cu;
        // 0x66fa50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FA54u;
    // 0x66fa54: 0x0  nop
    ctx->pc = 0x66fa54u;
    // NOP
}
