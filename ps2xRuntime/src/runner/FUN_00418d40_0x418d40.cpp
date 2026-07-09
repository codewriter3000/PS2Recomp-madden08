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

// Function: FUN_00418d40
// Address: 0x418d40 - 0x418e18
void FUN_00418d40_0x418d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418d40_0x418d40");
#endif

    switch (ctx->pc) {
        case 0x418d68u: goto label_418d68;
        case 0x418d78u: goto label_418d78;
        case 0x418d90u: goto label_418d90;
        case 0x418d9cu: goto label_418d9c;
        case 0x418dbcu: goto label_418dbc;
        case 0x418dc4u: goto label_418dc4;
        case 0x418df0u: goto label_418df0;
        default: break;
    }

    ctx->pc = 0x418d40u;

    // 0x418d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x418d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x418d44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x418d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x418d48: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x418d48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x418d4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x418d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x418d50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x418d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x418d54: 0x26108748  addiu       $s0, $s0, -0x78B8
    ctx->pc = 0x418d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936392));
    // 0x418d58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x418d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x418d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x418d60: 0xc1059ca  jal         func_416728
    ctx->pc = 0x418D60u;
    SET_GPR_U32(ctx, 31, 0x418D68u);
    ctx->pc = 0x418D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418D60u;
    // 0x418d64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x418D60u, 0x418D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418D68u;
label_418d68:
    // 0x418d68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x418d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x418d6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x418d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x418d70: 0xc1059ca  jal         func_416728
    ctx->pc = 0x418D70u;
    SET_GPR_U32(ctx, 31, 0x418D78u);
    ctx->pc = 0x418D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418D70u;
    // 0x418d74: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x418D70u, 0x418D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418D78u;
label_418d78:
    // 0x418d78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x418d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x418d7c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x418d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x418d80: 0x1a60001e  blez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x418D80u;
    {
        const bool branch_taken_0x418d80 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x418D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418D80u;
        // 0x418d84: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418d80) {
            ctx->pc = 0x418DFCu;
            goto label_418dfc;
        }
    }
    ctx->pc = 0x418D88u;
    // 0x418d88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x418d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418d8c: 0x0  nop
    ctx->pc = 0x418d8cu;
    // NOP
label_418d90:
    // 0x418d90: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x418d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x418d94: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x418D94u;
    SET_GPR_U32(ctx, 31, 0x418D9Cu);
    ctx->pc = 0x418D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418D94u;
    // 0x418d98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x418D94u, 0x418D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418D9Cu;
label_418d9c:
    // 0x418d9c: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x418d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x418da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x418da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418da4: 0xc62e0010  lwc1        $f14, 0x10($s1)
    ctx->pc = 0x418da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x418da8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x418da8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x418dac: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x418dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x418db0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x418db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x418db4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x418DB4u;
    SET_GPR_U32(ctx, 31, 0x418DBCu);
    ctx->pc = 0x418DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418DB4u;
    // 0x418db8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x418DB4u, 0x418DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418DBCu;
label_418dbc:
    // 0x418dbc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x418DBCu;
    SET_GPR_U32(ctx, 31, 0x418DC4u);
    ctx->pc = 0x418DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418DBCu;
    // 0x418dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x418DBCu, 0x418DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418DC4u;
label_418dc4:
    // 0x418dc4: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x418dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x418dc8: 0x2407009c  addiu       $a3, $zero, 0x9C
    ctx->pc = 0x418dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x418dcc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x418dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x418dd0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x418dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418dd4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x418dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x418dd8: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x418dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x418ddc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x418ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x418de0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x418de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x418de4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x418de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x418de8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x418DE8u;
    SET_GPR_U32(ctx, 31, 0x418DF0u);
    ctx->pc = 0x418DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418DE8u;
    // 0x418dec: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x418DE8u, 0x418DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418DF0u;
label_418df0:
    // 0x418df0: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x418df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x418df4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x418DF4u;
    {
        const bool branch_taken_0x418df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x418DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418DF4u;
        // 0x418df8: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418df4) {
            ctx->pc = 0x418D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_418d90;
        }
    }
    ctx->pc = 0x418DFCu;
label_418dfc:
    // 0x418dfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x418dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x418e00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x418e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x418e04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x418e04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x418e08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x418e08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x418e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x418e10: 0x3e00008  jr          $ra
    ctx->pc = 0x418E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418E10u;
        // 0x418e14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418E18u;
}
