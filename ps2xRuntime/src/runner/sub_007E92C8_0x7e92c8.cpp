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

// Function: sub_007E92C8
// Address: 0x7e92c8 - 0x7e9348
void sub_007E92C8_0x7e92c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E92C8_0x7e92c8");
#endif

    switch (ctx->pc) {
        case 0x7e92e8u: goto label_7e92e8;
        default: break;
    }

    ctx->pc = 0x7e92c8u;

    // 0x7e92c8: 0x8cc300c0  lw          $v1, 0xC0($a2)
    ctx->pc = 0x7e92c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 192)));
    // 0x7e92cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7e92ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7e92d0: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x7e92d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7e92d4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7E92D4u;
    {
        const bool branch_taken_0x7e92d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E92D4u;
        // 0x7e92d8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e92d4) {
            ctx->pc = 0x7E933Cu;
            goto label_7e933c;
        }
    }
    ctx->pc = 0x7E92DCu;
    // 0x7e92dc: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7e92dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e92e0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7e92e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e92e4: 0x0  nop
    ctx->pc = 0x7e92e4u;
    // NOP
label_7e92e8:
    // 0x7e92e8: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x7e92e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x7e92ec: 0x94e60000  lhu         $a2, 0x0($a3)
    ctx->pc = 0x7e92ecu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e92f0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7e92f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7e92f4: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x7e92f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x7e92f8: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x7e92f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e92fc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E92FCu;
    {
        const bool branch_taken_0x7e92fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E92FCu;
        // 0x7e9300: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e92fc) {
            ctx->pc = 0x7E931Cu;
            goto label_7e931c;
        }
    }
    ctx->pc = 0x7E9304u;
    // 0x7e9304: 0x14c40006  bne         $a2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9304u;
    {
        const bool branch_taken_0x7e9304 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x7E9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9304u;
        // 0x7e9308: 0x24e7ffec  addiu       $a3, $a3, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9304) {
            ctx->pc = 0x7E9320u;
            goto label_7e9320;
        }
    }
    ctx->pc = 0x7E930Cu;
    // 0x7e930c: 0x54650005  bnel        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E930Cu;
    {
        const bool branch_taken_0x7e930c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7e930c) {
            ctx->pc = 0x7E9310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E930Cu;
            // 0x7e9310: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9324u;
            goto label_7e9324;
        }
    }
    ctx->pc = 0x7E9314u;
    // 0x7e9314: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9314u;
        // 0x7e9318: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E931Cu;
label_7e931c:
    // 0x7e931c: 0x24e7ffec  addiu       $a3, $a3, -0x14
    ctx->pc = 0x7e931cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967276));
label_7e9320:
    // 0x7e9320: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7e9320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7e9324:
    // 0x7e9324: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e9324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7e9328: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x7e9328u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7e932c: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x7e932cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x7e9330: 0x107102b  sltu        $v0, $t0, $a3
    ctx->pc = 0x7e9330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7e9334: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7E9334u;
    {
        const bool branch_taken_0x7e9334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9334) {
            ctx->pc = 0x7E9338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9334u;
            // 0x7e9338: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E92E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e92e8;
        }
    }
    ctx->pc = 0x7E933Cu;
label_7e933c:
    // 0x7e933c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E933Cu;
        // 0x7e9340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9344u;
    // 0x7e9344: 0x0  nop
    ctx->pc = 0x7e9344u;
    // NOP
}
