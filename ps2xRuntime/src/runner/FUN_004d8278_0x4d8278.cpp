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

// Function: FUN_004d8278
// Address: 0x4d8278 - 0x4d82e8
void FUN_004d8278_0x4d8278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d8278_0x4d8278");
#endif

    switch (ctx->pc) {
        case 0x4d828cu: goto label_4d828c;
        case 0x4d829cu: goto label_4d829c;
        case 0x4d82acu: goto label_4d82ac;
        case 0x4d82c0u: goto label_4d82c0;
        case 0x4d82ccu: goto label_4d82cc;
        case 0x4d82d8u: goto label_4d82d8;
        default: break;
    }

    ctx->pc = 0x4d8278u;

    // 0x4d8278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4d8278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4d827c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4d827cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4d8280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d8280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d8284: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D8284u;
    SET_GPR_U32(ctx, 31, 0x4D828Cu);
    ctx->pc = 0x4D8288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8284u;
    // 0x4d8288: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D8284u, 0x4D828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D828Cu;
label_4d828c:
    // 0x4d828c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x4d828cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4d8290: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d8290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8294: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4D8294u;
    SET_GPR_U32(ctx, 31, 0x4D829Cu);
    ctx->pc = 0x4D8298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8294u;
    // 0x4d8298: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4D8294u, 0x4D829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D829Cu;
label_4d829c:
    // 0x4d829c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d829cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4d82a0: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4d82a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4d82a4: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4D82A4u;
    SET_GPR_U32(ctx, 31, 0x4D82ACu);
    ctx->pc = 0x4D82A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D82A4u;
    // 0x4d82a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4D82A4u, 0x4D82ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D82ACu;
label_4d82ac:
    // 0x4d82ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4d82acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4d82b0: 0x26060028  addiu       $a2, $s0, 0x28
    ctx->pc = 0x4d82b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x4d82b4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4d82b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4d82b8: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x4D82B8u;
    SET_GPR_U32(ctx, 31, 0x4D82C0u);
    ctx->pc = 0x4D82BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D82B8u;
    // 0x4d82bc: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x4D82B8u, 0x4D82C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D82C0u;
label_4d82c0:
    // 0x4d82c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4d82c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4d82c4: 0xc147552  jal         func_51D548
    ctx->pc = 0x4D82C4u;
    SET_GPR_U32(ctx, 31, 0x4D82CCu);
    ctx->pc = 0x4D82C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D82C4u;
    // 0x4d82c8: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4D82C4u, 0x4D82CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D82CCu;
label_4d82cc:
    // 0x4d82cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4d82ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4d82d0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D82D0u;
    SET_GPR_U32(ctx, 31, 0x4D82D8u);
    ctx->pc = 0x4D82D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D82D0u;
    // 0x4d82d4: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D82D0u, 0x4D82D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D82D8u;
label_4d82d8:
    // 0x4d82d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4d82d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d82dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d82dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d82e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4D82E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D82E0u;
        // 0x4d82e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D82E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D82E8u;
}
