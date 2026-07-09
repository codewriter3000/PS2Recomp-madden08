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

// Function: sub_007D1D50
// Address: 0x7d1d50 - 0x7d1e10
void sub_007D1D50_0x7d1d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1D50_0x7d1d50");
#endif

    switch (ctx->pc) {
        case 0x7d1d50u: goto label_7d1d50;
        case 0x7d1d54u: goto label_7d1d54;
        case 0x7d1d58u: goto label_7d1d58;
        case 0x7d1d5cu: goto label_7d1d5c;
        case 0x7d1d60u: goto label_7d1d60;
        case 0x7d1d64u: goto label_7d1d64;
        case 0x7d1d68u: goto label_7d1d68;
        case 0x7d1d6cu: goto label_7d1d6c;
        case 0x7d1d70u: goto label_7d1d70;
        case 0x7d1d74u: goto label_7d1d74;
        case 0x7d1d78u: goto label_7d1d78;
        case 0x7d1d7cu: goto label_7d1d7c;
        case 0x7d1d80u: goto label_7d1d80;
        case 0x7d1d84u: goto label_7d1d84;
        case 0x7d1d88u: goto label_7d1d88;
        case 0x7d1d8cu: goto label_7d1d8c;
        case 0x7d1d90u: goto label_7d1d90;
        case 0x7d1d94u: goto label_7d1d94;
        case 0x7d1d98u: goto label_7d1d98;
        case 0x7d1d9cu: goto label_7d1d9c;
        case 0x7d1da0u: goto label_7d1da0;
        case 0x7d1da4u: goto label_7d1da4;
        case 0x7d1da8u: goto label_7d1da8;
        case 0x7d1dacu: goto label_7d1dac;
        case 0x7d1db0u: goto label_7d1db0;
        case 0x7d1db4u: goto label_7d1db4;
        case 0x7d1db8u: goto label_7d1db8;
        case 0x7d1dbcu: goto label_7d1dbc;
        case 0x7d1dc0u: goto label_7d1dc0;
        case 0x7d1dc4u: goto label_7d1dc4;
        case 0x7d1dc8u: goto label_7d1dc8;
        case 0x7d1dccu: goto label_7d1dcc;
        case 0x7d1dd0u: goto label_7d1dd0;
        case 0x7d1dd4u: goto label_7d1dd4;
        case 0x7d1dd8u: goto label_7d1dd8;
        case 0x7d1ddcu: goto label_7d1ddc;
        case 0x7d1de0u: goto label_7d1de0;
        case 0x7d1de4u: goto label_7d1de4;
        case 0x7d1de8u: goto label_7d1de8;
        case 0x7d1decu: goto label_7d1dec;
        case 0x7d1df0u: goto label_7d1df0;
        case 0x7d1df4u: goto label_7d1df4;
        case 0x7d1df8u: goto label_7d1df8;
        case 0x7d1dfcu: goto label_7d1dfc;
        case 0x7d1e00u: goto label_7d1e00;
        case 0x7d1e04u: goto label_7d1e04;
        case 0x7d1e08u: goto label_7d1e08;
        case 0x7d1e0cu: goto label_7d1e0c;
        default: break;
    }

    ctx->pc = 0x7d1d50u;

label_7d1d50:
    // 0x7d1d50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7d1d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7d1d54:
    // 0x7d1d54: 0x8f825984  lw          $v0, 0x5984($gp)
    ctx->pc = 0x7d1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22916)));
label_7d1d58:
    // 0x7d1d58: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7d1d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7d1d5c:
    // 0x7d1d5c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7d1d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7d1d60:
    // 0x7d1d60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d1d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d1d64:
    // 0x7d1d64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7d1d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7d1d68:
    // 0x7d1d68: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x7d1d68u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7d1d6c:
    // 0x7d1d6c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7d1d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7d1d70:
    // 0x7d1d70: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7d1d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7d1d74:
    // 0x7d1d74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7d1d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7d1d78:
    // 0x7d1d78: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_7d1d7c:
    if (ctx->pc == 0x7D1D7Cu) {
        ctx->pc = 0x7D1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1D78u;
        // 0x7d1d7c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1D80u;
        goto label_7d1d80;
    }
    ctx->pc = 0x7D1D78u;
    {
        const bool branch_taken_0x7d1d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1D78u;
        // 0x7d1d7c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1d78) {
            ctx->pc = 0x7D1DE4u;
            goto label_7d1de4;
        }
    }
    ctx->pc = 0x7D1D80u;
label_7d1d80:
    // 0x7d1d80: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x7d1d80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7d1d84:
    // 0x7d1d84: 0x139140  sll         $s2, $s3, 5
    ctx->pc = 0x7d1d84u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
label_7d1d88:
    // 0x7d1d88: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7d1d88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d1d8c:
    // 0x7d1d8c: 0x2158818  mult        $s1, $s0, $s5
    ctx->pc = 0x7d1d8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_7d1d90:
    // 0x7d1d90: 0x8f835988  lw          $v1, 0x5988($gp)
    ctx->pc = 0x7d1d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22920)));
label_7d1d94:
    // 0x7d1d94: 0xa3b30000  sb          $s3, 0x0($sp)
    ctx->pc = 0x7d1d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
label_7d1d98:
    // 0x7d1d98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d1d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d1d9c:
    // 0x7d1d9c: 0x8f84598c  lw          $a0, 0x598C($gp)
    ctx->pc = 0x7d1d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d1da0:
    // 0x7d1da0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7d1da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7d1da4:
    // 0x7d1da4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7d1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7d1da8:
    // 0x7d1da8: 0x40f809  jalr        $v0
label_7d1dac:
    if (ctx->pc == 0x7D1DACu) {
        ctx->pc = 0x7D1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DA8u;
        // 0x7d1dac: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1DB0u;
        goto label_7d1db0;
    }
    ctx->pc = 0x7D1DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D1DB0u);
        ctx->pc = 0x7D1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DA8u;
        // 0x7d1dac: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1DA8u, 0x7D1DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D1DB0u;
label_7d1db0:
    // 0x7d1db0: 0x14540007  bne         $v0, $s4, . + 4 + (0x7 << 2)
label_7d1db4:
    if (ctx->pc == 0x7D1DB4u) {
        ctx->pc = 0x7D1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DB0u;
        // 0x7d1db4: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1DB8u;
        goto label_7d1db8;
    }
    ctx->pc = 0x7D1DB0u;
    {
        const bool branch_taken_0x7d1db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7D1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DB0u;
        // 0x7d1db4: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1db0) {
            ctx->pc = 0x7D1DD0u;
            goto label_7d1dd0;
        }
    }
    ctx->pc = 0x7D1DB8u;
label_7d1db8:
    // 0x7d1db8: 0x8f83598c  lw          $v1, 0x598C($gp)
    ctx->pc = 0x7d1db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d1dbc:
    // 0x7d1dbc: 0x8f825988  lw          $v0, 0x5988($gp)
    ctx->pc = 0x7d1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22920)));
label_7d1dc0:
    // 0x7d1dc0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x7d1dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_7d1dc4:
    // 0x7d1dc4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d1dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d1dc8:
    // 0x7d1dc8: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d1dcc:
    if (ctx->pc == 0x7D1DCCu) {
        ctx->pc = 0x7D1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DC8u;
        // 0x7d1dcc: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1DD0u;
        goto label_7d1dd0;
    }
    ctx->pc = 0x7D1DC8u;
    {
        const bool branch_taken_0x7d1dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DC8u;
        // 0x7d1dcc: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1dc8) {
            ctx->pc = 0x7D1DE4u;
            goto label_7d1de4;
        }
    }
    ctx->pc = 0x7D1DD0u;
label_7d1dd0:
    // 0x7d1dd0: 0x8f825984  lw          $v0, 0x5984($gp)
    ctx->pc = 0x7d1dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22916)));
label_7d1dd4:
    // 0x7d1dd4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x7d1dd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_7d1dd8:
    // 0x7d1dd8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d1dd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d1ddc:
    // 0x7d1ddc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_7d1de0:
    if (ctx->pc == 0x7D1DE0u) {
        ctx->pc = 0x7D1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DDCu;
        // 0x7d1de0: 0x2158818  mult        $s1, $s0, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1DE4u;
        goto label_7d1de4;
    }
    ctx->pc = 0x7D1DDCu;
    {
        const bool branch_taken_0x7d1ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1DDCu;
        // 0x7d1de0: 0x2158818  mult        $s1, $s0, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1ddc) {
            ctx->pc = 0x7D1D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1d90;
        }
    }
    ctx->pc = 0x7D1DE4u;
label_7d1de4:
    // 0x7d1de4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7d1de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d1de8:
    // 0x7d1de8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d1de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d1dec:
    // 0x7d1dec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7d1decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d1df0:
    // 0x7d1df0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7d1df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d1df4:
    // 0x7d1df4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7d1df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d1df8:
    // 0x7d1df8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7d1df8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d1dfc:
    // 0x7d1dfc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7d1dfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d1e00:
    // 0x7d1e00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d1e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1e04:
    // 0x7d1e04: 0x3e00008  jr          $ra
label_7d1e08:
    if (ctx->pc == 0x7D1E08u) {
        ctx->pc = 0x7D1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1E04u;
        // 0x7d1e08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1E0Cu;
        goto label_7d1e0c;
    }
    ctx->pc = 0x7D1E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1E04u;
        // 0x7d1e08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1E0Cu;
label_7d1e0c:
    // 0x7d1e0c: 0x0  nop
    ctx->pc = 0x7d1e0cu;
    // NOP
}
