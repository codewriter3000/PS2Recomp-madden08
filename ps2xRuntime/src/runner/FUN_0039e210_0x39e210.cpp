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

// Function: FUN_0039e210
// Address: 0x39e210 - 0x39e278
void FUN_0039e210_0x39e210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e210_0x39e210");
#endif

    switch (ctx->pc) {
        case 0x39e210u: goto label_39e210;
        case 0x39e214u: goto label_39e214;
        case 0x39e218u: goto label_39e218;
        case 0x39e21cu: goto label_39e21c;
        case 0x39e220u: goto label_39e220;
        case 0x39e224u: goto label_39e224;
        case 0x39e228u: goto label_39e228;
        case 0x39e22cu: goto label_39e22c;
        case 0x39e230u: goto label_39e230;
        case 0x39e234u: goto label_39e234;
        case 0x39e238u: goto label_39e238;
        case 0x39e23cu: goto label_39e23c;
        case 0x39e240u: goto label_39e240;
        case 0x39e244u: goto label_39e244;
        case 0x39e248u: goto label_39e248;
        case 0x39e24cu: goto label_39e24c;
        case 0x39e250u: goto label_39e250;
        case 0x39e254u: goto label_39e254;
        case 0x39e258u: goto label_39e258;
        case 0x39e25cu: goto label_39e25c;
        case 0x39e260u: goto label_39e260;
        case 0x39e264u: goto label_39e264;
        case 0x39e268u: goto label_39e268;
        case 0x39e26cu: goto label_39e26c;
        case 0x39e270u: goto label_39e270;
        case 0x39e274u: goto label_39e274;
        default: break;
    }

    ctx->pc = 0x39e210u;

label_39e210:
    // 0x39e210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e214:
    // 0x39e214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e218:
    // 0x39e218: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e21c:
    // 0x39e21c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39e220:
    if (ctx->pc == 0x39E220u) {
        ctx->pc = 0x39E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E21Cu;
        // 0x39e220: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E224u;
        goto label_39e224;
    }
    ctx->pc = 0x39E21Cu;
    {
        const bool branch_taken_0x39e21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E21Cu;
        // 0x39e220: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e21c) {
            ctx->pc = 0x39E260u;
            goto label_39e260;
        }
    }
    ctx->pc = 0x39E224u;
label_39e224:
    // 0x39e224: 0xc0e94d2  jal         func_3A5348
label_39e228:
    if (ctx->pc == 0x39E228u) {
        ctx->pc = 0x39E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E224u;
        // 0x39e228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E22Cu;
        goto label_39e22c;
    }
    ctx->pc = 0x39E224u;
    SET_GPR_U32(ctx, 31, 0x39E22Cu);
    ctx->pc = 0x39E228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E224u;
    // 0x39e228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E224u, 0x39E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E22Cu;
label_39e22c:
    // 0x39e22c: 0xc115ad6  jal         func_456B58
label_39e230:
    if (ctx->pc == 0x39E230u) {
        ctx->pc = 0x39E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E22Cu;
        // 0x39e230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E234u;
        goto label_39e234;
    }
    ctx->pc = 0x39E22Cu;
    SET_GPR_U32(ctx, 31, 0x39E234u);
    ctx->pc = 0x39E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E22Cu;
    // 0x39e230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39E22Cu, 0x39E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E234u;
label_39e234:
    // 0x39e234: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e238:
    // 0x39e238: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x39e238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39e23c:
    // 0x39e23c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39e23cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39e240:
    // 0x39e240: 0xa0f809  jalr        $a1
label_39e244:
    if (ctx->pc == 0x39E244u) {
        ctx->pc = 0x39E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E240u;
        // 0x39e244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E248u;
        goto label_39e248;
    }
    ctx->pc = 0x39E240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E248u);
        ctx->pc = 0x39E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E240u;
        // 0x39e244: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E240u, 0x39E248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E248u;
label_39e248:
    // 0x39e248: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e24c:
    // 0x39e24c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e250:
    // 0x39e250: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x39e250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_39e254:
    // 0x39e254: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x39e254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_39e258:
    // 0x39e258: 0xc0f809  jalr        $a2
label_39e25c:
    if (ctx->pc == 0x39E25Cu) {
        ctx->pc = 0x39E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E258u;
        // 0x39e25c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E260u;
        goto label_39e260;
    }
    ctx->pc = 0x39E258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E260u);
        ctx->pc = 0x39E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E258u;
        // 0x39e25c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E258u, 0x39E260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E260u;
label_39e260:
    // 0x39e260: 0xc0e94f0  jal         func_3A53C0
label_39e264:
    if (ctx->pc == 0x39E264u) {
        ctx->pc = 0x39E268u;
        goto label_39e268;
    }
    ctx->pc = 0x39E260u;
    SET_GPR_U32(ctx, 31, 0x39E268u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E260u, 0x39E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E268u;
label_39e268:
    // 0x39e268: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e26c:
    // 0x39e26c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e270:
    // 0x39e270: 0x3e00008  jr          $ra
label_39e274:
    if (ctx->pc == 0x39E274u) {
        ctx->pc = 0x39E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E270u;
        // 0x39e274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E278u;
        goto label_fallthrough_0x39e270;
    }
    ctx->pc = 0x39E270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E270u;
        // 0x39e274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e270:
    ctx->pc = 0x39E278u;
}
