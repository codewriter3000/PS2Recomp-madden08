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

// Function: sub_007D9830
// Address: 0x7d9830 - 0x7d98c0
void sub_007D9830_0x7d9830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9830_0x7d9830");
#endif

    ctx->pc = 0x7d9830u;

    // 0x7d9830: 0x3c023248  lui         $v0, 0x3248
    ctx->pc = 0x7d9830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12872 << 16));
    // 0x7d9834: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d9834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d9838: 0x5082001c  beql        $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7D9838u;
    {
        const bool branch_taken_0x7d9838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d9838) {
            ctx->pc = 0x7D983Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9838u;
            // 0x7d983c: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D98ACu;
            goto label_7d98ac;
        }
    }
    ctx->pc = 0x7D9840u;
    // 0x7d9840: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x7d9840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7d9844: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D9844u;
    {
        const bool branch_taken_0x7d9844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9844u;
        // 0x7d9848: 0x3c024652  lui         $v0, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9844) {
            ctx->pc = 0x7D9874u;
            goto label_7d9874;
        }
    }
    ctx->pc = 0x7D984Cu;
    // 0x7d984c: 0x3c023148  lui         $v0, 0x3148
    ctx->pc = 0x7d984cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12616 << 16));
    // 0x7d9850: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d9850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d9854: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D9854u;
    {
        const bool branch_taken_0x7d9854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D9858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9854u;
        // 0x7d9858: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9854) {
            ctx->pc = 0x7D98A4u;
            goto label_7d98a4;
        }
    }
    ctx->pc = 0x7D985Cu;
    // 0x7d985c: 0x3c023152  lui         $v0, 0x3152
    ctx->pc = 0x7d985cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12626 << 16));
    // 0x7d9860: 0x34424944  ori         $v0, $v0, 0x4944
    ctx->pc = 0x7d9860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18756);
    // 0x7d9864: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D9864u;
    {
        const bool branch_taken_0x7d9864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D9868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9864u;
        // 0x7d9868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9864) {
            ctx->pc = 0x7D989Cu;
            goto label_7d989c;
        }
    }
    ctx->pc = 0x7D986Cu;
    // 0x7d986c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7D986Cu;
    {
        const bool branch_taken_0x7d986c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d986c) {
            ctx->pc = 0x7D98B4u;
            goto label_7d98b4;
        }
    }
    ctx->pc = 0x7D9874u;
label_7d9874:
    // 0x7d9874: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x7d9874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x7d9878: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D9878u;
    {
        const bool branch_taken_0x7d9878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9878u;
        // 0x7d987c: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9878) {
            ctx->pc = 0x7D9894u;
            goto label_7d9894;
        }
    }
    ctx->pc = 0x7D9880u;
    // 0x7d9880: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x7d9880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x7d9884: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D9884u;
    {
        const bool branch_taken_0x7d9884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9884u;
        // 0x7d9888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9884) {
            ctx->pc = 0x7D989Cu;
            goto label_7d989c;
        }
    }
    ctx->pc = 0x7D988Cu;
    // 0x7d988c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D988Cu;
    {
        const bool branch_taken_0x7d988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d988c) {
            ctx->pc = 0x7D98B4u;
            goto label_7d98b4;
        }
    }
    ctx->pc = 0x7D9894u;
label_7d9894:
    // 0x7d9894: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9894u;
        // 0x7d9898: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D989Cu;
label_7d989c:
    // 0x7d989c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D989Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D98A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D989Cu;
        // 0x7d98a0: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D989Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D98A4u;
label_7d98a4:
    // 0x7d98a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D98A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D98A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D98A4u;
        // 0x7d98a8: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D98A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D98ACu;
label_7d98ac:
    // 0x7d98ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7D98ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D98ACu;
        // 0x7d98b0: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D98ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D98B4u;
label_7d98b4:
    // 0x7d98b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D98B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D98B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D98BCu;
    // 0x7d98bc: 0x0  nop
    ctx->pc = 0x7d98bcu;
    // NOP
}
