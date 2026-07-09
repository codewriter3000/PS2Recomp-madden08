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

// Function: FUN_005691e8
// Address: 0x5691e8 - 0x569258
void FUN_005691e8_0x5691e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005691e8_0x5691e8");
#endif

    switch (ctx->pc) {
        case 0x569210u: goto label_569210;
        case 0x569224u: goto label_569224;
        default: break;
    }

    ctx->pc = 0x5691e8u;

    // 0x5691e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5691e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5691ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5691ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5691f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5691f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5691f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5691f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5691f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5691f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5691fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5691fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x569200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x569204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x569204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569208: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x569208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56920c: 0x0  nop
    ctx->pc = 0x56920cu;
    // NOP
label_569210:
    // 0x569210: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x569210u;
    {
        const bool branch_taken_0x569210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x569214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569210u;
        // 0x569214: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569210) {
            ctx->pc = 0x56922Cu;
            goto label_56922c;
        }
    }
    ctx->pc = 0x569218u;
    // 0x569218: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x569218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56921c: 0xc16b3f0  jal         func_5ACFC0
    ctx->pc = 0x56921Cu;
    SET_GPR_U32(ctx, 31, 0x569224u);
    ctx->pc = 0x569220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56921Cu;
    // 0x569220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACFC0u, 0x56921Cu, 0x569224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569224u;
label_569224:
    // 0x569224: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x569224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569228: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x569228u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_56922c:
    // 0x56922c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x56922cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x569230: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x569230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x569234: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x569234u;
    {
        const bool branch_taken_0x569234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569234u;
        // 0x569238: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569234) {
            ctx->pc = 0x569210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_569210;
        }
    }
    ctx->pc = 0x56923Cu;
    // 0x56923c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56923cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x569240: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x569240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x569244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x569248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x569248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56924c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56924cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x569250: 0x3e00008  jr          $ra
    ctx->pc = 0x569250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x569254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569250u;
        // 0x569254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x569250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x569258u;
}
