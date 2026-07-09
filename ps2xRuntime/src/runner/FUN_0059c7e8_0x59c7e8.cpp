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

// Function: FUN_0059c7e8
// Address: 0x59c7e8 - 0x59c8a8
void FUN_0059c7e8_0x59c7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059c7e8_0x59c7e8");
#endif

    switch (ctx->pc) {
        case 0x59c840u: goto label_59c840;
        case 0x59c84cu: goto label_59c84c;
        case 0x59c85cu: goto label_59c85c;
        case 0x59c87cu: goto label_59c87c;
        default: break;
    }

    ctx->pc = 0x59c7e8u;

    // 0x59c7e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59c7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59c7ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59c7f0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59c7f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59c7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59c7f8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x59c7f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x59c7fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59c7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59c800: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x59c800u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x59c804: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59c804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59c808: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x59c808u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59c810: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59C810u;
    {
        const bool branch_taken_0x59c810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C810u;
        // 0x59c814: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c810) {
            ctx->pc = 0x59C824u;
            goto label_59c824;
        }
    }
    ctx->pc = 0x59C818u;
    // 0x59c818: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59c818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59c81c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x59c81cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c820: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59c820u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59c824:
    // 0x59c824: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x59C824u;
    {
        const bool branch_taken_0x59c824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C824u;
        // 0x59c828: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c824) {
            ctx->pc = 0x59C88Cu;
            goto label_59c88c;
        }
    }
    ctx->pc = 0x59C82Cu;
    // 0x59c82c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x59c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59c830: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59C830u;
    {
        const bool branch_taken_0x59c830 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x59c830) {
            ctx->pc = 0x59C844u;
            goto label_59c844;
        }
    }
    ctx->pc = 0x59C838u;
    // 0x59c838: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59C838u;
    SET_GPR_U32(ctx, 31, 0x59C840u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59C838u, 0x59C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C840u;
label_59c840:
    // 0x59c840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59c840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59c844:
    // 0x59c844: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59C844u;
    SET_GPR_U32(ctx, 31, 0x59C84Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59C844u, 0x59C84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C84Cu;
label_59c84c:
    // 0x59c84c: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x59C84Cu;
    {
        const bool branch_taken_0x59c84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x59c84c) {
            ctx->pc = 0x59C874u;
            goto label_59c874;
        }
    }
    ctx->pc = 0x59C854u;
    // 0x59c854: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59C854u;
    SET_GPR_U32(ctx, 31, 0x59C85Cu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59C854u, 0x59C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C85Cu;
label_59c85c:
    // 0x59c85c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x59C85Cu;
    {
        const bool branch_taken_0x59c85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59c85c) {
            ctx->pc = 0x59C860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C85Cu;
            // 0x59c860: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C88Cu;
            goto label_59c88c;
        }
    }
    ctx->pc = 0x59C864u;
    // 0x59c864: 0x1230000a  beq         $s1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x59C864u;
    {
        const bool branch_taken_0x59c864 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x59C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C864u;
        // 0x59c868: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c864) {
            ctx->pc = 0x59C890u;
            goto label_59c890;
        }
    }
    ctx->pc = 0x59C86Cu;
    // 0x59c86c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59C86Cu;
    {
        const bool branch_taken_0x59c86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C86Cu;
        // 0x59c870: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c86c) {
            ctx->pc = 0x59C88Cu;
            goto label_59c88c;
        }
    }
    ctx->pc = 0x59C874u;
label_59c874:
    // 0x59c874: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59C874u;
    SET_GPR_U32(ctx, 31, 0x59C87Cu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59C874u, 0x59C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C87Cu;
label_59c87c:
    // 0x59c87c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59C87Cu;
    {
        const bool branch_taken_0x59c87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C87Cu;
        // 0x59c880: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c87c) {
            ctx->pc = 0x59C890u;
            goto label_59c890;
        }
    }
    ctx->pc = 0x59C884u;
    // 0x59c884: 0x2301026  xor         $v0, $s1, $s0
    ctx->pc = 0x59c884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 16));
    // 0x59c888: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x59c888u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_59c88c:
    // 0x59c88c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x59c88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_59c890:
    // 0x59c890: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59c890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59c894: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59c894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59c898: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59c898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x59C8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C8A0u;
        // 0x59c8a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C8A8u;
}
