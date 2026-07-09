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

// Function: FUN_00666bd0
// Address: 0x666bd0 - 0x666c30
void FUN_00666bd0_0x666bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666bd0_0x666bd0");
#endif

    switch (ctx->pc) {
        case 0x666bf0u: goto label_666bf0;
        case 0x666bf8u: goto label_666bf8;
        default: break;
    }

    ctx->pc = 0x666bd0u;

    // 0x666bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x666bd4: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x666bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x666bd8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x666BD8u;
    {
        const bool branch_taken_0x666bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666BD8u;
        // 0x666bdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666bd8) {
            ctx->pc = 0x666BE8u;
            goto label_666be8;
        }
    }
    ctx->pc = 0x666BE0u;
    // 0x666be0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x666BE0u;
    {
        const bool branch_taken_0x666be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x666BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666BE0u;
        // 0x666be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666be0) {
            ctx->pc = 0x666C24u;
            goto label_666c24;
        }
    }
    ctx->pc = 0x666BE8u;
label_666be8:
    // 0x666be8: 0xc198d92  jal         func_663648
    ctx->pc = 0x666BE8u;
    SET_GPR_U32(ctx, 31, 0x666BF0u);
    ctx->pc = 0x666BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666BE8u;
    // 0x666bec: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x663648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663648u, 0x666BE8u, 0x666BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666BF0u;
label_666bf0:
    // 0x666bf0: 0xc198dc8  jal         func_663720
    ctx->pc = 0x666BF0u;
    SET_GPR_U32(ctx, 31, 0x666BF8u);
    ctx->pc = 0x666BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666BF0u;
    // 0x666bf4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x663720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663720u, 0x666BF0u, 0x666BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666BF8u;
label_666bf8:
    // 0x666bf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x666bf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666bfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x666bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x666c00: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x666C00u;
    {
        const bool branch_taken_0x666c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x666C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666C00u;
        // 0x666c04: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x666c00) {
            ctx->pc = 0x666C20u;
            goto label_666c20;
        }
    }
    ctx->pc = 0x666C08u;
    // 0x666c08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x666C08u;
    {
        const bool branch_taken_0x666c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x666C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666C08u;
        // 0x666c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666c08) {
            ctx->pc = 0x666C24u;
            goto label_666c24;
        }
    }
    ctx->pc = 0x666C10u;
    // 0x666c10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x666C10u;
    {
        const bool branch_taken_0x666c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x666C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666C10u;
        // 0x666c14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666c10) {
            ctx->pc = 0x666C28u;
            goto label_666c28;
        }
    }
    ctx->pc = 0x666C18u;
    // 0x666c18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x666C18u;
    {
        const bool branch_taken_0x666c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x666C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666C18u;
        // 0x666c1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666c18) {
            ctx->pc = 0x666C28u;
            goto label_666c28;
        }
    }
    ctx->pc = 0x666C20u;
label_666c20:
    // 0x666c20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x666c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_666c24:
    // 0x666c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_666c28:
    // 0x666c28: 0x3e00008  jr          $ra
    ctx->pc = 0x666C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666C28u;
        // 0x666c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666C30u;
}
