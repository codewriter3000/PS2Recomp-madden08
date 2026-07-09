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

// Function: sub_0072D2C8
// Address: 0x72d2c8 - 0x72d350
void sub_0072D2C8_0x72d2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D2C8_0x72d2c8");
#endif

    switch (ctx->pc) {
        case 0x72d2f0u: goto label_72d2f0;
        case 0x72d304u: goto label_72d304;
        default: break;
    }

    ctx->pc = 0x72d2c8u;

    // 0x72d2c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72d2cc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d2d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d2d4: 0x24a59138  addiu       $a1, $a1, -0x6EC8
    ctx->pc = 0x72d2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938936));
    // 0x72d2d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72d2dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d2e0: 0x94900b1e  lhu         $s0, 0xB1E($a0)
    ctx->pc = 0x72d2e0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d2e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72d2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d2e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D2E8u;
    SET_GPR_U32(ctx, 31, 0x72D2F0u);
    ctx->pc = 0x72D2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D2E8u;
    // 0x72d2ec: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D2E8u, 0x72D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D2F0u;
label_72d2f0:
    // 0x72d2f0: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x72d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x72d2f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72d2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d2f8: 0x34a56373  ori         $a1, $a1, 0x6373
    ctx->pc = 0x72d2f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25459);
    // 0x72d2fc: 0xc1ca812  jal         func_72A048
    ctx->pc = 0x72D2FCu;
    SET_GPR_U32(ctx, 31, 0x72D304u);
    ctx->pc = 0x72D300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D2FCu;
    // 0x72d300: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A048u, 0x72D2FCu, 0x72D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D304u;
label_72d304:
    // 0x72d304: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D304u;
    {
        const bool branch_taken_0x72d304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D304u;
        // 0x72d308: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d304) {
            ctx->pc = 0x72D324u;
            goto label_72d324;
        }
    }
    ctx->pc = 0x72D30Cu;
    // 0x72d30c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d310: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x72d310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d314: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72D314u;
    {
        const bool branch_taken_0x72d314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D314u;
        // 0x72d318: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d314) {
            ctx->pc = 0x72D33Cu;
            goto label_72d33c;
        }
    }
    ctx->pc = 0x72D31Cu;
    // 0x72d31c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72D31Cu;
    {
        const bool branch_taken_0x72d31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D31Cu;
        // 0x72d320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d31c) {
            ctx->pc = 0x72D33Cu;
            goto label_72d33c;
        }
    }
    ctx->pc = 0x72D324u;
label_72d324:
    // 0x72d324: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72d324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72d328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x72d32c: 0x2c44000a  sltiu       $a0, $v0, 0xA
    ctx->pc = 0x72d32cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d330: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72D330u;
    {
        const bool branch_taken_0x72d330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72d330) {
            ctx->pc = 0x72D334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72D330u;
            // 0x72d334: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72D338u;
            goto label_72d338;
        }
    }
    ctx->pc = 0x72D338u;
label_72d338:
    // 0x72d338: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72d33c:
    // 0x72d33c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72d33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72d340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d344: 0x3e00008  jr          $ra
    ctx->pc = 0x72D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D344u;
        // 0x72d348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D34Cu;
    // 0x72d34c: 0x0  nop
    ctx->pc = 0x72d34cu;
    // NOP
}
