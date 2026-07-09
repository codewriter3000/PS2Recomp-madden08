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

// Function: sub_003F4308
// Address: 0x3f4308 - 0x3f4378
void sub_003F4308_0x3f4308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4308_0x3f4308");
#endif

    ctx->pc = 0x3f4308u;

    // 0x3f4308: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f4308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f430c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x3f430cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x3f4310: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3F4310u;
    {
        const bool branch_taken_0x3f4310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4310u;
        // 0x3f4314: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4310) {
            ctx->pc = 0x3F4368u;
            goto label_3f4368;
        }
    }
    ctx->pc = 0x3F4318u;
    // 0x3f4318: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x3f4318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3f431c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3f431cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3f4320: 0x24880004  addiu       $t0, $a0, 0x4
    ctx->pc = 0x3f4320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3f4324: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x3f4324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x3f4328: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F4328u;
    {
        const bool branch_taken_0x3f4328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f4328) {
            ctx->pc = 0x3F432Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4328u;
            // 0x3f432c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F436Cu;
            goto label_3f436c;
        }
    }
    ctx->pc = 0x3F4330u;
    // 0x3f4330: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3f4330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f4334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3f4334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3f4338: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3f4338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f433c: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x3f433cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x3f4340: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x3f4340u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x3f4344: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3f4344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x3f4348: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x3f4348u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x3f434c: 0x90660003  lbu         $a2, 0x3($v1)
    ctx->pc = 0x3f434cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x3f4350: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3f4350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3f4354: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x3f4354u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x3f4358: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3f4358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3f435c: 0xace80008  sw          $t0, 0x8($a3)
    ctx->pc = 0x3f435cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
    // 0x3f4360: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4360u;
        // 0x3f4364: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4368u;
label_3f4368:
    // 0x3f4368: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f4368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f436c:
    // 0x3f436c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F436Cu;
        // 0x3f4370: 0xace30010  sw          $v1, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4374u;
    // 0x3f4374: 0x0  nop
    ctx->pc = 0x3f4374u;
    // NOP
}
