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

// Function: sub_0045C270
// Address: 0x45c270 - 0x45c2d0
void sub_0045C270_0x45c270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C270_0x45c270");
#endif

    switch (ctx->pc) {
        case 0x45c2c0u: goto label_45c2c0;
        default: break;
    }

    ctx->pc = 0x45c270u;

    // 0x45c270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45c274: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x45c274u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c27c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x45c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x45c280: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x45c280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x45c284: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x45c284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x45c288: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x45C288u;
    {
        const bool branch_taken_0x45c288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C288u;
        // 0x45c28c: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c288) {
            ctx->pc = 0x45C2C0u;
            goto label_45c2c0;
        }
    }
    ctx->pc = 0x45C290u;
    // 0x45c290: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x45C290u;
    {
        const bool branch_taken_0x45c290 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C290u;
        // 0x45c294: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c290) {
            ctx->pc = 0x45C2C4u;
            goto label_45c2c4;
        }
    }
    ctx->pc = 0x45C298u;
    // 0x45c298: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x45c298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x45c29c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x45c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x45c2a0: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x45c2a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x45c2a4: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x45c2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x45c2a8: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x45c2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x45c2ac: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x45c2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x45c2b0: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x45C2B0u;
    {
        const bool branch_taken_0x45c2b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x45c2b0) {
            ctx->pc = 0x45C2C4u;
            goto label_45c2c4;
        }
    }
    ctx->pc = 0x45C2B8u;
    // 0x45c2b8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x45C2B8u;
    SET_GPR_U32(ctx, 31, 0x45C2C0u);
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45C2B8u, 0x45C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C2C0u;
label_45c2c0:
    // 0x45c2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c2c4:
    // 0x45c2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x45C2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C2C4u;
        // 0x45c2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C2CCu;
    // 0x45c2cc: 0x0  nop
    ctx->pc = 0x45c2ccu;
    // NOP
}
