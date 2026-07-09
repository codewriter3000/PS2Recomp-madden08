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

// Function: FUN_002b94e8
// Address: 0x2b94e8 - 0x2b95c8
void FUN_002b94e8_0x2b94e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b94e8_0x2b94e8");
#endif

    switch (ctx->pc) {
        case 0x2b952cu: goto label_2b952c;
        case 0x2b9564u: goto label_2b9564;
        case 0x2b9588u: goto label_2b9588;
        case 0x2b959cu: goto label_2b959c;
        case 0x2b95acu: goto label_2b95ac;
        default: break;
    }

    ctx->pc = 0x2b94e8u;

    // 0x2b94e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b94e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b94ec: 0x978203b0  lhu         $v0, 0x3B0($gp)
    ctx->pc = 0x2b94ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 944)));
    // 0x2b94f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b94f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b94f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b94f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b94f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b94f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94fc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b94fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9500: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b9500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b9504: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2b9504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2b9508: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x2b9508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2b950c: 0xa78503b2  sh          $a1, 0x3B2($gp)
    ctx->pc = 0x2b950cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 946), (uint16_t)GPR_U32(ctx, 5));
    // 0x2b9510: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2b9510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9514: 0xa78203ae  sh          $v0, 0x3AE($gp)
    ctx->pc = 0x2b9514u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 942), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b9518: 0xa79003b0  sh          $s0, 0x3B0($gp)
    ctx->pc = 0x2b9518u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 944), (uint16_t)GPR_U32(ctx, 16));
    // 0x2b951c: 0xa79103b4  sh          $s1, 0x3B4($gp)
    ctx->pc = 0x2b951cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 948), (uint16_t)GPR_U32(ctx, 17));
    // 0x2b9520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b9520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b9524: 0xc0ae8fc  jal         func_2BA3F0
    ctx->pc = 0x2B9524u;
    SET_GPR_U32(ctx, 31, 0x2B952Cu);
    ctx->pc = 0x2B9528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9524u;
    // 0x2b9528: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA3F0u, 0x2B9524u, 0x2B952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B952Cu;
label_2b952c:
    // 0x2b952c: 0x1212000a  beq         $s0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x2B952Cu;
    {
        const bool branch_taken_0x2b952c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x2B9530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B952Cu;
        // 0x2b9530: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b952c) {
            ctx->pc = 0x2B9558u;
            goto label_2b9558;
        }
    }
    ctx->pc = 0x2B9534u;
    // 0x2b9534: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B9534u;
    {
        const bool branch_taken_0x2b9534 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9534u;
        // 0x2b9538: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9534) {
            ctx->pc = 0x2B9554u;
            goto label_2b9554;
        }
    }
    ctx->pc = 0x2B953Cu;
    // 0x2b953c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B953Cu;
    {
        const bool branch_taken_0x2b953c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B953Cu;
        // 0x2b9540: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b953c) {
            ctx->pc = 0x2B956Cu;
            goto label_2b956c;
        }
    }
    ctx->pc = 0x2B9544u;
    // 0x2b9544: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B9544u;
    {
        const bool branch_taken_0x2b9544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9544) {
            ctx->pc = 0x2B9548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9544u;
            // 0x2b9548: 0x2329804  sllv        $s3, $s2, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 17) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9578u;
            goto label_2b9578;
        }
    }
    ctx->pc = 0x2B954Cu;
    // 0x2b954c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B954Cu;
    {
        const bool branch_taken_0x2b954c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B954Cu;
        // 0x2b9550: 0x3c045450  lui         $a0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b954c) {
            ctx->pc = 0x2B9590u;
            goto label_2b9590;
        }
    }
    ctx->pc = 0x2B9554u;
label_2b9554:
    // 0x2b9554: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2b9554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2b9558:
    // 0x2b9558: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b9558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b955c: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x2B955Cu;
    SET_GPR_U32(ctx, 31, 0x2B9564u);
    ctx->pc = 0x2B9560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B955Cu;
    // 0x2b9560: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x2B955Cu, 0x2B9564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9564u;
label_2b9564:
    // 0x2b9564: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B9564u;
    {
        const bool branch_taken_0x2b9564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9564u;
        // 0x2b9568: 0x3c045450  lui         $a0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9564) {
            ctx->pc = 0x2B9590u;
            goto label_2b9590;
        }
    }
    ctx->pc = 0x2B956Cu;
label_2b956c:
    // 0x2b956c: 0x2329804  sllv        $s3, $s2, $s1
    ctx->pc = 0x2b956cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 17) & 0x1F));
    // 0x2b9570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B9570u;
    {
        const bool branch_taken_0x2b9570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9570u;
        // 0x2b9574: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9570) {
            ctx->pc = 0x2B957Cu;
            goto label_2b957c;
        }
    }
    ctx->pc = 0x2B9578u;
label_2b9578:
    // 0x2b9578: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b957c:
    // 0x2b957c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b957cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9580: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x2B9580u;
    SET_GPR_U32(ctx, 31, 0x2B9588u);
    ctx->pc = 0x2B9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9580u;
    // 0x2b9584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x2B9580u, 0x2B9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9588u;
label_2b9588:
    // 0x2b9588: 0x11980a  movz        $s3, $zero, $s1
    ctx->pc = 0x2b9588u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x2b958c: 0x3c045450  lui         $a0, 0x5450
    ctx->pc = 0x2b958cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21584 << 16));
label_2b9590:
    // 0x2b9590: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b9590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9594: 0xc18dde6  jal         func_637798
    ctx->pc = 0x2B9594u;
    SET_GPR_U32(ctx, 31, 0x2B959Cu);
    ctx->pc = 0x2B9598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9594u;
    // 0x2b9598: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x2B9594u, 0x2B959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B959Cu;
label_2b959c:
    // 0x2b959c: 0x3c045457  lui         $a0, 0x5457
    ctx->pc = 0x2b959cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21591 << 16));
    // 0x2b95a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b95a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b95a4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x2B95A4u;
    SET_GPR_U32(ctx, 31, 0x2B95ACu);
    ctx->pc = 0x2B95A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B95A4u;
    // 0x2b95a8: 0x34844e4f  ori         $a0, $a0, 0x4E4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20047);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x2B95A4u, 0x2B95ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B95ACu;
label_2b95ac:
    // 0x2b95ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b95acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b95b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b95b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b95b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b95b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b95b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2b95b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b95bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b95bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b95c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B95C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B95C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B95C0u;
        // 0x2b95c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B95C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B95C8u;
}
