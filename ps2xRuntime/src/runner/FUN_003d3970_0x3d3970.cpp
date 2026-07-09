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

// Function: FUN_003d3970
// Address: 0x3d3970 - 0x3d39b8
void FUN_003d3970_0x3d3970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d3970_0x3d3970");
#endif

    switch (ctx->pc) {
        case 0x3d399cu: goto label_3d399c;
        case 0x3d39a8u: goto label_3d39a8;
        default: break;
    }

    ctx->pc = 0x3d3970u;

    // 0x3d3970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d3970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d3974: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x3d3974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x3d3978: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d3978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d397c: 0x24a529f8  addiu       $a1, $a1, 0x29F8
    ctx->pc = 0x3d397cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10744));
    // 0x3d3980: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3d3980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3d3984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d3984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d3988: 0x2610fb80  addiu       $s0, $s0, -0x480
    ctx->pc = 0x3d3988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966144));
    // 0x3d398c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3d398cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3d3990: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d3990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3994: 0xc207d24  jal         func_81F490
    ctx->pc = 0x3D3994u;
    SET_GPR_U32(ctx, 31, 0x3D399Cu);
    ctx->pc = 0x3D3998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3994u;
    // 0x3d3998: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F490u, 0x3D3994u, 0x3D399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D399Cu;
label_3d399c:
    // 0x3d399c: 0xae024dac  sw          $v0, 0x4DAC($s0)
    ctx->pc = 0x3d399cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19884), GPR_U32(ctx, 2));
    // 0x3d39a0: 0xc208072  jal         func_8201C8
    ctx->pc = 0x3D39A0u;
    SET_GPR_U32(ctx, 31, 0x3D39A8u);
    ctx->pc = 0x3D39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D39A0u;
    // 0x3d39a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x3D39A0u, 0x3D39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D39A8u;
label_3d39a8:
    // 0x3d39a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d39a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d39ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d39acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d39b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D39B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D39B0u;
        // 0x3d39b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D39B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D39B8u;
}
