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

// Function: FUN_0032e890
// Address: 0x32e890 - 0x32e930
void FUN_0032e890_0x32e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032e890_0x32e890");
#endif

    switch (ctx->pc) {
        case 0x32e8ccu: goto label_32e8cc;
        case 0x32e8e0u: goto label_32e8e0;
        case 0x32e8ecu: goto label_32e8ec;
        case 0x32e8fcu: goto label_32e8fc;
        case 0x32e910u: goto label_32e910;
        default: break;
    }

    ctx->pc = 0x32e890u;

    // 0x32e890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x32e894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32e894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e898: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x32e89c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32e89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32e8a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x32e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x32e8a4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x32e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x32e8a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x32e8a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32e8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x32e8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32e8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32e8b4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x32e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32e8b8: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x32e8b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x32e8bc: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x32e8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x32e8c0: 0x2612ffff  addiu       $s2, $s0, -0x1
    ctx->pc = 0x32e8c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x32e8c4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32E8C4u;
    SET_GPR_U32(ctx, 31, 0x32E8CCu);
    ctx->pc = 0x32E8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8C4u;
    // 0x32e8c8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32E8C4u, 0x32E8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8CCu;
label_32e8cc:
    // 0x32e8cc: 0x24540010  addiu       $s4, $v0, 0x10
    ctx->pc = 0x32e8ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x32e8d0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x32e8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x32e8d4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32E8D4u;
    {
        const bool branch_taken_0x32e8d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E8D4u;
        // 0x32e8d8: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e8d4) {
            ctx->pc = 0x32E8F4u;
            goto label_32e8f4;
        }
    }
    ctx->pc = 0x32E8DCu;
    // 0x32e8dc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x32e8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_32e8e0:
    // 0x32e8e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32e8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8e4: 0xc0cb54c  jal         func_32D530
    ctx->pc = 0x32E8E4u;
    SET_GPR_U32(ctx, 31, 0x32E8ECu);
    ctx->pc = 0x32E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8E4u;
    // 0x32e8e8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D530u, 0x32E8E4u, 0x32E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8ECu;
label_32e8ec:
    // 0x32e8ec: 0x1650fffc  bne         $s2, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x32E8ECu;
    {
        const bool branch_taken_0x32e8ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x32E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E8ECu;
        // 0x32e8f0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e8ec) {
            ctx->pc = 0x32E8E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e8e0;
        }
    }
    ctx->pc = 0x32E8F4u;
label_32e8f4:
    // 0x32e8f4: 0xc0cc292  jal         func_330A48
    ctx->pc = 0x32E8F4u;
    SET_GPR_U32(ctx, 31, 0x32E8FCu);
    ctx->pc = 0x32E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E8F4u;
    // 0x32e8f8: 0xae740198  sw          $s4, 0x198($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 408), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32E8F4u, 0x32E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E8FCu;
label_32e8fc:
    // 0x32e8fc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x32e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32e900: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x32e900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e904: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32e904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e908: 0xc0cc23a  jal         func_3308E8
    ctx->pc = 0x32E908u;
    SET_GPR_U32(ctx, 31, 0x32E910u);
    ctx->pc = 0x32E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E908u;
    // 0x32e90c: 0x8c650018  lw          $a1, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3308E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3308E8u, 0x32E908u, 0x32E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E910u;
label_32e910:
    // 0x32e910: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32e910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32e914: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32e914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32e918: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32e918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e91c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x32e91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e920: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x32e920u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32e924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e928: 0x3e00008  jr          $ra
    ctx->pc = 0x32E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E928u;
        // 0x32e92c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E930u;
}
