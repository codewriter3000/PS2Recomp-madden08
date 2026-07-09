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

// Function: sub_0028AE78
// Address: 0x28ae78 - 0x28af50
void sub_0028AE78_0x28ae78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028AE78_0x28ae78");
#endif

    switch (ctx->pc) {
        case 0x28aea8u: goto label_28aea8;
        case 0x28af08u: goto label_28af08;
        case 0x28af10u: goto label_28af10;
        case 0x28af28u: goto label_28af28;
        case 0x28af30u: goto label_28af30;
        case 0x28af38u: goto label_28af38;
        default: break;
    }

    ctx->pc = 0x28ae78u;

    // 0x28ae78: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x28ae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x28ae7c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x28ae7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ae80: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x28ae80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x28ae84: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ae88: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x28ae88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x28ae8c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x28ae8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ae90: 0x10820027  beq         $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x28AE90u;
    {
        const bool branch_taken_0x28ae90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE90u;
        // 0x28ae94: 0xffbf00b0  sd          $ra, 0xB0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae90) {
            ctx->pc = 0x28AF30u;
            goto label_28af30;
        }
    }
    ctx->pc = 0x28AE98u;
    // 0x28ae98: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x28ae98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28ae9c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x28ae9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x28aea0: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28AEA0u;
    SET_GPR_U32(ctx, 31, 0x28AEA8u);
    ctx->pc = 0x28AEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AEA0u;
    // 0x28aea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28AEA0u, 0x28AEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AEA8u;
label_28aea8:
    // 0x28aea8: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x28aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x28aeac: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28AEACu;
    {
        const bool branch_taken_0x28aeac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AEACu;
        // 0x28aeb0: 0x2e020013  sltiu       $v0, $s0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aeac) {
            ctx->pc = 0x28AEF0u;
            goto label_28aef0;
        }
    }
    ctx->pc = 0x28AEB4u;
    // 0x28aeb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28AEB4u;
    {
        const bool branch_taken_0x28aeb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AEB4u;
        // 0x28aeb8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aeb4) {
            ctx->pc = 0x28AECCu;
            goto label_28aecc;
        }
    }
    ctx->pc = 0x28AEBCu;
    // 0x28aebc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28AEBCu;
    {
        const bool branch_taken_0x28aebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AEBCu;
        // 0x28aec0: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aebc) {
            ctx->pc = 0x28AEE0u;
            goto label_28aee0;
        }
    }
    ctx->pc = 0x28AEC4u;
    // 0x28aec4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x28AEC4u;
    {
        const bool branch_taken_0x28aec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28aec4) {
            ctx->pc = 0x28AF30u;
            goto label_28af30;
        }
    }
    ctx->pc = 0x28AECCu;
label_28aecc:
    // 0x28aecc: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x28aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x28aed0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x28AED0u;
    {
        const bool branch_taken_0x28aed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AED0u;
        // 0x28aed4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aed0) {
            ctx->pc = 0x28AF18u;
            goto label_28af18;
        }
    }
    ctx->pc = 0x28AED8u;
    // 0x28aed8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x28AED8u;
    {
        const bool branch_taken_0x28aed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28aed8) {
            ctx->pc = 0x28AF30u;
            goto label_28af30;
        }
    }
    ctx->pc = 0x28AEE0u;
label_28aee0:
    // 0x28aee0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28aee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aee4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28aee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aee8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28AEE8u;
    {
        const bool branch_taken_0x28aee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AEE8u;
        // 0x28aeec: 0x24a55d28  addiu       $a1, $a1, 0x5D28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aee8) {
            ctx->pc = 0x28AF00u;
            goto label_28af00;
        }
    }
    ctx->pc = 0x28AEF0u;
label_28aef0:
    // 0x28aef0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28aef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28aef4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28aef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aef8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28aef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aefc: 0x24a55d58  addiu       $a1, $a1, 0x5D58
    ctx->pc = 0x28aefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23896));
label_28af00:
    // 0x28af00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28AF00u;
    SET_GPR_U32(ctx, 31, 0x28AF08u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28AF00u, 0x28AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AF08u;
label_28af08:
    // 0x28af08: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28AF08u;
    SET_GPR_U32(ctx, 31, 0x28AF10u);
    ctx->pc = 0x28AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AF08u;
    // 0x28af0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28AF08u, 0x28AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AF10u;
label_28af10:
    // 0x28af10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28AF10u;
    {
        const bool branch_taken_0x28af10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28af10) {
            ctx->pc = 0x28AF30u;
            goto label_28af30;
        }
    }
    ctx->pc = 0x28AF18u;
label_28af18:
    // 0x28af18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28af18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28af1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28af1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28af20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28AF20u;
    SET_GPR_U32(ctx, 31, 0x28AF28u);
    ctx->pc = 0x28AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AF20u;
    // 0x28af24: 0x24a55d78  addiu       $a1, $a1, 0x5D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28AF20u, 0x28AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AF28u;
label_28af28:
    // 0x28af28: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28AF28u;
    SET_GPR_U32(ctx, 31, 0x28AF30u);
    ctx->pc = 0x28AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AF28u;
    // 0x28af2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28AF28u, 0x28AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AF30u;
label_28af30:
    // 0x28af30: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28AF30u;
    SET_GPR_U32(ctx, 31, 0x28AF38u);
    ctx->pc = 0x28AF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AF30u;
    // 0x28af34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28AF30u, 0x28AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AF38u;
label_28af38:
    // 0x28af38: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x28af38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28af3c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x28af3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28af40: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x28af40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28af44: 0x3e00008  jr          $ra
    ctx->pc = 0x28AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AF44u;
        // 0x28af48: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AF4Cu;
    // 0x28af4c: 0x0  nop
    ctx->pc = 0x28af4cu;
    // NOP
}
