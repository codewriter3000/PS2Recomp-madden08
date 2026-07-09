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

// Function: sub_003CD6E0
// Address: 0x3cd6e0 - 0x3cd750
void sub_003CD6E0_0x3cd6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD6E0_0x3cd6e0");
#endif

    switch (ctx->pc) {
        case 0x3cd700u: goto label_3cd700;
        case 0x3cd714u: goto label_3cd714;
        case 0x3cd73cu: goto label_3cd73c;
        default: break;
    }

    ctx->pc = 0x3cd6e0u;

    // 0x3cd6e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3cd6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3cd6e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3cd6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd6e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3cd6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3cd6ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3cd6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x3cd6f0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3cd6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3cd6f4: 0x26102518  addiu       $s0, $s0, 0x2518
    ctx->pc = 0x3cd6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9496));
    // 0x3cd6f8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3CD6F8u;
    SET_GPR_U32(ctx, 31, 0x3CD700u);
    ctx->pc = 0x3CD6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD6F8u;
    // 0x3cd6fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3CD6F8u, 0x3CD700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD700u;
label_3cd700:
    // 0x3cd700: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3cd700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd704: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cd704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd708: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd70c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CD70Cu;
    SET_GPR_U32(ctx, 31, 0x3CD714u);
    ctx->pc = 0x3CD710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD70Cu;
    // 0x3cd710: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CD70Cu, 0x3CD714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD714u;
label_3cd714:
    // 0x3cd714: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3cd714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3cd718: 0x3c056374  lui         $a1, 0x6374
    ctx->pc = 0x3cd718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25460 << 16));
    // 0x3cd71c: 0x34a5726c  ori         $a1, $a1, 0x726C
    ctx->pc = 0x3cd71cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29292);
    // 0x3cd720: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3cd720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd724: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3cd724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3cd728: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cd728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd72c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3cd72cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd730: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x3cd730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x3cd734: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3CD734u;
    SET_GPR_U32(ctx, 31, 0x3CD73Cu);
    ctx->pc = 0x3CD738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD734u;
    // 0x3cd738: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3CD734u, 0x3CD73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD73Cu;
label_3cd73c:
    // 0x3cd73c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3cd73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3cd740: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3cd740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cd744: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD744u;
        // 0x3cd748: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD74Cu;
    // 0x3cd74c: 0x0  nop
    ctx->pc = 0x3cd74cu;
    // NOP
}
