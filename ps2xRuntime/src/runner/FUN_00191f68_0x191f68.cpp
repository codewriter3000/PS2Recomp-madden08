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

// Function: FUN_00191f68
// Address: 0x191f68 - 0x192028
void FUN_00191f68_0x191f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00191f68_0x191f68");
#endif

    switch (ctx->pc) {
        case 0x191fa8u: goto label_191fa8;
        case 0x191fecu: goto label_191fec;
        case 0x19200cu: goto label_19200c;
        default: break;
    }

    ctx->pc = 0x191f68u;

    // 0x191f68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x191f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x191f6c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x191f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x191f70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x191f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x191f74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191f78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x191f78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x191f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x191f80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x191f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x191f84: 0x24a55060  addiu       $a1, $a1, 0x5060
    ctx->pc = 0x191f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20576));
    // 0x191f88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x191f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x191f94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f98: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x191f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x191f9c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x191f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191FA0u;
    SET_GPR_U32(ctx, 31, 0x191FA8u);
    ctx->pc = 0x191FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191FA0u;
    // 0x191fa4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191FA0u, 0x191FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191FA8u;
label_191fa8:
    // 0x191fa8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x191fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191fac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x191FACu;
    {
        const bool branch_taken_0x191fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x191FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FACu;
        // 0x191fb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fac) {
            ctx->pc = 0x191FBCu;
            goto label_191fbc;
        }
    }
    ctx->pc = 0x191FB4u;
    // 0x191fb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x191FB4u;
    {
        const bool branch_taken_0x191fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FB4u;
        // 0x191fb8: 0x2411fffb  addiu       $s1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fb4) {
            ctx->pc = 0x191FD4u;
            goto label_191fd4;
        }
    }
    ctx->pc = 0x191FBCu;
label_191fbc:
    // 0x191fbc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191FBCu;
    {
        const bool branch_taken_0x191fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x191FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FBCu;
        // 0x191fc0: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fbc) {
            ctx->pc = 0x191FCCu;
            goto label_191fcc;
        }
    }
    ctx->pc = 0x191FC4u;
    // 0x191fc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x191FC4u;
    {
        const bool branch_taken_0x191fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FC4u;
        // 0x191fc8: 0x2411fff6  addiu       $s1, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fc4) {
            ctx->pc = 0x191FD4u;
            goto label_191fd4;
        }
    }
    ctx->pc = 0x191FCCu;
label_191fcc:
    // 0x191fcc: 0x2411fff1  addiu       $s1, $zero, -0xF
    ctx->pc = 0x191fccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x191fd0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x191fd0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_191fd4:
    // 0x191fd4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191fd8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x191fd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x191fdc: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x191fdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x191fe0: 0x24a55098  addiu       $a1, $a1, 0x5098
    ctx->pc = 0x191fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20632));
    // 0x191fe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191FE4u;
    SET_GPR_U32(ctx, 31, 0x191FECu);
    ctx->pc = 0x191FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191FE4u;
    // 0x191fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191FE4u, 0x191FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191FECu;
label_191fec:
    // 0x191fec: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x191fecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x191ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ff4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x191ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x191ff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x191ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ffc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x191ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192000: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x192000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x192004: 0xc087e12  jal         func_21F848
    ctx->pc = 0x192004u;
    SET_GPR_U32(ctx, 31, 0x19200Cu);
    ctx->pc = 0x192008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192004u;
    // 0x192008: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F848u, 0x192004u, 0x19200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19200Cu;
label_19200c:
    // 0x19200c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19200cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192010: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x192010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192014: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x192014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x192018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x192018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19201c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192020: 0x3e00008  jr          $ra
    ctx->pc = 0x192020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192020u;
        // 0x192024: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192028u;
}
