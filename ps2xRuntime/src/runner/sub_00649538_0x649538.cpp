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

// Function: sub_00649538
// Address: 0x649538 - 0x649598
void sub_00649538_0x649538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00649538_0x649538");
#endif

    switch (ctx->pc) {
        case 0x649558u: goto label_649558;
        default: break;
    }

    ctx->pc = 0x649538u;

    // 0x649538: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x649538u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x64953c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x64953cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x649540: 0x8f89a058  lw          $t1, -0x5FA8($gp)
    ctx->pc = 0x649540u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x649544: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x649544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x649548: 0x8f83a054  lw          $v1, -0x5FAC($gp)
    ctx->pc = 0x649548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64954c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x64954cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x649550: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x649550u;
    {
        const bool branch_taken_0x649550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x649554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649550u;
        // 0x649554: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649550) {
            ctx->pc = 0x649564u;
            goto label_649564;
        }
    }
    ctx->pc = 0x649558u;
label_649558:
    // 0x649558: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x649558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x64955c: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x64955cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x649560: 0x24630009  addiu       $v1, $v1, 0x9
    ctx->pc = 0x649560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
label_649564:
    // 0x649564: 0x14e40003  bne         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649564u;
    {
        const bool branch_taken_0x649564 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x649568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649564u;
        // 0x649568: 0x109102b  sltu        $v0, $t0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x649564) {
            ctx->pc = 0x649574u;
            goto label_649574;
        }
    }
    ctx->pc = 0x64956Cu;
    // 0x64956c: 0x10c50003  beq         $a2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64956Cu;
    {
        const bool branch_taken_0x64956c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x64956c) {
            ctx->pc = 0x64957Cu;
            goto label_64957c;
        }
    }
    ctx->pc = 0x649574u;
label_649574:
    // 0x649574: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x649574u;
    {
        const bool branch_taken_0x649574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x649574) {
            ctx->pc = 0x649578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x649574u;
            // 0x649578: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x649558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649558;
        }
    }
    ctx->pc = 0x64957Cu;
label_64957c:
    // 0x64957c: 0x14e40003  bne         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64957Cu;
    {
        const bool branch_taken_0x64957c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x649580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64957Cu;
        // 0x649580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64957c) {
            ctx->pc = 0x64958Cu;
            goto label_64958c;
        }
    }
    ctx->pc = 0x649584u;
    // 0x649584: 0xc51026  xor         $v0, $a2, $a1
    ctx->pc = 0x649584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 5));
    // 0x649588: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x649588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_64958c:
    // 0x64958c: 0x3e00008  jr          $ra
    ctx->pc = 0x64958Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64958Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x649594u;
    // 0x649594: 0x0  nop
    ctx->pc = 0x649594u;
    // NOP
}
