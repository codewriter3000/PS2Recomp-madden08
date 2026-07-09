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

// Function: sub_00389F30
// Address: 0x389f30 - 0x389fe8
void sub_00389F30_0x389f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389F30_0x389f30");
#endif

    switch (ctx->pc) {
        case 0x389f30u: goto label_389f30;
        case 0x389f34u: goto label_389f34;
        case 0x389f38u: goto label_389f38;
        case 0x389f3cu: goto label_389f3c;
        case 0x389f40u: goto label_389f40;
        case 0x389f44u: goto label_389f44;
        case 0x389f48u: goto label_389f48;
        case 0x389f4cu: goto label_389f4c;
        case 0x389f50u: goto label_389f50;
        case 0x389f54u: goto label_389f54;
        case 0x389f58u: goto label_389f58;
        case 0x389f5cu: goto label_389f5c;
        case 0x389f60u: goto label_389f60;
        case 0x389f64u: goto label_389f64;
        case 0x389f68u: goto label_389f68;
        case 0x389f6cu: goto label_389f6c;
        case 0x389f70u: goto label_389f70;
        case 0x389f74u: goto label_389f74;
        case 0x389f78u: goto label_389f78;
        case 0x389f7cu: goto label_389f7c;
        case 0x389f80u: goto label_389f80;
        case 0x389f84u: goto label_389f84;
        case 0x389f88u: goto label_389f88;
        case 0x389f8cu: goto label_389f8c;
        case 0x389f90u: goto label_389f90;
        case 0x389f94u: goto label_389f94;
        case 0x389f98u: goto label_389f98;
        case 0x389f9cu: goto label_389f9c;
        case 0x389fa0u: goto label_389fa0;
        case 0x389fa4u: goto label_389fa4;
        case 0x389fa8u: goto label_389fa8;
        case 0x389facu: goto label_389fac;
        case 0x389fb0u: goto label_389fb0;
        case 0x389fb4u: goto label_389fb4;
        case 0x389fb8u: goto label_389fb8;
        case 0x389fbcu: goto label_389fbc;
        case 0x389fc0u: goto label_389fc0;
        case 0x389fc4u: goto label_389fc4;
        case 0x389fc8u: goto label_389fc8;
        case 0x389fccu: goto label_389fcc;
        case 0x389fd0u: goto label_389fd0;
        case 0x389fd4u: goto label_389fd4;
        case 0x389fd8u: goto label_389fd8;
        case 0x389fdcu: goto label_389fdc;
        case 0x389fe0u: goto label_389fe0;
        case 0x389fe4u: goto label_389fe4;
        default: break;
    }

    ctx->pc = 0x389f30u;

label_389f30:
    // 0x389f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x389f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_389f34:
    // 0x389f34: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x389f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389f38:
    // 0x389f38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x389f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_389f3c:
    // 0x389f3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x389f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_389f40:
    // 0x389f40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x389f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_389f44:
    // 0x389f44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x389f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_389f48:
    // 0x389f48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x389f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389f4c:
    // 0x389f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389f50:
    // 0x389f50: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x389f50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389f54:
    // 0x389f54: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x389f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_389f58:
    // 0x389f58: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389f5c:
    // 0x389f5c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389f60:
    // 0x389f60: 0x40f809  jalr        $v0
label_389f64:
    if (ctx->pc == 0x389F64u) {
        ctx->pc = 0x389F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F60u;
        // 0x389f64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389F68u;
        goto label_389f68;
    }
    ctx->pc = 0x389F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389F68u);
        ctx->pc = 0x389F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F60u;
        // 0x389f64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389F60u, 0x389F68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389F68u;
label_389f68:
    // 0x389f68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x389f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389f6c:
    // 0x389f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x389f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_389f70:
    // 0x389f70: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x389f70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_389f74:
    // 0x389f74: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x389f74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_389f78:
    // 0x389f78: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x389f78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_389f7c:
    // 0x389f7c: 0xc0e25bc  jal         func_3896F0
label_389f80:
    if (ctx->pc == 0x389F80u) {
        ctx->pc = 0x389F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F7Cu;
        // 0x389f80: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389F84u;
        goto label_389f84;
    }
    ctx->pc = 0x389F7Cu;
    SET_GPR_U32(ctx, 31, 0x389F84u);
    ctx->pc = 0x389F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389F7Cu;
    // 0x389f80: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x389F7Cu, 0x389F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389F84u;
label_389f84:
    // 0x389f84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x389f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_389f88:
    // 0x389f88: 0xc116efa  jal         func_45BBE8
label_389f8c:
    if (ctx->pc == 0x389F8Cu) {
        ctx->pc = 0x389F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F88u;
        // 0x389f8c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389F90u;
        goto label_389f90;
    }
    ctx->pc = 0x389F88u;
    SET_GPR_U32(ctx, 31, 0x389F90u);
    ctx->pc = 0x389F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389F88u;
    // 0x389f8c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x389F88u, 0x389F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389F90u;
label_389f90:
    // 0x389f90: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389f94:
    // 0x389f94: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389f98:
    // 0x389f98: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x389f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389f9c:
    // 0x389f9c: 0xa0f809  jalr        $a1
label_389fa0:
    if (ctx->pc == 0x389FA0u) {
        ctx->pc = 0x389FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F9Cu;
        // 0x389fa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389FA4u;
        goto label_389fa4;
    }
    ctx->pc = 0x389F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389FA4u);
        ctx->pc = 0x389FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F9Cu;
        // 0x389fa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389F9Cu, 0x389FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389FA4u;
label_389fa4:
    // 0x389fa4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389fa8:
    // 0x389fa8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x389fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_389fac:
    // 0x389fac: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x389facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_389fb0:
    // 0x389fb0: 0xa0f809  jalr        $a1
label_389fb4:
    if (ctx->pc == 0x389FB4u) {
        ctx->pc = 0x389FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389FB0u;
        // 0x389fb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389FB8u;
        goto label_389fb8;
    }
    ctx->pc = 0x389FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389FB8u);
        ctx->pc = 0x389FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389FB0u;
        // 0x389fb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389FB0u, 0x389FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389FB8u;
label_389fb8:
    // 0x389fb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x389fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_389fbc:
    // 0x389fbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x389fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389fc0:
    // 0x389fc0: 0x60f809  jalr        $v1
label_389fc4:
    if (ctx->pc == 0x389FC4u) {
        ctx->pc = 0x389FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389FC0u;
        // 0x389fc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389FC8u;
        goto label_389fc8;
    }
    ctx->pc = 0x389FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389FC8u);
        ctx->pc = 0x389FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389FC0u;
        // 0x389fc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389FC0u, 0x389FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389FC8u;
label_389fc8:
    // 0x389fc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x389fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_389fcc:
    // 0x389fcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x389fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_389fd0:
    // 0x389fd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x389fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389fd4:
    // 0x389fd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x389fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389fd8:
    // 0x389fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389fdc:
    // 0x389fdc: 0x3e00008  jr          $ra
label_389fe0:
    if (ctx->pc == 0x389FE0u) {
        ctx->pc = 0x389FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389FDCu;
        // 0x389fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389FE4u;
        goto label_389fe4;
    }
    ctx->pc = 0x389FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389FDCu;
        // 0x389fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389FE4u;
label_389fe4:
    // 0x389fe4: 0x0  nop
    ctx->pc = 0x389fe4u;
    // NOP
}
