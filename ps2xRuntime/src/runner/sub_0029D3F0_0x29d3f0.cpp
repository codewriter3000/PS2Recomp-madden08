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

// Function: sub_0029D3F0
// Address: 0x29d3f0 - 0x29d438
void sub_0029D3F0_0x29d3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D3F0_0x29d3f0");
#endif

    switch (ctx->pc) {
        case 0x29d418u: goto label_29d418;
        default: break;
    }

    ctx->pc = 0x29d3f0u;

    // 0x29d3f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d3f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d3f8: 0x8f87fd44  lw          $a3, -0x2BC($gp)
    ctx->pc = 0x29d3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29d3fc: 0x24a5b510  addiu       $a1, $a1, -0x4AF0
    ctx->pc = 0x29d3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948112));
    // 0x29d400: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29d404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d408: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x29d408u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x29d40c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29d40cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D410u;
    SET_GPR_U32(ctx, 31, 0x29D418u);
    ctx->pc = 0x29D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D410u;
    // 0x29d414: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D410u, 0x29D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D418u;
label_29d418:
    // 0x29d418: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x29D418u;
    {
        const bool branch_taken_0x29d418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29d418) {
            ctx->pc = 0x29D41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D418u;
            // 0x29d41c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D420u;
            goto label_29d420;
        }
    }
    ctx->pc = 0x29D420u;
label_29d420:
    // 0x29d420: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29d420u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29d424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d428: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x29d428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29d42c: 0x3e00008  jr          $ra
    ctx->pc = 0x29D42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D42Cu;
        // 0x29d430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D434u;
    // 0x29d434: 0x0  nop
    ctx->pc = 0x29d434u;
    // NOP
}
