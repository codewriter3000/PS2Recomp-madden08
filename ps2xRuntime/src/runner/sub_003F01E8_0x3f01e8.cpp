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

// Function: sub_003F01E8
// Address: 0x3f01e8 - 0x3f0268
void sub_003F01E8_0x3f01e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F01E8_0x3f01e8");
#endif

    ctx->pc = 0x3f01e8u;

    // 0x3f01e8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f01e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f01ec: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x3f01ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x3f01f0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f01f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f01f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F01F4u;
    {
        const bool branch_taken_0x3f01f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F01F4u;
        // 0x3f01f8: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f01f4) {
            ctx->pc = 0x3F020Cu;
            goto label_3f020c;
        }
    }
    ctx->pc = 0x3F01FCu;
    // 0x3f01fc: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3f01fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x3f0200: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f0200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f0204: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0204u;
    {
        const bool branch_taken_0x3f0204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f0204) {
            ctx->pc = 0x3F0208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0204u;
            // 0x3f0208: 0x8ce20030  lw          $v0, 0x30($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0214u;
            goto label_3f0214;
        }
    }
    ctx->pc = 0x3F020Cu;
label_3f020c:
    // 0x3f020c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F020Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F020Cu;
        // 0x3f0210: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F020Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0214u;
label_3f0214:
    // 0x3f0214: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x3f0214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3f0218: 0x8ce40044  lw          $a0, 0x44($a3)
    ctx->pc = 0x3f0218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x3f021c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F021Cu;
    {
        const bool branch_taken_0x3f021c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f021c) {
            ctx->pc = 0x3F0220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F021Cu;
            // 0x3f0220: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0224u;
            goto label_3f0224;
        }
    }
    ctx->pc = 0x3F0224u;
label_3f0224:
    // 0x3f0224: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x3f0224u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3f0228: 0x8ce5002c  lw          $a1, 0x2C($a3)
    ctx->pc = 0x3f0228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x3f022c: 0x1810  mfhi        $v1
    ctx->pc = 0x3f022cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3f0230: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f0230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f0234: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x3f0234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3f0238: 0x9482007c  lhu         $v0, 0x7C($a0)
    ctx->pc = 0x3f0238u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3f023c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x3f023cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f0240: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F0240u;
    {
        const bool branch_taken_0x3f0240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0240u;
        // 0x3f0244: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0240) {
            ctx->pc = 0x3F025Cu;
            goto label_3f025c;
        }
    }
    ctx->pc = 0x3F0248u;
    // 0x3f0248: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x3f0248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3f024c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x3f024cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f0250: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f0250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f0254: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0254u;
        // 0x3f0258: 0x8c620088  lw          $v0, 0x88($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F025Cu;
label_3f025c:
    // 0x3f025c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F025Cu;
        // 0x3f0260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F025Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0264u;
    // 0x3f0264: 0x0  nop
    ctx->pc = 0x3f0264u;
    // NOP
}
