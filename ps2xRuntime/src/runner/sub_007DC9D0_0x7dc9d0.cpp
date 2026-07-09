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

// Function: sub_007DC9D0
// Address: 0x7dc9d0 - 0x7dca78
void sub_007DC9D0_0x7dc9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC9D0_0x7dc9d0");
#endif

    switch (ctx->pc) {
        case 0x7dca2cu: goto label_7dca2c;
        case 0x7dca3cu: goto label_7dca3c;
        case 0x7dca50u: goto label_7dca50;
        default: break;
    }

    ctx->pc = 0x7dc9d0u;

    // 0x7dc9d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dc9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dc9d4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc9d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dc9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dc9dc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dc9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dc9e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dc9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dc9e4: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc9e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dc9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dc9ec: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dc9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dc9f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dc9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dc9f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc9fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dc9fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dca00: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7dca00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dca04: 0x8e070038  lw          $a3, 0x38($s0)
    ctx->pc = 0x7dca04u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dca08: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dca08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dca0c: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x7dca0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x7dca10: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7DCA10u;
    {
        const bool branch_taken_0x7dca10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCA10u;
        // 0x7dca14: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dca10) {
            ctx->pc = 0x7DCA50u;
            goto label_7dca50;
        }
    }
    ctx->pc = 0x7DCA18u;
    // 0x7dca18: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dca18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dca1c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCA1Cu;
    {
        const bool branch_taken_0x7dca1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dca1c) {
            ctx->pc = 0x7DCA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCA1Cu;
            // 0x7dca20: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCA30u;
            goto label_7dca30;
        }
    }
    ctx->pc = 0x7DCA24u;
    // 0x7dca24: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCA24u;
    SET_GPR_U32(ctx, 31, 0x7DCA2Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCA24u, 0x7DCA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCA2Cu;
label_7dca2c:
    // 0x7dca2c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7dca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7dca30:
    // 0x7dca30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7dca30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dca34: 0xc1e336c  jal         func_78CDB0
    ctx->pc = 0x7DCA34u;
    SET_GPR_U32(ctx, 31, 0x7DCA3Cu);
    ctx->pc = 0x7DCA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCA34u;
    // 0x7dca38: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CDB0u, 0x7DCA34u, 0x7DCA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCA3Cu;
label_7dca3c:
    // 0x7dca3c: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dca3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dca40: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCA40u;
    {
        const bool branch_taken_0x7dca40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCA40u;
        // 0x7dca44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dca40) {
            ctx->pc = 0x7DCA54u;
            goto label_7dca54;
        }
    }
    ctx->pc = 0x7DCA48u;
    // 0x7dca48: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCA48u;
    SET_GPR_U32(ctx, 31, 0x7DCA50u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCA48u, 0x7DCA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCA50u;
label_7dca50:
    // 0x7dca50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dca50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7dca54:
    // 0x7dca54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dca54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dca58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dca58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dca5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dca5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dca60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dca60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dca64: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCA64u;
        // 0x7dca68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCA6Cu;
    // 0x7dca6c: 0x0  nop
    ctx->pc = 0x7dca6cu;
    // NOP
    // 0x7dca70: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7dca70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7dca74: 0x0  nop
    ctx->pc = 0x7dca74u;
    // NOP
}
