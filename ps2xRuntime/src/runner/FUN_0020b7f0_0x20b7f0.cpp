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

// Function: FUN_0020b7f0
// Address: 0x20b7f0 - 0x20b890
void FUN_0020b7f0_0x20b7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020b7f0_0x20b7f0");
#endif

    switch (ctx->pc) {
        case 0x20b82cu: goto label_20b82c;
        case 0x20b86cu: goto label_20b86c;
        default: break;
    }

    ctx->pc = 0x20b7f0u;

    // 0x20b7f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20b7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20b7f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20b7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20b7f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x20b7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x20b7fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20b7fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b800: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x20b800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x20b804: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20b804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b808: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x20b808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x20b80c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x20b80cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b810: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20b814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20b818: 0x24a584a0  addiu       $a1, $a1, -0x7B60
    ctx->pc = 0x20b818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
    // 0x20b81c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x20b81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B824u;
    SET_GPR_U32(ctx, 31, 0x20B82Cu);
    ctx->pc = 0x20B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B824u;
    // 0x20b828: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B824u, 0x20B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B82Cu;
label_20b82c:
    // 0x20b82c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20b82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b830: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x20B830u;
    {
        const bool branch_taken_0x20b830 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b830) {
            ctx->pc = 0x20B834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B830u;
            // 0x20b834: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B874u;
            goto label_20b874;
        }
    }
    ctx->pc = 0x20B838u;
    // 0x20b838: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20b838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b83c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b840: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20B840u;
    {
        const bool branch_taken_0x20b840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b840) {
            ctx->pc = 0x20B844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B840u;
            // 0x20b844: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B874u;
            goto label_20b874;
        }
    }
    ctx->pc = 0x20B848u;
    // 0x20b848: 0x8f82d8f4  lw          $v0, -0x270C($gp)
    ctx->pc = 0x20b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
    // 0x20b84c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x20b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20b850: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x20b850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x20b854: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20B854u;
    {
        const bool branch_taken_0x20b854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B854u;
        // 0x20b858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b854) {
            ctx->pc = 0x20B870u;
            goto label_20b870;
        }
    }
    ctx->pc = 0x20B85Cu;
    // 0x20b85c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20b85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b860: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x20b860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b864: 0xc082c18  jal         func_20B060
    ctx->pc = 0x20B864u;
    SET_GPR_U32(ctx, 31, 0x20B86Cu);
    ctx->pc = 0x20B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B864u;
    // 0x20b868: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B060u, 0x20B864u, 0x20B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B86Cu;
label_20b86c:
    // 0x20b86c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20b86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20b870:
    // 0x20b870: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x20b870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_20b874:
    // 0x20b874: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x20b874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b878: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x20b878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b87c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20b87cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b880: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x20b880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20b884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b888: 0x3e00008  jr          $ra
    ctx->pc = 0x20B888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B888u;
        // 0x20b88c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B890u;
}
