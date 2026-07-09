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

// Function: sub_0072D3D8
// Address: 0x72d3d8 - 0x72d418
void sub_0072D3D8_0x72d3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D3D8_0x72d3d8");
#endif

    switch (ctx->pc) {
        case 0x72d3f8u: goto label_72d3f8;
        default: break;
    }

    ctx->pc = 0x72d3d8u;

    // 0x72d3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72d3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72d3dc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d3e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d3e4: 0x24a591a8  addiu       $a1, $a1, -0x6E58
    ctx->pc = 0x72d3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939048));
    // 0x72d3e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d3ec: 0x94870b1e  lhu         $a3, 0xB1E($a0)
    ctx->pc = 0x72d3ecu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d3f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D3F0u;
    SET_GPR_U32(ctx, 31, 0x72D3F8u);
    ctx->pc = 0x72D3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D3F0u;
    // 0x72d3f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D3F0u, 0x72D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D3F8u;
label_72d3f8:
    // 0x72d3f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d3fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d400: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x72d400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72d404: 0x2c630014  sltiu       $v1, $v1, 0x14
    ctx->pc = 0x72d404u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x72d408: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x72d408u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x72d40c: 0x3e00008  jr          $ra
    ctx->pc = 0x72D40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D40Cu;
        // 0x72d410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D414u;
    // 0x72d414: 0x0  nop
    ctx->pc = 0x72d414u;
    // NOP
}
