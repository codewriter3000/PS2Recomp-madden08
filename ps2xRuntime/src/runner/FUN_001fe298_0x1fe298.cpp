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

// Function: FUN_001fe298
// Address: 0x1fe298 - 0x1fe318
void FUN_001fe298_0x1fe298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fe298_0x1fe298");
#endif

    ctx->pc = 0x1fe298u;

    // 0x1fe298: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x1fe298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fe29c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE29Cu;
    {
        const bool branch_taken_0x1fe29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE29Cu;
        // 0x1fe2a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe29c) {
            ctx->pc = 0x1FE308u;
            goto label_1fe308;
        }
    }
    ctx->pc = 0x1FE2A4u;
    // 0x1fe2a4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe2a8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1fe2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1fe2ac: 0x24423da0  addiu       $v0, $v0, 0x3DA0
    ctx->pc = 0x1fe2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15776));
    // 0x1fe2b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe2b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe2b8: 0x800008  jr          $a0
    ctx->pc = 0x1FE2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE2C0u: goto label_1fe2c0;
            case 0x1FE2CCu: goto label_1fe2cc;
            case 0x1FE2DCu: goto label_1fe2dc;
            case 0x1FE2ECu: goto label_1fe2ec;
            case 0x1FE2FCu: goto label_1fe2fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE2B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE2C0u;
label_1fe2c0:
    // 0x1fe2c0: 0x8ce20044  lw          $v0, 0x44($a3)
    ctx->pc = 0x1fe2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x1fe2c4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE2C4u;
    {
        const bool branch_taken_0x1fe2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2C4u;
        // 0x1fe2c8: 0x2844ffe7  slti        $a0, $v0, -0x19 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967271) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2c4) {
            ctx->pc = 0x1FE308u;
            goto label_1fe308;
        }
    }
    ctx->pc = 0x1FE2CCu;
label_1fe2cc:
    // 0x1fe2cc: 0x8ce20044  lw          $v0, 0x44($a3)
    ctx->pc = 0x1fe2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x1fe2d0: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x1fe2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x1fe2d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FE2D4u;
    {
        const bool branch_taken_0x1fe2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2D4u;
        // 0x1fe2d8: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2d4) {
            ctx->pc = 0x1FE308u;
            goto label_1fe308;
        }
    }
    ctx->pc = 0x1FE2DCu;
label_1fe2dc:
    // 0x1fe2dc: 0x8ce20044  lw          $v0, 0x44($a3)
    ctx->pc = 0x1fe2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x1fe2e0: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1fe2e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE2E4u;
    {
        const bool branch_taken_0x1fe2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2E4u;
        // 0x1fe2e8: 0x2c440015  sltiu       $a0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2e4) {
            ctx->pc = 0x1FE308u;
            goto label_1fe308;
        }
    }
    ctx->pc = 0x1FE2ECu;
label_1fe2ec:
    // 0x1fe2ec: 0x8ce20044  lw          $v0, 0x44($a3)
    ctx->pc = 0x1fe2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x1fe2f0: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x1fe2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x1fe2f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE2F4u;
    {
        const bool branch_taken_0x1fe2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2F4u;
        // 0x1fe2f8: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2f4) {
            ctx->pc = 0x1FE308u;
            goto label_1fe308;
        }
    }
    ctx->pc = 0x1FE2FCu;
label_1fe2fc:
    // 0x1fe2fc: 0x8ce20044  lw          $v0, 0x44($a3)
    ctx->pc = 0x1fe2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x1fe300: 0x2842001a  slti        $v0, $v0, 0x1A
    ctx->pc = 0x1fe300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1fe304: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x1fe304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe308:
    // 0x1fe308: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE308u;
    {
        const bool branch_taken_0x1fe308 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe308) {
            ctx->pc = 0x1FE30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE308u;
            // 0x1fe30c: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE310u;
            goto label_1fe310;
        }
    }
    ctx->pc = 0x1FE310u;
label_1fe310:
    // 0x1fe310: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE310u;
        // 0x1fe314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE318u;
}
