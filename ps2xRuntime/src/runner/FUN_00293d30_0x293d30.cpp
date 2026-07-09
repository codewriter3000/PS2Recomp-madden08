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

// Function: FUN_00293d30
// Address: 0x293d30 - 0x293e30
void FUN_00293d30_0x293d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00293d30_0x293d30");
#endif

    switch (ctx->pc) {
        case 0x293da8u: goto label_293da8;
        case 0x293de0u: goto label_293de0;
        case 0x293df4u: goto label_293df4;
        default: break;
    }

    ctx->pc = 0x293d30u;

    // 0x293d30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x293d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x293d34: 0x8f82f990  lw          $v0, -0x670($gp)
    ctx->pc = 0x293d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965648)));
    // 0x293d38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x293d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x293d3c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x293d3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293d40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x293d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x293d44: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x293d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293d48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x293d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x293d4c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x293d4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293d50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x293d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x293d54: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x293d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x293d58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x293d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x293d5c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x293D5Cu;
    {
        const bool branch_taken_0x293d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293D5Cu;
        // 0x293d60: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293d5c) {
            ctx->pc = 0x293DFCu;
            goto label_293dfc;
        }
    }
    ctx->pc = 0x293D64u;
    // 0x293d64: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x293d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x293d68: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x293d68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x293d6c: 0x24425d10  addiu       $v0, $v0, 0x5D10
    ctx->pc = 0x293d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23824));
    // 0x293d70: 0x588c0  sll         $s1, $a1, 3
    ctx->pc = 0x293d70u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x293d74: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x293d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x293d78: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x293d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x293d7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x293d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x293d80: 0x24635d40  addiu       $v1, $v1, 0x5D40
    ctx->pc = 0x293d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23872));
    // 0x293d84: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293d88: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x293d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293d8c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x293d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x293d90: 0x24a57bc8  addiu       $a1, $a1, 0x7BC8
    ctx->pc = 0x293d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31688));
    // 0x293d94: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x293d94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x293d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x293d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293d9c: 0xa4690004  sh          $t1, 0x4($v1)
    ctx->pc = 0x293d9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x885D44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885D44u, _value); } while (0);
    // 0x293da0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x293DA0u;
    SET_GPR_U32(ctx, 31, 0x293DA8u);
    ctx->pc = 0x293DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293DA0u;
    // 0x293da4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x293DA0u, 0x293DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293DA8u;
label_293da8:
    // 0x293da8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x293da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x293dac: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x293dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x293db0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x293db0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x293db4: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x293db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x293db8: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x293db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x293dbc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x293dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x293dc0: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x293dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x293dc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x293dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x293dc8: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x293dc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x293dcc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x293DCCu;
    {
        const bool branch_taken_0x293dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x293DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293DCCu;
        // 0x293dd0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293dcc) {
            ctx->pc = 0x293DE8u;
            goto label_293de8;
        }
    }
    ctx->pc = 0x293DD4u;
    // 0x293dd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x293dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293dd8: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x293DD8u;
    SET_GPR_U32(ctx, 31, 0x293DE0u);
    ctx->pc = 0x293DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293DD8u;
    // 0x293ddc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x293DD8u, 0x293DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293DE0u;
label_293de0:
    // 0x293de0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x293DE0u;
    {
        const bool branch_taken_0x293de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293DE0u;
        // 0x293de4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293de0) {
            ctx->pc = 0x293E18u;
            goto label_293e18;
        }
    }
    ctx->pc = 0x293DE8u;
label_293de8:
    // 0x293de8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x293de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293dec: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x293DECu;
    SET_GPR_U32(ctx, 31, 0x293DF4u);
    ctx->pc = 0x293DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293DECu;
    // 0x293df0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x293DECu, 0x293DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293DF4u;
label_293df4:
    // 0x293df4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x293DF4u;
    {
        const bool branch_taken_0x293df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293DF4u;
        // 0x293df8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293df4) {
            ctx->pc = 0x293E18u;
            goto label_293e18;
        }
    }
    ctx->pc = 0x293DFCu;
label_293dfc:
    // 0x293dfc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x293dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x293e00: 0x2446d148  addiu       $a2, $v0, -0x2EB8
    ctx->pc = 0x293e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x293e04: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x293e04u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D148u));
    // 0x293e08: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x293e08u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D149u));
    // 0x293e0c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x293e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x293e10: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x293e10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x293e14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x293e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_293e18:
    // 0x293e18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x293e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x293e1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x293e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x293e20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x293e20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x293e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293e28: 0x3e00008  jr          $ra
    ctx->pc = 0x293E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293E28u;
        // 0x293e2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293E30u;
}
