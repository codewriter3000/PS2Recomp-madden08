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

// Function: sub_003F0168
// Address: 0x3f0168 - 0x3f01e8
void sub_003F0168_0x3f0168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F0168_0x3f0168");
#endif

    ctx->pc = 0x3f0168u;

    // 0x3f0168: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f0168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f016c: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x3f016cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x3f0170: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f0170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f0174: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0174u;
    {
        const bool branch_taken_0x3f0174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0174u;
        // 0x3f0178: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0174) {
            ctx->pc = 0x3F018Cu;
            goto label_3f018c;
        }
    }
    ctx->pc = 0x3F017Cu;
    // 0x3f017c: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3f017cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x3f0180: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f0180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f0184: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0184u;
    {
        const bool branch_taken_0x3f0184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f0184) {
            ctx->pc = 0x3F0188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0184u;
            // 0x3f0188: 0x8ce20030  lw          $v0, 0x30($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0194u;
            goto label_3f0194;
        }
    }
    ctx->pc = 0x3F018Cu;
label_3f018c:
    // 0x3f018c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F018Cu;
        // 0x3f0190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F018Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0194u;
label_3f0194:
    // 0x3f0194: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x3f0194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3f0198: 0x8ce40044  lw          $a0, 0x44($a3)
    ctx->pc = 0x3f0198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x3f019c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F019Cu;
    {
        const bool branch_taken_0x3f019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f019c) {
            ctx->pc = 0x3F01A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F019Cu;
            // 0x3f01a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F01A4u;
            goto label_3f01a4;
        }
    }
    ctx->pc = 0x3F01A4u;
label_3f01a4:
    // 0x3f01a4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x3f01a4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3f01a8: 0x8ce5002c  lw          $a1, 0x2C($a3)
    ctx->pc = 0x3f01a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x3f01ac: 0x1810  mfhi        $v1
    ctx->pc = 0x3f01acu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3f01b0: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f01b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f01b4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x3f01b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3f01b8: 0x9482007c  lhu         $v0, 0x7C($a0)
    ctx->pc = 0x3f01b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3f01bc: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x3f01bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f01c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F01C0u;
    {
        const bool branch_taken_0x3f01c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F01C0u;
        // 0x3f01c4: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f01c0) {
            ctx->pc = 0x3F01DCu;
            goto label_3f01dc;
        }
    }
    ctx->pc = 0x3F01C8u;
    // 0x3f01c8: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x3f01c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3f01cc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x3f01ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f01d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f01d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f01d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F01D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F01D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F01D4u;
        // 0x3f01d8: 0x8c620084  lw          $v0, 0x84($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F01D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F01DCu;
label_3f01dc:
    // 0x3f01dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F01DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F01E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F01DCu;
        // 0x3f01e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F01DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F01E4u;
    // 0x3f01e4: 0x0  nop
    ctx->pc = 0x3f01e4u;
    // NOP
}
