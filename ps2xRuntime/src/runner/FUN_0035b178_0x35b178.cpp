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

// Function: FUN_0035b178
// Address: 0x35b178 - 0x35b1e0
void FUN_0035b178_0x35b178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b178_0x35b178");
#endif

    switch (ctx->pc) {
        case 0x35b1a0u: goto label_35b1a0;
        case 0x35b1b0u: goto label_35b1b0;
        case 0x35b1c4u: goto label_35b1c4;
        default: break;
    }

    ctx->pc = 0x35b178u;

    // 0x35b178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35b17c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35b17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35b180: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35b184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b188: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35b188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35b18c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35b18cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b190: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35b190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35b194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b198: 0xc0d6ca4  jal         func_35B290
    ctx->pc = 0x35B198u;
    SET_GPR_U32(ctx, 31, 0x35B1A0u);
    ctx->pc = 0x35B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B198u;
    // 0x35b19c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B290u, 0x35B198u, 0x35B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B1A0u;
label_35b1a0:
    // 0x35b1a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35b1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35b1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1a8: 0xc0d6ca4  jal         func_35B290
    ctx->pc = 0x35B1A8u;
    SET_GPR_U32(ctx, 31, 0x35B1B0u);
    ctx->pc = 0x35B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B1A8u;
    // 0x35b1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B290u, 0x35B1A8u, 0x35B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B1B0u;
label_35b1b0:
    // 0x35b1b0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x35b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x35b1b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35b1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1b8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x35b1b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b1bc: 0xc0fb468  jal         func_3ED1A0
    ctx->pc = 0x35B1BCu;
    SET_GPR_U32(ctx, 31, 0x35B1C4u);
    ctx->pc = 0x35B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B1BCu;
    // 0x35b1c0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED1A0u, 0x35B1BCu, 0x35B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B1C4u;
label_35b1c4:
    // 0x35b1c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35b1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b1c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35b1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b1cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35b1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35b1d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35b1d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x35B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B1D8u;
        // 0x35b1dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B1E0u;
}
