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

// Function: sub_00689FC0
// Address: 0x689fc0 - 0x68a048
void sub_00689FC0_0x689fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00689FC0_0x689fc0");
#endif

    switch (ctx->pc) {
        case 0x689fd8u: goto label_689fd8;
        case 0x689fe0u: goto label_689fe0;
        case 0x689fe8u: goto label_689fe8;
        case 0x68a000u: goto label_68a000;
        case 0x68a014u: goto label_68a014;
        case 0x68a028u: goto label_68a028;
        default: break;
    }

    ctx->pc = 0x689fc0u;

    // 0x689fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x689fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x689fc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x689fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x689fc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x689fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x689fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x689fd0: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x689FD0u;
    SET_GPR_U32(ctx, 31, 0x689FD8u);
    ctx->pc = 0x689FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689FD0u;
    // 0x689fd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x689FD0u, 0x689FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689FD8u;
label_689fd8:
    // 0x689fd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x689fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x689fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_689fe0:
    // 0x689fe0: 0xc1a2818  jal         func_68A060
    ctx->pc = 0x689FE0u;
    SET_GPR_U32(ctx, 31, 0x689FE8u);
    ctx->pc = 0x689FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689FE0u;
    // 0x689fe4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A060u, 0x689FE0u, 0x689FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689FE8u;
label_689fe8:
    // 0x689fe8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x689fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x689fec: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x689fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x689ff0: 0x0  nop
    ctx->pc = 0x689ff0u;
    // NOP
    // 0x689ff4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x689FF4u;
    {
        const bool branch_taken_0x689ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x689FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689FF4u;
        // 0x689ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689ff4) {
            ctx->pc = 0x689FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_689fe0;
        }
    }
    ctx->pc = 0x689FFCu;
    // 0x689ffc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x689ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68a000:
    // 0x68a000: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x68a000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x68a004: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x68A004u;
    {
        const bool branch_taken_0x68a004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68a004) {
            ctx->pc = 0x68A008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A004u;
            // 0x68a008: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A034u;
            goto label_68a034;
        }
    }
    ctx->pc = 0x68A00Cu;
    // 0x68a00c: 0xc1a283a  jal         func_68A0E8
    ctx->pc = 0x68A00Cu;
    SET_GPR_U32(ctx, 31, 0x68A014u);
    ctx->pc = 0x68A010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A00Cu;
    // 0x68a010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A0E8u, 0x68A00Cu, 0x68A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A014u;
label_68a014:
    // 0x68a014: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68A014u;
    {
        const bool branch_taken_0x68a014 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x68A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A014u;
        // 0x68a018: 0x102e00  sll         $a1, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a014) {
            ctx->pc = 0x68A030u;
            goto label_68a030;
        }
    }
    ctx->pc = 0x68A01Cu;
    // 0x68a01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68a01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a020: 0xc1a2818  jal         func_68A060
    ctx->pc = 0x68A020u;
    SET_GPR_U32(ctx, 31, 0x68A028u);
    ctx->pc = 0x68A024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A020u;
    // 0x68a024: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A060u, 0x68A020u, 0x68A028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A028u;
label_68a028:
    // 0x68a028: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x68A028u;
    {
        const bool branch_taken_0x68a028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A028u;
        // 0x68a02c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a028) {
            ctx->pc = 0x68A000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68a000;
        }
    }
    ctx->pc = 0x68A030u;
label_68a030:
    // 0x68a030: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68a030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_68a034:
    // 0x68a034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68a034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68a038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a03c: 0x3e00008  jr          $ra
    ctx->pc = 0x68A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A03Cu;
        // 0x68a040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A044u;
    // 0x68a044: 0x0  nop
    ctx->pc = 0x68a044u;
    // NOP
}
