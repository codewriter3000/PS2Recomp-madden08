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

// Function: FUN_007c1370
// Address: 0x7c1370 - 0x7c13d0
void FUN_007c1370_0x7c1370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1370_0x7c1370");
#endif

    switch (ctx->pc) {
        case 0x7c1390u: goto label_7c1390;
        default: break;
    }

    ctx->pc = 0x7c1370u;

    // 0x7c1370: 0x3c030600  lui         $v1, 0x600
    ctx->pc = 0x7c1370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1536 << 16));
    // 0x7c1374: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c1374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7c1378: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7c1378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7c137c: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7c137cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7c1380: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x7c1380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c1384: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x7c1384u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x7c1388: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7c1388u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c138c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7c138cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_7c1390:
    // 0x7c1390: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x7c1390u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x7c1394: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7c1394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7c1398: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x7c1398u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x7c139c: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x7c139cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x7c13a0: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x7c13a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x7c13a4: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x7c13a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x7c13a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7C13A8u;
    {
        const bool branch_taken_0x7c13a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C13A8u;
        // 0x7c13ac: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c13a8) {
            ctx->pc = 0x7C1390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1390;
        }
    }
    ctx->pc = 0x7C13B0u;
    // 0x7c13b0: 0x3c030600  lui         $v1, 0x600
    ctx->pc = 0x7c13b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1536 << 16));
    // 0x7c13b4: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x7c13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7c13b8: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7c13b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7c13bc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x7c13bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x7c13c0: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x7c13c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x7c13c4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x7c13c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x7c13c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C13C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C13C8u;
        // 0x7c13cc: 0xaca00008  sw          $zero, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C13C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C13D0u;
}
