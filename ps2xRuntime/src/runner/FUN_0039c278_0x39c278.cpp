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

// Function: FUN_0039c278
// Address: 0x39c278 - 0x39c2d0
void FUN_0039c278_0x39c278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c278_0x39c278");
#endif

    switch (ctx->pc) {
        case 0x39c28cu: goto label_39c28c;
        case 0x39c2a0u: goto label_39c2a0;
        case 0x39c2a8u: goto label_39c2a8;
        case 0x39c2b8u: goto label_39c2b8;
        case 0x39c2c0u: goto label_39c2c0;
        default: break;
    }

    ctx->pc = 0x39c278u;

    // 0x39c278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39c27c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39c280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39c284: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39C284u;
    SET_GPR_U32(ctx, 31, 0x39C28Cu);
    ctx->pc = 0x39C288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C284u;
    // 0x39c288: 0x8f903970  lw          $s0, 0x3970($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39C284u, 0x39C28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C28Cu;
label_39c28c:
    // 0x39c28c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c290: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39c290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39c294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c298: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39C298u;
    SET_GPR_U32(ctx, 31, 0x39C2A0u);
    ctx->pc = 0x39C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C298u;
    // 0x39c29c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39C298u, 0x39C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2A0u;
label_39c2a0:
    // 0x39c2a0: 0xc0e54ec  jal         func_3953B0
    ctx->pc = 0x39C2A0u;
    SET_GPR_U32(ctx, 31, 0x39C2A8u);
    ctx->pc = 0x39C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C2A0u;
    // 0x39c2a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3953B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3953B0u, 0x39C2A0u, 0x39C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2A8u;
label_39c2a8:
    // 0x39c2a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c2ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39c2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c2b0: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39C2B0u;
    SET_GPR_U32(ctx, 31, 0x39C2B8u);
    ctx->pc = 0x39C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C2B0u;
    // 0x39c2b4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39C2B0u, 0x39C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2B8u;
label_39c2b8:
    // 0x39c2b8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C2B8u;
    SET_GPR_U32(ctx, 31, 0x39C2C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C2B8u, 0x39C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C2C0u;
label_39c2c0:
    // 0x39c2c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39c2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x39C2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C2C8u;
        // 0x39c2cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C2D0u;
}
