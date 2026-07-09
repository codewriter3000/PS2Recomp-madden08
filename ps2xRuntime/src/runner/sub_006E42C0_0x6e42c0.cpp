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

// Function: sub_006E42C0
// Address: 0x6e42c0 - 0x6e4320
void sub_006E42C0_0x6e42c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E42C0_0x6e42c0");
#endif

    switch (ctx->pc) {
        case 0x6e42e0u: goto label_6e42e0;
        case 0x6e42fcu: goto label_6e42fc;
        default: break;
    }

    ctx->pc = 0x6e42c0u;

    // 0x6e42c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e42c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e42c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e42c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e42c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e42c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e42cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e42ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e42d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6e42d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e42d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e42d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e42d8: 0x2451ec18  addiu       $s1, $v0, -0x13E8
    ctx->pc = 0x6e42d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962200));
    // 0x6e42dc: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6e42dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_6e42e0:
    // 0x6e42e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e42e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e42e4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6e42e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e42e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e42e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e42ec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E42ECu;
    {
        const bool branch_taken_0x6e42ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E42ECu;
        // 0x6e42f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e42ec) {
            ctx->pc = 0x6E42FCu;
            goto label_6e42fc;
        }
    }
    ctx->pc = 0x6E42F4u;
    // 0x6e42f4: 0xc1b9084  jal         func_6E4210
    ctx->pc = 0x6E42F4u;
    SET_GPR_U32(ctx, 31, 0x6E42FCu);
    ctx->pc = 0x6E4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4210u, 0x6E42F4u, 0x6E42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E42FCu;
label_6e42fc:
    // 0x6e42fc: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6e42fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6e4300: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6E4300u;
    {
        const bool branch_taken_0x6e4300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e4300) {
            ctx->pc = 0x6E4304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E4300u;
            // 0x6e4304: 0x2111021  addu        $v0, $s0, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E42E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e42e0;
        }
    }
    ctx->pc = 0x6E4308u;
    // 0x6e4308: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e4308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e430c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e430cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e4310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e4310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e4314: 0x3e00008  jr          $ra
    ctx->pc = 0x6E4314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4314u;
        // 0x6e4318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E431Cu;
    // 0x6e431c: 0x0  nop
    ctx->pc = 0x6e431cu;
    // NOP
}
