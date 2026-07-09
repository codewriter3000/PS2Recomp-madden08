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

// Function: sub_00285F50
// Address: 0x285f50 - 0x285fa0
void sub_00285F50_0x285f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285F50_0x285f50");
#endif

    switch (ctx->pc) {
        case 0x285f68u: goto label_285f68;
        case 0x285f80u: goto label_285f80;
        case 0x285f8cu: goto label_285f8c;
        default: break;
    }

    ctx->pc = 0x285f50u;

    // 0x285f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x285f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x285f54: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x285f54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x285f58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x285f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x285f5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x285f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x285f60: 0xc194668  jal         func_6519A0
    ctx->pc = 0x285F60u;
    SET_GPR_U32(ctx, 31, 0x285F68u);
    ctx->pc = 0x285F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285F60u;
    // 0x285f64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x285F60u, 0x285F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285F68u;
label_285f68:
    // 0x285f68: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285f6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x285f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x285f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285F78u;
    SET_GPR_U32(ctx, 31, 0x285F80u);
    ctx->pc = 0x285F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285F78u;
    // 0x285f7c: 0x24a54a98  addiu       $a1, $a1, 0x4A98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285F78u, 0x285F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285F80u;
label_285f80:
    // 0x285f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x285f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285f84: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x285F84u;
    SET_GPR_U32(ctx, 31, 0x285F8Cu);
    ctx->pc = 0x285F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285F84u;
    // 0x285f88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x285F84u, 0x285F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285F8Cu;
label_285f8c:
    // 0x285f8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x285f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x285f90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x285f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x285f94: 0x3e00008  jr          $ra
    ctx->pc = 0x285F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285F94u;
        // 0x285f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285F9Cu;
    // 0x285f9c: 0x0  nop
    ctx->pc = 0x285f9cu;
    // NOP
}
