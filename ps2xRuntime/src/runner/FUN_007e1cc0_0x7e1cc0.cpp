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

// Function: FUN_007e1cc0
// Address: 0x7e1cc0 - 0x7e1d78
void FUN_007e1cc0_0x7e1cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e1cc0_0x7e1cc0");
#endif

    switch (ctx->pc) {
        case 0x7e1cc0u: goto label_7e1cc0;
        case 0x7e1cc4u: goto label_7e1cc4;
        case 0x7e1cc8u: goto label_7e1cc8;
        case 0x7e1cccu: goto label_7e1ccc;
        case 0x7e1cd0u: goto label_7e1cd0;
        case 0x7e1cd4u: goto label_7e1cd4;
        case 0x7e1cd8u: goto label_7e1cd8;
        case 0x7e1cdcu: goto label_7e1cdc;
        case 0x7e1ce0u: goto label_7e1ce0;
        case 0x7e1ce4u: goto label_7e1ce4;
        case 0x7e1ce8u: goto label_7e1ce8;
        case 0x7e1cecu: goto label_7e1cec;
        case 0x7e1cf0u: goto label_7e1cf0;
        case 0x7e1cf4u: goto label_7e1cf4;
        case 0x7e1cf8u: goto label_7e1cf8;
        case 0x7e1cfcu: goto label_7e1cfc;
        case 0x7e1d00u: goto label_7e1d00;
        case 0x7e1d04u: goto label_7e1d04;
        case 0x7e1d08u: goto label_7e1d08;
        case 0x7e1d0cu: goto label_7e1d0c;
        case 0x7e1d10u: goto label_7e1d10;
        case 0x7e1d14u: goto label_7e1d14;
        case 0x7e1d18u: goto label_7e1d18;
        case 0x7e1d1cu: goto label_7e1d1c;
        case 0x7e1d20u: goto label_7e1d20;
        case 0x7e1d24u: goto label_7e1d24;
        case 0x7e1d28u: goto label_7e1d28;
        case 0x7e1d2cu: goto label_7e1d2c;
        case 0x7e1d30u: goto label_7e1d30;
        case 0x7e1d34u: goto label_7e1d34;
        case 0x7e1d38u: goto label_7e1d38;
        case 0x7e1d3cu: goto label_7e1d3c;
        case 0x7e1d40u: goto label_7e1d40;
        case 0x7e1d44u: goto label_7e1d44;
        case 0x7e1d48u: goto label_7e1d48;
        case 0x7e1d4cu: goto label_7e1d4c;
        case 0x7e1d50u: goto label_7e1d50;
        case 0x7e1d54u: goto label_7e1d54;
        case 0x7e1d58u: goto label_7e1d58;
        case 0x7e1d5cu: goto label_7e1d5c;
        case 0x7e1d60u: goto label_7e1d60;
        case 0x7e1d64u: goto label_7e1d64;
        case 0x7e1d68u: goto label_7e1d68;
        case 0x7e1d6cu: goto label_7e1d6c;
        case 0x7e1d70u: goto label_7e1d70;
        case 0x7e1d74u: goto label_7e1d74;
        default: break;
    }

    ctx->pc = 0x7e1cc0u;

label_7e1cc0:
    // 0x7e1cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e1cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7e1cc4:
    // 0x7e1cc4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x7e1cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_7e1cc8:
    // 0x7e1cc8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e1cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7e1ccc:
    // 0x7e1ccc: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x7e1cccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
label_7e1cd0:
    // 0x7e1cd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e1cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7e1cd4:
    // 0x7e1cd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e1cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1cd8:
    // 0x7e1cd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e1cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7e1cdc:
    // 0x7e1cdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e1cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e1ce0:
    // 0x7e1ce0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e1ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7e1ce4:
    // 0x7e1ce4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e1ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e1ce8:
    // 0x7e1ce8: 0x8f821f34  lw          $v0, 0x1F34($gp)
    ctx->pc = 0x7e1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
label_7e1cec:
    // 0x7e1cec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7e1cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e1cf0:
    // 0x7e1cf0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e1cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7e1cf4:
    // 0x7e1cf4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_7e1cf8:
    if (ctx->pc == 0x7E1CF8u) {
        ctx->pc = 0x7E1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1CF4u;
        // 0x7e1cf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1CFCu;
        goto label_7e1cfc;
    }
    ctx->pc = 0x7E1CF4u;
    {
        const bool branch_taken_0x7e1cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1CF4u;
        // 0x7e1cf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1cf4) {
            ctx->pc = 0x7E1D54u;
            goto label_7e1d54;
        }
    }
    ctx->pc = 0x7E1CFCu;
label_7e1cfc:
    // 0x7e1cfc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7e1cfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e1d00:
    // 0x7e1d00: 0x8f831f38  lw          $v1, 0x1F38($gp)
    ctx->pc = 0x7e1d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
label_7e1d04:
    // 0x7e1d04: 0x0  nop
    ctx->pc = 0x7e1d04u;
    // NOP
label_7e1d08:
    // 0x7e1d08: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7e1d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_7e1d0c:
    // 0x7e1d0c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7e1d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7e1d10:
    // 0x7e1d10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e1d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e1d14:
    // 0x7e1d14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e1d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e1d18:
    // 0x7e1d18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e1d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e1d1c:
    // 0x7e1d1c: 0x54830009  bnel        $a0, $v1, . + 4 + (0x9 << 2)
label_7e1d20:
    if (ctx->pc == 0x7E1D20u) {
        ctx->pc = 0x7E1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D1Cu;
        // 0x7e1d20: 0x8f821f34  lw          $v0, 0x1F34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1D24u;
        goto label_7e1d24;
    }
    ctx->pc = 0x7E1D1Cu;
    {
        const bool branch_taken_0x7e1d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e1d1c) {
            ctx->pc = 0x7E1D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1D1Cu;
            // 0x7e1d20: 0x8f821f34  lw          $v0, 0x1F34($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1D44u;
            goto label_7e1d44;
        }
    }
    ctx->pc = 0x7E1D24u;
label_7e1d24:
    // 0x7e1d24: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x7e1d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7e1d28:
    // 0x7e1d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e1d2c:
    // 0x7e1d2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e1d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e1d30:
    // 0x7e1d30: 0x40f809  jalr        $v0
label_7e1d34:
    if (ctx->pc == 0x7E1D34u) {
        ctx->pc = 0x7E1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D30u;
        // 0x7e1d34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1D38u;
        goto label_7e1d38;
    }
    ctx->pc = 0x7E1D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E1D38u);
        ctx->pc = 0x7E1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D30u;
        // 0x7e1d34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1D30u, 0x7E1D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E1D38u;
label_7e1d38:
    // 0x7e1d38: 0xa234001c  sb          $s4, 0x1C($s1)
    ctx->pc = 0x7e1d38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 20));
label_7e1d3c:
    // 0x7e1d3c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7e1d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e1d40:
    // 0x7e1d40: 0x8f821f34  lw          $v0, 0x1F34($gp)
    ctx->pc = 0x7e1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
label_7e1d44:
    // 0x7e1d44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e1d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7e1d48:
    // 0x7e1d48: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e1d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e1d4c:
    // 0x7e1d4c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_7e1d50:
    if (ctx->pc == 0x7E1D50u) {
        ctx->pc = 0x7E1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D4Cu;
        // 0x7e1d50: 0x8f831f38  lw          $v1, 0x1F38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1D54u;
        goto label_7e1d54;
    }
    ctx->pc = 0x7E1D4Cu;
    {
        const bool branch_taken_0x7e1d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D4Cu;
        // 0x7e1d50: 0x8f831f38  lw          $v1, 0x1F38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1d4c) {
            ctx->pc = 0x7E1D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1d08;
        }
    }
    ctx->pc = 0x7E1D54u;
label_7e1d54:
    // 0x7e1d54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e1d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e1d58:
    // 0x7e1d58: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7e1d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e1d5c:
    // 0x7e1d5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e1d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e1d60:
    // 0x7e1d60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e1d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e1d64:
    // 0x7e1d64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e1d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e1d68:
    // 0x7e1d68: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e1d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e1d6c:
    // 0x7e1d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e1d70:
    // 0x7e1d70: 0x3e00008  jr          $ra
label_7e1d74:
    if (ctx->pc == 0x7E1D74u) {
        ctx->pc = 0x7E1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D70u;
        // 0x7e1d74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1D78u;
        goto label_fallthrough_0x7e1d70;
    }
    ctx->pc = 0x7E1D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1D70u;
        // 0x7e1d74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7e1d70:
    ctx->pc = 0x7E1D78u;
}
