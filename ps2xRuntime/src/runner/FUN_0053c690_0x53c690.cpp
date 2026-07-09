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

// Function: FUN_0053c690
// Address: 0x53c690 - 0x53c718
void FUN_0053c690_0x53c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053c690_0x53c690");
#endif

    ctx->pc = 0x53c690u;

    // 0x53c690: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x53c690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53c694: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x53c694u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x53c698: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x53c698u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x53c69c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x53c69cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53c6a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x53c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53c6a4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x53c6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x53c6a8: 0x126100b  movn        $v0, $t1, $a2
    ctx->pc = 0x53c6a8u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
    // 0x53c6ac: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x53c6acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53c6b0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x53c6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x53c6b4: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x53c6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x53c6b8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x53c6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53c6bc: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x53c6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x53c6c0: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x53c6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x53c6c4: 0xac8a001c  sw          $t2, 0x1C($a0)
    ctx->pc = 0x53c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 10));
    // 0x53c6c8: 0x5810  mfhi        $t3
    ctx->pc = 0x53c6c8u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x53c6cc: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x53c6ccu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x53c6d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x53c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x53c6d4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x53c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x53c6d8: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x53C6D8u;
    {
        const bool branch_taken_0x53c6d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c6d8) {
            ctx->pc = 0x53C6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C6D8u;
            // 0x53c6dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C6E0u;
            goto label_53c6e0;
        }
    }
    ctx->pc = 0x53C6E0u;
label_53c6e0:
    // 0x53c6e0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x53c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x53c6e4: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x53c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x53c6e8: 0xac8a0028  sw          $t2, 0x28($a0)
    ctx->pc = 0x53c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 10));
    // 0x53c6ec: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x53c6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x53c6f0: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x53c6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x53c6f4: 0xa480003e  sh          $zero, 0x3E($a0)
    ctx->pc = 0x53c6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x53c6f8: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x53c6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x53c6fc: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x53c6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x53c700: 0xa080003c  sb          $zero, 0x3C($a0)
    ctx->pc = 0x53c700u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c704: 0xa080003d  sb          $zero, 0x3D($a0)
    ctx->pc = 0x53c704u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c708: 0x6010  mfhi        $t4
    ctx->pc = 0x53c708u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x53c70c: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x53c70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x53c710: 0x3e00008  jr          $ra
    ctx->pc = 0x53C710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C710u;
        // 0x53c714: 0xac850030  sw          $a1, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C718u;
}
