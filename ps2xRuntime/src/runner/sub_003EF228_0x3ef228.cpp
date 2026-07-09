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

// Function: sub_003EF228
// Address: 0x3ef228 - 0x3ef2a8
void sub_003EF228_0x3ef228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF228_0x3ef228");
#endif

    ctx->pc = 0x3ef228u;

    // 0x3ef228: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3ef228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef22c: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x3ef22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x3ef230: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3ef230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3ef234: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3EF234u;
    {
        const bool branch_taken_0x3ef234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF234u;
        // 0x3ef238: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef234) {
            ctx->pc = 0x3EF288u;
            goto label_3ef288;
        }
    }
    ctx->pc = 0x3EF23Cu;
    // 0x3ef23c: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3ef23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x3ef240: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3ef240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ef244: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3EF244u;
    {
        const bool branch_taken_0x3ef244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EF248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF244u;
        // 0x3ef248: 0x24060094  addiu       $a2, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef244) {
            ctx->pc = 0x3EF288u;
            goto label_3ef288;
        }
    }
    ctx->pc = 0x3EF24Cu;
    // 0x3ef24c: 0x8ce30030  lw          $v1, 0x30($a3)
    ctx->pc = 0x3ef24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x3ef250: 0x8ce40044  lw          $a0, 0x44($a3)
    ctx->pc = 0x3ef250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x3ef254: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EF254u;
    {
        const bool branch_taken_0x3ef254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef254) {
            ctx->pc = 0x3EF258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF254u;
            // 0x3ef258: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF25Cu;
            goto label_3ef25c;
        }
    }
    ctx->pc = 0x3EF25Cu;
label_3ef25c:
    // 0x3ef25c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x3ef25cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3ef260: 0x8ce5002c  lw          $a1, 0x2C($a3)
    ctx->pc = 0x3ef260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x3ef264: 0x1010  mfhi        $v0
    ctx->pc = 0x3ef264u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3ef268: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x3ef268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef26c: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x3ef26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3ef270: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF270u;
    {
        const bool branch_taken_0x3ef270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF270u;
        // 0x3ef274: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef270) {
            ctx->pc = 0x3EF290u;
            goto label_3ef290;
        }
    }
    ctx->pc = 0x3EF278u;
    // 0x3ef278: 0x9482007c  lhu         $v0, 0x7C($a0)
    ctx->pc = 0x3ef278u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3ef27c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x3ef27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef280: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF280u;
    {
        const bool branch_taken_0x3ef280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF280u;
        // 0x3ef284: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef280) {
            ctx->pc = 0x3EF290u;
            goto label_3ef290;
        }
    }
    ctx->pc = 0x3EF288u;
label_3ef288:
    // 0x3ef288: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF288u;
        // 0x3ef28c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF290u;
label_3ef290:
    // 0x3ef290: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x3ef290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3ef294: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x3ef294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef298: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ef298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ef29c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF29Cu;
        // 0x3ef2a0: 0x8c620084  lw          $v0, 0x84($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF2A4u;
    // 0x3ef2a4: 0x0  nop
    ctx->pc = 0x3ef2a4u;
    // NOP
}
