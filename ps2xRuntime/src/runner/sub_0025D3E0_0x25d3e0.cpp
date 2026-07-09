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

// Function: sub_0025D3E0
// Address: 0x25d3e0 - 0x25d428
void sub_0025D3E0_0x25d3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D3E0_0x25d3e0");
#endif

    switch (ctx->pc) {
        case 0x25d400u: goto label_25d400;
        case 0x25d418u: goto label_25d418;
        default: break;
    }

    ctx->pc = 0x25d3e0u;

    // 0x25d3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d3e4: 0x9382ea08  lbu         $v0, -0x15F8($gp)
    ctx->pc = 0x25d3e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294961672)));
    // 0x25d3e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D3E8u;
    {
        const bool branch_taken_0x25d3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3E8u;
        // 0x25d3ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d3e8) {
            ctx->pc = 0x25D400u;
            goto label_25d400;
        }
    }
    ctx->pc = 0x25D3F0u;
    // 0x25d3f0: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x25d3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x25d3f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25d3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d3f8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25D3F8u;
    SET_GPR_U32(ctx, 31, 0x25D400u);
    ctx->pc = 0x25D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D3F8u;
    // 0x25d3fc: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25D3F8u, 0x25D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D400u;
label_25d400:
    // 0x25d400: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x25d400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x25d404: 0x8c6250c8  lw          $v0, 0x50C8($v1)
    ctx->pc = 0x25d404u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8850C8u));
    // 0x25d408: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D408u;
    {
        const bool branch_taken_0x25d408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D408u;
        // 0x25d40c: 0x246450c8  addiu       $a0, $v1, 0x50C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d408) {
            ctx->pc = 0x25D418u;
            goto label_25d418;
        }
    }
    ctx->pc = 0x25D410u;
    // 0x25d410: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25D410u;
    SET_GPR_U32(ctx, 31, 0x25D418u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25D410u, 0x25D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D418u;
label_25d418:
    // 0x25d418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d41c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D41Cu;
        // 0x25d420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D424u;
    // 0x25d424: 0x0  nop
    ctx->pc = 0x25d424u;
    // NOP
}
