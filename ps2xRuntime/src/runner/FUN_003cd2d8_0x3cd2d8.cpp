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

// Function: FUN_003cd2d8
// Address: 0x3cd2d8 - 0x3cd348
void FUN_003cd2d8_0x3cd2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cd2d8_0x3cd2d8");
#endif

    switch (ctx->pc) {
        case 0x3cd2d8u: goto label_3cd2d8;
        case 0x3cd2dcu: goto label_3cd2dc;
        case 0x3cd2e0u: goto label_3cd2e0;
        case 0x3cd2e4u: goto label_3cd2e4;
        case 0x3cd2e8u: goto label_3cd2e8;
        case 0x3cd2ecu: goto label_3cd2ec;
        case 0x3cd2f0u: goto label_3cd2f0;
        case 0x3cd2f4u: goto label_3cd2f4;
        case 0x3cd2f8u: goto label_3cd2f8;
        case 0x3cd2fcu: goto label_3cd2fc;
        case 0x3cd300u: goto label_3cd300;
        case 0x3cd304u: goto label_3cd304;
        case 0x3cd308u: goto label_3cd308;
        case 0x3cd30cu: goto label_3cd30c;
        case 0x3cd310u: goto label_3cd310;
        case 0x3cd314u: goto label_3cd314;
        case 0x3cd318u: goto label_3cd318;
        case 0x3cd31cu: goto label_3cd31c;
        case 0x3cd320u: goto label_3cd320;
        case 0x3cd324u: goto label_3cd324;
        case 0x3cd328u: goto label_3cd328;
        case 0x3cd32cu: goto label_3cd32c;
        case 0x3cd330u: goto label_3cd330;
        case 0x3cd334u: goto label_3cd334;
        case 0x3cd338u: goto label_3cd338;
        case 0x3cd33cu: goto label_3cd33c;
        case 0x3cd340u: goto label_3cd340;
        case 0x3cd344u: goto label_3cd344;
        default: break;
    }

    ctx->pc = 0x3cd2d8u;

label_3cd2d8:
    // 0x3cd2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cd2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cd2dc:
    // 0x3cd2dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3cd2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3cd2e0:
    // 0x3cd2e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cd2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cd2e4:
    // 0x3cd2e4: 0x24a524f0  addiu       $a1, $a1, 0x24F0
    ctx->pc = 0x3cd2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9456));
label_3cd2e8:
    // 0x3cd2e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cd2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cd2ec:
    // 0x3cd2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cd2f0:
    // 0x3cd2f0: 0xc1eb944  jal         func_7AE510
label_3cd2f4:
    if (ctx->pc == 0x3CD2F4u) {
        ctx->pc = 0x3CD2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2F0u;
        // 0x3cd2f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD2F8u;
        goto label_3cd2f8;
    }
    ctx->pc = 0x3CD2F0u;
    SET_GPR_U32(ctx, 31, 0x3CD2F8u);
    ctx->pc = 0x3CD2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD2F0u;
    // 0x3cd2f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3CD2F0u, 0x3CD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD2F8u;
label_3cd2f8:
    // 0x3cd2f8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_3cd2fc:
    if (ctx->pc == 0x3CD2FCu) {
        ctx->pc = 0x3CD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2F8u;
        // 0x3cd2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD300u;
        goto label_3cd300;
    }
    ctx->pc = 0x3CD2F8u;
    {
        const bool branch_taken_0x3cd2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD2F8u;
        // 0x3cd2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cd2f8) {
            ctx->pc = 0x3CD338u;
            goto label_3cd338;
        }
    }
    ctx->pc = 0x3CD300u;
label_3cd300:
    // 0x3cd300: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3cd300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cd304:
    // 0x3cd304: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3cd304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3cd308:
    // 0x3cd308: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3cd308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3cd30c:
    // 0x3cd30c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3cd30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3cd310:
    // 0x3cd310: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x3cd310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3cd314:
    // 0x3cd314: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3cd314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3cd318:
    // 0x3cd318: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x3cd318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_3cd31c:
    // 0x3cd31c: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x3cd31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_3cd320:
    // 0x3cd320: 0x40f809  jalr        $v0
label_3cd324:
    if (ctx->pc == 0x3CD324u) {
        ctx->pc = 0x3CD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD320u;
        // 0x3cd324: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD328u;
        goto label_3cd328;
    }
    ctx->pc = 0x3CD320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CD328u);
        ctx->pc = 0x3CD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD320u;
        // 0x3cd324: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD320u, 0x3CD328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD328u;
label_3cd328:
    // 0x3cd328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cd328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd32c:
    // 0x3cd32c: 0xc1eb932  jal         func_7AE4C8
label_3cd330:
    if (ctx->pc == 0x3CD330u) {
        ctx->pc = 0x3CD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD32Cu;
        // 0x3cd330: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD334u;
        goto label_3cd334;
    }
    ctx->pc = 0x3CD32Cu;
    SET_GPR_U32(ctx, 31, 0x3CD334u);
    ctx->pc = 0x3CD330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD32Cu;
    // 0x3cd330: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3CD32Cu, 0x3CD334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD334u;
label_3cd334:
    // 0x3cd334: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3cd334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3cd338:
    // 0x3cd338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cd338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cd33c:
    // 0x3cd33c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd340:
    // 0x3cd340: 0x3e00008  jr          $ra
label_3cd344:
    if (ctx->pc == 0x3CD344u) {
        ctx->pc = 0x3CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD340u;
        // 0x3cd344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD348u;
        goto label_fallthrough_0x3cd340;
    }
    ctx->pc = 0x3CD340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD340u;
        // 0x3cd344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cd340:
    ctx->pc = 0x3CD348u;
}
