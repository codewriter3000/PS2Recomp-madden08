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

// Function: FUN_003d1f78
// Address: 0x3d1f78 - 0x3d1fd8
void FUN_003d1f78_0x3d1f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1f78_0x3d1f78");
#endif

    switch (ctx->pc) {
        case 0x3d1f78u: goto label_3d1f78;
        case 0x3d1f7cu: goto label_3d1f7c;
        case 0x3d1f80u: goto label_3d1f80;
        case 0x3d1f84u: goto label_3d1f84;
        case 0x3d1f88u: goto label_3d1f88;
        case 0x3d1f8cu: goto label_3d1f8c;
        case 0x3d1f90u: goto label_3d1f90;
        case 0x3d1f94u: goto label_3d1f94;
        case 0x3d1f98u: goto label_3d1f98;
        case 0x3d1f9cu: goto label_3d1f9c;
        case 0x3d1fa0u: goto label_3d1fa0;
        case 0x3d1fa4u: goto label_3d1fa4;
        case 0x3d1fa8u: goto label_3d1fa8;
        case 0x3d1facu: goto label_3d1fac;
        case 0x3d1fb0u: goto label_3d1fb0;
        case 0x3d1fb4u: goto label_3d1fb4;
        case 0x3d1fb8u: goto label_3d1fb8;
        case 0x3d1fbcu: goto label_3d1fbc;
        case 0x3d1fc0u: goto label_3d1fc0;
        case 0x3d1fc4u: goto label_3d1fc4;
        case 0x3d1fc8u: goto label_3d1fc8;
        case 0x3d1fccu: goto label_3d1fcc;
        case 0x3d1fd0u: goto label_3d1fd0;
        case 0x3d1fd4u: goto label_3d1fd4;
        default: break;
    }

    ctx->pc = 0x3d1f78u;

label_3d1f78:
    // 0x3d1f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1f7c:
    // 0x3d1f7c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d1f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_3d1f80:
    // 0x3d1f80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1f84:
    // 0x3d1f84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1f88:
    // 0x3d1f88: 0x2450e9a0  addiu       $s0, $v0, -0x1660
    ctx->pc = 0x3d1f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961568));
label_3d1f8c:
    // 0x3d1f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1f90:
    // 0x3d1f90: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x3d1f90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_3d1f94:
    // 0x3d1f94: 0x0  nop
    ctx->pc = 0x3d1f94u;
    // NOP
label_3d1f98:
    // 0x3d1f98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d1f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d1f9c:
    // 0x3d1f9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3d1fa0:
    if (ctx->pc == 0x3D1FA0u) {
        ctx->pc = 0x3D1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1F9Cu;
        // 0x3d1fa0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1FA4u;
        goto label_3d1fa4;
    }
    ctx->pc = 0x3D1F9Cu;
    {
        const bool branch_taken_0x3d1f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1F9Cu;
        // 0x3d1fa0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1f9c) {
            ctx->pc = 0x3D1FBCu;
            goto label_3d1fbc;
        }
    }
    ctx->pc = 0x3D1FA4u;
label_3d1fa4:
    // 0x3d1fa4: 0xc0f48aa  jal         func_3D22A8
label_3d1fa8:
    if (ctx->pc == 0x3D1FA8u) {
        ctx->pc = 0x3D1FACu;
        goto label_3d1fac;
    }
    ctx->pc = 0x3D1FA4u;
    SET_GPR_U32(ctx, 31, 0x3D1FACu);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D1FA4u, 0x3D1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1FACu;
label_3d1fac:
    // 0x3d1fac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3d1facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d1fb0:
    // 0x3d1fb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3d1fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d1fb4:
    // 0x3d1fb4: 0x60f809  jalr        $v1
label_3d1fb8:
    if (ctx->pc == 0x3D1FB8u) {
        ctx->pc = 0x3D1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FB4u;
        // 0x3d1fb8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1FBCu;
        goto label_3d1fbc;
    }
    ctx->pc = 0x3D1FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D1FBCu);
        ctx->pc = 0x3D1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FB4u;
        // 0x3d1fb8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1FB4u, 0x3D1FBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D1FBCu;
label_3d1fbc:
    // 0x3d1fbc: 0x621fff6  bgez        $s1, . + 4 + (-0xA << 2)
label_3d1fc0:
    if (ctx->pc == 0x3D1FC0u) {
        ctx->pc = 0x3D1FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FBCu;
        // 0x3d1fc0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1FC4u;
        goto label_3d1fc4;
    }
    ctx->pc = 0x3D1FBCu;
    {
        const bool branch_taken_0x3d1fbc = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3D1FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FBCu;
        // 0x3d1fc0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1fbc) {
            ctx->pc = 0x3D1F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d1f98;
        }
    }
    ctx->pc = 0x3D1FC4u;
label_3d1fc4:
    // 0x3d1fc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1fc8:
    // 0x3d1fc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1fcc:
    // 0x3d1fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1fd0:
    // 0x3d1fd0: 0x3e00008  jr          $ra
label_3d1fd4:
    if (ctx->pc == 0x3D1FD4u) {
        ctx->pc = 0x3D1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FD0u;
        // 0x3d1fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1FD8u;
        goto label_fallthrough_0x3d1fd0;
    }
    ctx->pc = 0x3D1FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FD0u;
        // 0x3d1fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d1fd0:
    ctx->pc = 0x3D1FD8u;
}
