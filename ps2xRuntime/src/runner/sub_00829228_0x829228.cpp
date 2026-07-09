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

// Function: sub_00829228
// Address: 0x829228 - 0x8292a0
void sub_00829228_0x829228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00829228_0x829228");
#endif

    switch (ctx->pc) {
        case 0x829228u: goto label_829228;
        case 0x82922cu: goto label_82922c;
        case 0x829230u: goto label_829230;
        case 0x829234u: goto label_829234;
        case 0x829238u: goto label_829238;
        case 0x82923cu: goto label_82923c;
        case 0x829240u: goto label_829240;
        case 0x829244u: goto label_829244;
        case 0x829248u: goto label_829248;
        case 0x82924cu: goto label_82924c;
        case 0x829250u: goto label_829250;
        case 0x829254u: goto label_829254;
        case 0x829258u: goto label_829258;
        case 0x82925cu: goto label_82925c;
        case 0x829260u: goto label_829260;
        case 0x829264u: goto label_829264;
        case 0x829268u: goto label_829268;
        case 0x82926cu: goto label_82926c;
        case 0x829270u: goto label_829270;
        case 0x829274u: goto label_829274;
        case 0x829278u: goto label_829278;
        case 0x82927cu: goto label_82927c;
        case 0x829280u: goto label_829280;
        case 0x829284u: goto label_829284;
        case 0x829288u: goto label_829288;
        case 0x82928cu: goto label_82928c;
        case 0x829290u: goto label_829290;
        case 0x829294u: goto label_829294;
        case 0x829298u: goto label_829298;
        case 0x82929cu: goto label_82929c;
        default: break;
    }

    ctx->pc = 0x829228u;

label_829228:
    // 0x829228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x829228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_82922c:
    // 0x82922c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82922cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_829230:
    // 0x829230: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x829230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_829234:
    // 0x829234: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x829234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_829238:
    // 0x829238: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_82923c:
    if (ctx->pc == 0x82923Cu) {
        ctx->pc = 0x82923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829238u;
        // 0x82923c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x829240u;
        goto label_829240;
    }
    ctx->pc = 0x829238u;
    {
        const bool branch_taken_0x829238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x82923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829238u;
        // 0x82923c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829238) {
            ctx->pc = 0x829288u;
            goto label_829288;
        }
    }
    ctx->pc = 0x829240u;
label_829240:
    // 0x829240: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x829240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_829244:
    // 0x829244: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_829248:
    if (ctx->pc == 0x829248u) {
        ctx->pc = 0x829248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829244u;
        // 0x829248: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82924Cu;
        goto label_82924c;
    }
    ctx->pc = 0x829244u;
    {
        const bool branch_taken_0x829244 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x829248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829244u;
        // 0x829248: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829244) {
            ctx->pc = 0x829290u;
            goto label_829290;
        }
    }
    ctx->pc = 0x82924Cu;
label_82924c:
    // 0x82924c: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x82924cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_829250:
    // 0x829250: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_829254:
    if (ctx->pc == 0x829254u) {
        ctx->pc = 0x829254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829250u;
        // 0x829254: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x829258u;
        goto label_829258;
    }
    ctx->pc = 0x829250u;
    {
        const bool branch_taken_0x829250 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x829254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829250u;
        // 0x829254: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829250) {
            ctx->pc = 0x829294u;
            goto label_829294;
        }
    }
    ctx->pc = 0x829258u;
label_829258:
    // 0x829258: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x829258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_82925c:
    // 0x82925c: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x82925cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_829260:
    // 0x829260: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x829260u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_829264:
    // 0x829264: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x829264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_829268:
    // 0x829268: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x829268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_82926c:
    // 0x82926c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x82926cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_829270:
    // 0x829270: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x829270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_829274:
    // 0x829274: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x829274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_829278:
    // 0x829278: 0xe0f809  jalr        $a3
label_82927c:
    if (ctx->pc == 0x82927Cu) {
        ctx->pc = 0x82927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829278u;
        // 0x82927c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x829280u;
        goto label_829280;
    }
    ctx->pc = 0x829278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x829280u);
        ctx->pc = 0x82927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829278u;
        // 0x82927c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829278u, 0x829280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x829280u;
label_829280:
    // 0x829280: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x829280u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_829284:
    // 0x829284: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x829284u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_829288:
    // 0x829288: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x829288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_82928c:
    // 0x82928c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82928cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_829290:
    // 0x829290: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x829290u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_829294:
    // 0x829294: 0x3e00008  jr          $ra
label_829298:
    if (ctx->pc == 0x829298u) {
        ctx->pc = 0x829298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829294u;
        // 0x829298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82929Cu;
        goto label_82929c;
    }
    ctx->pc = 0x829294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829294u;
        // 0x829298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82929Cu;
label_82929c:
    // 0x82929c: 0x0  nop
    ctx->pc = 0x82929cu;
    // NOP
}
