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

// Function: sub_0029A3D0
// Address: 0x29a3d0 - 0x29a410
void sub_0029A3D0_0x29a3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A3D0_0x29a3d0");
#endif

    switch (ctx->pc) {
        case 0x29a400u: goto label_29a400;
        default: break;
    }

    ctx->pc = 0x29a3d0u;

    // 0x29a3d0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x29a3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a3d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29a3d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29a3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29a3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29a3dc: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x29a3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x29a3e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29A3E0u;
    {
        const bool branch_taken_0x29a3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A3E0u;
        // 0x29a3e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a3e0) {
            ctx->pc = 0x29A400u;
            goto label_29a400;
        }
    }
    ctx->pc = 0x29A3E8u;
    // 0x29a3e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29a3ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29a3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29a3f0: 0x24426018  addiu       $v0, $v0, 0x6018
    ctx->pc = 0x29a3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24600));
    // 0x29a3f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29a3f8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29A3F8u;
    SET_GPR_U32(ctx, 31, 0x29A400u);
    ctx->pc = 0x29A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A3F8u;
    // 0x29a3fc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29A3F8u, 0x29A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A400u;
label_29a400:
    // 0x29a400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29a400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29a404: 0x3e00008  jr          $ra
    ctx->pc = 0x29A404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A404u;
        // 0x29a408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A40Cu;
    // 0x29a40c: 0x0  nop
    ctx->pc = 0x29a40cu;
    // NOP
}
