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

// Function: sub_0025C938
// Address: 0x25c938 - 0x25c990
void sub_0025C938_0x25c938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C938_0x25c938");
#endif

    switch (ctx->pc) {
        case 0x25c97cu: goto label_25c97c;
        default: break;
    }

    ctx->pc = 0x25c938u;

    // 0x25c938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c93c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x25c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25c940: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c944: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x25C944u;
    {
        const bool branch_taken_0x25c944 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x25C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C944u;
        // 0x25c948: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c944) {
            ctx->pc = 0x25C97Cu;
            goto label_25c97c;
        }
    }
    ctx->pc = 0x25C94Cu;
    // 0x25c94c: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c950: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x25c950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x25c954: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x25c954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25c958: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25C958u;
    {
        const bool branch_taken_0x25c958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C958u;
        // 0x25c95c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c958) {
            ctx->pc = 0x25C97Cu;
            goto label_25c97c;
        }
    }
    ctx->pc = 0x25C960u;
    // 0x25c960: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25c960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25c964: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x25c964u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25c968: 0x24a56a30  addiu       $a1, $a1, 0x6A30
    ctx->pc = 0x25c968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27184));
    // 0x25c96c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c970: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25c970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C974u;
    SET_GPR_U32(ctx, 31, 0x25C97Cu);
    ctx->pc = 0x25C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C974u;
    // 0x25c978: 0x24c80014  addiu       $t0, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C974u, 0x25C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C97Cu;
label_25c97c:
    // 0x25c97c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c980: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c984: 0x3e00008  jr          $ra
    ctx->pc = 0x25C984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C984u;
        // 0x25c988: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C98Cu;
    // 0x25c98c: 0x0  nop
    ctx->pc = 0x25c98cu;
    // NOP
}
