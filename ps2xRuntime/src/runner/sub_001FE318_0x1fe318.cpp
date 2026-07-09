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

// Function: sub_001FE318
// Address: 0x1fe318 - 0x1fe3a0
void sub_001FE318_0x1fe318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE318_0x1fe318");
#endif

    ctx->pc = 0x1fe318u;

    // 0x1fe318: 0x24a3fffb  addiu       $v1, $a1, -0x5
    ctx->pc = 0x1fe318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
    // 0x1fe31c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1fe31cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fe320: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE320u;
    {
        const bool branch_taken_0x1fe320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE320u;
        // 0x1fe324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe320) {
            ctx->pc = 0x1FE38Cu;
            goto label_1fe38c;
        }
    }
    ctx->pc = 0x1FE328u;
    // 0x1fe328: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe32c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe32cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe330: 0x24423dc0  addiu       $v0, $v0, 0x3DC0
    ctx->pc = 0x1fe330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15808));
    // 0x1fe334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe338: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe33c: 0x800008  jr          $a0
    ctx->pc = 0x1FE33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE344u: goto label_1fe344;
            case 0x1FE350u: goto label_1fe350;
            case 0x1FE360u: goto label_1fe360;
            case 0x1FE370u: goto label_1fe370;
            case 0x1FE380u: goto label_1fe380;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE33Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE344u;
label_1fe344:
    // 0x1fe344: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x1fe344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x1fe348: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE348u;
    {
        const bool branch_taken_0x1fe348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE348u;
        // 0x1fe34c: 0x2844ffe7  slti        $a0, $v0, -0x19 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967271) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe348) {
            ctx->pc = 0x1FE38Cu;
            goto label_1fe38c;
        }
    }
    ctx->pc = 0x1FE350u;
label_1fe350:
    // 0x1fe350: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x1fe350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x1fe354: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x1fe354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x1fe358: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FE358u;
    {
        const bool branch_taken_0x1fe358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE358u;
        // 0x1fe35c: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe358) {
            ctx->pc = 0x1FE38Cu;
            goto label_1fe38c;
        }
    }
    ctx->pc = 0x1FE360u;
label_1fe360:
    // 0x1fe360: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x1fe360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x1fe364: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1fe368: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE368u;
    {
        const bool branch_taken_0x1fe368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE368u;
        // 0x1fe36c: 0x2c440015  sltiu       $a0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe368) {
            ctx->pc = 0x1FE38Cu;
            goto label_1fe38c;
        }
    }
    ctx->pc = 0x1FE370u;
label_1fe370:
    // 0x1fe370: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x1fe370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x1fe374: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x1fe374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x1fe378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE378u;
    {
        const bool branch_taken_0x1fe378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE378u;
        // 0x1fe37c: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe378) {
            ctx->pc = 0x1FE38Cu;
            goto label_1fe38c;
        }
    }
    ctx->pc = 0x1FE380u;
label_1fe380:
    // 0x1fe380: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x1fe380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x1fe384: 0x2842001a  slti        $v0, $v0, 0x1A
    ctx->pc = 0x1fe384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1fe388: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x1fe388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe38c:
    // 0x1fe38c: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE38Cu;
    {
        const bool branch_taken_0x1fe38c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe38c) {
            ctx->pc = 0x1FE390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE38Cu;
            // 0x1fe390: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE394u;
            goto label_1fe394;
        }
    }
    ctx->pc = 0x1FE394u;
label_1fe394:
    // 0x1fe394: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE394u;
        // 0x1fe398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE39Cu;
    // 0x1fe39c: 0x0  nop
    ctx->pc = 0x1fe39cu;
    // NOP
}
