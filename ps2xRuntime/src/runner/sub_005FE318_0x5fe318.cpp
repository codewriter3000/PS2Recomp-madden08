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

// Function: sub_005FE318
// Address: 0x5fe318 - 0x5fe380
void sub_005FE318_0x5fe318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE318_0x5fe318");
#endif

    ctx->pc = 0x5fe318u;

    // 0x5fe318: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x5fe318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5fe31c: 0x2483ffcf  addiu       $v1, $a0, -0x31
    ctx->pc = 0x5fe31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
    // 0x5fe320: 0x2c62003a  sltiu       $v0, $v1, 0x3A
    ctx->pc = 0x5fe320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x5fe324: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FE324u;
    {
        const bool branch_taken_0x5fe324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE324u;
        // 0x5fe328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe324) {
            ctx->pc = 0x5FE374u;
            goto label_5fe374;
        }
    }
    ctx->pc = 0x5FE32Cu;
    // 0x5fe32c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5fe32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5fe330: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5fe330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5fe334: 0x2442f7e0  addiu       $v0, $v0, -0x820
    ctx->pc = 0x5fe334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965216));
    // 0x5fe338: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fe338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fe33c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fe33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fe340: 0x800008  jr          $a0
    ctx->pc = 0x5FE340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FE348u: goto label_5fe348;
            case 0x5FE350u: goto label_5fe350;
            case 0x5FE358u: goto label_5fe358;
            case 0x5FE360u: goto label_5fe360;
            case 0x5FE368u: goto label_5fe368;
            case 0x5FE370u: goto label_5fe370;
            case 0x5FE374u: goto label_5fe374;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE340u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FE348u;
label_5fe348:
    // 0x5fe348: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FE348u;
    {
        const bool branch_taken_0x5fe348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE348u;
        // 0x5fe34c: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe348) {
            ctx->pc = 0x5FE374u;
            goto label_5fe374;
        }
    }
    ctx->pc = 0x5FE350u;
label_5fe350:
    // 0x5fe350: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FE350u;
    {
        const bool branch_taken_0x5fe350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE350u;
        // 0x5fe354: 0x240500be  addiu       $a1, $zero, 0xBE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe350) {
            ctx->pc = 0x5FE374u;
            goto label_5fe374;
        }
    }
    ctx->pc = 0x5FE358u;
label_5fe358:
    // 0x5fe358: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FE358u;
    {
        const bool branch_taken_0x5fe358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE358u;
        // 0x5fe35c: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe358) {
            ctx->pc = 0x5FE374u;
            goto label_5fe374;
        }
    }
    ctx->pc = 0x5FE360u;
label_5fe360:
    // 0x5fe360: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5FE360u;
    {
        const bool branch_taken_0x5fe360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE360u;
        // 0x5fe364: 0x240500c2  addiu       $a1, $zero, 0xC2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe360) {
            ctx->pc = 0x5FE374u;
            goto label_5fe374;
        }
    }
    ctx->pc = 0x5FE368u;
label_5fe368:
    // 0x5fe368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE368u;
    {
        const bool branch_taken_0x5fe368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE368u;
        // 0x5fe36c: 0x240500bf  addiu       $a1, $zero, 0xBF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe368) {
            ctx->pc = 0x5FE374u;
            goto label_5fe374;
        }
    }
    ctx->pc = 0x5FE370u;
label_5fe370:
    // 0x5fe370: 0x240500c1  addiu       $a1, $zero, 0xC1
    ctx->pc = 0x5fe370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_5fe374:
    // 0x5fe374: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE374u;
        // 0x5fe378: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE37Cu;
    // 0x5fe37c: 0x0  nop
    ctx->pc = 0x5fe37cu;
    // NOP
}
