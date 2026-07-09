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

// Function: sub_00590F18
// Address: 0x590f18 - 0x590f58
void sub_00590F18_0x590f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00590F18_0x590f18");
#endif

    switch (ctx->pc) {
        case 0x590f3cu: goto label_590f3c;
        case 0x590f44u: goto label_590f44;
        default: break;
    }

    ctx->pc = 0x590f18u;

    // 0x590f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x590f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x590f1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x590f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x590f20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x590f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590f24: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x590F24u;
    {
        const bool branch_taken_0x590f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x590F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590F24u;
        // 0x590f28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590f24) {
            ctx->pc = 0x590F44u;
            goto label_590f44;
        }
    }
    ctx->pc = 0x590F2Cu;
    // 0x590f2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x590f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x590f30: 0x8c84280c  lw          $a0, 0x280C($a0)
    ctx->pc = 0x590f30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91280Cu));
    // 0x590f34: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x590F34u;
    SET_GPR_U32(ctx, 31, 0x590F3Cu);
    ctx->pc = 0x590F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590F34u;
    // 0x590f38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x590F34u, 0x590F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590F3Cu;
label_590f3c:
    // 0x590f3c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x590F3Cu;
    SET_GPR_U32(ctx, 31, 0x590F44u);
    ctx->pc = 0x590F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590F3Cu;
    // 0x590f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x590F3Cu, 0x590F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590F44u;
label_590f44:
    // 0x590f44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x590f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x590f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x590f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x590F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590F4Cu;
        // 0x590f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590F54u;
    // 0x590f54: 0x0  nop
    ctx->pc = 0x590f54u;
    // NOP
}
