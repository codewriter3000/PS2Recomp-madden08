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

// Function: FUN_00365f30
// Address: 0x365f30 - 0x3660c8
void FUN_00365f30_0x365f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365f30_0x365f30");
#endif

    switch (ctx->pc) {
        case 0x365f30u: goto label_365f30;
        case 0x365f34u: goto label_365f34;
        case 0x365f38u: goto label_365f38;
        case 0x365f3cu: goto label_365f3c;
        case 0x365f40u: goto label_365f40;
        case 0x365f44u: goto label_365f44;
        case 0x365f48u: goto label_365f48;
        case 0x365f4cu: goto label_365f4c;
        case 0x365f50u: goto label_365f50;
        case 0x365f54u: goto label_365f54;
        case 0x365f58u: goto label_365f58;
        case 0x365f5cu: goto label_365f5c;
        case 0x365f60u: goto label_365f60;
        case 0x365f64u: goto label_365f64;
        case 0x365f68u: goto label_365f68;
        case 0x365f6cu: goto label_365f6c;
        case 0x365f70u: goto label_365f70;
        case 0x365f74u: goto label_365f74;
        case 0x365f78u: goto label_365f78;
        case 0x365f7cu: goto label_365f7c;
        case 0x365f80u: goto label_365f80;
        case 0x365f84u: goto label_365f84;
        case 0x365f88u: goto label_365f88;
        case 0x365f8cu: goto label_365f8c;
        case 0x365f90u: goto label_365f90;
        case 0x365f94u: goto label_365f94;
        case 0x365f98u: goto label_365f98;
        case 0x365f9cu: goto label_365f9c;
        case 0x365fa0u: goto label_365fa0;
        case 0x365fa4u: goto label_365fa4;
        case 0x365fa8u: goto label_365fa8;
        case 0x365facu: goto label_365fac;
        case 0x365fb0u: goto label_365fb0;
        case 0x365fb4u: goto label_365fb4;
        case 0x365fb8u: goto label_365fb8;
        case 0x365fbcu: goto label_365fbc;
        case 0x365fc0u: goto label_365fc0;
        case 0x365fc4u: goto label_365fc4;
        case 0x365fc8u: goto label_365fc8;
        case 0x365fccu: goto label_365fcc;
        case 0x365fd0u: goto label_365fd0;
        case 0x365fd4u: goto label_365fd4;
        case 0x365fd8u: goto label_365fd8;
        case 0x365fdcu: goto label_365fdc;
        case 0x365fe0u: goto label_365fe0;
        case 0x365fe4u: goto label_365fe4;
        case 0x365fe8u: goto label_365fe8;
        case 0x365fecu: goto label_365fec;
        case 0x365ff0u: goto label_365ff0;
        case 0x365ff4u: goto label_365ff4;
        case 0x365ff8u: goto label_365ff8;
        case 0x365ffcu: goto label_365ffc;
        case 0x366000u: goto label_366000;
        case 0x366004u: goto label_366004;
        case 0x366008u: goto label_366008;
        case 0x36600cu: goto label_36600c;
        case 0x366010u: goto label_366010;
        case 0x366014u: goto label_366014;
        case 0x366018u: goto label_366018;
        case 0x36601cu: goto label_36601c;
        case 0x366020u: goto label_366020;
        case 0x366024u: goto label_366024;
        case 0x366028u: goto label_366028;
        case 0x36602cu: goto label_36602c;
        case 0x366030u: goto label_366030;
        case 0x366034u: goto label_366034;
        case 0x366038u: goto label_366038;
        case 0x36603cu: goto label_36603c;
        case 0x366040u: goto label_366040;
        case 0x366044u: goto label_366044;
        case 0x366048u: goto label_366048;
        case 0x36604cu: goto label_36604c;
        case 0x366050u: goto label_366050;
        case 0x366054u: goto label_366054;
        case 0x366058u: goto label_366058;
        case 0x36605cu: goto label_36605c;
        case 0x366060u: goto label_366060;
        case 0x366064u: goto label_366064;
        case 0x366068u: goto label_366068;
        case 0x36606cu: goto label_36606c;
        case 0x366070u: goto label_366070;
        case 0x366074u: goto label_366074;
        case 0x366078u: goto label_366078;
        case 0x36607cu: goto label_36607c;
        case 0x366080u: goto label_366080;
        case 0x366084u: goto label_366084;
        case 0x366088u: goto label_366088;
        case 0x36608cu: goto label_36608c;
        case 0x366090u: goto label_366090;
        case 0x366094u: goto label_366094;
        case 0x366098u: goto label_366098;
        case 0x36609cu: goto label_36609c;
        case 0x3660a0u: goto label_3660a0;
        case 0x3660a4u: goto label_3660a4;
        case 0x3660a8u: goto label_3660a8;
        case 0x3660acu: goto label_3660ac;
        case 0x3660b0u: goto label_3660b0;
        case 0x3660b4u: goto label_3660b4;
        case 0x3660b8u: goto label_3660b8;
        case 0x3660bcu: goto label_3660bc;
        case 0x3660c0u: goto label_3660c0;
        case 0x3660c4u: goto label_3660c4;
        default: break;
    }

    ctx->pc = 0x365f30u;

label_365f30:
    // 0x365f30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x365f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_365f34:
    // 0x365f34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x365f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_365f38:
    // 0x365f38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x365f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_365f3c:
    // 0x365f3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365f40:
    // 0x365f40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x365f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_365f44:
    // 0x365f44: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x365f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_365f48:
    // 0x365f48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x365f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365f4c:
    // 0x365f4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x365f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_365f50:
    // 0x365f50: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x365f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_365f54:
    // 0x365f54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_365f58:
    if (ctx->pc == 0x365F58u) {
        ctx->pc = 0x365F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F54u;
        // 0x365f58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F5Cu;
        goto label_365f5c;
    }
    ctx->pc = 0x365F54u;
    {
        const bool branch_taken_0x365f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F54u;
        // 0x365f58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f54) {
            ctx->pc = 0x365F80u;
            goto label_365f80;
        }
    }
    ctx->pc = 0x365F5Cu;
label_365f5c:
    // 0x365f5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x365f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_365f60:
    // 0x365f60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365f64:
    // 0x365f64: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x365f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_365f68:
    // 0x365f68: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_365f6c:
    // 0x365f6c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x365f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365f70:
    // 0x365f70: 0x60f809  jalr        $v1
label_365f74:
    if (ctx->pc == 0x365F74u) {
        ctx->pc = 0x365F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F70u;
        // 0x365f74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F78u;
        goto label_365f78;
    }
    ctx->pc = 0x365F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365F78u);
        ctx->pc = 0x365F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F70u;
        // 0x365f74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365F70u, 0x365F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365F78u;
label_365f78:
    // 0x365f78: 0x1000004c  b           . + 4 + (0x4C << 2)
label_365f7c:
    if (ctx->pc == 0x365F7Cu) {
        ctx->pc = 0x365F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F78u;
        // 0x365f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F80u;
        goto label_365f80;
    }
    ctx->pc = 0x365F78u;
    {
        const bool branch_taken_0x365f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F78u;
        // 0x365f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f78) {
            ctx->pc = 0x3660ACu;
            goto label_3660ac;
        }
    }
    ctx->pc = 0x365F80u;
label_365f80:
    // 0x365f80: 0x8f852d64  lw          $a1, 0x2D64($gp)
    ctx->pc = 0x365f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11620)));
label_365f84:
    // 0x365f84: 0xc0d9d72  jal         func_3675C8
label_365f88:
    if (ctx->pc == 0x365F88u) {
        ctx->pc = 0x365F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F84u;
        // 0x365f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F8Cu;
        goto label_365f8c;
    }
    ctx->pc = 0x365F84u;
    SET_GPR_U32(ctx, 31, 0x365F8Cu);
    ctx->pc = 0x365F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365F84u;
    // 0x365f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x365F84u, 0x365F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F8Cu;
label_365f8c:
    // 0x365f8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_365f90:
    if (ctx->pc == 0x365F90u) {
        ctx->pc = 0x365F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F8Cu;
        // 0x365f90: 0x2671002c  addiu       $s1, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F94u;
        goto label_365f94;
    }
    ctx->pc = 0x365F8Cu;
    {
        const bool branch_taken_0x365f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F8Cu;
        // 0x365f90: 0x2671002c  addiu       $s1, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f8c) {
            ctx->pc = 0x365FC8u;
            goto label_365fc8;
        }
    }
    ctx->pc = 0x365F94u;
label_365f94:
    // 0x365f94: 0xc115ad6  jal         func_456B58
label_365f98:
    if (ctx->pc == 0x365F98u) {
        ctx->pc = 0x365F9Cu;
        goto label_365f9c;
    }
    ctx->pc = 0x365F94u;
    SET_GPR_U32(ctx, 31, 0x365F9Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x365F94u, 0x365F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F9Cu;
label_365f9c:
    // 0x365f9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x365f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365fa0:
    // 0x365fa0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x365fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_365fa4:
    // 0x365fa4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x365fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_365fa8:
    // 0x365fa8: 0xa0f809  jalr        $a1
label_365fac:
    if (ctx->pc == 0x365FACu) {
        ctx->pc = 0x365FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FA8u;
        // 0x365fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FB0u;
        goto label_365fb0;
    }
    ctx->pc = 0x365FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365FB0u);
        ctx->pc = 0x365FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FA8u;
        // 0x365fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365FA8u, 0x365FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365FB0u;
label_365fb0:
    // 0x365fb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x365fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_365fb4:
    // 0x365fb4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x365fb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_365fb8:
    // 0x365fb8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x365fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_365fbc:
    // 0x365fbc: 0xa0f809  jalr        $a1
label_365fc0:
    if (ctx->pc == 0x365FC0u) {
        ctx->pc = 0x365FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FBCu;
        // 0x365fc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FC4u;
        goto label_365fc4;
    }
    ctx->pc = 0x365FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365FC4u);
        ctx->pc = 0x365FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FBCu;
        // 0x365fc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365FBCu, 0x365FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365FC4u;
label_365fc4:
    // 0x365fc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x365fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365fc8:
    // 0x365fc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x365fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365fcc:
    // 0x365fcc: 0xc117b46  jal         func_45ED18
label_365fd0:
    if (ctx->pc == 0x365FD0u) {
        ctx->pc = 0x365FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FCCu;
        // 0x365fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FD4u;
        goto label_365fd4;
    }
    ctx->pc = 0x365FCCu;
    SET_GPR_U32(ctx, 31, 0x365FD4u);
    ctx->pc = 0x365FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365FCCu;
    // 0x365fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x365FCCu, 0x365FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365FD4u;
label_365fd4:
    // 0x365fd4: 0xc117170  jal         func_45C5C0
label_365fd8:
    if (ctx->pc == 0x365FD8u) {
        ctx->pc = 0x365FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FD4u;
        // 0x365fd8: 0xae720084  sw          $s2, 0x84($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FDCu;
        goto label_365fdc;
    }
    ctx->pc = 0x365FD4u;
    SET_GPR_U32(ctx, 31, 0x365FDCu);
    ctx->pc = 0x365FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365FD4u;
    // 0x365fd8: 0xae720084  sw          $s2, 0x84($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365FD4u, 0x365FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365FDCu;
label_365fdc:
    // 0x365fdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x365fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_365fe0:
    // 0x365fe0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x365fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365fe4:
    // 0x365fe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365fe8:
    // 0x365fe8: 0xc11600c  jal         func_458030
label_365fec:
    if (ctx->pc == 0x365FECu) {
        ctx->pc = 0x365FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FE8u;
        // 0x365fec: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FF0u;
        goto label_365ff0;
    }
    ctx->pc = 0x365FE8u;
    SET_GPR_U32(ctx, 31, 0x365FF0u);
    ctx->pc = 0x365FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365FE8u;
    // 0x365fec: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x365FE8u, 0x365FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365FF0u;
label_365ff0:
    // 0x365ff0: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x365ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_365ff4:
    // 0x365ff4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x365ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_365ff8:
    // 0x365ff8: 0x261004f8  addiu       $s0, $s0, 0x4F8
    ctx->pc = 0x365ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
label_365ffc:
    // 0x365ffc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x365ffcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_366000:
    // 0x366000: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x366000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_366004:
    // 0x366004: 0x40f809  jalr        $v0
label_366008:
    if (ctx->pc == 0x366008u) {
        ctx->pc = 0x366008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366004u;
        // 0x366008: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36600Cu;
        goto label_36600c;
    }
    ctx->pc = 0x366004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36600Cu);
        ctx->pc = 0x366008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366004u;
        // 0x366008: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366004u, 0x36600Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36600Cu;
label_36600c:
    // 0x36600c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36600cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_366010:
    // 0x366010: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366014:
    // 0x366014: 0xc116110  jal         func_458440
label_366018:
    if (ctx->pc == 0x366018u) {
        ctx->pc = 0x366018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366014u;
        // 0x366018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36601Cu;
        goto label_36601c;
    }
    ctx->pc = 0x366014u;
    SET_GPR_U32(ctx, 31, 0x36601Cu);
    ctx->pc = 0x366018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366014u;
    // 0x366018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x366014u, 0x36601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36601Cu;
label_36601c:
    // 0x36601c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36601cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_366020:
    // 0x366020: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x366020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_366024:
    // 0x366024: 0x24a5eee8  addiu       $a1, $a1, -0x1118
    ctx->pc = 0x366024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962920));
label_366028:
    // 0x366028: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x366028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36602c:
    // 0x36602c: 0xc1161a0  jal         func_458680
label_366030:
    if (ctx->pc == 0x366030u) {
        ctx->pc = 0x366030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36602Cu;
        // 0x366030: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366034u;
        goto label_366034;
    }
    ctx->pc = 0x36602Cu;
    SET_GPR_U32(ctx, 31, 0x366034u);
    ctx->pc = 0x366030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36602Cu;
    // 0x366030: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x36602Cu, 0x366034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366034u;
label_366034:
    // 0x366034: 0xc117a02  jal         func_45E808
label_366038:
    if (ctx->pc == 0x366038u) {
        ctx->pc = 0x36603Cu;
        goto label_36603c;
    }
    ctx->pc = 0x366034u;
    SET_GPR_U32(ctx, 31, 0x36603Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x366034u, 0x36603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36603Cu;
label_36603c:
    // 0x36603c: 0xc117170  jal         func_45C5C0
label_366040:
    if (ctx->pc == 0x366040u) {
        ctx->pc = 0x366040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36603Cu;
        // 0x366040: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366044u;
        goto label_366044;
    }
    ctx->pc = 0x36603Cu;
    SET_GPR_U32(ctx, 31, 0x366044u);
    ctx->pc = 0x366040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36603Cu;
    // 0x366040: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36603Cu, 0x366044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366044u;
label_366044:
    // 0x366044: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x366044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366048:
    // 0x366048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36604c:
    // 0x36604c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36604cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366050:
    // 0x366050: 0xc115ce6  jal         func_457398
label_366054:
    if (ctx->pc == 0x366054u) {
        ctx->pc = 0x366054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366050u;
        // 0x366054: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366058u;
        goto label_366058;
    }
    ctx->pc = 0x366050u;
    SET_GPR_U32(ctx, 31, 0x366058u);
    ctx->pc = 0x366054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366050u;
    // 0x366054: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x366050u, 0x366058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366058u;
label_366058:
    // 0x366058: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x366058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36605c:
    // 0x36605c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36605cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366060:
    // 0x366060: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x366060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_366064:
    // 0x366064: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x366064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_366068:
    // 0x366068: 0x40f809  jalr        $v0
label_36606c:
    if (ctx->pc == 0x36606Cu) {
        ctx->pc = 0x36606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366068u;
        // 0x36606c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366070u;
        goto label_366070;
    }
    ctx->pc = 0x366068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366070u);
        ctx->pc = 0x36606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366068u;
        // 0x36606c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366068u, 0x366070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366070u;
label_366070:
    // 0x366070: 0x26660024  addiu       $a2, $s3, 0x24
    ctx->pc = 0x366070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_366074:
    // 0x366074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366078:
    // 0x366078: 0xc0d9636  jal         func_3658D8
label_36607c:
    if (ctx->pc == 0x36607Cu) {
        ctx->pc = 0x36607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366078u;
        // 0x36607c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366080u;
        goto label_366080;
    }
    ctx->pc = 0x366078u;
    SET_GPR_U32(ctx, 31, 0x366080u);
    ctx->pc = 0x36607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366078u;
    // 0x36607c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3658D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3658D8u, 0x366078u, 0x366080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366080u;
label_366080:
    // 0x366080: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x366080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366084:
    // 0x366084: 0xc117a4c  jal         func_45E930
label_366088:
    if (ctx->pc == 0x366088u) {
        ctx->pc = 0x366088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366084u;
        // 0x366088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36608Cu;
        goto label_36608c;
    }
    ctx->pc = 0x366084u;
    SET_GPR_U32(ctx, 31, 0x36608Cu);
    ctx->pc = 0x366088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366084u;
    // 0x366088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x366084u, 0x36608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36608Cu;
label_36608c:
    // 0x36608c: 0xc1197a2  jal         func_465E88
label_366090:
    if (ctx->pc == 0x366090u) {
        ctx->pc = 0x366090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36608Cu;
        // 0x366090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366094u;
        goto label_366094;
    }
    ctx->pc = 0x36608Cu;
    SET_GPR_U32(ctx, 31, 0x366094u);
    ctx->pc = 0x366090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36608Cu;
    // 0x366090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x36608Cu, 0x366094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366094u;
label_366094:
    // 0x366094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x366094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366098:
    // 0x366098: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x366098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36609c:
    // 0x36609c: 0xae700040  sw          $s0, 0x40($s3)
    ctx->pc = 0x36609cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 16));
label_3660a0:
    // 0x3660a0: 0xc11608c  jal         func_458230
label_3660a4:
    if (ctx->pc == 0x3660A4u) {
        ctx->pc = 0x3660A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660A0u;
        // 0x3660a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3660A8u;
        goto label_3660a8;
    }
    ctx->pc = 0x3660A0u;
    SET_GPR_U32(ctx, 31, 0x3660A8u);
    ctx->pc = 0x3660A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3660A0u;
    // 0x3660a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3660A0u, 0x3660A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3660A8u;
label_3660a8:
    // 0x3660a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3660a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3660ac:
    // 0x3660ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3660acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3660b0:
    // 0x3660b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3660b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3660b4:
    // 0x3660b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3660b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3660b8:
    // 0x3660b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3660b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3660bc:
    // 0x3660bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3660bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3660c0:
    // 0x3660c0: 0x3e00008  jr          $ra
label_3660c4:
    if (ctx->pc == 0x3660C4u) {
        ctx->pc = 0x3660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660C0u;
        // 0x3660c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3660C8u;
        goto label_fallthrough_0x3660c0;
    }
    ctx->pc = 0x3660C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660C0u;
        // 0x3660c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3660C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3660c0:
    ctx->pc = 0x3660C8u;
}
