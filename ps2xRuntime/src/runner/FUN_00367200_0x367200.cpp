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

// Function: FUN_00367200
// Address: 0x367200 - 0x367248
void FUN_00367200_0x367200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367200_0x367200");
#endif

    switch (ctx->pc) {
        case 0x367200u: goto label_367200;
        case 0x367204u: goto label_367204;
        case 0x367208u: goto label_367208;
        case 0x36720cu: goto label_36720c;
        case 0x367210u: goto label_367210;
        case 0x367214u: goto label_367214;
        case 0x367218u: goto label_367218;
        case 0x36721cu: goto label_36721c;
        case 0x367220u: goto label_367220;
        case 0x367224u: goto label_367224;
        case 0x367228u: goto label_367228;
        case 0x36722cu: goto label_36722c;
        case 0x367230u: goto label_367230;
        case 0x367234u: goto label_367234;
        case 0x367238u: goto label_367238;
        case 0x36723cu: goto label_36723c;
        case 0x367240u: goto label_367240;
        case 0x367244u: goto label_367244;
        default: break;
    }

    ctx->pc = 0x367200u;

label_367200:
    // 0x367200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_367204:
    // 0x367204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367208:
    // 0x367208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36720c:
    // 0x36720c: 0xc0da5d2  jal         func_369748
label_367210:
    if (ctx->pc == 0x367210u) {
        ctx->pc = 0x367210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36720Cu;
        // 0x367210: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367214u;
        goto label_367214;
    }
    ctx->pc = 0x36720Cu;
    SET_GPR_U32(ctx, 31, 0x367214u);
    ctx->pc = 0x367210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36720Cu;
    // 0x367210: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369748u, 0x36720Cu, 0x367214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367214u;
label_367214:
    // 0x367214: 0x8e0701fc  lw          $a3, 0x1FC($s0)
    ctx->pc = 0x367214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_367218:
    // 0x367218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x367218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36721c:
    // 0x36721c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x36721cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_367220:
    // 0x367220: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x367220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_367224:
    // 0x367224: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x367224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_367228:
    // 0x367228: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x367228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36722c:
    // 0x36722c: 0x60f809  jalr        $v1
label_367230:
    if (ctx->pc == 0x367230u) {
        ctx->pc = 0x367230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36722Cu;
        // 0x367230: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367234u;
        goto label_367234;
    }
    ctx->pc = 0x36722Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367234u);
        ctx->pc = 0x367230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36722Cu;
        // 0x367230: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36722Cu, 0x367234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367234u;
label_367234:
    // 0x367234: 0xae0001fc  sw          $zero, 0x1FC($s0)
    ctx->pc = 0x367234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
label_367238:
    // 0x367238: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36723c:
    // 0x36723c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36723cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367240:
    // 0x367240: 0x3e00008  jr          $ra
label_367244:
    if (ctx->pc == 0x367244u) {
        ctx->pc = 0x367244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367240u;
        // 0x367244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367248u;
        goto label_fallthrough_0x367240;
    }
    ctx->pc = 0x367240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367240u;
        // 0x367244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367240:
    ctx->pc = 0x367248u;
}
