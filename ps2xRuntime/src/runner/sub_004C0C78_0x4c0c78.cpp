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

// Function: sub_004C0C78
// Address: 0x4c0c78 - 0x4c0d40
void sub_004C0C78_0x4c0c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C0C78_0x4c0c78");
#endif

    switch (ctx->pc) {
        case 0x4c0c9cu: goto label_4c0c9c;
        case 0x4c0cccu: goto label_4c0ccc;
        case 0x4c0cf8u: goto label_4c0cf8;
        case 0x4c0d20u: goto label_4c0d20;
        default: break;
    }

    ctx->pc = 0x4c0c78u;

    // 0x4c0c78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c0c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c0c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c0c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c0c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0c84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c0c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0c88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c0c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c0c8c: 0x8e30031c  lw          $s0, 0x31C($s1)
    ctx->pc = 0x4c0c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c0c90: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4c0c90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4c0c94: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C0C94u;
    SET_GPR_U32(ctx, 31, 0x4C0C9Cu);
    ctx->pc = 0x4C0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0C94u;
    // 0x4c0c98: 0x92050001  lbu         $a1, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C0C94u, 0x4C0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0C9Cu;
label_4c0c9c:
    // 0x4c0c9c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c0c9cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c0ca0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c0ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0ca4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4c0ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4c0ca8: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x4c0ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x4c0cac: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c0cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c0cb0: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C0CB0u;
    {
        const bool branch_taken_0x4c0cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0CB0u;
        // 0x4c0cb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0cb0) {
            ctx->pc = 0x4C0CD0u;
            goto label_4c0cd0;
        }
    }
    ctx->pc = 0x4C0CB8u;
    // 0x4c0cb8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x4c0cb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x4c0cbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0CBCu;
    {
        const bool branch_taken_0x4c0cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0CBCu;
        // 0x4c0cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0cbc) {
            ctx->pc = 0x4C0CCCu;
            goto label_4c0ccc;
        }
    }
    ctx->pc = 0x4C0CC4u;
    // 0x4c0cc4: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4C0CC4u;
    SET_GPR_U32(ctx, 31, 0x4C0CCCu);
    ctx->pc = 0x4C0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0CC4u;
    // 0x4c0cc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4C0CC4u, 0x4C0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0CCCu;
label_4c0ccc:
    // 0x4c0ccc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0cccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c0cd0:
    // 0x4c0cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c0cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c0cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0CDCu;
        // 0x4c0ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0CE4u;
    // 0x4c0ce4: 0x0  nop
    ctx->pc = 0x4c0ce4u;
    // NOP
    // 0x4c0ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c0ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c0cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0cf0: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4C0CF0u;
    SET_GPR_U32(ctx, 31, 0x4C0CF8u);
    ctx->pc = 0x4C0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0CF0u;
    // 0x4c0cf4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4C0CF0u, 0x4C0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0CF8u;
label_4c0cf8:
    // 0x4c0cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0cfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d00: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0D00u;
        // 0x4c0d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0D08u;
    // 0x4c0d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c0d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c0d0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c0d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c0d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c0d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0d18: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4C0D18u;
    SET_GPR_U32(ctx, 31, 0x4C0D20u);
    ctx->pc = 0x4C0D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0D18u;
    // 0x4c0d1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4C0D18u, 0x4C0D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0D20u;
label_4c0d20:
    // 0x4c0d20: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4c0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c0d24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c0d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0d30: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x4c0d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c0d34: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0D34u;
        // 0x4c0d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0D3Cu;
    // 0x4c0d3c: 0x0  nop
    ctx->pc = 0x4c0d3cu;
    // NOP
}
