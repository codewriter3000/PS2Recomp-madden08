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

// Function: sub_005337A0
// Address: 0x5337a0 - 0x533810
void sub_005337A0_0x5337a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005337A0_0x5337a0");
#endif

    switch (ctx->pc) {
        case 0x5337b0u: goto label_5337b0;
        default: break;
    }

    ctx->pc = 0x5337a0u;

    // 0x5337a0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x5337a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x5337a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5337a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5337a8: 0x3c090092  lui         $t1, 0x92
    ctx->pc = 0x5337a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)146 << 16));
    // 0x5337ac: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x5337acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_5337b0:
    // 0x5337b0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5337b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5337b4: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x5337b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5337b8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x5337b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5337bc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5337bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5337c0: 0x2525bc88  addiu       $a1, $t1, -0x4378
    ctx->pc = 0x5337c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 4294950024));
    // 0x5337c4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5337C4u;
    {
        const bool branch_taken_0x5337c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5337C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5337C4u;
        // 0x5337c8: 0x2ce80002  sltiu       $t0, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5337c4) {
            ctx->pc = 0x5337FCu;
            goto label_5337fc;
        }
    }
    ctx->pc = 0x5337CCu;
    // 0x5337cc: 0x90a30020  lbu         $v1, 0x20($a1)
    ctx->pc = 0x5337ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x5337d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5337d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5337d4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x5337d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5337d8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x5337d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5337dc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5337DCu;
    {
        const bool branch_taken_0x5337dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5337E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5337DCu;
        // 0x5337e0: 0xa0a30020  sb          $v1, 0x20($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5337dc) {
            ctx->pc = 0x5337E8u;
            goto label_5337e8;
        }
    }
    ctx->pc = 0x5337E4u;
    // 0x5337e4: 0xa0a00020  sb          $zero, 0x20($a1)
    ctx->pc = 0x5337e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 0));
label_5337e8:
    // 0x5337e8: 0x90a20020  lbu         $v0, 0x20($a1)
    ctx->pc = 0x5337e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x5337ec: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5337ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5337f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5337f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5337f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5337f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5337f8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5337f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_5337fc:
    // 0x5337fc: 0x1500ffec  bnez        $t0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5337FCu;
    {
        const bool branch_taken_0x5337fc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x533800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5337FCu;
        // 0x533800: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5337fc) {
            ctx->pc = 0x5337B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5337b0;
        }
    }
    ctx->pc = 0x533804u;
    // 0x533804: 0x3e00008  jr          $ra
    ctx->pc = 0x533804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53380Cu;
    // 0x53380c: 0x0  nop
    ctx->pc = 0x53380cu;
    // NOP
}
