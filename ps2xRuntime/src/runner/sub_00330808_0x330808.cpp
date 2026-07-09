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

// Function: sub_00330808
// Address: 0x330808 - 0x330898
void sub_00330808_0x330808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330808_0x330808");
#endif

    switch (ctx->pc) {
        case 0x330864u: goto label_330864;
        default: break;
    }

    ctx->pc = 0x330808u;

    // 0x330808: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x330808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33080c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x33080cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x330810: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x330810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x330814: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x330814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x330818: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x330818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x33081c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x330820: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x330820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x330824: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x330824u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x330828: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x330828u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x33082c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33082cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330830: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x330830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x330834: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x330834u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x330838: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x330838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x33083c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x33083Cu;
    {
        const bool branch_taken_0x33083c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x330840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33083Cu;
        // 0x330840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33083c) {
            ctx->pc = 0x33088Cu;
            goto label_33088c;
        }
    }
    ctx->pc = 0x330844u;
    // 0x330844: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x330844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x330848: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x330848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33084c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33084Cu;
    {
        const bool branch_taken_0x33084c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33084Cu;
        // 0x330850: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33084c) {
            ctx->pc = 0x330860u;
            goto label_330860;
        }
    }
    ctx->pc = 0x330854u;
    // 0x330854: 0x3e00008  jr          $ra
    ctx->pc = 0x330854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330854u;
        // 0x330858: 0xace00008  sw          $zero, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33085Cu;
    // 0x33085c: 0x0  nop
    ctx->pc = 0x33085cu;
    // NOP
label_330860:
    // 0x330860: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x330860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_330864:
    // 0x330864: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x330864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x330868: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x330868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x33086c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x33086Cu;
    {
        const bool branch_taken_0x33086c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x330870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33086Cu;
        // 0x330870: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33086c) {
            ctx->pc = 0x33088Cu;
            goto label_33088c;
        }
    }
    ctx->pc = 0x330874u;
    // 0x330874: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x330874u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x330878: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x330878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33087c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x33087cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x330880: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x330880u;
    {
        const bool branch_taken_0x330880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x330880) {
            ctx->pc = 0x330884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x330880u;
            // 0x330884: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x330864u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330864;
        }
    }
    ctx->pc = 0x330888u;
    // 0x330888: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x330888u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
label_33088c:
    // 0x33088c: 0x3e00008  jr          $ra
    ctx->pc = 0x33088Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33088Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330894u;
    // 0x330894: 0x0  nop
    ctx->pc = 0x330894u;
    // NOP
}
