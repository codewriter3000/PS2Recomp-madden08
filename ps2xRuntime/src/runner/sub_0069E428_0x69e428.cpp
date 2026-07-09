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

// Function: sub_0069E428
// Address: 0x69e428 - 0x69e4d0
void sub_0069E428_0x69e428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069E428_0x69e428");
#endif

    switch (ctx->pc) {
        case 0x69e438u: goto label_69e438;
        case 0x69e4bcu: goto label_69e4bc;
        default: break;
    }

    ctx->pc = 0x69e428u;

    // 0x69e428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69e428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69e42c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69e430: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E430u;
    SET_GPR_U32(ctx, 31, 0x69E438u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E430u, 0x69E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E438u;
label_69e438:
    // 0x69e438: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69e438u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e43c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69e440: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x69E440u;
    {
        const bool branch_taken_0x69e440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E440u;
        // 0x69e444: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e440) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E448u;
    // 0x69e448: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x69E448u;
    {
        const bool branch_taken_0x69e448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E448u;
        // 0x69e44c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e448) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E450u;
    // 0x69e450: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69E450u;
    {
        const bool branch_taken_0x69e450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E450u;
        // 0x69e454: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e450) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E458u;
    // 0x69e458: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x69E458u;
    {
        const bool branch_taken_0x69e458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E458u;
        // 0x69e45c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e458) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E460u;
    // 0x69e460: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69E460u;
    {
        const bool branch_taken_0x69e460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E460u;
        // 0x69e464: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e460) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E468u;
    // 0x69e468: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69E468u;
    {
        const bool branch_taken_0x69e468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E468u;
        // 0x69e46c: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e468) {
            ctx->pc = 0x69E4A0u;
            goto label_69e4a0;
        }
    }
    ctx->pc = 0x69E470u;
    // 0x69e470: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x69E470u;
    {
        const bool branch_taken_0x69e470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E470u;
        // 0x69e474: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e470) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E478u;
    // 0x69e478: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69E478u;
    {
        const bool branch_taken_0x69e478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E478u;
        // 0x69e47c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e478) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E480u;
    // 0x69e480: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E480u;
    {
        const bool branch_taken_0x69e480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E480u;
        // 0x69e484: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e480) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E488u;
    // 0x69e488: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69E488u;
    {
        const bool branch_taken_0x69e488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E488u;
        // 0x69e48c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e488) {
            ctx->pc = 0x69E498u;
            goto label_69e498;
        }
    }
    ctx->pc = 0x69E490u;
    // 0x69e490: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69E490u;
    {
        const bool branch_taken_0x69e490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x69E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E490u;
        // 0x69e494: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e490) {
            ctx->pc = 0x69E4C0u;
            goto label_69e4c0;
        }
    }
    ctx->pc = 0x69E498u;
label_69e498:
    // 0x69e498: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69e498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69e49c: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x69e49cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
label_69e4a0:
    // 0x69e4a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69E4A0u;
    {
        const bool branch_taken_0x69e4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E4A0u;
        // 0x69e4a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e4a0) {
            ctx->pc = 0x69E4BCu;
            goto label_69e4bc;
        }
    }
    ctx->pc = 0x69E4A8u;
    // 0x69e4a8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69e4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69e4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e4b0: 0x24a500c8  addiu       $a1, $a1, 0xC8
    ctx->pc = 0x69e4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 200));
    // 0x69e4b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69E4B4u;
    SET_GPR_U32(ctx, 31, 0x69E4BCu);
    ctx->pc = 0x69E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E4B4u;
    // 0x69e4b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69E4B4u, 0x69E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E4BCu;
label_69e4bc:
    // 0x69e4bc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x69e4bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_69e4c0:
    // 0x69e4c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69e4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x69E4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E4C4u;
        // 0x69e4c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E4CCu;
    // 0x69e4cc: 0x0  nop
    ctx->pc = 0x69e4ccu;
    // NOP
}
