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

// Function: sub_00593098
// Address: 0x593098 - 0x593178
void sub_00593098_0x593098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00593098_0x593098");
#endif

    switch (ctx->pc) {
        case 0x593100u: goto label_593100;
        case 0x593148u: goto label_593148;
        default: break;
    }

    ctx->pc = 0x593098u;

    // 0x593098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x593098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59309c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x59309cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5930a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5930a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5930a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5930a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5930a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5930a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5930ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5930acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5930b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5930b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5930b4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5930B4u;
    {
        const bool branch_taken_0x5930b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5930B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5930B4u;
        // 0x5930b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5930b4) {
            ctx->pc = 0x5930C8u;
            goto label_5930c8;
        }
    }
    ctx->pc = 0x5930BCu;
    // 0x5930bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5930bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5930c0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5930C0u;
    {
        const bool branch_taken_0x5930c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5930C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5930C0u;
        // 0x5930c4: 0x8c504ab0  lw          $s0, 0x4AB0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5930c0) {
            ctx->pc = 0x593140u;
            goto label_593140;
        }
    }
    ctx->pc = 0x5930C8u;
label_5930c8:
    // 0x5930c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5930c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5930cc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5930ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5930d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5930D0u;
    {
        const bool branch_taken_0x5930d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5930D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5930D0u;
        // 0x5930d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5930d0) {
            ctx->pc = 0x5930E4u;
            goto label_5930e4;
        }
    }
    ctx->pc = 0x5930D8u;
    // 0x5930d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5930d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5930dc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5930dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5930e0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x5930e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5930e4:
    // 0x5930e4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5930E4u;
    {
        const bool branch_taken_0x5930e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5930E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5930E4u;
        // 0x5930e8: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5930e4) {
            ctx->pc = 0x59312Cu;
            goto label_59312c;
        }
    }
    ctx->pc = 0x5930ECu;
    // 0x5930ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5930ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5930f0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x5930f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5930f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5930F4u;
    {
        const bool branch_taken_0x5930f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5930F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5930F4u;
        // 0x5930f8: 0x8c634a90  lw          $v1, 0x4A90($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5930f4) {
            ctx->pc = 0x593118u;
            goto label_593118;
        }
    }
    ctx->pc = 0x5930FCu;
    // 0x5930fc: 0x0  nop
    ctx->pc = 0x5930fcu;
    // NOP
label_593100:
    // 0x593100: 0x28a20009  slti        $v0, $a1, 0x9
    ctx->pc = 0x593100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x593104: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x593104u;
    {
        const bool branch_taken_0x593104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593104u;
        // 0x593108: 0x24c24a90  addiu       $v0, $a2, 0x4A90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 19088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593104) {
            ctx->pc = 0x593140u;
            goto label_593140;
        }
    }
    ctx->pc = 0x59310Cu;
    // 0x59310c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x59310cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x593110: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x593110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x593114: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x593114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_593118:
    // 0x593118: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x593118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x59311c: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x59311Cu;
    {
        const bool branch_taken_0x59311c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x593120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59311Cu;
        // 0x593120: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59311c) {
            ctx->pc = 0x593100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593100;
        }
    }
    ctx->pc = 0x593124u;
    // 0x593124: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x593124u;
    {
        const bool branch_taken_0x593124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x593128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593124u;
        // 0x593128: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593124) {
            ctx->pc = 0x593140u;
            goto label_593140;
        }
    }
    ctx->pc = 0x59312Cu;
label_59312c:
    // 0x59312c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59312cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x593130: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x593130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x593134: 0x24424a90  addiu       $v0, $v0, 0x4A90
    ctx->pc = 0x593134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x593138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x593138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59313c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x59313cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_593140:
    // 0x593140: 0xc164c94  jal         func_593250
    ctx->pc = 0x593140u;
    SET_GPR_U32(ctx, 31, 0x593148u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x593140u, 0x593148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593148u;
label_593148:
    // 0x593148: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x593148u;
    {
        const bool branch_taken_0x593148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x593148) {
            ctx->pc = 0x59314Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593148u;
            // 0x59314c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593164u;
            goto label_593164;
        }
    }
    ctx->pc = 0x593150u;
    // 0x593150: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x593150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x593154: 0xae1100c8  sw          $s1, 0xC8($s0)
    ctx->pc = 0x593154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 17));
    // 0x593158: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x593158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x59315c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x59315cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x593160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x593160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_593164:
    // 0x593164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x593164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59316c: 0x3e00008  jr          $ra
    ctx->pc = 0x59316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59316Cu;
        // 0x593170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593174u;
    // 0x593174: 0x0  nop
    ctx->pc = 0x593174u;
    // NOP
}
