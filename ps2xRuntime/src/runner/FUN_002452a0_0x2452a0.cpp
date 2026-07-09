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

// Function: FUN_002452a0
// Address: 0x2452a0 - 0x2452e0
void FUN_002452a0_0x2452a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002452a0_0x2452a0");
#endif

    switch (ctx->pc) {
        case 0x2452c8u: goto label_2452c8;
        default: break;
    }

    ctx->pc = 0x2452a0u;

    // 0x2452a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2452a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2452a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2452a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2452a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2452a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2452ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2452acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2452b0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2452B0u;
    {
        const bool branch_taken_0x2452b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2452B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452B0u;
        // 0x2452b4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2452b0) {
            ctx->pc = 0x2452C0u;
            goto label_2452c0;
        }
    }
    ctx->pc = 0x2452B8u;
    // 0x2452b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2452B8u;
    {
        const bool branch_taken_0x2452b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2452BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452B8u;
        // 0x2452bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2452b8) {
            ctx->pc = 0x2452D0u;
            goto label_2452d0;
        }
    }
    ctx->pc = 0x2452C0u;
label_2452c0:
    // 0x2452c0: 0xc09148c  jal         func_245230
    ctx->pc = 0x2452C0u;
    SET_GPR_U32(ctx, 31, 0x2452C8u);
    ctx->pc = 0x245230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245230u, 0x2452C0u, 0x2452C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2452C8u;
label_2452c8:
    // 0x2452c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2452c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2452cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2452ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2452d0:
    // 0x2452d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2452d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2452d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2452d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2452d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2452D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452D8u;
        // 0x2452dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2452D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2452E0u;
}
