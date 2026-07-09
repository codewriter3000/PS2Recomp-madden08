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

// Function: sub_007DCE48
// Address: 0x7dce48 - 0x7dcee8
void sub_007DCE48_0x7dce48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCE48_0x7dce48");
#endif

    switch (ctx->pc) {
        case 0x7dcea4u: goto label_7dcea4;
        case 0x7dceb4u: goto label_7dceb4;
        case 0x7dcec8u: goto label_7dcec8;
        default: break;
    }

    ctx->pc = 0x7dce48u;

    // 0x7dce48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dce48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dce4c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dce50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dce54: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dce54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dce58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dce5c: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dce5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dce60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dce64: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dce64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dce68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dce6c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dce70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dce70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dce74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dce74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dce78: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7dce78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dce7c: 0x8e070038  lw          $a3, 0x38($s0)
    ctx->pc = 0x7dce7cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dce80: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dce80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dce84: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x7dce84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x7dce88: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7DCE88u;
    {
        const bool branch_taken_0x7dce88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCE88u;
        // 0x7dce8c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dce88) {
            ctx->pc = 0x7DCEC8u;
            goto label_7dcec8;
        }
    }
    ctx->pc = 0x7DCE90u;
    // 0x7dce90: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dce90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dce94: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCE94u;
    {
        const bool branch_taken_0x7dce94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dce94) {
            ctx->pc = 0x7DCE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCE94u;
            // 0x7dce98: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCEA8u;
            goto label_7dcea8;
        }
    }
    ctx->pc = 0x7DCE9Cu;
    // 0x7dce9c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCE9Cu;
    SET_GPR_U32(ctx, 31, 0x7DCEA4u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCE9Cu, 0x7DCEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCEA4u;
label_7dcea4:
    // 0x7dcea4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7dcea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7dcea8:
    // 0x7dcea8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7dcea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dceac: 0xc20eb4e  jal         func_83AD38
    ctx->pc = 0x7DCEACu;
    SET_GPR_U32(ctx, 31, 0x7DCEB4u);
    ctx->pc = 0x7DCEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCEACu;
    // 0x7dceb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AD38u, 0x7DCEACu, 0x7DCEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCEB4u;
label_7dceb4:
    // 0x7dceb4: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dceb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dceb8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCEB8u;
    {
        const bool branch_taken_0x7dceb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCEB8u;
        // 0x7dcebc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dceb8) {
            ctx->pc = 0x7DCECCu;
            goto label_7dcecc;
        }
    }
    ctx->pc = 0x7DCEC0u;
    // 0x7dcec0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCEC0u;
    SET_GPR_U32(ctx, 31, 0x7DCEC8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCEC0u, 0x7DCEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCEC8u;
label_7dcec8:
    // 0x7dcec8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dcec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7dcecc:
    // 0x7dcecc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dceccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dced0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dced0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dced4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dced4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dced8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dced8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcedc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCEDCu;
        // 0x7dcee0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCEE4u;
    // 0x7dcee4: 0x0  nop
    ctx->pc = 0x7dcee4u;
    // NOP
}
