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

// Function: sub_0062AF98
// Address: 0x62af98 - 0x62aff8
void sub_0062AF98_0x62af98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062AF98_0x62af98");
#endif

    switch (ctx->pc) {
        case 0x62afa8u: goto label_62afa8;
        case 0x62afc8u: goto label_62afc8;
        default: break;
    }

    ctx->pc = 0x62af98u;

    // 0x62af98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x62af98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x62af9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62af9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62afa0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x62AFA0u;
    SET_GPR_U32(ctx, 31, 0x62AFA8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x62AFA0u, 0x62AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AFA8u;
label_62afa8:
    // 0x62afa8: 0xa0400177  sb          $zero, 0x177($v0)
    ctx->pc = 0x62afa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 375), (uint8_t)GPR_U32(ctx, 0));
    // 0x62afac: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x62afacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x62afb0: 0xa0400178  sb          $zero, 0x178($v0)
    ctx->pc = 0x62afb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 376), (uint8_t)GPR_U32(ctx, 0));
    // 0x62afb4: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x62afb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x62afb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62afb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62afbc: 0x2447015a  addiu       $a3, $v0, 0x15A
    ctx->pc = 0x62afbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 346));
    // 0x62afc0: 0x24460155  addiu       $a2, $v0, 0x155
    ctx->pc = 0x62afc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 341));
    // 0x62afc4: 0x0  nop
    ctx->pc = 0x62afc4u;
    // NOP
label_62afc8:
    // 0x62afc8: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x62afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x62afcc: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x62afccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x62afd0: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x62afd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x62afd4: 0xa0490000  sb          $t1, 0x0($v0)
    ctx->pc = 0x62afd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x62afd8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x62afd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x62afdc: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x62afdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x62afe0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x62AFE0u;
    {
        const bool branch_taken_0x62afe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AFE0u;
        // 0x62afe4: 0xa0680000  sb          $t0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62afe0) {
            ctx->pc = 0x62AFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62afc8;
        }
    }
    ctx->pc = 0x62AFE8u;
    // 0x62afe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62afe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62afec: 0x3e00008  jr          $ra
    ctx->pc = 0x62AFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AFECu;
        // 0x62aff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62AFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62AFF4u;
    // 0x62aff4: 0x0  nop
    ctx->pc = 0x62aff4u;
    // NOP
}
