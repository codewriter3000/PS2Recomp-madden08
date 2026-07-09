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

// Function: sub_005E74B8
// Address: 0x5e74b8 - 0x5e7570
void sub_005E74B8_0x5e74b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E74B8_0x5e74b8");
#endif

    switch (ctx->pc) {
        case 0x5e74e8u: goto label_5e74e8;
        case 0x5e74f4u: goto label_5e74f4;
        case 0x5e7538u: goto label_5e7538;
        case 0x5e7540u: goto label_5e7540;
        default: break;
    }

    ctx->pc = 0x5e74b8u;

    // 0x5e74b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e74b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e74bc: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e74bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e74c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e74c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e74c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e74c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e74c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5e74c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e74cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e74ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e74d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e74d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e74d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E74D4u;
    {
        const bool branch_taken_0x5e74d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E74D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E74D4u;
        // 0x5e74d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e74d4) {
            ctx->pc = 0x5E7508u;
            goto label_5e7508;
        }
    }
    ctx->pc = 0x5E74DCu;
    // 0x5e74dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e74dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e74e0: 0x24516860  addiu       $s1, $v0, 0x6860
    ctx->pc = 0x5e74e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 26720));
    // 0x5e74e4: 0x0  nop
    ctx->pc = 0x5e74e4u;
    // NOP
label_5e74e8:
    // 0x5e74e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5e74e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5e74ec: 0xc179bc2  jal         func_5E6F08
    ctx->pc = 0x5E74ECu;
    SET_GPR_U32(ctx, 31, 0x5E74F4u);
    ctx->pc = 0x5E74F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E74ECu;
    // 0x5e74f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6F08u, 0x5E74ECu, 0x5E74F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E74F4u;
label_5e74f4:
    // 0x5e74f4: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e74f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e74f8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5e74f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5e74fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5e74fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7500: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5E7500u;
    {
        const bool branch_taken_0x5e7500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7500u;
        // 0x5e7504: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7500) {
            ctx->pc = 0x5E74E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e74e8;
        }
    }
    ctx->pc = 0x5E7508u;
label_5e7508:
    // 0x5e7508: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x5e7508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5e750c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E750Cu;
    {
        const bool branch_taken_0x5e750c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E750Cu;
        // 0x5e7510: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e750c) {
            ctx->pc = 0x5E751Cu;
            goto label_5e751c;
        }
    }
    ctx->pc = 0x5E7514u;
    // 0x5e7514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E7514u;
    {
        const bool branch_taken_0x5e7514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7514u;
        // 0x5e7518: 0xaf929a3c  sw          $s2, -0x65C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941244), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7514) {
            ctx->pc = 0x5E7520u;
            goto label_5e7520;
        }
    }
    ctx->pc = 0x5E751Cu;
label_5e751c:
    // 0x5e751c: 0xaf829a3c  sw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e751cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941244), GPR_U32(ctx, 2));
label_5e7520:
    // 0x5e7520: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e7520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e7524: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E7524u;
    {
        const bool branch_taken_0x5e7524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7524u;
        // 0x5e7528: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7524) {
            ctx->pc = 0x5E7554u;
            goto label_5e7554;
        }
    }
    ctx->pc = 0x5E752Cu;
    // 0x5e752c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e752cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e7530: 0x24516860  addiu       $s1, $v0, 0x6860
    ctx->pc = 0x5e7530u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 26720));
    // 0x5e7534: 0x0  nop
    ctx->pc = 0x5e7534u;
    // NOP
label_5e7538:
    // 0x5e7538: 0xc179bb8  jal         func_5E6EE0
    ctx->pc = 0x5E7538u;
    SET_GPR_U32(ctx, 31, 0x5E7540u);
    ctx->pc = 0x5E753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7538u;
    // 0x5e753c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6EE0u, 0x5E7538u, 0x5E7540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7540u;
label_5e7540:
    // 0x5e7540: 0x8f839a3c  lw          $v1, -0x65C4($gp)
    ctx->pc = 0x5e7540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e7544: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5e7544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5e7548: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x5e7548u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5e754c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5E754Cu;
    {
        const bool branch_taken_0x5e754c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E754Cu;
        // 0x5e7550: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e754c) {
            ctx->pc = 0x5E7538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7538;
        }
    }
    ctx->pc = 0x5E7554u;
label_5e7554:
    // 0x5e7554: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e7554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e7558: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e7558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e755c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e755cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e7560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7564: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7564u;
        // 0x5e7568: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E756Cu;
    // 0x5e756c: 0x0  nop
    ctx->pc = 0x5e756cu;
    // NOP
}
