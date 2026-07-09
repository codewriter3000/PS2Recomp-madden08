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

// Function: sub_003F4268
// Address: 0x3f4268 - 0x3f42b0
void sub_003F4268_0x3f4268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4268_0x3f4268");
#endif

    ctx->pc = 0x3f4268u;

    // 0x3f4268: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3f4268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3f426c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F426Cu;
    {
        const bool branch_taken_0x3f426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F426Cu;
        // 0x3f4270: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f426c) {
            ctx->pc = 0x3F42A0u;
            goto label_3f42a0;
        }
    }
    ctx->pc = 0x3F4274u;
    // 0x3f4274: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x3f4274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f4278: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3f4278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f427c: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x3f427cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3f4280: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x3f4280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x3f4284: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F4284u;
    {
        const bool branch_taken_0x3f4284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4284u;
        // 0x3f4288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4284) {
            ctx->pc = 0x3F42A4u;
            goto label_3f42a4;
        }
    }
    ctx->pc = 0x3F428Cu;
    // 0x3f428c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3f428cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f4290: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3f4290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3f4294: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3f4294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f4298: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4298u;
        // 0x3f429c: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F42A0u;
label_3f42a0:
    // 0x3f42a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f42a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f42a4:
    // 0x3f42a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F42A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F42A4u;
        // 0x3f42a8: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F42A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F42ACu;
    // 0x3f42ac: 0x0  nop
    ctx->pc = 0x3f42acu;
    // NOP
}
