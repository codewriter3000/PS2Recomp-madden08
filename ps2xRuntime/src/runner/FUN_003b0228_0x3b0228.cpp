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

// Function: FUN_003b0228
// Address: 0x3b0228 - 0x3b0284
void FUN_003b0228_0x3b0228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0228_0x3b0228");
#endif

    switch (ctx->pc) {
        case 0x3b0228u: goto label_3b0228;
        case 0x3b022cu: goto label_3b022c;
        case 0x3b0230u: goto label_3b0230;
        case 0x3b0234u: goto label_3b0234;
        case 0x3b0238u: goto label_3b0238;
        case 0x3b023cu: goto label_3b023c;
        case 0x3b0240u: goto label_3b0240;
        case 0x3b0244u: goto label_3b0244;
        case 0x3b0248u: goto label_3b0248;
        case 0x3b024cu: goto label_3b024c;
        case 0x3b0250u: goto label_3b0250;
        case 0x3b0254u: goto label_3b0254;
        case 0x3b0258u: goto label_3b0258;
        case 0x3b025cu: goto label_3b025c;
        case 0x3b0260u: goto label_3b0260;
        case 0x3b0264u: goto label_3b0264;
        case 0x3b0268u: goto label_3b0268;
        case 0x3b026cu: goto label_3b026c;
        case 0x3b0270u: goto label_3b0270;
        case 0x3b0274u: goto label_3b0274;
        case 0x3b0278u: goto label_3b0278;
        case 0x3b027cu: goto label_3b027c;
        case 0x3b0280u: goto label_3b0280;
        default: break;
    }

    ctx->pc = 0x3b0228u;

label_3b0228:
    // 0x3b0228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b022c:
    // 0x3b022c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b022cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b0230:
    // 0x3b0230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0234:
    // 0x3b0234: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b0234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0238:
    // 0x3b0238: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3b0238u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3b023c:
    // 0x3b023c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3b0240:
    if (ctx->pc == 0x3B0240u) {
        ctx->pc = 0x3B0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B023Cu;
        // 0x3b0240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0244u;
        goto label_3b0244;
    }
    ctx->pc = 0x3B023Cu;
    {
        const bool branch_taken_0x3b023c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B023Cu;
        // 0x3b0240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b023c) {
            ctx->pc = 0x3B0260u;
            goto label_3b0260;
        }
    }
    ctx->pc = 0x3B0244u;
label_3b0244:
    // 0x3b0244: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3b0244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3b0248:
    // 0x3b0248: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3b0248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b024c:
    // 0x3b024c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b024cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b0250:
    // 0x3b0250: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b0250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0254:
    // 0x3b0254: 0x60f809  jalr        $v1
label_3b0258:
    if (ctx->pc == 0x3B0258u) {
        ctx->pc = 0x3B0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0254u;
        // 0x3b0258: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B025Cu;
        goto label_3b025c;
    }
    ctx->pc = 0x3B0254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B025Cu);
        ctx->pc = 0x3B0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0254u;
        // 0x3b0258: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0254u, 0x3B025Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B025Cu;
label_3b025c:
    // 0x3b025c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3b025cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3b0260:
    // 0x3b0260: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3b0260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3b0264:
    // 0x3b0264: 0xc115d5a  jal         func_457568
label_3b0268:
    if (ctx->pc == 0x3B0268u) {
        ctx->pc = 0x3B0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0264u;
        // 0x3b0268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B026Cu;
        goto label_3b026c;
    }
    ctx->pc = 0x3B0264u;
    SET_GPR_U32(ctx, 31, 0x3B026Cu);
    ctx->pc = 0x3B0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0264u;
    // 0x3b0268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B0264u, 0x3B026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B026Cu;
label_3b026c:
    // 0x3b026c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3b026cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_3b0270:
    // 0x3b0270: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x3b0270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_3b0274:
    // 0x3b0274: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0278:
    // 0x3b0278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b027c:
    // 0x3b027c: 0x3e00008  jr          $ra
label_3b0280:
    if (ctx->pc == 0x3B0280u) {
        ctx->pc = 0x3B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B027Cu;
        // 0x3b0280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0284u;
        goto label_fallthrough_0x3b027c;
    }
    ctx->pc = 0x3B027Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B027Cu;
        // 0x3b0280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B027Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b027c:
    ctx->pc = 0x3B0284u;
}
