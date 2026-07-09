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

// Function: FUN_003b82f0
// Address: 0x3b82f0 - 0x3b8348
void FUN_003b82f0_0x3b82f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b82f0_0x3b82f0");
#endif

    switch (ctx->pc) {
        case 0x3b82f0u: goto label_3b82f0;
        case 0x3b82f4u: goto label_3b82f4;
        case 0x3b82f8u: goto label_3b82f8;
        case 0x3b82fcu: goto label_3b82fc;
        case 0x3b8300u: goto label_3b8300;
        case 0x3b8304u: goto label_3b8304;
        case 0x3b8308u: goto label_3b8308;
        case 0x3b830cu: goto label_3b830c;
        case 0x3b8310u: goto label_3b8310;
        case 0x3b8314u: goto label_3b8314;
        case 0x3b8318u: goto label_3b8318;
        case 0x3b831cu: goto label_3b831c;
        case 0x3b8320u: goto label_3b8320;
        case 0x3b8324u: goto label_3b8324;
        case 0x3b8328u: goto label_3b8328;
        case 0x3b832cu: goto label_3b832c;
        case 0x3b8330u: goto label_3b8330;
        case 0x3b8334u: goto label_3b8334;
        case 0x3b8338u: goto label_3b8338;
        case 0x3b833cu: goto label_3b833c;
        case 0x3b8340u: goto label_3b8340;
        case 0x3b8344u: goto label_3b8344;
        default: break;
    }

    ctx->pc = 0x3b82f0u;

label_3b82f0:
    // 0x3b82f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b82f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b82f4:
    // 0x3b82f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b82f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b82f8:
    // 0x3b82f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b82fc:
    // 0x3b82fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b82fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b8300:
    // 0x3b8300: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3b8300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b8304:
    // 0x3b8304: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_3b8308:
    if (ctx->pc == 0x3B8308u) {
        ctx->pc = 0x3B8308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8304u;
        // 0x3b8308: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B830Cu;
        goto label_3b830c;
    }
    ctx->pc = 0x3B8304u;
    {
        const bool branch_taken_0x3b8304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b8304) {
            ctx->pc = 0x3B8308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B8304u;
            // 0x3b8308: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B833Cu;
            goto label_3b833c;
        }
    }
    ctx->pc = 0x3B830Cu;
label_3b830c:
    // 0x3b830c: 0xc0e3d18  jal         func_38F460
label_3b8310:
    if (ctx->pc == 0x3B8310u) {
        ctx->pc = 0x3B8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B830Cu;
        // 0x3b8310: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8314u;
        goto label_3b8314;
    }
    ctx->pc = 0x3B830Cu;
    SET_GPR_U32(ctx, 31, 0x3B8314u);
    ctx->pc = 0x3B8310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B830Cu;
    // 0x3b8310: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B830Cu, 0x3B8314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8314u;
label_3b8314:
    // 0x3b8314: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3b8314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b8318:
    // 0x3b8318: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b831c:
    if (ctx->pc == 0x3B831Cu) {
        ctx->pc = 0x3B831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8318u;
        // 0x3b831c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8320u;
        goto label_3b8320;
    }
    ctx->pc = 0x3B8318u;
    {
        const bool branch_taken_0x3b8318 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8318u;
        // 0x3b831c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8318) {
            ctx->pc = 0x3B8334u;
            goto label_3b8334;
        }
    }
    ctx->pc = 0x3B8320u;
label_3b8320:
    // 0x3b8320: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b8320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b8324:
    // 0x3b8324: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b8324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b8328:
    // 0x3b8328: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b8328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b832c:
    // 0x3b832c: 0x60f809  jalr        $v1
label_3b8330:
    if (ctx->pc == 0x3B8330u) {
        ctx->pc = 0x3B8330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B832Cu;
        // 0x3b8330: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8334u;
        goto label_3b8334;
    }
    ctx->pc = 0x3B832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B8334u);
        ctx->pc = 0x3B8330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B832Cu;
        // 0x3b8330: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B832Cu, 0x3B8334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B8334u;
label_3b8334:
    // 0x3b8334: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3b8334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3b8338:
    // 0x3b8338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b833c:
    // 0x3b833c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b833cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8340:
    // 0x3b8340: 0x3e00008  jr          $ra
label_3b8344:
    if (ctx->pc == 0x3B8344u) {
        ctx->pc = 0x3B8344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8340u;
        // 0x3b8344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8348u;
        goto label_fallthrough_0x3b8340;
    }
    ctx->pc = 0x3B8340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8340u;
        // 0x3b8344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b8340:
    ctx->pc = 0x3B8348u;
}
