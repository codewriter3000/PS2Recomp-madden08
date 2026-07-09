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

// Function: FUN_004022b8
// Address: 0x4022b8 - 0x402308
void FUN_004022b8_0x4022b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004022b8_0x4022b8");
#endif

    switch (ctx->pc) {
        case 0x4022d8u: goto label_4022d8;
        default: break;
    }

    ctx->pc = 0x4022b8u;

    // 0x4022b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4022B8u;
    {
        const bool branch_taken_0x4022b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4022BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4022B8u;
        // 0x4022bc: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4022b8) {
            ctx->pc = 0x4022CCu;
            goto label_4022cc;
        }
    }
    ctx->pc = 0x4022C0u;
    // 0x4022c0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4022c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4022c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4022C4u;
    {
        const bool branch_taken_0x4022c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4022C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4022C4u;
        // 0x4022c8: 0x2403003e  addiu       $v1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4022c4) {
            ctx->pc = 0x4022D4u;
            goto label_4022d4;
        }
    }
    ctx->pc = 0x4022CCu;
label_4022cc:
    // 0x4022cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4022CCu;
    {
        const bool branch_taken_0x4022cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4022D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4022CCu;
        // 0x4022d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4022cc) {
            ctx->pc = 0x402300u;
            goto label_402300;
        }
    }
    ctx->pc = 0x4022D4u;
label_4022d4:
    // 0x4022d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4022d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_4022d8:
    // 0x4022d8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4022d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4022dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4022DCu;
    {
        const bool branch_taken_0x4022dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4022dc) {
            ctx->pc = 0x402300u;
            goto label_402300;
        }
    }
    ctx->pc = 0x4022E4u;
    // 0x4022e4: 0x5443fffc  bnel        $v0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x4022E4u;
    {
        const bool branch_taken_0x4022e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4022e4) {
            ctx->pc = 0x4022E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4022E4u;
            // 0x4022e8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4022D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4022d8;
        }
    }
    ctx->pc = 0x4022ECu;
    // 0x4022ec: 0x9082ffff  lbu         $v0, -0x1($a0)
    ctx->pc = 0x4022ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294967295)));
    // 0x4022f0: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x4022f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4022f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4022f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4022f8: 0x3842002f  xori        $v0, $v0, 0x2F
    ctx->pc = 0x4022f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)47);
    // 0x4022fc: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x4022fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_402300:
    // 0x402300: 0x3e00008  jr          $ra
    ctx->pc = 0x402300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402300u;
        // 0x402304: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402308u;
}
