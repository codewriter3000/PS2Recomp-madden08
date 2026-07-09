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

// Function: sub_001FE428
// Address: 0x1fe428 - 0x1fe4b0
void sub_001FE428_0x1fe428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE428_0x1fe428");
#endif

    ctx->pc = 0x1fe428u;

    // 0x1fe428: 0x24a3fff1  addiu       $v1, $a1, -0xF
    ctx->pc = 0x1fe428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967281));
    // 0x1fe42c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1fe42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fe430: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE430u;
    {
        const bool branch_taken_0x1fe430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE430u;
        // 0x1fe434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe430) {
            ctx->pc = 0x1FE49Cu;
            goto label_1fe49c;
        }
    }
    ctx->pc = 0x1FE438u;
    // 0x1fe438: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe43c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe440: 0x24423e00  addiu       $v0, $v0, 0x3E00
    ctx->pc = 0x1fe440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
    // 0x1fe444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe448: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe44c: 0x800008  jr          $a0
    ctx->pc = 0x1FE44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE454u: goto label_1fe454;
            case 0x1FE460u: goto label_1fe460;
            case 0x1FE470u: goto label_1fe470;
            case 0x1FE480u: goto label_1fe480;
            case 0x1FE490u: goto label_1fe490;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE44Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE454u;
label_1fe454:
    // 0x1fe454: 0x8ce2004c  lw          $v0, 0x4C($a3)
    ctx->pc = 0x1fe454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 76)));
    // 0x1fe458: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE458u;
    {
        const bool branch_taken_0x1fe458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE458u;
        // 0x1fe45c: 0x2844ffe7  slti        $a0, $v0, -0x19 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967271) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe458) {
            ctx->pc = 0x1FE49Cu;
            goto label_1fe49c;
        }
    }
    ctx->pc = 0x1FE460u;
label_1fe460:
    // 0x1fe460: 0x8ce2004c  lw          $v0, 0x4C($a3)
    ctx->pc = 0x1fe460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 76)));
    // 0x1fe464: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x1fe464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x1fe468: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FE468u;
    {
        const bool branch_taken_0x1fe468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE468u;
        // 0x1fe46c: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe468) {
            ctx->pc = 0x1FE49Cu;
            goto label_1fe49c;
        }
    }
    ctx->pc = 0x1FE470u;
label_1fe470:
    // 0x1fe470: 0x8ce2004c  lw          $v0, 0x4C($a3)
    ctx->pc = 0x1fe470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 76)));
    // 0x1fe474: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1fe478: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE478u;
    {
        const bool branch_taken_0x1fe478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE478u;
        // 0x1fe47c: 0x2c440015  sltiu       $a0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe478) {
            ctx->pc = 0x1FE49Cu;
            goto label_1fe49c;
        }
    }
    ctx->pc = 0x1FE480u;
label_1fe480:
    // 0x1fe480: 0x8ce2004c  lw          $v0, 0x4C($a3)
    ctx->pc = 0x1fe480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 76)));
    // 0x1fe484: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x1fe484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x1fe488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE488u;
    {
        const bool branch_taken_0x1fe488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE488u;
        // 0x1fe48c: 0x2c44000f  sltiu       $a0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe488) {
            ctx->pc = 0x1FE49Cu;
            goto label_1fe49c;
        }
    }
    ctx->pc = 0x1FE490u;
label_1fe490:
    // 0x1fe490: 0x8ce2004c  lw          $v0, 0x4C($a3)
    ctx->pc = 0x1fe490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 76)));
    // 0x1fe494: 0x2842001a  slti        $v0, $v0, 0x1A
    ctx->pc = 0x1fe494u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1fe498: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x1fe498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe49c:
    // 0x1fe49c: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE49Cu;
    {
        const bool branch_taken_0x1fe49c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe49c) {
            ctx->pc = 0x1FE4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE49Cu;
            // 0x1fe4a0: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE4A4u;
            goto label_1fe4a4;
        }
    }
    ctx->pc = 0x1FE4A4u;
label_1fe4a4:
    // 0x1fe4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4A4u;
        // 0x1fe4a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE4ACu;
    // 0x1fe4ac: 0x0  nop
    ctx->pc = 0x1fe4acu;
    // NOP
}
