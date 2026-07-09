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

// Function: sub_007DC450
// Address: 0x7dc450 - 0x7dc4f0
void sub_007DC450_0x7dc450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC450_0x7dc450");
#endif

    switch (ctx->pc) {
        case 0x7dc4acu: goto label_7dc4ac;
        case 0x7dc4bcu: goto label_7dc4bc;
        case 0x7dc4d0u: goto label_7dc4d0;
        default: break;
    }

    ctx->pc = 0x7dc450u;

    // 0x7dc450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dc450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dc454: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc458: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dc458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dc45c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dc45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dc460: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dc460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dc464: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc468: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dc468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dc46c: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dc46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dc470: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dc470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dc474: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc47c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dc47cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc480: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7dc480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc484: 0x8e070038  lw          $a3, 0x38($s0)
    ctx->pc = 0x7dc484u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc488: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc48c: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x7dc48cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x7dc490: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7DC490u;
    {
        const bool branch_taken_0x7dc490 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC490u;
        // 0x7dc494: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc490) {
            ctx->pc = 0x7DC4D0u;
            goto label_7dc4d0;
        }
    }
    ctx->pc = 0x7DC498u;
    // 0x7dc498: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc49c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC49Cu;
    {
        const bool branch_taken_0x7dc49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC49Cu;
        // 0x7dc4a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc49c) {
            ctx->pc = 0x7DC4B0u;
            goto label_7dc4b0;
        }
    }
    ctx->pc = 0x7DC4A4u;
    // 0x7dc4a4: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC4A4u;
    SET_GPR_U32(ctx, 31, 0x7DC4ACu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC4A4u, 0x7DC4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC4ACu;
label_7dc4ac:
    // 0x7dc4ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dc4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7dc4b0:
    // 0x7dc4b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7dc4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc4b4: 0xc20e66a  jal         func_8399A8
    ctx->pc = 0x7DC4B4u;
    SET_GPR_U32(ctx, 31, 0x7DC4BCu);
    ctx->pc = 0x7DC4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC4B4u;
    // 0x7dc4b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8399A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8399A8u, 0x7DC4B4u, 0x7DC4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC4BCu;
label_7dc4bc:
    // 0x7dc4bc: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc4bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc4c0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC4C0u;
    {
        const bool branch_taken_0x7dc4c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC4C0u;
        // 0x7dc4c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc4c0) {
            ctx->pc = 0x7DC4D4u;
            goto label_7dc4d4;
        }
    }
    ctx->pc = 0x7DC4C8u;
    // 0x7dc4c8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC4C8u;
    SET_GPR_U32(ctx, 31, 0x7DC4D0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC4C8u, 0x7DC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC4D0u;
label_7dc4d0:
    // 0x7dc4d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dc4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7dc4d4:
    // 0x7dc4d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dc4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dc4d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dc4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc4dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dc4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc4e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC4E4u;
        // 0x7dc4e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC4ECu;
    // 0x7dc4ec: 0x0  nop
    ctx->pc = 0x7dc4ecu;
    // NOP
}
