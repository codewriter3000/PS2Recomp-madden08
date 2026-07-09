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

// Function: FUN_00830f88
// Address: 0x830f88 - 0x830ff0
void FUN_00830f88_0x830f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00830f88_0x830f88");
#endif

    switch (ctx->pc) {
        case 0x830f98u: goto label_830f98;
        case 0x830fb0u: goto label_830fb0;
        case 0x830fd8u: goto label_830fd8;
        default: break;
    }

    ctx->pc = 0x830f88u;

    // 0x830f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x830f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x830f8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x830f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x830f90: 0xc20c3a8  jal         func_830EA0
    ctx->pc = 0x830F90u;
    SET_GPR_U32(ctx, 31, 0x830F98u);
    ctx->pc = 0x830EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830EA0u, 0x830F90u, 0x830F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830F98u;
label_830f98:
    // 0x830f98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x830F98u;
    {
        const bool branch_taken_0x830f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x830F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830F98u;
        // 0x830f9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830f98) {
            ctx->pc = 0x830FA8u;
            goto label_830fa8;
        }
    }
    ctx->pc = 0x830FA0u;
    // 0x830fa0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x830FA0u;
    {
        const bool branch_taken_0x830fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x830FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830FA0u;
        // 0x830fa4: 0x904215e6  lbu         $v0, 0x15E6($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5606)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830fa0) {
            ctx->pc = 0x830FE4u;
            goto label_830fe4;
        }
    }
    ctx->pc = 0x830FA8u;
label_830fa8:
    // 0x830fa8: 0xc207e14  jal         func_81F850
    ctx->pc = 0x830FA8u;
    SET_GPR_U32(ctx, 31, 0x830FB0u);
    ctx->pc = 0x830FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x830FA8u;
    // 0x830fac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F850u, 0x830FA8u, 0x830FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830FB0u;
label_830fb0:
    // 0x830fb0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x830fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x830fb4: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x830fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x830fb8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x830fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x830fbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x830FBCu;
    {
        const bool branch_taken_0x830fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x830FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830FBCu;
        // 0x830fc0: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x830fbc) {
            ctx->pc = 0x830FCCu;
            goto label_830fcc;
        }
    }
    ctx->pc = 0x830FC4u;
    // 0x830fc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x830FC4u;
    {
        const bool branch_taken_0x830fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x830FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830FC4u;
        // 0x830fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x830fc4) {
            ctx->pc = 0x830FE4u;
            goto label_830fe4;
        }
    }
    ctx->pc = 0x830FCCu;
label_830fcc:
    // 0x830fcc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x830fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x830fd0: 0xc207eac  jal         func_81FAB0
    ctx->pc = 0x830FD0u;
    SET_GPR_U32(ctx, 31, 0x830FD8u);
    ctx->pc = 0x830FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x830FD0u;
    // 0x830fd4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FAB0u, 0x830FD0u, 0x830FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x830FD8u;
label_830fd8:
    // 0x830fd8: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x830fd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x830fdc: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x830fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x830fe0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x830fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_830fe4:
    // 0x830fe4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x830fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x830fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x830FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x830FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x830FE8u;
        // 0x830fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x830FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830FF0u;
}
