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

// Function: FUN_00275ef8
// Address: 0x275ef8 - 0x275fe0
void FUN_00275ef8_0x275ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275ef8_0x275ef8");
#endif

    switch (ctx->pc) {
        case 0x275f60u: goto label_275f60;
        case 0x275f74u: goto label_275f74;
        case 0x275f98u: goto label_275f98;
        case 0x275fa4u: goto label_275fa4;
        case 0x275fc0u: goto label_275fc0;
        default: break;
    }

    ctx->pc = 0x275ef8u;

    // 0x275ef8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x275ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x275efc: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275f00: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x275f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x275f04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x275f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275f08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x275f08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x275f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x275f10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x275f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x275f14: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x275f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275f18: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x275f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x275f1c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x275f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x275f20: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x275F20u;
    {
        const bool branch_taken_0x275f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275F20u;
        // 0x275f24: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275f20) {
            ctx->pc = 0x275FC8u;
            goto label_275fc8;
        }
    }
    ctx->pc = 0x275F28u;
    // 0x275f28: 0x8f82f0b8  lw          $v0, -0xF48($gp)
    ctx->pc = 0x275f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x275f2c: 0x12220026  beq         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x275F2Cu;
    {
        const bool branch_taken_0x275f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x275F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275F2Cu;
        // 0x275f30: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x275f2c) {
            ctx->pc = 0x275FC8u;
            goto label_275fc8;
        }
    }
    ctx->pc = 0x275F34u;
    // 0x275f34: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x275f34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x275f38: 0x24c65620  addiu       $a2, $a2, 0x5620
    ctx->pc = 0x275f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22048));
    // 0x275f3c: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x275f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x275f40: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275f44: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x275f44u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x275f48: 0x24a5f820  addiu       $a1, $a1, -0x7E0
    ctx->pc = 0x275f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965280));
    // 0x275f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f50: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x275f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x275f54: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x275f54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x275f58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275F58u;
    SET_GPR_U32(ctx, 31, 0x275F60u);
    ctx->pc = 0x275F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275F58u;
    // 0x275f5c: 0x27a90068  addiu       $t1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275F58u, 0x275F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275F60u;
label_275f60:
    // 0x275f60: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x275F60u;
    {
        const bool branch_taken_0x275f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275F60u;
        // 0x275f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275f60) {
            ctx->pc = 0x275FCCu;
            goto label_275fcc;
        }
    }
    ctx->pc = 0x275F68u;
    // 0x275f68: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x275f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x275f6c: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x275F6Cu;
    SET_GPR_U32(ctx, 31, 0x275F74u);
    ctx->pc = 0x275F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275F6Cu;
    // 0x275f70: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x275F6Cu, 0x275F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275F74u;
label_275f74:
    // 0x275f74: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x275f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x275f78: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x275f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x275f7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x275f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f80: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x275f80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x275f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x275f88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f8c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x275f8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f90: 0xc09d69a  jal         func_275A68
    ctx->pc = 0x275F90u;
    SET_GPR_U32(ctx, 31, 0x275F98u);
    ctx->pc = 0x275F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275F90u;
    // 0x275f94: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275A68u, 0x275F90u, 0x275F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275F98u;
label_275f98:
    // 0x275f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x275f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275f9c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x275F9Cu;
    SET_GPR_U32(ctx, 31, 0x275FA4u);
    ctx->pc = 0x275FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275F9Cu;
    // 0x275fa0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x275F9Cu, 0x275FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275FA4u;
label_275fa4:
    // 0x275fa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x275FA4u;
    {
        const bool branch_taken_0x275fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FA4u;
        // 0x275fa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275fa4) {
            ctx->pc = 0x275FB8u;
            goto label_275fb8;
        }
    }
    ctx->pc = 0x275FACu;
    // 0x275fac: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x275facu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x275fb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x275fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x275fb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x275fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_275fb8:
    // 0x275fb8: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x275FB8u;
    SET_GPR_U32(ctx, 31, 0x275FC0u);
    ctx->pc = 0x275FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275FB8u;
    // 0x275fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x275FB8u, 0x275FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275FC0u;
label_275fc0:
    // 0x275fc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x275FC0u;
    {
        const bool branch_taken_0x275fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FC0u;
        // 0x275fc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275fc0) {
            ctx->pc = 0x275FCCu;
            goto label_275fcc;
        }
    }
    ctx->pc = 0x275FC8u;
label_275fc8:
    // 0x275fc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x275fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_275fcc:
    // 0x275fcc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x275fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x275fd0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x275fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x275fd4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x275fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x275fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x275FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FD8u;
        // 0x275fdc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275FE0u;
}
