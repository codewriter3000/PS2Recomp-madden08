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

// Function: FUN_002b7cf0
// Address: 0x2b7cf0 - 0x2b7d98
void FUN_002b7cf0_0x2b7cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7cf0_0x2b7cf0");
#endif

    switch (ctx->pc) {
        case 0x2b7d0cu: goto label_2b7d0c;
        case 0x2b7d3cu: goto label_2b7d3c;
        case 0x2b7d4cu: goto label_2b7d4c;
        case 0x2b7d5cu: goto label_2b7d5c;
        case 0x2b7d6cu: goto label_2b7d6c;
        case 0x2b7d7cu: goto label_2b7d7c;
        default: break;
    }

    ctx->pc = 0x2b7cf0u;

    // 0x2b7cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b7cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b7cf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b7cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b7cf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b7cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b7cfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b7cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b7d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b7d04: 0xc0aded4  jal         func_2B7B50
    ctx->pc = 0x2B7D04u;
    SET_GPR_U32(ctx, 31, 0x2B7D0Cu);
    ctx->pc = 0x2B7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7D04u;
    // 0x2b7d08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7B50u, 0x2B7D04u, 0x2B7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7D0Cu;
label_2b7d0c:
    // 0x2b7d0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b7d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7d10: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x2b7d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b7d14: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B7D14u;
    {
        const bool branch_taken_0x2b7d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D14u;
        // 0x2b7d18: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d14) {
            ctx->pc = 0x2B7D80u;
            goto label_2b7d80;
        }
    }
    ctx->pc = 0x2B7D1Cu;
    // 0x2b7d1c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2b7d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b7d20: 0x244238c0  addiu       $v0, $v0, 0x38C0
    ctx->pc = 0x2b7d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14528));
    // 0x2b7d24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b7d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b7d28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b7d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7d2c: 0x800008  jr          $a0
    ctx->pc = 0x2B7D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B7D34u: goto label_2b7d34;
            case 0x2B7D44u: goto label_2b7d44;
            case 0x2B7D54u: goto label_2b7d54;
            case 0x2B7D64u: goto label_2b7d64;
            case 0x2B7D74u: goto label_2b7d74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7D2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B7D34u;
label_2b7d34:
    // 0x2b7d34: 0xc0adda0  jal         func_2B7680
    ctx->pc = 0x2B7D34u;
    SET_GPR_U32(ctx, 31, 0x2B7D3Cu);
    ctx->pc = 0x2B7D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7D34u;
    // 0x2b7d38: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7680u, 0x2B7D34u, 0x2B7D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7D3Cu;
label_2b7d3c:
    // 0x2b7d3c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B7D3Cu;
    {
        const bool branch_taken_0x2b7d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D3Cu;
        // 0x2b7d40: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d3c) {
            ctx->pc = 0x2B7D80u;
            goto label_2b7d80;
        }
    }
    ctx->pc = 0x2B7D44u;
label_2b7d44:
    // 0x2b7d44: 0xc0addb6  jal         func_2B76D8
    ctx->pc = 0x2B7D44u;
    SET_GPR_U32(ctx, 31, 0x2B7D4Cu);
    ctx->pc = 0x2B7D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7D44u;
    // 0x2b7d48: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B76D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B76D8u, 0x2B7D44u, 0x2B7D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7D4Cu;
label_2b7d4c:
    // 0x2b7d4c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B7D4Cu;
    {
        const bool branch_taken_0x2b7d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D4Cu;
        // 0x2b7d50: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d4c) {
            ctx->pc = 0x2B7D80u;
            goto label_2b7d80;
        }
    }
    ctx->pc = 0x2B7D54u;
label_2b7d54:
    // 0x2b7d54: 0xc0addf6  jal         func_2B77D8
    ctx->pc = 0x2B7D54u;
    SET_GPR_U32(ctx, 31, 0x2B7D5Cu);
    ctx->pc = 0x2B7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7D54u;
    // 0x2b7d58: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B77D8u, 0x2B7D54u, 0x2B7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7D5Cu;
label_2b7d5c:
    // 0x2b7d5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B7D5Cu;
    {
        const bool branch_taken_0x2b7d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D5Cu;
        // 0x2b7d60: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d5c) {
            ctx->pc = 0x2B7D80u;
            goto label_2b7d80;
        }
    }
    ctx->pc = 0x2B7D64u;
label_2b7d64:
    // 0x2b7d64: 0xc0ade40  jal         func_2B7900
    ctx->pc = 0x2B7D64u;
    SET_GPR_U32(ctx, 31, 0x2B7D6Cu);
    ctx->pc = 0x2B7D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7D64u;
    // 0x2b7d68: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7900u, 0x2B7D64u, 0x2B7D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7D6Cu;
label_2b7d6c:
    // 0x2b7d6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7D6Cu;
    {
        const bool branch_taken_0x2b7d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D6Cu;
        // 0x2b7d70: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d6c) {
            ctx->pc = 0x2B7D80u;
            goto label_2b7d80;
        }
    }
    ctx->pc = 0x2B7D74u;
label_2b7d74:
    // 0x2b7d74: 0xc0ade7c  jal         func_2B79F0
    ctx->pc = 0x2B7D74u;
    SET_GPR_U32(ctx, 31, 0x2B7D7Cu);
    ctx->pc = 0x2B7D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7D74u;
    // 0x2b7d78: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B79F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B79F0u, 0x2B7D74u, 0x2B7D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7D7Cu;
label_2b7d7c:
    // 0x2b7d7c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2b7d7cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2b7d80:
    // 0x2b7d80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2b7d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7d84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b7d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7d88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b7d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b7d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7d90: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D90u;
        // 0x2b7d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7D98u;
}
