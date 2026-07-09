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

// Function: FUN_004e9578
// Address: 0x4e9578 - 0x4e9658
void FUN_004e9578_0x4e9578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9578_0x4e9578");
#endif

    switch (ctx->pc) {
        case 0x4e95a0u: goto label_4e95a0;
        case 0x4e95a8u: goto label_4e95a8;
        case 0x4e95b8u: goto label_4e95b8;
        case 0x4e95d8u: goto label_4e95d8;
        case 0x4e95f4u: goto label_4e95f4;
        case 0x4e9600u: goto label_4e9600;
        default: break;
    }

    ctx->pc = 0x4e9578u;

    // 0x4e9578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4e9578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4e957c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4e957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4e9580: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4e9580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4e9584: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4e9584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9588: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e9588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e958c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4e958cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9590: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e9590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e9594: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e9594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e9598: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e9598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e959c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e959cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4e95a0:
    // 0x4e95a0: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x4E95A0u;
    SET_GPR_U32(ctx, 31, 0x4E95A8u);
    ctx->pc = 0x4E95A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E95A0u;
    // 0x4e95a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x4E95A0u, 0x4E95A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E95A8u;
label_4e95a8:
    // 0x4e95a8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4E95A8u;
    {
        const bool branch_taken_0x4e95a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E95ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E95A8u;
        // 0x4e95ac: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e95a8) {
            ctx->pc = 0x4E9624u;
            goto label_4e9624;
        }
    }
    ctx->pc = 0x4E95B0u;
    // 0x4e95b0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4E95B0u;
    SET_GPR_U32(ctx, 31, 0x4E95B8u);
    ctx->pc = 0x4E95B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E95B0u;
    // 0x4e95b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4E95B0u, 0x4E95B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E95B8u;
label_4e95b8:
    // 0x4e95b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e95b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e95bc: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E95BCu;
    {
        const bool branch_taken_0x4e95bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E95BCu;
        // 0x4e95c0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e95bc) {
            ctx->pc = 0x4E9624u;
            goto label_4e9624;
        }
    }
    ctx->pc = 0x4E95C4u;
    // 0x4e95c4: 0x3c124241  lui         $s2, 0x4241
    ctx->pc = 0x4e95c4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16961 << 16));
    // 0x4e95c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e95c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e95cc: 0x263300ec  addiu       $s3, $s1, 0xEC
    ctx->pc = 0x4e95ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 236));
    // 0x4e95d0: 0x36524c4c  ori         $s2, $s2, 0x4C4C
    ctx->pc = 0x4e95d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)19532);
    // 0x4e95d4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4e95d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4e95d8:
    // 0x4e95d8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4e95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4e95dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4e95dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e95e0: 0x5475000b  bnel        $v1, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x4E95E0u;
    {
        const bool branch_taken_0x4e95e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x4e95e0) {
            ctx->pc = 0x4E95E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E95E0u;
            // 0x4e95e4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9610u;
            goto label_4e9610;
        }
    }
    ctx->pc = 0x4E95E8u;
    // 0x4e95e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4e95e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4e95ec: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4E95ECu;
    SET_GPR_U32(ctx, 31, 0x4E95F4u);
    ctx->pc = 0x4E95F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E95ECu;
    // 0x4e95f0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4E95ECu, 0x4E95F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E95F4u;
label_4e95f4:
    // 0x4e95f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e95f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e95f8: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4E95F8u;
    SET_GPR_U32(ctx, 31, 0x4E9600u);
    ctx->pc = 0x4E95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E95F8u;
    // 0x4e95fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4E95F8u, 0x4E9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9600u;
label_4e9600:
    // 0x4e9600: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4e9600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x4e9604: 0x1072000b  beq         $v1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4E9604u;
    {
        const bool branch_taken_0x4e9604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4E9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9604u;
        // 0x4e9608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9604) {
            ctx->pc = 0x4E9634u;
            goto label_4e9634;
        }
    }
    ctx->pc = 0x4E960Cu;
    // 0x4e960c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4e960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4e9610:
    // 0x4e9610: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4e9610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4e9614: 0x2e030018  sltiu       $v1, $s0, 0x18
    ctx->pc = 0x4e9614u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x4e9618: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4E9618u;
    {
        const bool branch_taken_0x4e9618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9618u;
        // 0x4e961c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9618) {
            ctx->pc = 0x4E95D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e95d8;
        }
    }
    ctx->pc = 0x4E9620u;
    // 0x4e9620: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4e9620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_4e9624:
    // 0x4e9624: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4e9624u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4e9628: 0x2e830010  sltiu       $v1, $s4, 0x10
    ctx->pc = 0x4e9628u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4e962c: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x4E962Cu;
    {
        const bool branch_taken_0x4e962c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E9630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E962Cu;
        // 0x4e9630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e962c) {
            ctx->pc = 0x4E95A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e95a0;
        }
    }
    ctx->pc = 0x4E9634u;
label_4e9634:
    // 0x4e9634: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e9634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e9638: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e9638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e963c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e963cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e9640: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e9640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e9644: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4e9644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9648: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4e9648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e964c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e964cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9650: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9650u;
        // 0x4e9654: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9658u;
}
