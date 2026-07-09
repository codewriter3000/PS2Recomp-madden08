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

// Function: FUN_001bbe08
// Address: 0x1bbe08 - 0x1bbe88
void FUN_001bbe08_0x1bbe08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bbe08_0x1bbe08");
#endif

    switch (ctx->pc) {
        case 0x1bbe30u: goto label_1bbe30;
        case 0x1bbe50u: goto label_1bbe50;
        case 0x1bbe60u: goto label_1bbe60;
        case 0x1bbe78u: goto label_1bbe78;
        default: break;
    }

    ctx->pc = 0x1bbe08u;

    // 0x1bbe08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bbe08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bbe0c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbe10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bbe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bbe14: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x1bbe14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1bbe18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bbe18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bbe1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bbe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bbe28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBE28u;
    SET_GPR_U32(ctx, 31, 0x1BBE30u);
    ctx->pc = 0x1BBE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBE28u;
    // 0x1bbe2c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBE28u, 0x1BBE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE30u;
label_1bbe30:
    // 0x1bbe30: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BBE30u;
    {
        const bool branch_taken_0x1bbe30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe30) {
            ctx->pc = 0x1BBE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBE30u;
            // 0x1bbe34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE7Cu;
            goto label_1bbe7c;
        }
    }
    ctx->pc = 0x1BBE38u;
    // 0x1bbe38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1bbe38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbe3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bbe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbe40: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BBE40u;
    {
        const bool branch_taken_0x1bbe40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bbe40) {
            ctx->pc = 0x1BBE58u;
            goto label_1bbe58;
        }
    }
    ctx->pc = 0x1BBE48u;
    // 0x1bbe48: 0xc06ecd8  jal         func_1BB360
    ctx->pc = 0x1BBE48u;
    SET_GPR_U32(ctx, 31, 0x1BBE50u);
    ctx->pc = 0x1BBE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBE48u;
    // 0x1bbe4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB360u, 0x1BBE48u, 0x1BBE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE50u;
label_1bbe50:
    // 0x1bbe50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBE50u;
    {
        const bool branch_taken_0x1bbe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe50) {
            ctx->pc = 0x1BBE60u;
            goto label_1bbe60;
        }
    }
    ctx->pc = 0x1BBE58u;
label_1bbe58:
    // 0x1bbe58: 0xc06ecea  jal         func_1BB3A8
    ctx->pc = 0x1BBE58u;
    SET_GPR_U32(ctx, 31, 0x1BBE60u);
    ctx->pc = 0x1BBE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBE58u;
    // 0x1bbe5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB3A8u, 0x1BBE58u, 0x1BBE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE60u;
label_1bbe60:
    // 0x1bbe60: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BBE60u;
    {
        const bool branch_taken_0x1bbe60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe60) {
            ctx->pc = 0x1BBE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBE60u;
            // 0x1bbe64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE7Cu;
            goto label_1bbe7c;
        }
    }
    ctx->pc = 0x1BBE68u;
    // 0x1bbe68: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1bbe68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bbe6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bbe6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbe70: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x1BBE70u;
    SET_GPR_U32(ctx, 31, 0x1BBE78u);
    ctx->pc = 0x1BBE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBE70u;
    // 0x1bbe74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x1BBE70u, 0x1BBE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBE78u;
label_1bbe78:
    // 0x1bbe78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bbe78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bbe7c:
    // 0x1bbe7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bbe7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbe80: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE80u;
        // 0x1bbe84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBE88u;
}
