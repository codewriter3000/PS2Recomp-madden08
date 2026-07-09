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

// Function: FUN_00283198
// Address: 0x283198 - 0x2831e8
void FUN_00283198_0x283198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283198_0x283198");
#endif

    switch (ctx->pc) {
        case 0x2831c8u: goto label_2831c8;
        case 0x2831dcu: goto label_2831dc;
        default: break;
    }

    ctx->pc = 0x283198u;

    // 0x283198: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x283198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28319c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28319cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2831a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2831a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2831a4: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x2831a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x2831a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2831A8u;
    {
        const bool branch_taken_0x2831a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2831ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2831A8u;
        // 0x2831ac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2831a8) {
            ctx->pc = 0x2831D0u;
            goto label_2831d0;
        }
    }
    ctx->pc = 0x2831B0u;
    // 0x2831b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2831b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2831b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2831b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2831b8: 0x24425718  addiu       $v0, $v0, 0x5718
    ctx->pc = 0x2831b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22296));
    // 0x2831bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2831bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2831c0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2831C0u;
    SET_GPR_U32(ctx, 31, 0x2831C8u);
    ctx->pc = 0x2831C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2831C0u;
    // 0x2831c4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2831C0u, 0x2831C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2831C8u;
label_2831c8:
    // 0x2831c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2831C8u;
    {
        const bool branch_taken_0x2831c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2831CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2831C8u;
        // 0x2831cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2831c8) {
            ctx->pc = 0x2831E0u;
            goto label_2831e0;
        }
    }
    ctx->pc = 0x2831D0u;
label_2831d0:
    // 0x2831d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2831d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2831d4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2831D4u;
    SET_GPR_U32(ctx, 31, 0x2831DCu);
    ctx->pc = 0x2831D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2831D4u;
    // 0x2831d8: 0x24a5ccc8  addiu       $a1, $a1, -0x3338 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2831D4u, 0x2831DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2831DCu;
label_2831dc:
    // 0x2831dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2831dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2831e0:
    // 0x2831e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2831E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2831E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2831E0u;
        // 0x2831e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2831E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2831E8u;
}
