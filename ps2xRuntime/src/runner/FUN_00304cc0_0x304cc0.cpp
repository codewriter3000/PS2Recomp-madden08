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

// Function: FUN_00304cc0
// Address: 0x304cc0 - 0x304d88
void FUN_00304cc0_0x304cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304cc0_0x304cc0");
#endif

    switch (ctx->pc) {
        case 0x304d08u: goto label_304d08;
        case 0x304d1cu: goto label_304d1c;
        case 0x304d2cu: goto label_304d2c;
        case 0x304d58u: goto label_304d58;
        default: break;
    }

    ctx->pc = 0x304cc0u;

    // 0x304cc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x304cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x304cc4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x304cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x304cc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x304cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x304ccc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x304cccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304cd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x304cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x304cd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x304cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x304cd8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x304cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x304cdc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x304cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x304ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x304ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x304ce4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x304ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x304ce8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x304ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x304cec: 0x8c500050  lw          $s0, 0x50($v0)
    ctx->pc = 0x304cecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x304cf0: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x304CF0u;
    {
        const bool branch_taken_0x304cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x304CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304CF0u;
        // 0x304cf4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304cf0) {
            ctx->pc = 0x304D64u;
            goto label_304d64;
        }
    }
    ctx->pc = 0x304CF8u;
    // 0x304cf8: 0x24150013  addiu       $s5, $zero, 0x13
    ctx->pc = 0x304cf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x304cfc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x304cfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x304d00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x304d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x304d04: 0x0  nop
    ctx->pc = 0x304d04u;
    // NOP
label_304d08:
    // 0x304d08: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x304d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x304d0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x304D0Cu;
    {
        const bool branch_taken_0x304d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304D0Cu;
        // 0x304d10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304d0c) {
            ctx->pc = 0x304D58u;
            goto label_304d58;
        }
    }
    ctx->pc = 0x304D14u;
    // 0x304d14: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x304D14u;
    SET_GPR_U32(ctx, 31, 0x304D1Cu);
    ctx->pc = 0x304D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304D14u;
    // 0x304d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304D14u, 0x304D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304D1Cu;
label_304d1c:
    // 0x304d1c: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x304D1Cu;
    {
        const bool branch_taken_0x304d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x304d1c) {
            ctx->pc = 0x304D30u;
            goto label_304d30;
        }
    }
    ctx->pc = 0x304D24u;
    // 0x304d24: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x304D24u;
    SET_GPR_U32(ctx, 31, 0x304D2Cu);
    ctx->pc = 0x304D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304D24u;
    // 0x304d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304D24u, 0x304D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304D2Cu;
label_304d2c:
    // 0x304d2c: 0x282880a  movz        $s1, $s4, $v0
    ctx->pc = 0x304d2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
label_304d30:
    // 0x304d30: 0x5620000a  bnel        $s1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x304D30u;
    {
        const bool branch_taken_0x304d30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x304d30) {
            ctx->pc = 0x304D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304D30u;
            // 0x304d34: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304D5Cu;
            goto label_304d5c;
        }
    }
    ctx->pc = 0x304D38u;
    // 0x304d38: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x304d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x304d3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x304d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x304d40: 0x4630006  bgezl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x304D40u;
    {
        const bool branch_taken_0x304d40 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x304d40) {
            ctx->pc = 0x304D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304D40u;
            // 0x304d44: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304D5Cu;
            goto label_304d5c;
        }
    }
    ctx->pc = 0x304D48u;
    // 0x304d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x304d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304d4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x304d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304d50: 0xc0beff6  jal         func_2FBFD8
    ctx->pc = 0x304D50u;
    SET_GPR_U32(ctx, 31, 0x304D58u);
    ctx->pc = 0x304D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304D50u;
    // 0x304d54: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FBFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FBFD8u, 0x304D50u, 0x304D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304D58u;
label_304d58:
    // 0x304d58: 0x8e100050  lw          $s0, 0x50($s0)
    ctx->pc = 0x304d58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_304d5c:
    // 0x304d5c: 0x5600ffea  bnel        $s0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x304D5Cu;
    {
        const bool branch_taken_0x304d5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x304d5c) {
            ctx->pc = 0x304D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304D5Cu;
            // 0x304d60: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304d08;
        }
    }
    ctx->pc = 0x304D64u;
label_304d64:
    // 0x304d64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x304d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x304d68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x304d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x304d6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x304d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304d70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x304d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304d74: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x304d74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304d78: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x304d78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304d80: 0x3e00008  jr          $ra
    ctx->pc = 0x304D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304D80u;
        // 0x304d84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304D88u;
}
