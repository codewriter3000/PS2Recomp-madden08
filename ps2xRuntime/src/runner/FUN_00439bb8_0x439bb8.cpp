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

// Function: FUN_00439bb8
// Address: 0x439bb8 - 0x439c00
void FUN_00439bb8_0x439bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439bb8_0x439bb8");
#endif

    ctx->pc = 0x439bb8u;

    // 0x439bb8: 0x93820d40  lbu         $v0, 0xD40($gp)
    ctx->pc = 0x439bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3392)));
    // 0x439bbc: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x439bbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x439bc0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x439BC0u;
    {
        const bool branch_taken_0x439bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439BC0u;
        // 0x439bc4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439bc0) {
            ctx->pc = 0x439BF8u;
            goto label_439bf8;
        }
    }
    ctx->pc = 0x439BC8u;
    // 0x439bc8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x439BC8u;
    {
        const bool branch_taken_0x439bc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x439BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439BC8u;
        // 0x439bcc: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439bc8) {
            ctx->pc = 0x439BE8u;
            goto label_439be8;
        }
    }
    ctx->pc = 0x439BD0u;
    // 0x439bd0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x439bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x439bd4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x439bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x439bd8: 0x2442c168  addiu       $v0, $v0, -0x3E98
    ctx->pc = 0x439bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951272));
    // 0x439bdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x439bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x439be0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x439BE0u;
    {
        const bool branch_taken_0x439be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439BE0u;
        // 0x439be4: 0x90630000  lbu         $v1, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439be0) {
            ctx->pc = 0x439BF8u;
            goto label_439bf8;
        }
    }
    ctx->pc = 0x439BE8u;
label_439be8:
    // 0x439be8: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x439be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x439bec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x439BECu;
    {
        const bool branch_taken_0x439bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439BECu;
        // 0x439bf0: 0x24e2fffe  addiu       $v0, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439bec) {
            ctx->pc = 0x439BF8u;
            goto label_439bf8;
        }
    }
    ctx->pc = 0x439BF4u;
    // 0x439bf4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x439bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_439bf8:
    // 0x439bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x439BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439BF8u;
        // 0x439bfc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439C00u;
}
