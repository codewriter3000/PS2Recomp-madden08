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

// Function: FUN_00222f18
// Address: 0x222f18 - 0x222fd8
void FUN_00222f18_0x222f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00222f18_0x222f18");
#endif

    switch (ctx->pc) {
        case 0x222f58u: goto label_222f58;
        case 0x222fa0u: goto label_222fa0;
        case 0x222fc8u: goto label_222fc8;
        default: break;
    }

    ctx->pc = 0x222f18u;

    // 0x222f18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x222f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x222f1c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x222f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x222f20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x222f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x222f24: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x222f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x222f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x222f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222f2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222f30: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x222f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x222f34: 0x24a53130  addiu       $a1, $a1, 0x3130
    ctx->pc = 0x222f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12592));
    // 0x222f38: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x222f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x222f3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222f40: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x222f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x222f44: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x222f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x222f48: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x222f48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x222f4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x222f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x222f50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222F50u;
    SET_GPR_U32(ctx, 31, 0x222F58u);
    ctx->pc = 0x222F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222F50u;
    // 0x222f54: 0x2609002c  addiu       $t1, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222F50u, 0x222F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F58u;
label_222f58:
    // 0x222f58: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x222F58u;
    {
        const bool branch_taken_0x222f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222f58) {
            ctx->pc = 0x222F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222F58u;
            // 0x222f5c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222FCCu;
            goto label_222fcc;
        }
    }
    ctx->pc = 0x222F60u;
    // 0x222f60: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x222f60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222f64: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222f68: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x222f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x222f6c: 0x26030028  addiu       $v1, $s0, 0x28
    ctx->pc = 0x222f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x222f70: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x222f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x222f74: 0x24a53188  addiu       $a1, $a1, 0x3188
    ctx->pc = 0x222f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12680));
    // 0x222f78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x222f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x222f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222f80: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x222f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x222f84: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x222f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x222f88: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x222f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x222f8c: 0x26080018  addiu       $t0, $s0, 0x18
    ctx->pc = 0x222f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x222f90: 0x2609001c  addiu       $t1, $s0, 0x1C
    ctx->pc = 0x222f90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x222f94: 0x260a0020  addiu       $t2, $s0, 0x20
    ctx->pc = 0x222f94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x222f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222F98u;
    SET_GPR_U32(ctx, 31, 0x222FA0u);
    ctx->pc = 0x222F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222F98u;
    // 0x222f9c: 0x260b0004  addiu       $t3, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222F98u, 0x222FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222FA0u;
label_222fa0:
    // 0x222fa0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x222FA0u;
    {
        const bool branch_taken_0x222fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222fa0) {
            ctx->pc = 0x222FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222FA0u;
            // 0x222fa4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222FCCu;
            goto label_222fcc;
        }
    }
    ctx->pc = 0x222FA8u;
    // 0x222fa8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222fac: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x222facu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x222fb0: 0x24a53240  addiu       $a1, $a1, 0x3240
    ctx->pc = 0x222fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12864));
    // 0x222fb4: 0x26080038  addiu       $t0, $s0, 0x38
    ctx->pc = 0x222fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x222fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222fbc: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x222fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x222fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222FC0u;
    SET_GPR_U32(ctx, 31, 0x222FC8u);
    ctx->pc = 0x222FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222FC0u;
    // 0x222fc4: 0x26070034  addiu       $a3, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222FC0u, 0x222FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222FC8u;
label_222fc8:
    // 0x222fc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x222fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_222fcc:
    // 0x222fcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x222fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x222fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x222FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FD0u;
        // 0x222fd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222FD8u;
}
