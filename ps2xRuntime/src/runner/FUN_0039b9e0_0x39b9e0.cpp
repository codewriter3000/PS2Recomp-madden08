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

// Function: FUN_0039b9e0
// Address: 0x39b9e0 - 0x39ba34
void FUN_0039b9e0_0x39b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b9e0_0x39b9e0");
#endif

    switch (ctx->pc) {
        case 0x39b9fcu: goto label_39b9fc;
        case 0x39ba08u: goto label_39ba08;
        case 0x39ba1cu: goto label_39ba1c;
        case 0x39ba24u: goto label_39ba24;
        default: break;
    }

    ctx->pc = 0x39b9e0u;

    // 0x39b9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39b9e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b9e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39b9ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39B9ECu;
    {
        const bool branch_taken_0x39b9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9ECu;
        // 0x39b9f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b9ec) {
            ctx->pc = 0x39BA1Cu;
            goto label_39ba1c;
        }
    }
    ctx->pc = 0x39B9F4u;
    // 0x39b9f4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39B9F4u;
    SET_GPR_U32(ctx, 31, 0x39B9FCu);
    ctx->pc = 0x39B9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B9F4u;
    // 0x39b9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39B9F4u, 0x39B9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B9FCu;
label_39b9fc:
    // 0x39b9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39b9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ba00: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BA00u;
    SET_GPR_U32(ctx, 31, 0x39BA08u);
    ctx->pc = 0x39BA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA00u;
    // 0x39ba04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA00u, 0x39BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA08u;
label_39ba08:
    // 0x39ba08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39ba08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ba0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ba0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ba10: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    // 0x39ba14: 0xc0e17ec  jal         func_385FB0
    ctx->pc = 0x39BA14u;
    SET_GPR_U32(ctx, 31, 0x39BA1Cu);
    ctx->pc = 0x39BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA14u;
    // 0x39ba18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385FB0u, 0x39BA14u, 0x39BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA1Cu;
label_39ba1c:
    // 0x39ba1c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BA1Cu;
    SET_GPR_U32(ctx, 31, 0x39BA24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BA1Cu, 0x39BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA24u;
label_39ba24:
    // 0x39ba24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39ba24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39ba28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ba28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ba2c: 0x3e00008  jr          $ra
    ctx->pc = 0x39BA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA2Cu;
        // 0x39ba30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BA34u;
}
