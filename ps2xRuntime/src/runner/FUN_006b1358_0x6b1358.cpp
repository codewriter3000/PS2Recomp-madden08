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

// Function: FUN_006b1358
// Address: 0x6b1358 - 0x6b13b8
void FUN_006b1358_0x6b1358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1358_0x6b1358");
#endif

    ctx->pc = 0x6b1358u;

    // 0x6b1358: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6b1358u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b135c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6b135cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b1360: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B1360u;
    {
        const bool branch_taken_0x6b1360 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B1364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1360u;
        // 0x6b1364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1360) {
            ctx->pc = 0x6B1388u;
            goto label_6b1388;
        }
    }
    ctx->pc = 0x6B1368u;
    // 0x6b1368: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x6b1368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6b136c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B136Cu;
    {
        const bool branch_taken_0x6b136c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B136Cu;
        // 0x6b1370: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b136c) {
            ctx->pc = 0x6B13B0u;
            goto label_6b13b0;
        }
    }
    ctx->pc = 0x6B1374u;
    // 0x6b1374: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6b1374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b1378: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B1378u;
    {
        const bool branch_taken_0x6b1378 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1378u;
        // 0x6b137c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1378) {
            ctx->pc = 0x6B1394u;
            goto label_6b1394;
        }
    }
    ctx->pc = 0x6B1380u;
    // 0x6b1380: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6B1380u;
    {
        const bool branch_taken_0x6b1380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b1380) {
            ctx->pc = 0x6B13B0u;
            goto label_6b13b0;
        }
    }
    ctx->pc = 0x6B1388u;
label_6b1388:
    // 0x6b1388: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b1388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b138c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B138Cu;
    {
        const bool branch_taken_0x6b138c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B138Cu;
        // 0x6b1390: 0x2463000a  addiu       $v1, $v1, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b138c) {
            ctx->pc = 0x6B139Cu;
            goto label_6b139c;
        }
    }
    ctx->pc = 0x6B1394u;
label_6b1394:
    // 0x6b1394: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b1394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b1398: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6b1398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6b139c:
    // 0x6b139c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x6b139cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6b13a0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B13A0u;
    {
        const bool branch_taken_0x6b13a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b13a0) {
            ctx->pc = 0x6B13A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B13A0u;
            // 0x6b13a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B13A8u;
            goto label_6b13a8;
        }
    }
    ctx->pc = 0x6B13A8u;
label_6b13a8:
    // 0x6b13a8: 0x2010  mfhi        $a0
    ctx->pc = 0x6b13a8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6b13ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6b13acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6b13b0:
    // 0x6b13b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B13B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B13B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B13B8u;
}
