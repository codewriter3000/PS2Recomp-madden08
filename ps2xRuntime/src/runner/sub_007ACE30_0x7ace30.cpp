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

// Function: sub_007ACE30
// Address: 0x7ace30 - 0x7acf00
void sub_007ACE30_0x7ace30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACE30_0x7ace30");
#endif

    switch (ctx->pc) {
        case 0x7ace70u: goto label_7ace70;
        case 0x7aceccu: goto label_7acecc;
        case 0x7aced4u: goto label_7aced4;
        default: break;
    }

    ctx->pc = 0x7ace30u;

    // 0x7ace30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ace30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ace34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7ace34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7ace38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ace38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ace3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ace3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ace40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ace40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ace44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ace44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ace48: 0x2442c620  addiu       $v0, $v0, -0x39E0
    ctx->pc = 0x7ace48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952480));
    // 0x7ace4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ace4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ace50: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7ace50u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x88C622u));
    // 0x7ace54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ace54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ace58: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7ACE58u;
    {
        const bool branch_taken_0x7ace58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACE58u;
        // 0x7ace5c: 0x2468ffff  addiu       $t0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ace58) {
            ctx->pc = 0x7ACEB8u;
            goto label_7aceb8;
        }
    }
    ctx->pc = 0x7ACE60u;
    // 0x7ace60: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7ace60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ace64: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x7ace64u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7ace68: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x7ace68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7ace6c: 0x0  nop
    ctx->pc = 0x7ace6cu;
    // NOP
label_7ace70:
    // 0x7ace70: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7ace70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ace74: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x7ace74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7ace78: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7ace78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ace7c: 0x5470000a  bnel        $v1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7ACE7Cu;
    {
        const bool branch_taken_0x7ace7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x7ace7c) {
            ctx->pc = 0x7ACE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACE7Cu;
            // 0x7ace80: 0x95220002  lhu         $v0, 0x2($t1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACEA8u;
            goto label_7acea8;
        }
    }
    ctx->pc = 0x7ACE84u;
    // 0x7ace84: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x7ace84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7ace88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7ACE88u;
    {
        const bool branch_taken_0x7ace88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACE88u;
        // 0x7ace8c: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ace88) {
            ctx->pc = 0x7ACEB8u;
            goto label_7aceb8;
        }
    }
    ctx->pc = 0x7ACE90u;
    // 0x7ace90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7ace90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ace94: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7ace94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7ace98: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x7ace98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7ace9c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7ace9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7acea0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7ACEA0u;
    {
        const bool branch_taken_0x7acea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACEA0u;
        // 0x7acea4: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acea0) {
            ctx->pc = 0x7ACEB8u;
            goto label_7aceb8;
        }
    }
    ctx->pc = 0x7ACEA8u;
label_7acea8:
    // 0x7acea8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7acea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7aceac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7aceacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7aceb0: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7ACEB0u;
    {
        const bool branch_taken_0x7aceb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aceb0) {
            ctx->pc = 0x7ACEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACEB0u;
            // 0x7aceb4: 0x8d250008  lw          $a1, 0x8($t1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ace70;
        }
    }
    ctx->pc = 0x7ACEB8u;
label_7aceb8:
    // 0x7aceb8: 0x92020049  lbu         $v0, 0x49($s0)
    ctx->pc = 0x7aceb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x7acebc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ACEBCu;
    {
        const bool branch_taken_0x7acebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7acebc) {
            ctx->pc = 0x7ACECCu;
            goto label_7acecc;
        }
    }
    ctx->pc = 0x7ACEC4u;
    // 0x7acec4: 0xc1eb326  jal         func_7ACC98
    ctx->pc = 0x7ACEC4u;
    SET_GPR_U32(ctx, 31, 0x7ACECCu);
    ctx->pc = 0x7ACEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACEC4u;
    // 0x7acec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACC98u, 0x7ACEC4u, 0x7ACECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACECCu;
label_7acecc:
    // 0x7acecc: 0xc1eb460  jal         func_7AD180
    ctx->pc = 0x7ACECCu;
    SET_GPR_U32(ctx, 31, 0x7ACED4u);
    ctx->pc = 0x7ACED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACECCu;
    // 0x7aced0: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD180u, 0x7ACECCu, 0x7ACED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACED4u;
label_7aced4:
    // 0x7aced4: 0x2623c620  addiu       $v1, $s1, -0x39E0
    ctx->pc = 0x7aced4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952480));
    // 0x7aced8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7aced8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7acedc: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x7acedcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7acee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7acee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7acee4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7acee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7acee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7acee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aceec: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x7aceecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7acef0: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACEF0u;
        // 0x7acef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACEF8u;
    // 0x7acef8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7acef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7acefc: 0x0  nop
    ctx->pc = 0x7acefcu;
    // NOP
}
