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

// Function: sub_007AE3C8
// Address: 0x7ae3c8 - 0x7ae428
void sub_007AE3C8_0x7ae3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE3C8_0x7ae3c8");
#endif

    switch (ctx->pc) {
        case 0x7ae3d8u: goto label_7ae3d8;
        case 0x7ae400u: goto label_7ae400;
        default: break;
    }

    ctx->pc = 0x7ae3c8u;

    // 0x7ae3c8: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae3c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae3cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AE3CCu;
    {
        const bool branch_taken_0x7ae3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE3CCu;
        // 0x7ae3d0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae3cc) {
            ctx->pc = 0x7AE3F4u;
            goto label_7ae3f4;
        }
    }
    ctx->pc = 0x7AE3D4u;
    // 0x7ae3d4: 0x0  nop
    ctx->pc = 0x7ae3d4u;
    // NOP
label_7ae3d8:
    // 0x7ae3d8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7ae3d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae3dc: 0x0  nop
    ctx->pc = 0x7ae3dcu;
    // NOP
    // 0x7ae3e0: 0x0  nop
    ctx->pc = 0x7ae3e0u;
    // NOP
    // 0x7ae3e4: 0x0  nop
    ctx->pc = 0x7ae3e4u;
    // NOP
    // 0x7ae3e8: 0x0  nop
    ctx->pc = 0x7ae3e8u;
    // NOP
    // 0x7ae3ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE3ECu;
    {
        const bool branch_taken_0x7ae3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE3ECu;
        // 0x7ae3f0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae3ec) {
            ctx->pc = 0x7AE3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae3d8;
        }
    }
    ctx->pc = 0x7AE3F4u;
label_7ae3f4:
    // 0x7ae3f4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ae3f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae3f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AE3F8u;
    {
        const bool branch_taken_0x7ae3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE3F8u;
        // 0x7ae3fc: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae3f8) {
            ctx->pc = 0x7AE404u;
            goto label_7ae404;
        }
    }
    ctx->pc = 0x7AE400u;
label_7ae400:
    // 0x7ae400: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ae400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_7ae404:
    // 0x7ae404: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae408: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7ae408u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae40c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae410: 0x0  nop
    ctx->pc = 0x7ae410u;
    // NOP
    // 0x7ae414: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE414u;
    {
        const bool branch_taken_0x7ae414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE414u;
        // 0x7ae418: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae414) {
            ctx->pc = 0x7AE400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae400;
        }
    }
    ctx->pc = 0x7AE41Cu;
    // 0x7ae41c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE41Cu;
        // 0x7ae420: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE424u;
    // 0x7ae424: 0x0  nop
    ctx->pc = 0x7ae424u;
    // NOP
}
