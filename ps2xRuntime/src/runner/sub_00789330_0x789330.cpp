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

// Function: sub_00789330
// Address: 0x789330 - 0x789378
void sub_00789330_0x789330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789330_0x789330");
#endif

    ctx->pc = 0x789330u;

    // 0x789330: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x789330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x789334: 0x4630003  bgezl       $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x789334u;
    {
        const bool branch_taken_0x789334 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x789334) {
            ctx->pc = 0x789338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789334u;
            // 0x789338: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789344u;
            goto label_789344;
        }
    }
    ctx->pc = 0x78933Cu;
    // 0x78933c: 0x3e00008  jr          $ra
    ctx->pc = 0x78933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78933Cu;
        // 0x789340: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789344u;
label_789344:
    // 0x789344: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x789344u;
    {
        const bool branch_taken_0x789344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x789344) {
            ctx->pc = 0x789348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789344u;
            // 0x789348: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789354u;
            goto label_789354;
        }
    }
    ctx->pc = 0x78934Cu;
    // 0x78934c: 0x3e00008  jr          $ra
    ctx->pc = 0x78934Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78934Cu;
        // 0x789350: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78934Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789354u;
label_789354:
    // 0x789354: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x789354u;
    {
        const bool branch_taken_0x789354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x789358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789354u;
        // 0x789358: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789354) {
            ctx->pc = 0x789368u;
            goto label_789368;
        }
    }
    ctx->pc = 0x78935Cu;
    // 0x78935c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x78935cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x789360: 0x3e00008  jr          $ra
    ctx->pc = 0x789360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789360u;
        // 0x789364: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789368u;
label_789368:
    // 0x789368: 0x3e00008  jr          $ra
    ctx->pc = 0x789368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789368u;
        // 0x78936c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789370u;
    // 0x789370: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x789370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x789374: 0x0  nop
    ctx->pc = 0x789374u;
    // NOP
}
