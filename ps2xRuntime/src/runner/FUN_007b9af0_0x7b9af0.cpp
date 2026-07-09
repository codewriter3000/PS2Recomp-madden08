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

// Function: FUN_007b9af0
// Address: 0x7b9af0 - 0x7b9b68
void FUN_007b9af0_0x7b9af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b9af0_0x7b9af0");
#endif

    switch (ctx->pc) {
        case 0x7b9b28u: goto label_7b9b28;
        case 0x7b9b44u: goto label_7b9b44;
        default: break;
    }

    ctx->pc = 0x7b9af0u;

    // 0x7b9af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b9af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b9af4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b9af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b9af8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b9af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b9afc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b9afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b9b00: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7b9b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9b04: 0x8c43c928  lw          $v1, -0x36D8($v0)
    ctx->pc = 0x7b9b04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C928u));
    // 0x7b9b08: 0x2451c928  addiu       $s1, $v0, -0x36D8
    ctx->pc = 0x7b9b08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953256));
    // 0x7b9b0c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x7B9B0Cu;
    {
        const bool branch_taken_0x7b9b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9B0Cu;
        // 0x7b9b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9b0c) {
            ctx->pc = 0x7B9B4Cu;
            goto label_7b9b4c;
        }
    }
    ctx->pc = 0x7B9B14u;
    // 0x7b9b14: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x7b9b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x7b9b18: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x7b9b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    // 0x7b9b1c: 0xae260014  sw          $a2, 0x14($s1)
    ctx->pc = 0x7b9b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 6));
    // 0x7b9b20: 0xc207da4  jal         func_81F690
    ctx->pc = 0x7B9B20u;
    SET_GPR_U32(ctx, 31, 0x7B9B28u);
    ctx->pc = 0x7B9B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9B20u;
    // 0x7b9b24: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x7B9B20u, 0x7B9B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9B28u;
label_7b9b28:
    // 0x7b9b28: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7b9b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7b9b2c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9B2Cu;
    {
        const bool branch_taken_0x7b9b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7B9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9B2Cu;
        // 0x7b9b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9b2c) {
            ctx->pc = 0x7B9B3Cu;
            goto label_7b9b3c;
        }
    }
    ctx->pc = 0x7B9B34u;
    // 0x7b9b34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7B9B34u;
    {
        const bool branch_taken_0x7b9b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9B34u;
        // 0x7b9b38: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9b34) {
            ctx->pc = 0x7B9B50u;
            goto label_7b9b50;
        }
    }
    ctx->pc = 0x7B9B3Cu;
label_7b9b3c:
    // 0x7b9b3c: 0xc207db4  jal         func_81F6D0
    ctx->pc = 0x7B9B3Cu;
    SET_GPR_U32(ctx, 31, 0x7B9B44u);
    ctx->pc = 0x81F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6D0u, 0x7B9B3Cu, 0x7B9B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9B44u;
label_7b9b44:
    // 0x7b9b44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9B44u;
    {
        const bool branch_taken_0x7b9b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9B44u;
        // 0x7b9b48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9b44) {
            ctx->pc = 0x7B9B54u;
            goto label_7b9b54;
        }
    }
    ctx->pc = 0x7B9B4Cu;
label_7b9b4c:
    // 0x7b9b4c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x7b9b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b9b50:
    // 0x7b9b50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b9b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b9b54:
    // 0x7b9b54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b9b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9b58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b9b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b9b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9b60: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9B60u;
        // 0x7b9b64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9B68u;
}
