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

// Function: sub_00731F58
// Address: 0x731f58 - 0x731fd0
void sub_00731F58_0x731f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00731F58_0x731f58");
#endif

    switch (ctx->pc) {
        case 0x731f58u: goto label_731f58;
        case 0x731f5cu: goto label_731f5c;
        case 0x731f60u: goto label_731f60;
        case 0x731f64u: goto label_731f64;
        case 0x731f68u: goto label_731f68;
        case 0x731f6cu: goto label_731f6c;
        case 0x731f70u: goto label_731f70;
        case 0x731f74u: goto label_731f74;
        case 0x731f78u: goto label_731f78;
        case 0x731f7cu: goto label_731f7c;
        case 0x731f80u: goto label_731f80;
        case 0x731f84u: goto label_731f84;
        case 0x731f88u: goto label_731f88;
        case 0x731f8cu: goto label_731f8c;
        case 0x731f90u: goto label_731f90;
        case 0x731f94u: goto label_731f94;
        case 0x731f98u: goto label_731f98;
        case 0x731f9cu: goto label_731f9c;
        case 0x731fa0u: goto label_731fa0;
        case 0x731fa4u: goto label_731fa4;
        case 0x731fa8u: goto label_731fa8;
        case 0x731facu: goto label_731fac;
        case 0x731fb0u: goto label_731fb0;
        case 0x731fb4u: goto label_731fb4;
        case 0x731fb8u: goto label_731fb8;
        case 0x731fbcu: goto label_731fbc;
        case 0x731fc0u: goto label_731fc0;
        case 0x731fc4u: goto label_731fc4;
        case 0x731fc8u: goto label_731fc8;
        case 0x731fccu: goto label_731fcc;
        default: break;
    }

    ctx->pc = 0x731f58u;

label_731f58:
    // 0x731f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_731f5c:
    // 0x731f5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x731f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_731f60:
    // 0x731f60: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x731f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_731f64:
    // 0x731f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_731f68:
    // 0x731f68: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_731f6c:
    if (ctx->pc == 0x731F6Cu) {
        ctx->pc = 0x731F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F68u;
        // 0x731f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731F70u;
        goto label_731f70;
    }
    ctx->pc = 0x731F68u;
    {
        const bool branch_taken_0x731f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x731F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F68u;
        // 0x731f6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731f68) {
            ctx->pc = 0x731F78u;
            goto label_731f78;
        }
    }
    ctx->pc = 0x731F70u;
label_731f70:
    // 0x731f70: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x731f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_731f74:
    // 0x731f74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x731f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_731f78:
    // 0x731f78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_731f7c:
    if (ctx->pc == 0x731F7Cu) {
        ctx->pc = 0x731F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F78u;
        // 0x731f7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731F80u;
        goto label_731f80;
    }
    ctx->pc = 0x731F78u;
    {
        const bool branch_taken_0x731f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F78u;
        // 0x731f7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731f78) {
            ctx->pc = 0x731F94u;
            goto label_731f94;
        }
    }
    ctx->pc = 0x731F80u;
label_731f80:
    // 0x731f80: 0xc1d1cea  jal         func_7473A8
label_731f84:
    if (ctx->pc == 0x731F84u) {
        ctx->pc = 0x731F88u;
        goto label_731f88;
    }
    ctx->pc = 0x731F80u;
    SET_GPR_U32(ctx, 31, 0x731F88u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x731F80u, 0x731F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731F88u;
label_731f88:
    // 0x731f88: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_731f8c:
    if (ctx->pc == 0x731F8Cu) {
        ctx->pc = 0x731F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F88u;
        // 0x731f8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731F90u;
        goto label_731f90;
    }
    ctx->pc = 0x731F88u;
    {
        const bool branch_taken_0x731f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F88u;
        // 0x731f8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731f88) {
            ctx->pc = 0x731FC4u;
            goto label_731fc4;
        }
    }
    ctx->pc = 0x731F90u;
label_731f90:
    // 0x731f90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x731f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_731f94:
    // 0x731f94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x731f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_731f98:
    // 0x731f98: 0xc1e84ae  jal         func_7A12B8
label_731f9c:
    if (ctx->pc == 0x731F9Cu) {
        ctx->pc = 0x731F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F98u;
        // 0x731f9c: 0x34068000  ori         $a2, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x731FA0u;
        goto label_731fa0;
    }
    ctx->pc = 0x731F98u;
    SET_GPR_U32(ctx, 31, 0x731FA0u);
    ctx->pc = 0x731F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731F98u;
    // 0x731f9c: 0x34068000  ori         $a2, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x731F98u, 0x731FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731FA0u;
label_731fa0:
    // 0x731fa0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x731fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_731fa4:
    // 0x731fa4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x731fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_731fa8:
    // 0x731fa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x731fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_731fac:
    // 0x731fac: 0x8f86cd00  lw          $a2, -0x3300($gp)
    ctx->pc = 0x731facu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954240)));
label_731fb0:
    // 0x731fb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x731fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_731fb4:
    // 0x731fb4: 0x8f87cd08  lw          $a3, -0x32F8($gp)
    ctx->pc = 0x731fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954248)));
label_731fb8:
    // 0x731fb8: 0x60f809  jalr        $v1
label_731fbc:
    if (ctx->pc == 0x731FBCu) {
        ctx->pc = 0x731FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FB8u;
        // 0x731fbc: 0x8f88cd10  lw          $t0, -0x32F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731FC0u;
        goto label_731fc0;
    }
    ctx->pc = 0x731FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x731FC0u);
        ctx->pc = 0x731FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FB8u;
        // 0x731fbc: 0x8f88cd10  lw          $t0, -0x32F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954256)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731FB8u, 0x731FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x731FC0u;
label_731fc0:
    // 0x731fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_731fc4:
    // 0x731fc4: 0x3e00008  jr          $ra
label_731fc8:
    if (ctx->pc == 0x731FC8u) {
        ctx->pc = 0x731FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FC4u;
        // 0x731fc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x731FCCu;
        goto label_731fcc;
    }
    ctx->pc = 0x731FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731FC4u;
        // 0x731fc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731FCCu;
label_731fcc:
    // 0x731fcc: 0x0  nop
    ctx->pc = 0x731fccu;
    // NOP
}
