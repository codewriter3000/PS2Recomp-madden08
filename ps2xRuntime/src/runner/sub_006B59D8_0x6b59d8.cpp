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

// Function: sub_006B59D8
// Address: 0x6b59d8 - 0x6b5a38
void sub_006B59D8_0x6b59d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B59D8_0x6b59d8");
#endif

    switch (ctx->pc) {
        case 0x6b5a14u: goto label_6b5a14;
        default: break;
    }

    ctx->pc = 0x6b59d8u;

    // 0x6b59d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b59d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b59dc: 0x8f86b8d8  lw          $a2, -0x4728($gp)
    ctx->pc = 0x6b59dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b59e0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b59e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b59e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b59e8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6b59e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6b59ec: 0x90c22a6c  lbu         $v0, 0x2A6C($a2)
    ctx->pc = 0x6b59ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10860)));
    // 0x6b59f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b59f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b59f4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B59F4u;
    {
        const bool branch_taken_0x6b59f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B59F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B59F4u;
        // 0x6b59f8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b59f4) {
            ctx->pc = 0x6B5A1Cu;
            goto label_6b5a1c;
        }
    }
    ctx->pc = 0x6B59FCu;
    // 0x6b59fc: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x6b59fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6b5a00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6b5a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6b5a04: 0x90462a6d  lbu         $a2, 0x2A6D($v0)
    ctx->pc = 0x6b5a04u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10861)));
    // 0x6b5a08: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6b5a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5a0c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B5A0Cu;
    SET_GPR_U32(ctx, 31, 0x6B5A14u);
    ctx->pc = 0x6B5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5A0Cu;
    // 0x6b5a10: 0x24a59010  addiu       $a1, $a1, -0x6FF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B5A0Cu, 0x6B5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5A14u;
label_6b5a14:
    // 0x6b5a14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B5A14u;
    {
        const bool branch_taken_0x6b5a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5A14u;
        // 0x6b5a18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5a14) {
            ctx->pc = 0x6B5A2Cu;
            goto label_6b5a2c;
        }
    }
    ctx->pc = 0x6B5A1Cu;
label_6b5a1c:
    // 0x6b5a1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b5a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b5a20: 0x90439068  lbu         $v1, -0x6F98($v0)
    ctx->pc = 0x6b5a20u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x909068u));
    // 0x6b5a24: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x6b5a24u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b5a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b5a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6b5a2c:
    // 0x6b5a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B5A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5A2Cu;
        // 0x6b5a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B5A34u;
    // 0x6b5a34: 0x0  nop
    ctx->pc = 0x6b5a34u;
    // NOP
}
