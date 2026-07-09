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

// Function: FUN_0039e358
// Address: 0x39e358 - 0x39e3b4
void FUN_0039e358_0x39e358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e358_0x39e358");
#endif

    switch (ctx->pc) {
        case 0x39e358u: goto label_39e358;
        case 0x39e35cu: goto label_39e35c;
        case 0x39e360u: goto label_39e360;
        case 0x39e364u: goto label_39e364;
        case 0x39e368u: goto label_39e368;
        case 0x39e36cu: goto label_39e36c;
        case 0x39e370u: goto label_39e370;
        case 0x39e374u: goto label_39e374;
        case 0x39e378u: goto label_39e378;
        case 0x39e37cu: goto label_39e37c;
        case 0x39e380u: goto label_39e380;
        case 0x39e384u: goto label_39e384;
        case 0x39e388u: goto label_39e388;
        case 0x39e38cu: goto label_39e38c;
        case 0x39e390u: goto label_39e390;
        case 0x39e394u: goto label_39e394;
        case 0x39e398u: goto label_39e398;
        case 0x39e39cu: goto label_39e39c;
        case 0x39e3a0u: goto label_39e3a0;
        case 0x39e3a4u: goto label_39e3a4;
        case 0x39e3a8u: goto label_39e3a8;
        case 0x39e3acu: goto label_39e3ac;
        case 0x39e3b0u: goto label_39e3b0;
        default: break;
    }

    ctx->pc = 0x39e358u;

label_39e358:
    // 0x39e358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39e35c:
    // 0x39e35c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e360:
    // 0x39e360: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39e364:
    if (ctx->pc == 0x39E364u) {
        ctx->pc = 0x39E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E360u;
        // 0x39e364: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E368u;
        goto label_39e368;
    }
    ctx->pc = 0x39E360u;
    {
        const bool branch_taken_0x39e360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E360u;
        // 0x39e364: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e360) {
            ctx->pc = 0x39E3A0u;
            goto label_39e3a0;
        }
    }
    ctx->pc = 0x39E368u;
label_39e368:
    // 0x39e368: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e36c:
    // 0x39e36c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e370:
    // 0x39e370: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39e370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39e374:
    // 0x39e374: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39e374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39e378:
    // 0x39e378: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x39e378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_39e37c:
    // 0x39e37c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x39e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_39e380:
    // 0x39e380: 0x40f809  jalr        $v0
label_39e384:
    if (ctx->pc == 0x39E384u) {
        ctx->pc = 0x39E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E380u;
        // 0x39e384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E388u;
        goto label_39e388;
    }
    ctx->pc = 0x39E380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39E388u);
        ctx->pc = 0x39E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E380u;
        // 0x39e384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E380u, 0x39E388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E388u;
label_39e388:
    // 0x39e388: 0xc0e9520  jal         func_3A5480
label_39e38c:
    if (ctx->pc == 0x39E38Cu) {
        ctx->pc = 0x39E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E388u;
        // 0x39e38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E390u;
        goto label_39e390;
    }
    ctx->pc = 0x39E388u;
    SET_GPR_U32(ctx, 31, 0x39E390u);
    ctx->pc = 0x39E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E388u;
    // 0x39e38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E388u, 0x39E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E390u;
label_39e390:
    // 0x39e390: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e394:
    // 0x39e394: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39e394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39e398:
    // 0x39e398: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e39c:
    if (ctx->pc == 0x39E39Cu) {
        ctx->pc = 0x39E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E398u;
        // 0x39e39c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3A0u;
        goto label_39e3a0;
    }
    ctx->pc = 0x39E398u;
    {
        const bool branch_taken_0x39e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E398u;
        // 0x39e39c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e398) {
            ctx->pc = 0x39E3A8u;
            goto label_39e3a8;
        }
    }
    ctx->pc = 0x39E3A0u;
label_39e3a0:
    // 0x39e3a0: 0xc0e94f0  jal         func_3A53C0
label_39e3a4:
    if (ctx->pc == 0x39E3A4u) {
        ctx->pc = 0x39E3A8u;
        goto label_39e3a8;
    }
    ctx->pc = 0x39E3A0u;
    SET_GPR_U32(ctx, 31, 0x39E3A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E3A0u, 0x39E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E3A8u;
label_39e3a8:
    // 0x39e3a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39e3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39e3ac:
    // 0x39e3ac: 0x3e00008  jr          $ra
label_39e3b0:
    if (ctx->pc == 0x39E3B0u) {
        ctx->pc = 0x39E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3ACu;
        // 0x39e3b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3B4u;
        goto label_fallthrough_0x39e3ac;
    }
    ctx->pc = 0x39E3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3ACu;
        // 0x39e3b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e3ac:
    ctx->pc = 0x39E3B4u;
}
