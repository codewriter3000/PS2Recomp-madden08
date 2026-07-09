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

// Function: FUN_00201a70
// Address: 0x201a70 - 0x201af0
void FUN_00201a70_0x201a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00201a70_0x201a70");
#endif

    switch (ctx->pc) {
        case 0x201a9cu: goto label_201a9c;
        case 0x201abcu: goto label_201abc;
        case 0x201ac4u: goto label_201ac4;
        case 0x201ad8u: goto label_201ad8;
        default: break;
    }

    ctx->pc = 0x201a70u;

    // 0x201a70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201a74: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x201a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x201a78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x201a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x201a7c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x201a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x201a80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x201a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x201a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x201a90: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x201a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x201a94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201A94u;
    SET_GPR_U32(ctx, 31, 0x201A9Cu);
    ctx->pc = 0x201A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A94u;
    // 0x201a98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201A94u, 0x201A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A9Cu;
label_201a9c:
    // 0x201a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201aa0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x201aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201aa4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x201aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x201aa8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x201AA8u;
    {
        const bool branch_taken_0x201aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x201AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AA8u;
        // 0x201aac: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201aa8) {
            ctx->pc = 0x201AC8u;
            goto label_201ac8;
        }
    }
    ctx->pc = 0x201AB0u;
    // 0x201ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ab4: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x201AB4u;
    SET_GPR_U32(ctx, 31, 0x201ABCu);
    ctx->pc = 0x201AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201AB4u;
    // 0x201ab8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x201AB4u, 0x201ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201ABCu;
label_201abc:
    // 0x201abc: 0xc08050a  jal         func_201428
    ctx->pc = 0x201ABCu;
    SET_GPR_U32(ctx, 31, 0x201AC4u);
    ctx->pc = 0x201AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201ABCu;
    // 0x201ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201428u, 0x201ABCu, 0x201AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201AC4u;
label_201ac4:
    // 0x201ac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_201ac8:
    // 0x201ac8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201AC8u;
    {
        const bool branch_taken_0x201ac8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x201ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AC8u;
        // 0x201acc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ac8) {
            ctx->pc = 0x201AE0u;
            goto label_201ae0;
        }
    }
    ctx->pc = 0x201AD0u;
    // 0x201ad0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x201AD0u;
    SET_GPR_U32(ctx, 31, 0x201AD8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x201AD0u, 0x201AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201AD8u;
label_201ad8:
    // 0x201ad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201adc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x201adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_201ae0:
    // 0x201ae0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x201ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x201ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x201AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AE8u;
        // 0x201aec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201AF0u;
}
