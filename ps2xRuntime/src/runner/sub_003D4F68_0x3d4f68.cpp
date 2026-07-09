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

// Function: sub_003D4F68
// Address: 0x3d4f68 - 0x3d5000
void sub_003D4F68_0x3d4f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4F68_0x3d4f68");
#endif

    switch (ctx->pc) {
        case 0x3d4f68u: goto label_3d4f68;
        case 0x3d4f6cu: goto label_3d4f6c;
        case 0x3d4f70u: goto label_3d4f70;
        case 0x3d4f74u: goto label_3d4f74;
        case 0x3d4f78u: goto label_3d4f78;
        case 0x3d4f7cu: goto label_3d4f7c;
        case 0x3d4f80u: goto label_3d4f80;
        case 0x3d4f84u: goto label_3d4f84;
        case 0x3d4f88u: goto label_3d4f88;
        case 0x3d4f8cu: goto label_3d4f8c;
        case 0x3d4f90u: goto label_3d4f90;
        case 0x3d4f94u: goto label_3d4f94;
        case 0x3d4f98u: goto label_3d4f98;
        case 0x3d4f9cu: goto label_3d4f9c;
        case 0x3d4fa0u: goto label_3d4fa0;
        case 0x3d4fa4u: goto label_3d4fa4;
        case 0x3d4fa8u: goto label_3d4fa8;
        case 0x3d4facu: goto label_3d4fac;
        case 0x3d4fb0u: goto label_3d4fb0;
        case 0x3d4fb4u: goto label_3d4fb4;
        case 0x3d4fb8u: goto label_3d4fb8;
        case 0x3d4fbcu: goto label_3d4fbc;
        case 0x3d4fc0u: goto label_3d4fc0;
        case 0x3d4fc4u: goto label_3d4fc4;
        case 0x3d4fc8u: goto label_3d4fc8;
        case 0x3d4fccu: goto label_3d4fcc;
        case 0x3d4fd0u: goto label_3d4fd0;
        case 0x3d4fd4u: goto label_3d4fd4;
        case 0x3d4fd8u: goto label_3d4fd8;
        case 0x3d4fdcu: goto label_3d4fdc;
        case 0x3d4fe0u: goto label_3d4fe0;
        case 0x3d4fe4u: goto label_3d4fe4;
        case 0x3d4fe8u: goto label_3d4fe8;
        case 0x3d4fecu: goto label_3d4fec;
        case 0x3d4ff0u: goto label_3d4ff0;
        case 0x3d4ff4u: goto label_3d4ff4;
        case 0x3d4ff8u: goto label_3d4ff8;
        case 0x3d4ffcu: goto label_3d4ffc;
        default: break;
    }

    ctx->pc = 0x3d4f68u;

label_3d4f68:
    // 0x3d4f68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d4f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3d4f6c:
    // 0x3d4f6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d4f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3d4f70:
    // 0x3d4f70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d4f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3d4f74:
    // 0x3d4f74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d4f78:
    // 0x3d4f78: 0x3c064451  lui         $a2, 0x4451
    ctx->pc = 0x3d4f78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17489 << 16));
label_3d4f7c:
    // 0x3d4f7c: 0x0  nop
    ctx->pc = 0x3d4f7cu;
    // NOP
label_3d4f80:
    // 0x3d4f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d4f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d4f84:
    // 0x3d4f84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d4f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d4f88:
    // 0x3d4f88: 0xc0f5374  jal         func_3D4DD0
label_3d4f8c:
    if (ctx->pc == 0x3D4F8Cu) {
        ctx->pc = 0x3D4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4F88u;
        // 0x3d4f8c: 0x34c65545  ori         $a2, $a2, 0x5545 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21829);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4F90u;
        goto label_3d4f90;
    }
    ctx->pc = 0x3D4F88u;
    SET_GPR_U32(ctx, 31, 0x3D4F90u);
    ctx->pc = 0x3D4F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4F88u;
    // 0x3d4f8c: 0x34c65545  ori         $a2, $a2, 0x5545 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21829);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4DD0u, 0x3D4F88u, 0x3D4F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4F90u;
label_3d4f90:
    // 0x3d4f90: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
label_3d4f94:
    if (ctx->pc == 0x3D4F94u) {
        ctx->pc = 0x3D4F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4F90u;
        // 0x3d4f94: 0x3c064451  lui         $a2, 0x4451 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17489 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4F98u;
        goto label_3d4f98;
    }
    ctx->pc = 0x3D4F90u;
    {
        const bool branch_taken_0x3d4f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d4f90) {
            ctx->pc = 0x3D4F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4F90u;
            // 0x3d4f94: 0x3c064451  lui         $a2, 0x4451 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17489 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d4f80;
        }
    }
    ctx->pc = 0x3D4F98u;
label_3d4f98:
    // 0x3d4f98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d4f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d4f9c:
    // 0x3d4f9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d4f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3d4fa0:
    // 0x3d4fa0: 0x3e00008  jr          $ra
label_3d4fa4:
    if (ctx->pc == 0x3D4FA4u) {
        ctx->pc = 0x3D4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FA0u;
        // 0x3d4fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4FA8u;
        goto label_3d4fa8;
    }
    ctx->pc = 0x3D4FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FA0u;
        // 0x3d4fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4FA8u;
label_3d4fa8:
    // 0x3d4fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d4fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d4fac:
    // 0x3d4fac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d4fb0:
    // 0x3d4fb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d4fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d4fb4:
    // 0x3d4fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d4fb8:
    // 0x3d4fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d4fbc:
    // 0x3d4fbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3d4fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3d4fc0:
    // 0x3d4fc0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3d4fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3d4fc4:
    // 0x3d4fc4: 0x40f809  jalr        $v0
label_3d4fc8:
    if (ctx->pc == 0x3D4FC8u) {
        ctx->pc = 0x3D4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FC4u;
        // 0x3d4fc8: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4FCCu;
        goto label_3d4fcc;
    }
    ctx->pc = 0x3D4FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D4FCCu);
        ctx->pc = 0x3D4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FC4u;
        // 0x3d4fc8: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4FC4u, 0x3D4FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D4FCCu;
label_3d4fcc:
    // 0x3d4fcc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3d4fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3d4fd0:
    // 0x3d4fd0: 0xc0f572a  jal         func_3D5CA8
label_3d4fd4:
    if (ctx->pc == 0x3D4FD4u) {
        ctx->pc = 0x3D4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FD0u;
        // 0x3d4fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4FD8u;
        goto label_3d4fd8;
    }
    ctx->pc = 0x3D4FD0u;
    SET_GPR_U32(ctx, 31, 0x3D4FD8u);
    ctx->pc = 0x3D4FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4FD0u;
    // 0x3d4fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3D4FD0u, 0x3D4FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4FD8u;
label_3d4fd8:
    // 0x3d4fd8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3d4fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3d4fdc:
    // 0x3d4fdc: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d4fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
label_3d4fe0:
    // 0x3d4fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d4fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d4fe4:
    // 0x3d4fe4: 0xc115b8a  jal         func_456E28
label_3d4fe8:
    if (ctx->pc == 0x3D4FE8u) {
        ctx->pc = 0x3D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FE4u;
        // 0x3d4fe8: 0x34a57069  ori         $a1, $a1, 0x7069 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4FECu;
        goto label_3d4fec;
    }
    ctx->pc = 0x3D4FE4u;
    SET_GPR_U32(ctx, 31, 0x3D4FECu);
    ctx->pc = 0x3D4FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4FE4u;
    // 0x3d4fe8: 0x34a57069  ori         $a1, $a1, 0x7069 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D4FE4u, 0x3D4FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4FECu;
label_3d4fec:
    // 0x3d4fec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d4fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d4ff0:
    // 0x3d4ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d4ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d4ff4:
    // 0x3d4ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d4ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d4ff8:
    // 0x3d4ff8: 0x3e00008  jr          $ra
label_3d4ffc:
    if (ctx->pc == 0x3D4FFCu) {
        ctx->pc = 0x3D4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FF8u;
        // 0x3d4ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D5000u;
        goto label_fallthrough_0x3d4ff8;
    }
    ctx->pc = 0x3D4FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4FF8u;
        // 0x3d4ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d4ff8:
    ctx->pc = 0x3D5000u;
}
