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

// Function: FUN_003e0268
// Address: 0x3e0268 - 0x3e02d0
void FUN_003e0268_0x3e0268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0268_0x3e0268");
#endif

    switch (ctx->pc) {
        case 0x3e0290u: goto label_3e0290;
        default: break;
    }

    ctx->pc = 0x3e0268u;

    // 0x3e0268: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3e0268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3e026c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E026Cu;
    {
        const bool branch_taken_0x3e026c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3E0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E026Cu;
        // 0x3e0270: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e026c) {
            ctx->pc = 0x3E027Cu;
            goto label_3e027c;
        }
    }
    ctx->pc = 0x3E0274u;
    // 0x3e0274: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0274u;
        // 0x3e0278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E027Cu;
label_3e027c:
    // 0x3e027c: 0x18e00010  blez        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E027Cu;
    {
        const bool branch_taken_0x3e027c = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3E0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E027Cu;
        // 0x3e0280: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e027c) {
            ctx->pc = 0x3E02C0u;
            goto label_3e02c0;
        }
    }
    ctx->pc = 0x3E0284u;
    // 0x3e0284: 0x18a0000f  blez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x3E0284u;
    {
        const bool branch_taken_0x3e0284 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3E0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0284u;
        // 0x3e0288: 0x1281821  addu        $v1, $t1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0284) {
            ctx->pc = 0x3E02C4u;
            goto label_3e02c4;
        }
    }
    ctx->pc = 0x3E028Cu;
    // 0x3e028c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x3e028cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_3e0290:
    // 0x3e0290: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E0290u;
    {
        const bool branch_taken_0x3e0290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0290u;
        // 0x3e0294: 0x1282021  addu        $a0, $t1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0290) {
            ctx->pc = 0x3E02C0u;
            goto label_3e02c0;
        }
    }
    ctx->pc = 0x3E0298u;
    // 0x3e0298: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3e0298u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3e029c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3e029cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3e02a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3e02a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3e02a4: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x3e02a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3e02a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E02A8u;
    {
        const bool branch_taken_0x3e02a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E02A8u;
        // 0x3e02ac: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e02a8) {
            ctx->pc = 0x3E02C0u;
            goto label_3e02c0;
        }
    }
    ctx->pc = 0x3E02B0u;
    // 0x3e02b0: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x3e02b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3e02b4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E02B4u;
    {
        const bool branch_taken_0x3e02b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e02b4) {
            ctx->pc = 0x3E02B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E02B4u;
            // 0x3e02b8: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0290;
        }
    }
    ctx->pc = 0x3E02BCu;
    // 0x3e02bc: 0x0  nop
    ctx->pc = 0x3e02bcu;
    // NOP
label_3e02c0:
    // 0x3e02c0: 0x1281821  addu        $v1, $t1, $t0
    ctx->pc = 0x3e02c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
label_3e02c4:
    // 0x3e02c4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x3e02c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e02c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E02C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E02C8u;
        // 0x3e02cc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E02C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E02D0u;
}
