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

// Function: sub_006E4028
// Address: 0x6e4028 - 0x6e40e0
void sub_006E4028_0x6e4028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E4028_0x6e4028");
#endif

    switch (ctx->pc) {
        case 0x6e4048u: goto label_6e4048;
        case 0x6e4050u: goto label_6e4050;
        case 0x6e4060u: goto label_6e4060;
        case 0x6e4068u: goto label_6e4068;
        case 0x6e4070u: goto label_6e4070;
        case 0x6e4080u: goto label_6e4080;
        case 0x6e409cu: goto label_6e409c;
        case 0x6e40acu: goto label_6e40ac;
        case 0x6e40b4u: goto label_6e40b4;
        case 0x6e40c4u: goto label_6e40c4;
        default: break;
    }

    ctx->pc = 0x6e4028u;

    // 0x6e4028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e4028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e402c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e402cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e4030: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e4034: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e4034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e4038: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6e4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6e403c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e403cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e4040: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E4040u;
    SET_GPR_U32(ctx, 31, 0x6E4048u);
    ctx->pc = 0x6E4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4040u;
    // 0x6e4044: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E4040u, 0x6E4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4048u;
label_6e4048:
    // 0x6e4048: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6E4048u;
    SET_GPR_U32(ctx, 31, 0x6E4050u);
    ctx->pc = 0x6E404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4048u;
    // 0x6e404c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6E4048u, 0x6E4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4050u;
label_6e4050:
    // 0x6e4050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e4050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4054: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x6E4054u;
    {
        const bool branch_taken_0x6e4054 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e4054) {
            ctx->pc = 0x6E4094u;
            goto label_6e4094;
        }
    }
    ctx->pc = 0x6E405Cu;
    // 0x6e405c: 0x0  nop
    ctx->pc = 0x6e405cu;
    // NOP
label_6e4060:
    // 0x6e4060: 0xc194700  jal         func_651C00
    ctx->pc = 0x6E4060u;
    SET_GPR_U32(ctx, 31, 0x6E4068u);
    ctx->pc = 0x6E4064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4060u;
    // 0x6e4064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6E4060u, 0x6E4068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4068u;
label_6e4068:
    // 0x6e4068: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x6E4068u;
    SET_GPR_U32(ctx, 31, 0x6E4070u);
    ctx->pc = 0x6E406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4068u;
    // 0x6e406c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x6E4068u, 0x6E4070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4070u;
label_6e4070:
    // 0x6e4070: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6e4070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e4074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4078: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x6E4078u;
    SET_GPR_U32(ctx, 31, 0x6E4080u);
    ctx->pc = 0x6E407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4078u;
    // 0x6e407c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x6E4078u, 0x6E4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4080u;
label_6e4080:
    // 0x6e4080: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6e4080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e4084: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x6e4084u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6e4088: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x6e4088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6e408c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6E408Cu;
    {
        const bool branch_taken_0x6e408c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e408c) {
            ctx->pc = 0x6E4060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e4060;
        }
    }
    ctx->pc = 0x6E4094u;
label_6e4094:
    // 0x6e4094: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x6E4094u;
    SET_GPR_U32(ctx, 31, 0x6E409Cu);
    ctx->pc = 0x6E4098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4094u;
    // 0x6e4098: 0x240403f2  addiu       $a0, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x6E4094u, 0x6E409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E409Cu;
label_6e409c:
    // 0x6e409c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6e409cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e40a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6e40a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e40a4: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x6E40A4u;
    SET_GPR_U32(ctx, 31, 0x6E40ACu);
    ctx->pc = 0x6E40A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E40A4u;
    // 0x6e40a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x6E40A4u, 0x6E40ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E40ACu;
label_6e40ac:
    // 0x6e40ac: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x6E40ACu;
    SET_GPR_U32(ctx, 31, 0x6E40B4u);
    ctx->pc = 0x6E40B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E40ACu;
    // 0x6e40b0: 0x240403f3  addiu       $a0, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x6E40ACu, 0x6E40B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E40B4u;
label_6e40b4:
    // 0x6e40b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e40b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e40b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6e40b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e40bc: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x6E40BCu;
    SET_GPR_U32(ctx, 31, 0x6E40C4u);
    ctx->pc = 0x6E40C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E40BCu;
    // 0x6e40c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x6E40BCu, 0x6E40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E40C4u;
label_6e40c4:
    // 0x6e40c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e40c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e40c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e40c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e40cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6e40ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e40d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e40d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e40d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E40D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E40D4u;
        // 0x6e40d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E40D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E40DCu;
    // 0x6e40dc: 0x0  nop
    ctx->pc = 0x6e40dcu;
    // NOP
}
