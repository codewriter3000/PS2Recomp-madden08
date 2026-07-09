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

// Function: sub_005D77E8
// Address: 0x5d77e8 - 0x5d78d8
void sub_005D77E8_0x5d77e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D77E8_0x5d77e8");
#endif

    switch (ctx->pc) {
        case 0x5d7800u: goto label_5d7800;
        case 0x5d781cu: goto label_5d781c;
        case 0x5d7838u: goto label_5d7838;
        case 0x5d784cu: goto label_5d784c;
        case 0x5d7864u: goto label_5d7864;
        case 0x5d789cu: goto label_5d789c;
        case 0x5d78acu: goto label_5d78ac;
        case 0x5d78bcu: goto label_5d78bc;
        default: break;
    }

    ctx->pc = 0x5d77e8u;

    // 0x5d77e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d77e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d77ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d77f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d77f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d77f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d77f8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D77F8u;
    SET_GPR_U32(ctx, 31, 0x5D7800u);
    ctx->pc = 0x5D77FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D77F8u;
    // 0x5d77fc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D77F8u, 0x5D7800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7800u;
label_5d7800:
    // 0x5d7800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d7800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7804: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d7804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d7808: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5d7808u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5d780c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D780Cu;
    {
        const bool branch_taken_0x5d780c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D780Cu;
        // 0x5d7810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d780c) {
            ctx->pc = 0x5D7824u;
            goto label_5d7824;
        }
    }
    ctx->pc = 0x5D7814u;
    // 0x5d7814: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5D7814u;
    SET_GPR_U32(ctx, 31, 0x5D781Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5D7814u, 0x5D781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D781Cu;
label_5d781c:
    // 0x5d781c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D781Cu;
    {
        const bool branch_taken_0x5d781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D781Cu;
        // 0x5d7820: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d781c) {
            ctx->pc = 0x5D7828u;
            goto label_5d7828;
        }
    }
    ctx->pc = 0x5D7824u;
label_5d7824:
    // 0x5d7824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d7824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d7828:
    // 0x5d7828: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D7828u;
    {
        const bool branch_taken_0x5d7828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7828) {
            ctx->pc = 0x5D782Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7828u;
            // 0x5d782c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7878u;
            goto label_5d7878;
        }
    }
    ctx->pc = 0x5D7830u;
    // 0x5d7830: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D7830u;
    SET_GPR_U32(ctx, 31, 0x5D7838u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D7830u, 0x5D7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7838u;
label_5d7838:
    // 0x5d7838: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d7838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d783c: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5D783Cu;
    {
        const bool branch_taken_0x5d783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d783c) {
            ctx->pc = 0x5D7840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D783Cu;
            // 0x5d7840: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7878u;
            goto label_5d7878;
        }
    }
    ctx->pc = 0x5D7844u;
    // 0x5d7844: 0xc158662  jal         func_561988
    ctx->pc = 0x5D7844u;
    SET_GPR_U32(ctx, 31, 0x5D784Cu);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x5D7844u, 0x5D784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D784Cu;
label_5d784c:
    // 0x5d784c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D784Cu;
    {
        const bool branch_taken_0x5d784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d784c) {
            ctx->pc = 0x5D785Cu;
            goto label_5d785c;
        }
    }
    ctx->pc = 0x5D7854u;
    // 0x5d7854: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D7854u;
    {
        const bool branch_taken_0x5d7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7854u;
        // 0x5d7858: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7854) {
            ctx->pc = 0x5D7878u;
            goto label_5d7878;
        }
    }
    ctx->pc = 0x5D785Cu;
label_5d785c:
    // 0x5d785c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D785Cu;
    SET_GPR_U32(ctx, 31, 0x5D7864u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D785Cu, 0x5D7864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7864u;
label_5d7864:
    // 0x5d7864: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d7864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d7868: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D7868u;
    {
        const bool branch_taken_0x5d7868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7868u;
        // 0x5d786c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7868) {
            ctx->pc = 0x5D787Cu;
            goto label_5d787c;
        }
    }
    ctx->pc = 0x5D7870u;
    // 0x5d7870: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x5d7870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x5d7874: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x5d7874u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5d7878:
    // 0x5d7878: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d7878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5d787c:
    // 0x5d787c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D787Cu;
    {
        const bool branch_taken_0x5d787c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D787Cu;
        // 0x5d7880: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d787c) {
            ctx->pc = 0x5D7894u;
            goto label_5d7894;
        }
    }
    ctx->pc = 0x5D7884u;
    // 0x5d7884: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7884u;
    {
        const bool branch_taken_0x5d7884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7884u;
        // 0x5d7888: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7884) {
            ctx->pc = 0x5D7894u;
            goto label_5d7894;
        }
    }
    ctx->pc = 0x5D788Cu;
    // 0x5d788c: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D788Cu;
    {
        const bool branch_taken_0x5d788c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D788Cu;
        // 0x5d7890: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d788c) {
            ctx->pc = 0x5D78C0u;
            goto label_5d78c0;
        }
    }
    ctx->pc = 0x5D7894u;
label_5d7894:
    // 0x5d7894: 0xc176d2c  jal         func_5DB4B0
    ctx->pc = 0x5D7894u;
    SET_GPR_U32(ctx, 31, 0x5D789Cu);
    ctx->pc = 0x5DB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4B0u, 0x5D7894u, 0x5D789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D789Cu;
label_5d789c:
    // 0x5d789c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D789Cu;
    {
        const bool branch_taken_0x5d789c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D78A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D789Cu;
        // 0x5d78a0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d789c) {
            ctx->pc = 0x5D78B4u;
            goto label_5d78b4;
        }
    }
    ctx->pc = 0x5D78A4u;
    // 0x5d78a4: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D78A4u;
    SET_GPR_U32(ctx, 31, 0x5D78ACu);
    ctx->pc = 0x5D78A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D78A4u;
    // 0x5d78a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D78A4u, 0x5D78ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D78ACu;
label_5d78ac:
    // 0x5d78ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D78ACu;
    {
        const bool branch_taken_0x5d78ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D78ACu;
        // 0x5d78b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d78ac) {
            ctx->pc = 0x5D78C0u;
            goto label_5d78c0;
        }
    }
    ctx->pc = 0x5D78B4u;
label_5d78b4:
    // 0x5d78b4: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D78B4u;
    SET_GPR_U32(ctx, 31, 0x5D78BCu);
    ctx->pc = 0x5D78B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D78B4u;
    // 0x5d78b8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D78B4u, 0x5D78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D78BCu;
label_5d78bc:
    // 0x5d78bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d78bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d78c0:
    // 0x5d78c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d78c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d78c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d78c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d78c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d78c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d78cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D78CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D78CCu;
        // 0x5d78d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D78CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D78D4u;
    // 0x5d78d4: 0x0  nop
    ctx->pc = 0x5d78d4u;
    // NOP
}
