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

// Function: sub_007DCDA8
// Address: 0x7dcda8 - 0x7dce48
void sub_007DCDA8_0x7dcda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCDA8_0x7dcda8");
#endif

    switch (ctx->pc) {
        case 0x7dce04u: goto label_7dce04;
        case 0x7dce10u: goto label_7dce10;
        case 0x7dce24u: goto label_7dce24;
        default: break;
    }

    ctx->pc = 0x7dcda8u;

    // 0x7dcda8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dcda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dcdac: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcdb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dcdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dcdb4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dcdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dcdb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dcdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dcdbc: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dcdbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcdc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dcdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dcdc4: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dcdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dcdc8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dcdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dcdcc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dcdccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dcdd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dcdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dcdd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dcdd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcdd8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7dcdd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcddc: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x7dcddcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dcde0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dcde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dcde4: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x7dcde4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x7dcde8: 0x14c2000e  bne         $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DCDE8u;
    {
        const bool branch_taken_0x7dcde8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCDE8u;
        // 0x7dcdec: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcde8) {
            ctx->pc = 0x7DCE24u;
            goto label_7dce24;
        }
    }
    ctx->pc = 0x7DCDF0u;
    // 0x7dcdf0: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dcdf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcdf4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCDF4u;
    {
        const bool branch_taken_0x7dcdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCDF4u;
        // 0x7dcdf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcdf4) {
            ctx->pc = 0x7DCE08u;
            goto label_7dce08;
        }
    }
    ctx->pc = 0x7DCDFCu;
    // 0x7dcdfc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCDFCu;
    SET_GPR_U32(ctx, 31, 0x7DCE04u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCDFCu, 0x7DCE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCE04u;
label_7dce04:
    // 0x7dce04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dce04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7dce08:
    // 0x7dce08: 0xc1e342a  jal         func_78D0A8
    ctx->pc = 0x7DCE08u;
    SET_GPR_U32(ctx, 31, 0x7DCE10u);
    ctx->pc = 0x7DCE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCE08u;
    // 0x7dce0c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D0A8u, 0x7DCE08u, 0x7DCE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCE10u;
label_7dce10:
    // 0x7dce10: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dce10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dce14: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCE14u;
    {
        const bool branch_taken_0x7dce14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCE14u;
        // 0x7dce18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dce14) {
            ctx->pc = 0x7DCE24u;
            goto label_7dce24;
        }
    }
    ctx->pc = 0x7DCE1Cu;
    // 0x7dce1c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCE1Cu;
    SET_GPR_U32(ctx, 31, 0x7DCE24u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCE1Cu, 0x7DCE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCE24u;
label_7dce24:
    // 0x7dce24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7dce24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dce28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dce28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dce2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dce2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dce30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dce30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dce34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dce34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dce38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dce38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dce3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCE3Cu;
        // 0x7dce40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCE44u;
    // 0x7dce44: 0x0  nop
    ctx->pc = 0x7dce44u;
    // NOP
}
