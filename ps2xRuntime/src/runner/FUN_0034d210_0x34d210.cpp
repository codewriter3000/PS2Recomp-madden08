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

// Function: FUN_0034d210
// Address: 0x34d210 - 0x34d2a0
void FUN_0034d210_0x34d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034d210_0x34d210");
#endif

    switch (ctx->pc) {
        case 0x34d210u: goto label_34d210;
        case 0x34d214u: goto label_34d214;
        case 0x34d218u: goto label_34d218;
        case 0x34d21cu: goto label_34d21c;
        case 0x34d220u: goto label_34d220;
        case 0x34d224u: goto label_34d224;
        case 0x34d228u: goto label_34d228;
        case 0x34d22cu: goto label_34d22c;
        case 0x34d230u: goto label_34d230;
        case 0x34d234u: goto label_34d234;
        case 0x34d238u: goto label_34d238;
        case 0x34d23cu: goto label_34d23c;
        case 0x34d240u: goto label_34d240;
        case 0x34d244u: goto label_34d244;
        case 0x34d248u: goto label_34d248;
        case 0x34d24cu: goto label_34d24c;
        case 0x34d250u: goto label_34d250;
        case 0x34d254u: goto label_34d254;
        case 0x34d258u: goto label_34d258;
        case 0x34d25cu: goto label_34d25c;
        case 0x34d260u: goto label_34d260;
        case 0x34d264u: goto label_34d264;
        case 0x34d268u: goto label_34d268;
        case 0x34d26cu: goto label_34d26c;
        case 0x34d270u: goto label_34d270;
        case 0x34d274u: goto label_34d274;
        case 0x34d278u: goto label_34d278;
        case 0x34d27cu: goto label_34d27c;
        case 0x34d280u: goto label_34d280;
        case 0x34d284u: goto label_34d284;
        case 0x34d288u: goto label_34d288;
        case 0x34d28cu: goto label_34d28c;
        case 0x34d290u: goto label_34d290;
        case 0x34d294u: goto label_34d294;
        case 0x34d298u: goto label_34d298;
        case 0x34d29cu: goto label_34d29c;
        default: break;
    }

    ctx->pc = 0x34d210u;

label_34d210:
    // 0x34d210: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34d210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34d214:
    // 0x34d214: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34d214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34d218:
    // 0x34d218: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34d21c:
    // 0x34d21c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34d21cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34d220:
    // 0x34d220: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34d220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34d224:
    // 0x34d224: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34d224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d228:
    // 0x34d228: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34d228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34d22c:
    // 0x34d22c: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x34d22cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_34d230:
    // 0x34d230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d234:
    // 0x34d234: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34d234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34d238:
    // 0x34d238: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34d238u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d23c:
    // 0x34d23c: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_34d240:
    if (ctx->pc == 0x34D240u) {
        ctx->pc = 0x34D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D23Cu;
        // 0x34d240: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D244u;
        goto label_34d244;
    }
    ctx->pc = 0x34D23Cu;
    {
        const bool branch_taken_0x34d23c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D23Cu;
        // 0x34d240: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d23c) {
            ctx->pc = 0x34D280u;
            goto label_34d280;
        }
    }
    ctx->pc = 0x34D244u;
label_34d244:
    // 0x34d244: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d248:
    // 0x34d248: 0xc117016  jal         func_45C058
label_34d24c:
    if (ctx->pc == 0x34D24Cu) {
        ctx->pc = 0x34D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D248u;
        // 0x34d24c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D250u;
        goto label_34d250;
    }
    ctx->pc = 0x34D248u;
    SET_GPR_U32(ctx, 31, 0x34D250u);
    ctx->pc = 0x34D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D248u;
    // 0x34d24c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D248u, 0x34D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D250u;
label_34d250:
    // 0x34d250: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34d250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34d254:
    // 0x34d254: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34d254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d258:
    // 0x34d258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34d258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d25c:
    // 0x34d25c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34d25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34d260:
    // 0x34d260: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34d264:
    // 0x34d264: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x34d264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_34d268:
    // 0x34d268: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x34d268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_34d26c:
    // 0x34d26c: 0x60f809  jalr        $v1
label_34d270:
    if (ctx->pc == 0x34D270u) {
        ctx->pc = 0x34D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D26Cu;
        // 0x34d270: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D274u;
        goto label_34d274;
    }
    ctx->pc = 0x34D26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D274u);
        ctx->pc = 0x34D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D26Cu;
        // 0x34d270: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D26Cu, 0x34D274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D274u;
label_34d274:
    // 0x34d274: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34d274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34d278:
    // 0x34d278: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34d27c:
    if (ctx->pc == 0x34D27Cu) {
        ctx->pc = 0x34D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D278u;
        // 0x34d27c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D280u;
        goto label_34d280;
    }
    ctx->pc = 0x34D278u;
    {
        const bool branch_taken_0x34d278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D278u;
        // 0x34d27c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d278) {
            ctx->pc = 0x34D248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d248;
        }
    }
    ctx->pc = 0x34D280u;
label_34d280:
    // 0x34d280: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34d280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34d284:
    // 0x34d284: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34d284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34d288:
    // 0x34d288: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34d288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34d28c:
    // 0x34d28c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34d28cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d290:
    // 0x34d290: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34d290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d294:
    // 0x34d294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d298:
    // 0x34d298: 0x3e00008  jr          $ra
label_34d29c:
    if (ctx->pc == 0x34D29Cu) {
        ctx->pc = 0x34D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D298u;
        // 0x34d29c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D2A0u;
        goto label_fallthrough_0x34d298;
    }
    ctx->pc = 0x34D298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D298u;
        // 0x34d29c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34d298:
    ctx->pc = 0x34D2A0u;
}
