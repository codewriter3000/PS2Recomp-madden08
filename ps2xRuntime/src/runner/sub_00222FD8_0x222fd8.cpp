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

// Function: sub_00222FD8
// Address: 0x222fd8 - 0x223068
void sub_00222FD8_0x222fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222FD8_0x222fd8");
#endif

    ctx->pc = 0x222fd8u;

    // 0x222fd8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x222fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x222fdc: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x222fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x222fe0: 0x2c83001a  sltiu       $v1, $a0, 0x1A
    ctx->pc = 0x222fe0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x222fe4: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x222FE4u;
    {
        const bool branch_taken_0x222fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x222FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FE4u;
        // 0x222fe8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fe4) {
            ctx->pc = 0x22305Cu;
            goto label_22305c;
        }
    }
    ctx->pc = 0x222FECu;
    // 0x222fec: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x222fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x222ff0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x222ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x222ff4: 0x244232a0  addiu       $v0, $v0, 0x32A0
    ctx->pc = 0x222ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12960));
    // 0x222ff8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x222ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x222ffc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x222ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x223000: 0x800008  jr          $a0
    ctx->pc = 0x223000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x223008u: goto label_223008;
            case 0x223018u: goto label_223018;
            case 0x223028u: goto label_223028;
            case 0x223034u: goto label_223034;
            case 0x223040u: goto label_223040;
            case 0x22304Cu: goto label_22304c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223000u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x223008u;
label_223008:
    // 0x223008: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x223008u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x22300c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22300cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x223010: 0x3e00008  jr          $ra
    ctx->pc = 0x223010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223010u;
        // 0x223014: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223018u;
label_223018:
    // 0x223018: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x223018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22301c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x22301cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x223020: 0x3e00008  jr          $ra
    ctx->pc = 0x223020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223020u;
        // 0x223024: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223028u;
label_223028:
    // 0x223028: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x223028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22302c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22302Cu;
    {
        const bool branch_taken_0x22302c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22302Cu;
        // 0x223030: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22302c) {
            ctx->pc = 0x223054u;
            goto label_223054;
        }
    }
    ctx->pc = 0x223034u;
label_223034:
    // 0x223034: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x223034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x223038: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223038u;
    {
        const bool branch_taken_0x223038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223038u;
        // 0x22303c: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223038) {
            ctx->pc = 0x223054u;
            goto label_223054;
        }
    }
    ctx->pc = 0x223040u;
label_223040:
    // 0x223040: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x223040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x223044: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x223044u;
    {
        const bool branch_taken_0x223044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223044u;
        // 0x223048: 0x24030024  addiu       $v1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223044) {
            ctx->pc = 0x223054u;
            goto label_223054;
        }
    }
    ctx->pc = 0x22304Cu;
label_22304c:
    // 0x22304c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x22304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x223050: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x223050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_223054:
    // 0x223054: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x223054u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x223058: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x223058u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_22305c:
    // 0x22305c: 0x3e00008  jr          $ra
    ctx->pc = 0x22305Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22305Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223064u;
    // 0x223064: 0x0  nop
    ctx->pc = 0x223064u;
    // NOP
}
