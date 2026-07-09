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

// Function: sub_0053B7D8
// Address: 0x53b7d8 - 0x53b888
void sub_0053B7D8_0x53b7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B7D8_0x53b7d8");
#endif

    switch (ctx->pc) {
        case 0x53b818u: goto label_53b818;
        case 0x53b830u: goto label_53b830;
        default: break;
    }

    ctx->pc = 0x53b7d8u;

    // 0x53b7d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53b7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53b7dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b7e0: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b7e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53b7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53b7e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53b7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53b7ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x53b7ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53b7f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53b7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53b7f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53b7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53b7f8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x53B7F8u;
    {
        const bool branch_taken_0x53b7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B7F8u;
        // 0x53b7fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b7f8) {
            ctx->pc = 0x53B864u;
            goto label_53b864;
        }
    }
    ctx->pc = 0x53B800u;
    // 0x53b800: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b804: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b804u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b808: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x53B808u;
    {
        const bool branch_taken_0x53b808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B808u;
        // 0x53b80c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b808) {
            ctx->pc = 0x53B864u;
            goto label_53b864;
        }
    }
    ctx->pc = 0x53B810u;
    // 0x53b810: 0x24130b70  addiu       $s3, $zero, 0xB70
    ctx->pc = 0x53b810u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b814: 0x2331018  mult        $v0, $s1, $s3
    ctx->pc = 0x53b814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_53b818:
    // 0x53b818: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53b818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53b81c: 0x8c842758  lw          $a0, 0x2758($a0)
    ctx->pc = 0x53b81cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912758u));
    // 0x53b820: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x53b820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x53b824: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x53b824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x53b828: 0xc14eba8  jal         func_53AEA0
    ctx->pc = 0x53B828u;
    SET_GPR_U32(ctx, 31, 0x53B830u);
    ctx->pc = 0x53B82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B828u;
    // 0x53b82c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AEA0u, 0x53B828u, 0x53B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B830u;
label_53b830:
    // 0x53b830: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x53b830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x53b834: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x53b834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x53b838: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53b838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53b83c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53B83Cu;
    {
        const bool branch_taken_0x53b83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B83Cu;
        // 0x53b840: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b83c) {
            ctx->pc = 0x53B84Cu;
            goto label_53b84c;
        }
    }
    ctx->pc = 0x53B844u;
    // 0x53b844: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x53B844u;
    {
        const bool branch_taken_0x53b844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B844u;
        // 0x53b848: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b844) {
            ctx->pc = 0x53B864u;
            goto label_53b864;
        }
    }
    ctx->pc = 0x53B84Cu;
label_53b84c:
    // 0x53b84c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b850: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b850u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b854: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x53b854u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b858: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x53b858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b85c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53B85Cu;
    {
        const bool branch_taken_0x53b85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B85Cu;
        // 0x53b860: 0x2331018  mult        $v0, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b85c) {
            ctx->pc = 0x53B818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b818;
        }
    }
    ctx->pc = 0x53B864u;
label_53b864:
    // 0x53b864: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53b864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b868: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53b868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53b86c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53b86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53b870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53b870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b874: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53b874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b87c: 0x3e00008  jr          $ra
    ctx->pc = 0x53B87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B87Cu;
        // 0x53b880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B884u;
    // 0x53b884: 0x0  nop
    ctx->pc = 0x53b884u;
    // NOP
}
