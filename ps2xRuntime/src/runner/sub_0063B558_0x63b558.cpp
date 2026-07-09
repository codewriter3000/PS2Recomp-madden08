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

// Function: sub_0063B558
// Address: 0x63b558 - 0x63b638
void sub_0063B558_0x63b558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B558_0x63b558");
#endif

    switch (ctx->pc) {
        case 0x63b59cu: goto label_63b59c;
        case 0x63b5b0u: goto label_63b5b0;
        case 0x63b5f8u: goto label_63b5f8;
        case 0x63b610u: goto label_63b610;
        default: break;
    }

    ctx->pc = 0x63b558u;

    // 0x63b558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x63b558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x63b55c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63b55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63b560: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x63b560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x63b564: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63b564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63b568: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x63b568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b56c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x63b56cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b570: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b574: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63b574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63b578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63b578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63b57c: 0x24a54228  addiu       $a1, $a1, 0x4228
    ctx->pc = 0x63b57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16936));
    // 0x63b580: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63b580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63b584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b588: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63b588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63b58c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63b58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b590: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63b590u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63b594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B594u;
    SET_GPR_U32(ctx, 31, 0x63B59Cu);
    ctx->pc = 0x63B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B594u;
    // 0x63b598: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B594u, 0x63B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B59Cu;
label_63b59c:
    // 0x63b59c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b5a0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63B5A0u;
    {
        const bool branch_taken_0x63b5a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5A0u;
        // 0x63b5a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5a0) {
            ctx->pc = 0x63B5B4u;
            goto label_63b5b4;
        }
    }
    ctx->pc = 0x63B5A8u;
    // 0x63b5a8: 0xc18ed0a  jal         func_63B428
    ctx->pc = 0x63B5A8u;
    SET_GPR_U32(ctx, 31, 0x63B5B0u);
    ctx->pc = 0x63B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B5A8u;
    // 0x63b5ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B428u, 0x63B5A8u, 0x63B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B5B0u;
label_63b5b0:
    // 0x63b5b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b5b4:
    // 0x63b5b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B5B4u;
    {
        const bool branch_taken_0x63b5b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5B4u;
        // 0x63b5b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5b4) {
            ctx->pc = 0x63B5D8u;
            goto label_63b5d8;
        }
    }
    ctx->pc = 0x63B5BCu;
    // 0x63b5bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63b5c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B5C0u;
    {
        const bool branch_taken_0x63b5c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5C0u;
        // 0x63b5c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5c0) {
            ctx->pc = 0x63B5D8u;
            goto label_63b5d8;
        }
    }
    ctx->pc = 0x63B5C8u;
    // 0x63b5c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B5C8u;
    {
        const bool branch_taken_0x63b5c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5C8u;
        // 0x63b5cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5c8) {
            ctx->pc = 0x63B5D8u;
            goto label_63b5d8;
        }
    }
    ctx->pc = 0x63B5D0u;
    // 0x63b5d0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B5D0u;
    {
        const bool branch_taken_0x63b5d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5D0u;
        // 0x63b5d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5d0) {
            ctx->pc = 0x63B5E0u;
            goto label_63b5e0;
        }
    }
    ctx->pc = 0x63B5D8u;
label_63b5d8:
    // 0x63b5d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63b5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63b5dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63b5e0:
    // 0x63b5e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63B5E0u;
    {
        const bool branch_taken_0x63b5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5E0u;
        // 0x63b5e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5e0) {
            ctx->pc = 0x63B600u;
            goto label_63b600;
        }
    }
    ctx->pc = 0x63B5E8u;
    // 0x63b5e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63B5E8u;
    {
        const bool branch_taken_0x63b5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5E8u;
        // 0x63b5ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5e8) {
            ctx->pc = 0x63B610u;
            goto label_63b610;
        }
    }
    ctx->pc = 0x63B5F0u;
    // 0x63b5f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B5F0u;
    SET_GPR_U32(ctx, 31, 0x63B5F8u);
    ctx->pc = 0x63B5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B5F0u;
    // 0x63b5f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B5F0u, 0x63B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B5F8u;
label_63b5f8:
    // 0x63b5f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63B5F8u;
    {
        const bool branch_taken_0x63b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B5F8u;
        // 0x63b5fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b5f8) {
            ctx->pc = 0x63B610u;
            goto label_63b610;
        }
    }
    ctx->pc = 0x63B600u;
label_63b600:
    // 0x63b600: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63B600u;
    {
        const bool branch_taken_0x63b600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B600u;
        // 0x63b604: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b600) {
            ctx->pc = 0x63B614u;
            goto label_63b614;
        }
    }
    ctx->pc = 0x63B608u;
    // 0x63b608: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B608u;
    SET_GPR_U32(ctx, 31, 0x63B610u);
    ctx->pc = 0x63B60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B608u;
    // 0x63b60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B608u, 0x63B610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B610u;
label_63b610:
    // 0x63b610: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63b610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63b614:
    // 0x63b614: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x63b614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b618: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x63b618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63b61c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63b61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b620: 0x3e00008  jr          $ra
    ctx->pc = 0x63B620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B620u;
        // 0x63b624: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B628u;
    // 0x63b628: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x63b628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63b62c: 0x0  nop
    ctx->pc = 0x63b62cu;
    // NOP
    // 0x63b630: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x63b630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x63b634: 0x0  nop
    ctx->pc = 0x63b634u;
    // NOP
}
