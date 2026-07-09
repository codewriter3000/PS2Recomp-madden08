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

// Function: sub_006E4260
// Address: 0x6e4260 - 0x6e42c0
void sub_006E4260_0x6e4260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E4260_0x6e4260");
#endif

    switch (ctx->pc) {
        case 0x6e4280u: goto label_6e4280;
        case 0x6e429cu: goto label_6e429c;
        default: break;
    }

    ctx->pc = 0x6e4260u;

    // 0x6e4260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e4260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e4264: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e4264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e4268: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e4268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e426c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e426cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e4270: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6e4270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e4274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e4278: 0x2451ec08  addiu       $s1, $v0, -0x13F8
    ctx->pc = 0x6e4278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962184));
    // 0x6e427c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x6e427cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_6e4280:
    // 0x6e4280: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e4280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4284: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6e4284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e4288: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e4288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e428c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E428Cu;
    {
        const bool branch_taken_0x6e428c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E428Cu;
        // 0x6e4290: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e428c) {
            ctx->pc = 0x6E429Cu;
            goto label_6e429c;
        }
    }
    ctx->pc = 0x6E4294u;
    // 0x6e4294: 0xc1b9084  jal         func_6E4210
    ctx->pc = 0x6E4294u;
    SET_GPR_U32(ctx, 31, 0x6E429Cu);
    ctx->pc = 0x6E4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4210u, 0x6E4294u, 0x6E429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E429Cu;
label_6e429c:
    // 0x6e429c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6e429cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6e42a0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6E42A0u;
    {
        const bool branch_taken_0x6e42a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e42a0) {
            ctx->pc = 0x6E42A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E42A0u;
            // 0x6e42a4: 0x2111021  addu        $v0, $s0, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E4280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e4280;
        }
    }
    ctx->pc = 0x6E42A8u;
    // 0x6e42a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e42a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e42ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e42acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e42b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e42b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e42b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E42B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E42B4u;
        // 0x6e42b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E42B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E42BCu;
    // 0x6e42bc: 0x0  nop
    ctx->pc = 0x6e42bcu;
    // NOP
}
