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

// Function: FUN_006f8b38
// Address: 0x6f8b38 - 0x6f8be8
void FUN_006f8b38_0x6f8b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8b38_0x6f8b38");
#endif

    switch (ctx->pc) {
        case 0x6f8b54u: goto label_6f8b54;
        case 0x6f8b5cu: goto label_6f8b5c;
        case 0x6f8b6cu: goto label_6f8b6c;
        case 0x6f8ba4u: goto label_6f8ba4;
        default: break;
    }

    ctx->pc = 0x6f8b38u;

    // 0x6f8b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f8b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f8b3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f8b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f8b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f8b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f8b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f8b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8b4c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F8B4Cu;
    SET_GPR_U32(ctx, 31, 0x6F8B54u);
    ctx->pc = 0x6F8B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8B4Cu;
    // 0x6f8b50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F8B4Cu, 0x6F8B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B54u;
label_6f8b54:
    // 0x6f8b54: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F8B54u;
    SET_GPR_U32(ctx, 31, 0x6F8B5Cu);
    ctx->pc = 0x6F8B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8B54u;
    // 0x6f8b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F8B54u, 0x6F8B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B5Cu;
label_6f8b5c:
    // 0x6f8b5c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6F8B5Cu;
    {
        const bool branch_taken_0x6f8b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B5Cu;
        // 0x6f8b60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b5c) {
            ctx->pc = 0x6F8BD4u;
            goto label_6f8bd4;
        }
    }
    ctx->pc = 0x6F8B64u;
    // 0x6f8b64: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F8B64u;
    SET_GPR_U32(ctx, 31, 0x6F8B6Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F8B64u, 0x6F8B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B6Cu;
label_6f8b6c:
    // 0x6f8b6c: 0x9204000e  lbu         $a0, 0xE($s0)
    ctx->pc = 0x6f8b6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x6f8b70: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8B70u;
    {
        const bool branch_taken_0x6f8b70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B70u;
        // 0x6f8b74: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b70) {
            ctx->pc = 0x6F8B84u;
            goto label_6f8b84;
        }
    }
    ctx->pc = 0x6F8B78u;
    // 0x6f8b78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f8b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8b7c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F8B7Cu;
    {
        const bool branch_taken_0x6f8b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f8b7c) {
            ctx->pc = 0x6F8B9Cu;
            goto label_6f8b9c;
        }
    }
    ctx->pc = 0x6F8B84u;
label_6f8b84:
    // 0x6f8b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f8b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8b88: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F8B88u;
    {
        const bool branch_taken_0x6f8b88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B88u;
        // 0x6f8b8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b88) {
            ctx->pc = 0x6F8BD4u;
            goto label_6f8bd4;
        }
    }
    ctx->pc = 0x6F8B90u;
    // 0x6f8b90: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6f8b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f8b94: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F8B94u;
    {
        const bool branch_taken_0x6f8b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B94u;
        // 0x6f8b98: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b94) {
            ctx->pc = 0x6F8BD4u;
            goto label_6f8bd4;
        }
    }
    ctx->pc = 0x6F8B9Cu;
label_6f8b9c:
    // 0x6f8b9c: 0xc1be2a2  jal         func_6F8A88
    ctx->pc = 0x6F8B9Cu;
    SET_GPR_U32(ctx, 31, 0x6F8BA4u);
    ctx->pc = 0x6F8A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F8A88u, 0x6F8B9Cu, 0x6F8BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8BA4u;
label_6f8ba4:
    // 0x6f8ba4: 0x8f82c7d8  lw          $v0, -0x3828($gp)
    ctx->pc = 0x6f8ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952920)));
    // 0x6f8ba8: 0x8f83c7e0  lw          $v1, -0x3820($gp)
    ctx->pc = 0x6f8ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952928)));
    // 0x6f8bac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6f8bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6f8bb0: 0x8ca59f4c  lw          $a1, -0x60B4($a1)
    ctx->pc = 0x6f8bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x909F4Cu));
    // 0x6f8bb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6f8bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8bb8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f8bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f8bbc: 0x8c849f54  lw          $a0, -0x60AC($a0)
    ctx->pc = 0x6f8bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909F54u));
    // 0x6f8bc0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6f8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6f8bc4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x6f8bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f8bc8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6f8bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f8bcc: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x6f8bccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6f8bd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f8bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f8bd4:
    // 0x6f8bd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f8bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8bd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8be0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8BE0u;
        // 0x6f8be4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8BE8u;
}
