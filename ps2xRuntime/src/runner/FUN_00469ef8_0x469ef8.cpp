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

// Function: FUN_00469ef8
// Address: 0x469ef8 - 0x469fac
void FUN_00469ef8_0x469ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00469ef8_0x469ef8");
#endif

    switch (ctx->pc) {
        case 0x469ef8u: goto label_469ef8;
        case 0x469efcu: goto label_469efc;
        case 0x469f00u: goto label_469f00;
        case 0x469f04u: goto label_469f04;
        case 0x469f08u: goto label_469f08;
        case 0x469f0cu: goto label_469f0c;
        case 0x469f10u: goto label_469f10;
        case 0x469f14u: goto label_469f14;
        case 0x469f18u: goto label_469f18;
        case 0x469f1cu: goto label_469f1c;
        case 0x469f20u: goto label_469f20;
        case 0x469f24u: goto label_469f24;
        case 0x469f28u: goto label_469f28;
        case 0x469f2cu: goto label_469f2c;
        case 0x469f30u: goto label_469f30;
        case 0x469f34u: goto label_469f34;
        case 0x469f38u: goto label_469f38;
        case 0x469f3cu: goto label_469f3c;
        case 0x469f40u: goto label_469f40;
        case 0x469f44u: goto label_469f44;
        case 0x469f48u: goto label_469f48;
        case 0x469f4cu: goto label_469f4c;
        case 0x469f50u: goto label_469f50;
        case 0x469f54u: goto label_469f54;
        case 0x469f58u: goto label_469f58;
        case 0x469f5cu: goto label_469f5c;
        case 0x469f60u: goto label_469f60;
        case 0x469f64u: goto label_469f64;
        case 0x469f68u: goto label_469f68;
        case 0x469f6cu: goto label_469f6c;
        case 0x469f70u: goto label_469f70;
        case 0x469f74u: goto label_469f74;
        case 0x469f78u: goto label_469f78;
        case 0x469f7cu: goto label_469f7c;
        case 0x469f80u: goto label_469f80;
        case 0x469f84u: goto label_469f84;
        case 0x469f88u: goto label_469f88;
        case 0x469f8cu: goto label_469f8c;
        case 0x469f90u: goto label_469f90;
        case 0x469f94u: goto label_469f94;
        case 0x469f98u: goto label_469f98;
        case 0x469f9cu: goto label_469f9c;
        case 0x469fa0u: goto label_469fa0;
        case 0x469fa4u: goto label_469fa4;
        case 0x469fa8u: goto label_469fa8;
        default: break;
    }

    ctx->pc = 0x469ef8u;

label_469ef8:
    // 0x469ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x469ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_469efc:
    // 0x469efc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x469efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_469f00:
    // 0x469f00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x469f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_469f04:
    // 0x469f04: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x469f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_469f08:
    // 0x469f08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x469f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_469f0c:
    // 0x469f0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x469f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_469f10:
    // 0x469f10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x469f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_469f14:
    // 0x469f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469f18:
    // 0x469f18: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x469f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_469f1c:
    // 0x469f1c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x469f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_469f20:
    // 0x469f20: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x469f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_469f24:
    // 0x469f24: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x469f24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_469f28:
    // 0x469f28: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x469f28u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_469f2c:
    // 0x469f2c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_469f30:
    if (ctx->pc == 0x469F30u) {
        ctx->pc = 0x469F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F2Cu;
        // 0x469f30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F34u;
        goto label_469f34;
    }
    ctx->pc = 0x469F2Cu;
    {
        const bool branch_taken_0x469f2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x469F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F2Cu;
        // 0x469f30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469f2c) {
            ctx->pc = 0x469F8Cu;
            goto label_469f8c;
        }
    }
    ctx->pc = 0x469F34u;
label_469f34:
    // 0x469f34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x469f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_469f38:
    // 0x469f38: 0xc117016  jal         func_45C058
label_469f3c:
    if (ctx->pc == 0x469F3Cu) {
        ctx->pc = 0x469F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F38u;
        // 0x469f3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F40u;
        goto label_469f40;
    }
    ctx->pc = 0x469F38u;
    SET_GPR_U32(ctx, 31, 0x469F40u);
    ctx->pc = 0x469F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469F38u;
    // 0x469f3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x469F38u, 0x469F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469F40u;
label_469f40:
    // 0x469f40: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x469f40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_469f44:
    // 0x469f44: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x469f44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469f48:
    // 0x469f48: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x469f48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_469f4c:
    // 0x469f4c: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x469f4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_469f50:
    // 0x469f50: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x469f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_469f54:
    // 0x469f54: 0xc115ad6  jal         func_456B58
label_469f58:
    if (ctx->pc == 0x469F58u) {
        ctx->pc = 0x469F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F54u;
        // 0x469f58: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F5Cu;
        goto label_469f5c;
    }
    ctx->pc = 0x469F54u;
    SET_GPR_U32(ctx, 31, 0x469F5Cu);
    ctx->pc = 0x469F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469F54u;
    // 0x469f58: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469F54u, 0x469F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469F5Cu;
label_469f5c:
    // 0x469f5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469f60:
    // 0x469f60: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x469f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_469f64:
    // 0x469f64: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x469f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_469f68:
    // 0x469f68: 0xa0f809  jalr        $a1
label_469f6c:
    if (ctx->pc == 0x469F6Cu) {
        ctx->pc = 0x469F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F68u;
        // 0x469f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F70u;
        goto label_469f70;
    }
    ctx->pc = 0x469F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469F70u);
        ctx->pc = 0x469F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F68u;
        // 0x469f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469F68u, 0x469F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469F70u;
label_469f70:
    // 0x469f70: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x469f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_469f74:
    // 0x469f74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x469f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_469f78:
    // 0x469f78: 0x60f809  jalr        $v1
label_469f7c:
    if (ctx->pc == 0x469F7Cu) {
        ctx->pc = 0x469F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F78u;
        // 0x469f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F80u;
        goto label_469f80;
    }
    ctx->pc = 0x469F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469F80u);
        ctx->pc = 0x469F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F78u;
        // 0x469f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469F78u, 0x469F80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469F80u;
label_469f80:
    // 0x469f80: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x469f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_469f84:
    // 0x469f84: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_469f88:
    if (ctx->pc == 0x469F88u) {
        ctx->pc = 0x469F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F84u;
        // 0x469f88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469F8Cu;
        goto label_469f8c;
    }
    ctx->pc = 0x469F84u;
    {
        const bool branch_taken_0x469f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x469F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469F84u;
        // 0x469f88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469f84) {
            ctx->pc = 0x469F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_469f38;
        }
    }
    ctx->pc = 0x469F8Cu;
label_469f8c:
    // 0x469f8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x469f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_469f90:
    // 0x469f90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x469f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_469f94:
    // 0x469f94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x469f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_469f98:
    // 0x469f98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x469f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469f9c:
    // 0x469f9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x469f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469fa0:
    // 0x469fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469fa4:
    // 0x469fa4: 0x3e00008  jr          $ra
label_469fa8:
    if (ctx->pc == 0x469FA8u) {
        ctx->pc = 0x469FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FA4u;
        // 0x469fa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469FACu;
        goto label_fallthrough_0x469fa4;
    }
    ctx->pc = 0x469FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FA4u;
        // 0x469fa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x469fa4:
    ctx->pc = 0x469FACu;
}
