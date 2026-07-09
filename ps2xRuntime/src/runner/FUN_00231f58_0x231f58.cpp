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

// Function: FUN_00231f58
// Address: 0x231f58 - 0x231fd8
void FUN_00231f58_0x231f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231f58_0x231f58");
#endif

    switch (ctx->pc) {
        case 0x231f68u: goto label_231f68;
        case 0x231f88u: goto label_231f88;
        case 0x231fa8u: goto label_231fa8;
        case 0x231fb4u: goto label_231fb4;
        case 0x231fbcu: goto label_231fbc;
        case 0x231fccu: goto label_231fcc;
        default: break;
    }

    ctx->pc = 0x231f58u;

    // 0x231f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231f60: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x231F60u;
    SET_GPR_U32(ctx, 31, 0x231F68u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x231F60u, 0x231F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F68u;
label_231f68:
    // 0x231f68: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x231f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x231f6c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x231F6Cu;
    {
        const bool branch_taken_0x231f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x231F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F6Cu;
        // 0x231f70: 0x9383dcd9  lbu         $v1, -0x2327($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958297)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f6c) {
            ctx->pc = 0x231F8Cu;
            goto label_231f8c;
        }
    }
    ctx->pc = 0x231F74u;
    // 0x231f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231f78: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231F78u;
    {
        const bool branch_taken_0x231f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x231F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F78u;
        // 0x231f7c: 0x9383dcd8  lbu         $v1, -0x2328($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f78) {
            ctx->pc = 0x231F94u;
            goto label_231f94;
        }
    }
    ctx->pc = 0x231F80u;
    // 0x231f80: 0xc085040  jal         func_214100
    ctx->pc = 0x231F80u;
    SET_GPR_U32(ctx, 31, 0x231F88u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x231F80u, 0x231F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F88u;
label_231f88:
    // 0x231f88: 0xa380dcd9  sb          $zero, -0x2327($gp)
    ctx->pc = 0x231f88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958297), (uint8_t)GPR_U32(ctx, 0));
label_231f8c:
    // 0x231f8c: 0x9383dcd8  lbu         $v1, -0x2328($gp)
    ctx->pc = 0x231f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958296)));
    // 0x231f90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_231f94:
    // 0x231f94: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x231F94u;
    {
        const bool branch_taken_0x231f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x231F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F94u;
        // 0x231f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f94) {
            ctx->pc = 0x231FACu;
            goto label_231fac;
        }
    }
    ctx->pc = 0x231F9Cu;
    // 0x231f9c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x231f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x231fa0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x231FA0u;
    SET_GPR_U32(ctx, 31, 0x231FA8u);
    ctx->pc = 0x231FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231FA0u;
    // 0x231fa4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x231FA0u, 0x231FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FA8u;
label_231fa8:
    // 0x231fa8: 0xa380dcd8  sb          $zero, -0x2328($gp)
    ctx->pc = 0x231fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958296), (uint8_t)GPR_U32(ctx, 0));
label_231fac:
    // 0x231fac: 0xc08c526  jal         func_231498
    ctx->pc = 0x231FACu;
    SET_GPR_U32(ctx, 31, 0x231FB4u);
    ctx->pc = 0x231498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231498u, 0x231FACu, 0x231FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FB4u;
label_231fb4:
    // 0x231fb4: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x231FB4u;
    SET_GPR_U32(ctx, 31, 0x231FBCu);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x231FB4u, 0x231FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FBCu;
label_231fbc:
    // 0x231fbc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x231fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x231fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231fc4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x231FC4u;
    SET_GPR_U32(ctx, 31, 0x231FCCu);
    ctx->pc = 0x231FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231FC4u;
    // 0x231fc8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x231FC4u, 0x231FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FCCu;
label_231fcc:
    // 0x231fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x231FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FD0u;
        // 0x231fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231FD8u;
}
