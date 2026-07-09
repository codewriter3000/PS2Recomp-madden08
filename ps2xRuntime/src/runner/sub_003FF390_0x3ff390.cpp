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

// Function: sub_003FF390
// Address: 0x3ff390 - 0x3ff3f0
void sub_003FF390_0x3ff390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FF390_0x3ff390");
#endif

    switch (ctx->pc) {
        case 0x3ff3b0u: goto label_3ff3b0;
        case 0x3ff3b8u: goto label_3ff3b8;
        case 0x3ff3c0u: goto label_3ff3c0;
        case 0x3ff3c8u: goto label_3ff3c8;
        case 0x3ff3dcu: goto label_3ff3dc;
        default: break;
    }

    ctx->pc = 0x3ff390u;

    // 0x3ff390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ff390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ff394: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ff394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ff398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ff398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff39c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff3a0: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x3ff3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x3ff3a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ff3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff3a8: 0xc0f486c  jal         func_3D21B0
    ctx->pc = 0x3FF3A8u;
    SET_GPR_U32(ctx, 31, 0x3FF3B0u);
    ctx->pc = 0x3FF3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF3A8u;
    // 0x3ff3ac: 0x2484f1f8  addiu       $a0, $a0, -0xE08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x3FF3A8u, 0x3FF3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF3B0u;
label_3ff3b0:
    // 0x3ff3b0: 0xc0fe3b6  jal         func_3F8ED8
    ctx->pc = 0x3FF3B0u;
    SET_GPR_U32(ctx, 31, 0x3FF3B8u);
    ctx->pc = 0x3FF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF3B0u;
    // 0x3ff3b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x3FF3B0u, 0x3FF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF3B8u;
label_3ff3b8:
    // 0x3ff3b8: 0xc0ff962  jal         func_3FE588
    ctx->pc = 0x3FF3B8u;
    SET_GPR_U32(ctx, 31, 0x3FF3C0u);
    ctx->pc = 0x3FF3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF3B8u;
    // 0x3ff3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE588u, 0x3FF3B8u, 0x3FF3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF3C0u;
label_3ff3c0:
    // 0x3ff3c0: 0xc0ff970  jal         func_3FE5C0
    ctx->pc = 0x3FF3C0u;
    SET_GPR_U32(ctx, 31, 0x3FF3C8u);
    ctx->pc = 0x3FF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF3C0u;
    // 0x3ff3c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE5C0u, 0x3FF3C0u, 0x3FF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF3C8u;
label_3ff3c8:
    // 0x3ff3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ff3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff3cc: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3ff3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3ff3d0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3ff3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ff3d4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FF3D4u;
    SET_GPR_U32(ctx, 31, 0x3FF3DCu);
    ctx->pc = 0x3FF3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF3D4u;
    // 0x3ff3d8: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FF3D4u, 0x3FF3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF3DCu;
label_3ff3dc:
    // 0x3ff3dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ff3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF3E4u;
        // 0x3ff3e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF3ECu;
    // 0x3ff3ec: 0x0  nop
    ctx->pc = 0x3ff3ecu;
    // NOP
}
