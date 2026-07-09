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

// Function: FUN_003f3590
// Address: 0x3f3590 - 0x3f35f0
void FUN_003f3590_0x3f3590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3590_0x3f3590");
#endif

    switch (ctx->pc) {
        case 0x3f35b8u: goto label_3f35b8;
        case 0x3f35d8u: goto label_3f35d8;
        default: break;
    }

    ctx->pc = 0x3f3590u;

    // 0x3f3590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f3590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f3594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f3594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f3598: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f3598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f359c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f359cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f35a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f35a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f35a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f35a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f35a8: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F35A8u;
    {
        const bool branch_taken_0x3f35a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F35A8u;
        // 0x3f35ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f35a8) {
            ctx->pc = 0x3F35DCu;
            goto label_3f35dc;
        }
    }
    ctx->pc = 0x3F35B0u;
    // 0x3f35b0: 0xc0f7d70  jal         func_3DF5C0
    ctx->pc = 0x3F35B0u;
    SET_GPR_U32(ctx, 31, 0x3F35B8u);
    ctx->pc = 0x3DF5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF5C0u, 0x3F35B0u, 0x3F35B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F35B8u;
label_3f35b8:
    // 0x3f35b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f35b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f35bc: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F35BCu;
    {
        const bool branch_taken_0x3f35bc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3F35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F35BCu;
        // 0x3f35c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f35bc) {
            ctx->pc = 0x3F35D8u;
            goto label_3f35d8;
        }
    }
    ctx->pc = 0x3F35C4u;
    // 0x3f35c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f35c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f35c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f35c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f35cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f35ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f35d0: 0xc0f7de2  jal         func_3DF788
    ctx->pc = 0x3F35D0u;
    SET_GPR_U32(ctx, 31, 0x3F35D8u);
    ctx->pc = 0x3F35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F35D0u;
    // 0x3f35d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF788u, 0x3F35D0u, 0x3F35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F35D8u;
label_3f35d8:
    // 0x3f35d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f35d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f35dc:
    // 0x3f35dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f35dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f35e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f35e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f35e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f35e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f35e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F35E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F35E8u;
        // 0x3f35ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F35E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F35F0u;
}
