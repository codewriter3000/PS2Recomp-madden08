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

// Function: FUN_0039d248
// Address: 0x39d248 - 0x39d2a8
void FUN_0039d248_0x39d248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d248_0x39d248");
#endif

    switch (ctx->pc) {
        case 0x39d248u: goto label_39d248;
        case 0x39d24cu: goto label_39d24c;
        case 0x39d250u: goto label_39d250;
        case 0x39d254u: goto label_39d254;
        case 0x39d258u: goto label_39d258;
        case 0x39d25cu: goto label_39d25c;
        case 0x39d260u: goto label_39d260;
        case 0x39d264u: goto label_39d264;
        case 0x39d268u: goto label_39d268;
        case 0x39d26cu: goto label_39d26c;
        case 0x39d270u: goto label_39d270;
        case 0x39d274u: goto label_39d274;
        case 0x39d278u: goto label_39d278;
        case 0x39d27cu: goto label_39d27c;
        case 0x39d280u: goto label_39d280;
        case 0x39d284u: goto label_39d284;
        case 0x39d288u: goto label_39d288;
        case 0x39d28cu: goto label_39d28c;
        case 0x39d290u: goto label_39d290;
        case 0x39d294u: goto label_39d294;
        case 0x39d298u: goto label_39d298;
        case 0x39d29cu: goto label_39d29c;
        case 0x39d2a0u: goto label_39d2a0;
        case 0x39d2a4u: goto label_39d2a4;
        default: break;
    }

    ctx->pc = 0x39d248u;

label_39d248:
    // 0x39d248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d24c:
    // 0x39d24c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d250:
    // 0x39d250: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39d254:
    if (ctx->pc == 0x39D254u) {
        ctx->pc = 0x39D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D250u;
        // 0x39d254: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D258u;
        goto label_39d258;
    }
    ctx->pc = 0x39D250u;
    {
        const bool branch_taken_0x39d250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D250u;
        // 0x39d254: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d250) {
            ctx->pc = 0x39D294u;
            goto label_39d294;
        }
    }
    ctx->pc = 0x39D258u;
label_39d258:
    // 0x39d258: 0xc0e94b8  jal         func_3A52E0
label_39d25c:
    if (ctx->pc == 0x39D25Cu) {
        ctx->pc = 0x39D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D258u;
        // 0x39d25c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D260u;
        goto label_39d260;
    }
    ctx->pc = 0x39D258u;
    SET_GPR_U32(ctx, 31, 0x39D260u);
    ctx->pc = 0x39D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D258u;
    // 0x39d25c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D258u, 0x39D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D260u;
label_39d260:
    // 0x39d260: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d264:
    // 0x39d264: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d268:
    // 0x39d268: 0xc0e1ca4  jal         func_387290
label_39d26c:
    if (ctx->pc == 0x39D26Cu) {
        ctx->pc = 0x39D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D268u;
        // 0x39d26c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D270u;
        goto label_39d270;
    }
    ctx->pc = 0x39D268u;
    SET_GPR_U32(ctx, 31, 0x39D270u);
    ctx->pc = 0x39D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D268u;
    // 0x39d26c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D268u, 0x39D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D270u;
label_39d270:
    // 0x39d270: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d274:
    // 0x39d274: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d278:
    // 0x39d278: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39d278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d27c:
    // 0x39d27c: 0xa0f809  jalr        $a1
label_39d280:
    if (ctx->pc == 0x39D280u) {
        ctx->pc = 0x39D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D27Cu;
        // 0x39d280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D284u;
        goto label_39d284;
    }
    ctx->pc = 0x39D27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D284u);
        ctx->pc = 0x39D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D27Cu;
        // 0x39d280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D27Cu, 0x39D284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D284u;
label_39d284:
    // 0x39d284: 0xc0e9520  jal         func_3A5480
label_39d288:
    if (ctx->pc == 0x39D288u) {
        ctx->pc = 0x39D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D284u;
        // 0x39d288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D28Cu;
        goto label_39d28c;
    }
    ctx->pc = 0x39D284u;
    SET_GPR_U32(ctx, 31, 0x39D28Cu);
    ctx->pc = 0x39D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D284u;
    // 0x39d288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D284u, 0x39D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D28Cu;
label_39d28c:
    // 0x39d28c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39d290:
    if (ctx->pc == 0x39D290u) {
        ctx->pc = 0x39D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D28Cu;
        // 0x39d290: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D294u;
        goto label_39d294;
    }
    ctx->pc = 0x39D28Cu;
    {
        const bool branch_taken_0x39d28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D28Cu;
        // 0x39d290: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d28c) {
            ctx->pc = 0x39D2A0u;
            goto label_39d2a0;
        }
    }
    ctx->pc = 0x39D294u;
label_39d294:
    // 0x39d294: 0xc0e94f0  jal         func_3A53C0
label_39d298:
    if (ctx->pc == 0x39D298u) {
        ctx->pc = 0x39D29Cu;
        goto label_39d29c;
    }
    ctx->pc = 0x39D294u;
    SET_GPR_U32(ctx, 31, 0x39D29Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D294u, 0x39D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D29Cu;
label_39d29c:
    // 0x39d29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d2a0:
    // 0x39d2a0: 0x3e00008  jr          $ra
label_39d2a4:
    if (ctx->pc == 0x39D2A4u) {
        ctx->pc = 0x39D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2A0u;
        // 0x39d2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D2A8u;
        goto label_fallthrough_0x39d2a0;
    }
    ctx->pc = 0x39D2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2A0u;
        // 0x39d2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d2a0:
    ctx->pc = 0x39D2A8u;
}
