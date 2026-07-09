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

// Function: FUN_007dcc80
// Address: 0x7dcc80 - 0x7dcd18
void FUN_007dcc80_0x7dcc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dcc80_0x7dcc80");
#endif

    switch (ctx->pc) {
        case 0x7dccd4u: goto label_7dccd4;
        case 0x7dcce0u: goto label_7dcce0;
        case 0x7dccf4u: goto label_7dccf4;
        default: break;
    }

    ctx->pc = 0x7dcc80u;

    // 0x7dcc80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dcc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dcc84: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcc88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dcc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dcc8c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x7dcc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x7dcc90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dcc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dcc94: 0x34c6ff00  ori         $a2, $a2, 0xFF00
    ctx->pc = 0x7dcc94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65280);
    // 0x7dcc98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dcc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dcc9c: 0x24519880  addiu       $s1, $v0, -0x6780
    ctx->pc = 0x7dcc9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dcca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dcca4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dcca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dcca8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dcca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dccac: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x7dccacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dccb0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dccb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dccb4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7dccb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7dccb8: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DCCB8u;
    {
        const bool branch_taken_0x7dccb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCCB8u;
        // 0x7dccbc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dccb8) {
            ctx->pc = 0x7DCCFCu;
            goto label_7dccfc;
        }
    }
    ctx->pc = 0x7DCCC0u;
    // 0x7dccc0: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x7dccc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x7dccc4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCCC4u;
    {
        const bool branch_taken_0x7dccc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dccc4) {
            ctx->pc = 0x7DCCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCCC4u;
            // 0x7dccc8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCCD8u;
            goto label_7dccd8;
        }
    }
    ctx->pc = 0x7DCCCCu;
    // 0x7dcccc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCCCCu;
    SET_GPR_U32(ctx, 31, 0x7DCCD4u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCCCCu, 0x7DCCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCCD4u;
label_7dccd4:
    // 0x7dccd4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7dccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7dccd8:
    // 0x7dccd8: 0xc20ec0a  jal         func_83B028
    ctx->pc = 0x7DCCD8u;
    SET_GPR_U32(ctx, 31, 0x7DCCE0u);
    ctx->pc = 0x7DCCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCCD8u;
    // 0x7dccdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B028u, 0x7DCCD8u, 0x7DCCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCCE0u;
label_7dcce0:
    // 0x7dcce0: 0x92230038  lbu         $v1, 0x38($s1)
    ctx->pc = 0x7dcce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x7dcce4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DCCE4u;
    {
        const bool branch_taken_0x7dcce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCCE4u;
        // 0x7dcce8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcce4) {
            ctx->pc = 0x7DCD04u;
            goto label_7dcd04;
        }
    }
    ctx->pc = 0x7DCCECu;
    // 0x7dccec: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCCECu;
    SET_GPR_U32(ctx, 31, 0x7DCCF4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCCECu, 0x7DCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCCF4u;
label_7dccf4:
    // 0x7dccf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCCF4u;
    {
        const bool branch_taken_0x7dccf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DCCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCCF4u;
        // 0x7dccf8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dccf4) {
            ctx->pc = 0x7DCD04u;
            goto label_7dcd04;
        }
    }
    ctx->pc = 0x7DCCFCu;
label_7dccfc:
    // 0x7dccfc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7dccfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7dcd00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dcd00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7dcd04:
    // 0x7dcd04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dcd04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dcd08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dcd08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dcd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcd10: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCD10u;
        // 0x7dcd14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCD18u;
}
