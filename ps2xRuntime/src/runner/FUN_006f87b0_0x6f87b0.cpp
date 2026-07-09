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

// Function: FUN_006f87b0
// Address: 0x6f87b0 - 0x6f8878
void FUN_006f87b0_0x6f87b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f87b0_0x6f87b0");
#endif

    switch (ctx->pc) {
        case 0x6f87ccu: goto label_6f87cc;
        case 0x6f87d4u: goto label_6f87d4;
        case 0x6f87e4u: goto label_6f87e4;
        case 0x6f881cu: goto label_6f881c;
        default: break;
    }

    ctx->pc = 0x6f87b0u;

    // 0x6f87b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f87b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f87b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f87b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f87b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f87b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f87bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f87bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f87c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f87c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f87c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F87C4u;
    SET_GPR_U32(ctx, 31, 0x6F87CCu);
    ctx->pc = 0x6F87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F87C4u;
    // 0x6f87c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F87C4u, 0x6F87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F87CCu;
label_6f87cc:
    // 0x6f87cc: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F87CCu;
    SET_GPR_U32(ctx, 31, 0x6F87D4u);
    ctx->pc = 0x6F87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F87CCu;
    // 0x6f87d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F87CCu, 0x6F87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F87D4u;
label_6f87d4:
    // 0x6f87d4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F87D4u;
    {
        const bool branch_taken_0x6f87d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F87D4u;
        // 0x6f87d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f87d4) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F87DCu;
    // 0x6f87dc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F87DCu;
    SET_GPR_U32(ctx, 31, 0x6F87E4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F87DCu, 0x6F87E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F87E4u;
label_6f87e4:
    // 0x6f87e4: 0x9204000e  lbu         $a0, 0xE($s0)
    ctx->pc = 0x6f87e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x6f87e8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F87E8u;
    {
        const bool branch_taken_0x6f87e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F87E8u;
        // 0x6f87ec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f87e8) {
            ctx->pc = 0x6F87FCu;
            goto label_6f87fc;
        }
    }
    ctx->pc = 0x6F87F0u;
    // 0x6f87f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f87f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f87f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F87F4u;
    {
        const bool branch_taken_0x6f87f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f87f4) {
            ctx->pc = 0x6F8814u;
            goto label_6f8814;
        }
    }
    ctx->pc = 0x6F87FCu;
label_6f87fc:
    // 0x6f87fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f87fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8800: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6F8800u;
    {
        const bool branch_taken_0x6f8800 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8800u;
        // 0x6f8804: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8800) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F8808u;
    // 0x6f8808: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f8808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f880c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6F880Cu;
    {
        const bool branch_taken_0x6f880c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F880Cu;
        // 0x6f8810: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f880c) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F8814u;
label_6f8814:
    // 0x6f8814: 0xc1be1ba  jal         func_6F86E8
    ctx->pc = 0x6F8814u;
    SET_GPR_U32(ctx, 31, 0x6F881Cu);
    ctx->pc = 0x6F86E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F86E8u, 0x6F8814u, 0x6F881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F881Cu;
label_6f881c:
    // 0x6f881c: 0x8f85c7c0  lw          $a1, -0x3840($gp)
    ctx->pc = 0x6f881cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952896)));
    // 0x6f8820: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x6f8820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8824: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F8824u;
    {
        const bool branch_taken_0x6f8824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8824u;
        // 0x6f8828: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8824) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F882Cu;
    // 0x6f882c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f882cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f8830: 0x8c849f34  lw          $a0, -0x60CC($a0)
    ctx->pc = 0x6f8830u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909F34u));
    // 0x6f8834: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6f8834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8838: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F8838u;
    {
        const bool branch_taken_0x6f8838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8838u;
        // 0x6f883c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8838) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F8840u;
    // 0x6f8840: 0x8f82c7c8  lw          $v0, -0x3838($gp)
    ctx->pc = 0x6f8840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952904)));
    // 0x6f8844: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f8844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f8848: 0x8c639f3c  lw          $v1, -0x60C4($v1)
    ctx->pc = 0x6f8848u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909F3Cu));
    // 0x6f884c: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x6f884cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f8850: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f8850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f8854: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6f8854u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8858: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x6f8858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6f885c: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x6f885cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6f8860: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f8860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f8864:
    // 0x6f8864: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f8864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8868: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f886c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f886cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8870: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8870u;
        // 0x6f8874: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8878u;
}
