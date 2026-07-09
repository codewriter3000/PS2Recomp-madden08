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

// Function: sub_003EF008
// Address: 0x3ef008 - 0x3ef0a0
void sub_003EF008_0x3ef008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF008_0x3ef008");
#endif

    switch (ctx->pc) {
        case 0x3ef07cu: goto label_3ef07c;
        default: break;
    }

    ctx->pc = 0x3ef008u;

    // 0x3ef008: 0x24c30064  addiu       $v1, $a2, 0x64
    ctx->pc = 0x3ef008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    // 0x3ef00c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x3ef00cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3ef010: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3EF010u;
    {
        const bool branch_taken_0x3ef010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF010u;
        // 0x3ef014: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef010) {
            ctx->pc = 0x3EF084u;
            goto label_3ef084;
        }
    }
    ctx->pc = 0x3EF018u;
    // 0x3ef018: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ef018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3ef01c: 0x24421890  addiu       $v0, $v0, 0x1890
    ctx->pc = 0x3ef01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6288));
    // 0x3ef020: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ef020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ef024: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ef024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ef028: 0x800008  jr          $a0
    ctx->pc = 0x3EF028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3EF030u: goto label_3ef030;
            case 0x3EF038u: goto label_3ef038;
            case 0x3EF040u: goto label_3ef040;
            case 0x3EF048u: goto label_3ef048;
            case 0x3EF05Cu: goto label_3ef05c;
            case 0x3EF06Cu: goto label_3ef06c;
            case 0x3EF07Cu: goto label_3ef07c;
            case 0x3EF084u: goto label_3ef084;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF028u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3EF030u;
label_3ef030:
    // 0x3ef030: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF030u;
        // 0x3ef034: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF038u;
label_3ef038:
    // 0x3ef038: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF038u;
        // 0x3ef03c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF040u;
label_3ef040:
    // 0x3ef040: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF040u;
        // 0x3ef044: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF048u;
label_3ef048:
    // 0x3ef048: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x3ef048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3ef04c: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x3ef04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x3ef050: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3ef050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef054: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF054u;
        // 0x3ef058: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF05Cu;
label_3ef05c:
    // 0x3ef05c: 0xa71826  xor         $v1, $a1, $a3
    ctx->pc = 0x3ef05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 7));
    // 0x3ef060: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x3ef060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3ef064: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF064u;
        // 0x3ef068: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF06Cu;
label_3ef06c:
    // 0x3ef06c: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x3ef06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x3ef070: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x3ef070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3ef074: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF074u;
        // 0x3ef078: 0x65100a  movz        $v0, $v1, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF07Cu;
label_3ef07c:
    // 0x3ef07c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF07Cu;
        // 0x3ef080: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF084u;
label_3ef084:
    // 0x3ef084: 0x4c0fffd  bltz        $a2, . + 4 + (-0x3 << 2)
    ctx->pc = 0x3EF084u;
    {
        const bool branch_taken_0x3ef084 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x3EF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF084u;
        // 0x3ef088: 0xc7102b  sltu        $v0, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef084) {
            ctx->pc = 0x3EF07Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef07c;
        }
    }
    ctx->pc = 0x3EF08Cu;
    // 0x3ef08c: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3EF08Cu;
    {
        const bool branch_taken_0x3ef08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF08Cu;
        // 0x3ef090: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef08c) {
            ctx->pc = 0x3EF07Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef07c;
        }
    }
    ctx->pc = 0x3EF094u;
    // 0x3ef094: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF09Cu;
    // 0x3ef09c: 0x0  nop
    ctx->pc = 0x3ef09cu;
    // NOP
}
