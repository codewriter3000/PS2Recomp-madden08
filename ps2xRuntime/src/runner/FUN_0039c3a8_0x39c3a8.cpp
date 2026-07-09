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

// Function: FUN_0039c3a8
// Address: 0x39c3a8 - 0x39c3f4
void FUN_0039c3a8_0x39c3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c3a8_0x39c3a8");
#endif

    switch (ctx->pc) {
        case 0x39c3a8u: goto label_39c3a8;
        case 0x39c3acu: goto label_39c3ac;
        case 0x39c3b0u: goto label_39c3b0;
        case 0x39c3b4u: goto label_39c3b4;
        case 0x39c3b8u: goto label_39c3b8;
        case 0x39c3bcu: goto label_39c3bc;
        case 0x39c3c0u: goto label_39c3c0;
        case 0x39c3c4u: goto label_39c3c4;
        case 0x39c3c8u: goto label_39c3c8;
        case 0x39c3ccu: goto label_39c3cc;
        case 0x39c3d0u: goto label_39c3d0;
        case 0x39c3d4u: goto label_39c3d4;
        case 0x39c3d8u: goto label_39c3d8;
        case 0x39c3dcu: goto label_39c3dc;
        case 0x39c3e0u: goto label_39c3e0;
        case 0x39c3e4u: goto label_39c3e4;
        case 0x39c3e8u: goto label_39c3e8;
        case 0x39c3ecu: goto label_39c3ec;
        case 0x39c3f0u: goto label_39c3f0;
        default: break;
    }

    ctx->pc = 0x39c3a8u;

label_39c3a8:
    // 0x39c3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c3ac:
    // 0x39c3ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c3b0:
    // 0x39c3b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c3b4:
    // 0x39c3b4: 0xc0e94b8  jal         func_3A52E0
label_39c3b8:
    if (ctx->pc == 0x39C3B8u) {
        ctx->pc = 0x39C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3B4u;
        // 0x39c3b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3BCu;
        goto label_39c3bc;
    }
    ctx->pc = 0x39C3B4u;
    SET_GPR_U32(ctx, 31, 0x39C3BCu);
    ctx->pc = 0x39C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C3B4u;
    // 0x39c3b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C3B4u, 0x39C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C3BCu;
label_39c3bc:
    // 0x39c3bc: 0xc1171a0  jal         func_45C680
label_39c3c0:
    if (ctx->pc == 0x39C3C0u) {
        ctx->pc = 0x39C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3BCu;
        // 0x39c3c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3C4u;
        goto label_39c3c4;
    }
    ctx->pc = 0x39C3BCu;
    SET_GPR_U32(ctx, 31, 0x39C3C4u);
    ctx->pc = 0x39C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C3BCu;
    // 0x39c3c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39C3BCu, 0x39C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C3C4u;
label_39c3c4:
    // 0x39c3c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c3c8:
    // 0x39c3c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c3cc:
    // 0x39c3cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39c3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_39c3d0:
    // 0x39c3d0: 0x8c66005c  lw          $a2, 0x5C($v1)
    ctx->pc = 0x39c3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_39c3d4:
    // 0x39c3d4: 0xc0f809  jalr        $a2
label_39c3d8:
    if (ctx->pc == 0x39C3D8u) {
        ctx->pc = 0x39C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3D4u;
        // 0x39c3d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3DCu;
        goto label_39c3dc;
    }
    ctx->pc = 0x39C3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39C3DCu);
        ctx->pc = 0x39C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3D4u;
        // 0x39c3d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C3D4u, 0x39C3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C3DCu;
label_39c3dc:
    // 0x39c3dc: 0xc0e9516  jal         func_3A5458
label_39c3e0:
    if (ctx->pc == 0x39C3E0u) {
        ctx->pc = 0x39C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3DCu;
        // 0x39c3e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3E4u;
        goto label_39c3e4;
    }
    ctx->pc = 0x39C3DCu;
    SET_GPR_U32(ctx, 31, 0x39C3E4u);
    ctx->pc = 0x39C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C3DCu;
    // 0x39c3e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39C3DCu, 0x39C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C3E4u;
label_39c3e4:
    // 0x39c3e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c3e8:
    // 0x39c3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c3ec:
    // 0x39c3ec: 0x3e00008  jr          $ra
label_39c3f0:
    if (ctx->pc == 0x39C3F0u) {
        ctx->pc = 0x39C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3ECu;
        // 0x39c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C3F4u;
        goto label_fallthrough_0x39c3ec;
    }
    ctx->pc = 0x39C3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C3ECu;
        // 0x39c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c3ec:
    ctx->pc = 0x39C3F4u;
}
