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

// Function: FUN_003af238
// Address: 0x3af238 - 0x3af2a0
void FUN_003af238_0x3af238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af238_0x3af238");
#endif

    switch (ctx->pc) {
        case 0x3af238u: goto label_3af238;
        case 0x3af23cu: goto label_3af23c;
        case 0x3af240u: goto label_3af240;
        case 0x3af244u: goto label_3af244;
        case 0x3af248u: goto label_3af248;
        case 0x3af24cu: goto label_3af24c;
        case 0x3af250u: goto label_3af250;
        case 0x3af254u: goto label_3af254;
        case 0x3af258u: goto label_3af258;
        case 0x3af25cu: goto label_3af25c;
        case 0x3af260u: goto label_3af260;
        case 0x3af264u: goto label_3af264;
        case 0x3af268u: goto label_3af268;
        case 0x3af26cu: goto label_3af26c;
        case 0x3af270u: goto label_3af270;
        case 0x3af274u: goto label_3af274;
        case 0x3af278u: goto label_3af278;
        case 0x3af27cu: goto label_3af27c;
        case 0x3af280u: goto label_3af280;
        case 0x3af284u: goto label_3af284;
        case 0x3af288u: goto label_3af288;
        case 0x3af28cu: goto label_3af28c;
        case 0x3af290u: goto label_3af290;
        case 0x3af294u: goto label_3af294;
        case 0x3af298u: goto label_3af298;
        case 0x3af29cu: goto label_3af29c;
        default: break;
    }

    ctx->pc = 0x3af238u;

label_3af238:
    // 0x3af238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af23c:
    // 0x3af23c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af240:
    // 0x3af240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af244:
    // 0x3af244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af248:
    // 0x3af248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af24c:
    // 0x3af24c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3af24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3af250:
    // 0x3af250: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3af254:
    if (ctx->pc == 0x3AF254u) {
        ctx->pc = 0x3AF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF250u;
        // 0x3af254: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF258u;
        goto label_3af258;
    }
    ctx->pc = 0x3AF250u;
    {
        const bool branch_taken_0x3af250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF250u;
        // 0x3af254: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af250) {
            ctx->pc = 0x3AF278u;
            goto label_3af278;
        }
    }
    ctx->pc = 0x3AF258u;
label_3af258:
    // 0x3af258: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af25c:
    // 0x3af25c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af260:
    // 0x3af260: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3af260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af264:
    // 0x3af264: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af268:
    // 0x3af268: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af26c:
    // 0x3af26c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af270:
    // 0x3af270: 0x60f809  jalr        $v1
label_3af274:
    if (ctx->pc == 0x3AF274u) {
        ctx->pc = 0x3AF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF270u;
        // 0x3af274: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF278u;
        goto label_3af278;
    }
    ctx->pc = 0x3AF270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF278u);
        ctx->pc = 0x3AF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF270u;
        // 0x3af274: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF270u, 0x3AF278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF278u;
label_3af278:
    // 0x3af278: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3af27c:
    if (ctx->pc == 0x3AF27Cu) {
        ctx->pc = 0x3AF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF278u;
        // 0x3af27c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF280u;
        goto label_3af280;
    }
    ctx->pc = 0x3AF278u;
    {
        const bool branch_taken_0x3af278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF278u;
        // 0x3af27c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af278) {
            ctx->pc = 0x3AF28Cu;
            goto label_3af28c;
        }
    }
    ctx->pc = 0x3AF280u;
label_3af280:
    // 0x3af280: 0xc115d3c  jal         func_4574F0
label_3af284:
    if (ctx->pc == 0x3AF284u) {
        ctx->pc = 0x3AF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF280u;
        // 0x3af284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF288u;
        goto label_3af288;
    }
    ctx->pc = 0x3AF280u;
    SET_GPR_U32(ctx, 31, 0x3AF288u);
    ctx->pc = 0x3AF284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF280u;
    // 0x3af284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF280u, 0x3AF288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF288u;
label_3af288:
    // 0x3af288: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3af288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af28c:
    // 0x3af28c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af28cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af290:
    // 0x3af290: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af294:
    // 0x3af294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af298:
    // 0x3af298: 0x3e00008  jr          $ra
label_3af29c:
    if (ctx->pc == 0x3AF29Cu) {
        ctx->pc = 0x3AF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF298u;
        // 0x3af29c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF2A0u;
        goto label_fallthrough_0x3af298;
    }
    ctx->pc = 0x3AF298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF298u;
        // 0x3af29c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af298:
    ctx->pc = 0x3AF2A0u;
}
