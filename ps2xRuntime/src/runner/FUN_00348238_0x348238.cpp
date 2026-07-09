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

// Function: FUN_00348238
// Address: 0x348238 - 0x34829c
void FUN_00348238_0x348238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348238_0x348238");
#endif

    switch (ctx->pc) {
        case 0x348238u: goto label_348238;
        case 0x34823cu: goto label_34823c;
        case 0x348240u: goto label_348240;
        case 0x348244u: goto label_348244;
        case 0x348248u: goto label_348248;
        case 0x34824cu: goto label_34824c;
        case 0x348250u: goto label_348250;
        case 0x348254u: goto label_348254;
        case 0x348258u: goto label_348258;
        case 0x34825cu: goto label_34825c;
        case 0x348260u: goto label_348260;
        case 0x348264u: goto label_348264;
        case 0x348268u: goto label_348268;
        case 0x34826cu: goto label_34826c;
        case 0x348270u: goto label_348270;
        case 0x348274u: goto label_348274;
        case 0x348278u: goto label_348278;
        case 0x34827cu: goto label_34827c;
        case 0x348280u: goto label_348280;
        case 0x348284u: goto label_348284;
        case 0x348288u: goto label_348288;
        case 0x34828cu: goto label_34828c;
        case 0x348290u: goto label_348290;
        case 0x348294u: goto label_348294;
        case 0x348298u: goto label_348298;
        default: break;
    }

    ctx->pc = 0x348238u;

label_348238:
    // 0x348238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x348238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34823c:
    // 0x34823c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34823cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_348240:
    // 0x348240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x348240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_348244:
    // 0x348244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x348244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348248:
    // 0x348248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34824c:
    // 0x34824c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34824cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348250:
    // 0x348250: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348254:
    // 0x348254: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348258:
    // 0x348258: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34825c:
    // 0x34825c: 0x40f809  jalr        $v0
label_348260:
    if (ctx->pc == 0x348260u) {
        ctx->pc = 0x348260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34825Cu;
        // 0x348260: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348264u;
        goto label_348264;
    }
    ctx->pc = 0x34825Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348264u);
        ctx->pc = 0x348260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34825Cu;
        // 0x348260: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34825Cu, 0x348264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348264u;
label_348264:
    // 0x348264: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_348268:
    if (ctx->pc == 0x348268u) {
        ctx->pc = 0x348268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348264u;
        // 0x348268: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34826Cu;
        goto label_34826c;
    }
    ctx->pc = 0x348264u;
    {
        const bool branch_taken_0x348264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348264u;
        // 0x348268: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348264) {
            ctx->pc = 0x348288u;
            goto label_348288;
        }
    }
    ctx->pc = 0x34826Cu;
label_34826c:
    // 0x34826c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34826cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348270:
    // 0x348270: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x348270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_348274:
    // 0x348274: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x348274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_348278:
    // 0x348278: 0x40f809  jalr        $v0
label_34827c:
    if (ctx->pc == 0x34827Cu) {
        ctx->pc = 0x34827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348278u;
        // 0x34827c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348280u;
        goto label_348280;
    }
    ctx->pc = 0x348278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348280u);
        ctx->pc = 0x34827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348278u;
        // 0x34827c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348278u, 0x348280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348280u;
label_348280:
    // 0x348280: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x348280u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_348284:
    // 0x348284: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x348284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_348288:
    // 0x348288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x348288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34828c:
    // 0x34828c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34828cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348290:
    // 0x348290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348294:
    // 0x348294: 0x3e00008  jr          $ra
label_348298:
    if (ctx->pc == 0x348298u) {
        ctx->pc = 0x348298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348294u;
        // 0x348298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34829Cu;
        goto label_fallthrough_0x348294;
    }
    ctx->pc = 0x348294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348294u;
        // 0x348298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348294:
    ctx->pc = 0x34829Cu;
}
