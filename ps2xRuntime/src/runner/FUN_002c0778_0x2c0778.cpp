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

// Function: FUN_002c0778
// Address: 0x2c0778 - 0x2c0808
void FUN_002c0778_0x2c0778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c0778_0x2c0778");
#endif

    switch (ctx->pc) {
        case 0x2c07a8u: goto label_2c07a8;
        case 0x2c07b4u: goto label_2c07b4;
        case 0x2c07c4u: goto label_2c07c4;
        default: break;
    }

    ctx->pc = 0x2c0778u;

    // 0x2c0778: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c077c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c077cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0780: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c0780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c0784: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c0784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0788: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c078c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c078cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c0790: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C0790u;
    {
        const bool branch_taken_0x2c0790 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0790u;
        // 0x2c0794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0790) {
            ctx->pc = 0x2C07ECu;
            goto label_2c07ec;
        }
    }
    ctx->pc = 0x2C0798u;
    // 0x2c0798: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c0798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c079c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x2c079cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c07a0: 0x26500220  addiu       $s0, $s2, 0x220
    ctx->pc = 0x2c07a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 544));
    // 0x2c07a4: 0x0  nop
    ctx->pc = 0x2c07a4u;
    // NOP
label_2c07a8:
    // 0x2c07a8: 0x24046400  addiu       $a0, $zero, 0x6400
    ctx->pc = 0x2c07a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25600));
    // 0x2c07ac: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2C07ACu;
    SET_GPR_U32(ctx, 31, 0x2C07B4u);
    ctx->pc = 0x2C07B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C07ACu;
    // 0x2c07b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2C07ACu, 0x2C07B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C07B4u;
label_2c07b4:
    // 0x2c07b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c07b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c07b8: 0xae0201e0  sw          $v0, 0x1E0($s0)
    ctx->pc = 0x2c07b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 2));
    // 0x2c07bc: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x2C07BCu;
    SET_GPR_U32(ctx, 31, 0x2C07C4u);
    ctx->pc = 0x2C07C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C07BCu;
    // 0x2c07c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x2C07BCu, 0x2C07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C07C4u;
label_2c07c4:
    // 0x2c07c4: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x2c07c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x2c07c8: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x2c07c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c07cc: 0xae0001dc  sw          $zero, 0x1DC($s0)
    ctx->pc = 0x2c07ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
    // 0x2c07d0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c07d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c07d4: 0xa21301e4  sb          $s3, 0x1E4($s0)
    ctx->pc = 0x2c07d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 484), (uint8_t)GPR_U32(ctx, 19));
    // 0x2c07d8: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x2c07d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x2c07dc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2C07DCu;
    {
        const bool branch_taken_0x2c07dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C07DCu;
        // 0x2c07e0: 0x261001e8  addiu       $s0, $s0, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c07dc) {
            ctx->pc = 0x2C07A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c07a8;
        }
    }
    ctx->pc = 0x2C07E4u;
    // 0x2c07e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c07e8: 0xae4205f0  sw          $v0, 0x5F0($s2)
    ctx->pc = 0x2c07e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1520), GPR_U32(ctx, 2));
label_2c07ec:
    // 0x2c07ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c07ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c07f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c07f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c07f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c07f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c07f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c07f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c07fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c07fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0800: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0800u;
        // 0x2c0804: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0808u;
}
