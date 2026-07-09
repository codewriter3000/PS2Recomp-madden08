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

// Function: FUN_003d9bd0
// Address: 0x3d9bd0 - 0x3d9c50
void FUN_003d9bd0_0x3d9bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d9bd0_0x3d9bd0");
#endif

    switch (ctx->pc) {
        case 0x3d9bf8u: goto label_3d9bf8;
        case 0x3d9c04u: goto label_3d9c04;
        case 0x3d9c18u: goto label_3d9c18;
        case 0x3d9c24u: goto label_3d9c24;
        case 0x3d9c3cu: goto label_3d9c3c;
        default: break;
    }

    ctx->pc = 0x3d9bd0u;

    // 0x3d9bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d9bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d9bd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d9bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d9bd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d9bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d9bdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d9bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9be0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d9be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9be4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d9be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d9bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9bf0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9BF0u;
    SET_GPR_U32(ctx, 31, 0x3D9BF8u);
    ctx->pc = 0x3D9BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9BF0u;
    // 0x3d9bf4: 0x24a504e8  addiu       $a1, $a1, 0x4E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9BF0u, 0x3D9BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9BF8u;
label_3d9bf8:
    // 0x3d9bf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9bfc: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3D9BFCu;
    SET_GPR_U32(ctx, 31, 0x3D9C04u);
    ctx->pc = 0x3D9C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9BFCu;
    // 0x3d9c00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3D9BFCu, 0x3D9C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C04u;
label_3d9c04:
    // 0x3d9c04: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c0c: 0x24a504f0  addiu       $a1, $a1, 0x4F0
    ctx->pc = 0x3d9c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1264));
    // 0x3d9c10: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9C10u;
    SET_GPR_U32(ctx, 31, 0x3D9C18u);
    ctx->pc = 0x3D9C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9C10u;
    // 0x3d9c14: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9C10u, 0x3D9C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C18u;
label_3d9c18:
    // 0x3d9c18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c1c: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3D9C1Cu;
    SET_GPR_U32(ctx, 31, 0x3D9C24u);
    ctx->pc = 0x3D9C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9C1Cu;
    // 0x3d9c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3D9C1Cu, 0x3D9C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C24u;
label_3d9c24:
    // 0x3d9c24: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3d9c24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3d9c28: 0x26040170  addiu       $a0, $s0, 0x170
    ctx->pc = 0x3d9c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x3d9c2c: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x3d9c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    // 0x3d9c30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d9c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c34: 0xc0f649e  jal         func_3D9278
    ctx->pc = 0x3D9C34u;
    SET_GPR_U32(ctx, 31, 0x3D9C3Cu);
    ctx->pc = 0x3D9C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9C34u;
    // 0x3d9c38: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9278u, 0x3D9C34u, 0x3D9C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C3Cu;
label_3d9c3c:
    // 0x3d9c3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d9c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d9c40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d9c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d9c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d9c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d9c48: 0x3e00008  jr          $ra
    ctx->pc = 0x3D9C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9C48u;
        // 0x3d9c4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D9C50u;
}
