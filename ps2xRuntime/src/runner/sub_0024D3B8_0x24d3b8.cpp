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

// Function: sub_0024D3B8
// Address: 0x24d3b8 - 0x24d400
void sub_0024D3B8_0x24d3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D3B8_0x24d3b8");
#endif

    switch (ctx->pc) {
        case 0x24d3d8u: goto label_24d3d8;
        default: break;
    }

    ctx->pc = 0x24d3b8u;

    // 0x24d3b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d3bc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x24d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x24d3c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d3c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24d3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24d3cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d3d0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24D3D0u;
    SET_GPR_U32(ctx, 31, 0x24D3D8u);
    ctx->pc = 0x24D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3D0u;
    // 0x24d3d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24D3D0u, 0x24D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3D8u;
label_24d3d8:
    // 0x24d3d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d3dc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24d3e0: 0x24426e80  addiu       $v0, $v0, 0x6E80
    ctx->pc = 0x24d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28288));
    // 0x24d3e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d3e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24d3ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d3f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x24d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24d3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3F4u;
        // 0x24d3f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D3FCu;
    // 0x24d3fc: 0x0  nop
    ctx->pc = 0x24d3fcu;
    // NOP
}
