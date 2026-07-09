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

// Function: FUN_003f0268
// Address: 0x3f0268 - 0x3f0300
void FUN_003f0268_0x3f0268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0268_0x3f0268");
#endif

    switch (ctx->pc) {
        case 0x3f02ecu: goto label_3f02ec;
        default: break;
    }

    ctx->pc = 0x3f0268u;

    // 0x3f0268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f0268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f026c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3f026cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0270: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f0270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f0274: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3f0274u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f027c: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x3f027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x3f0280: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f0280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f0284: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F0284u;
    {
        const bool branch_taken_0x3f0284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0284u;
        // 0x3f0288: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0284) {
            ctx->pc = 0x3F02C4u;
            goto label_3f02c4;
        }
    }
    ctx->pc = 0x3F028Cu;
    // 0x3f028c: 0x8d020030  lw          $v0, 0x30($t0)
    ctx->pc = 0x3f028cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x3f0290: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x3f0290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3f0294: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x3f0294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x3f0298: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F0298u;
    {
        const bool branch_taken_0x3f0298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f0298) {
            ctx->pc = 0x3F029Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0298u;
            // 0x3f029c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F02A0u;
            goto label_3f02a0;
        }
    }
    ctx->pc = 0x3F02A0u;
label_3f02a0:
    // 0x3f02a0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x3f02a0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3f02a4: 0x8d05002c  lw          $a1, 0x2C($t0)
    ctx->pc = 0x3f02a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x3f02a8: 0x1810  mfhi        $v1
    ctx->pc = 0x3f02a8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3f02ac: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f02acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f02b0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x3f02b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3f02b4: 0x9482007c  lhu         $v0, 0x7C($a0)
    ctx->pc = 0x3f02b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3f02b8: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x3f02b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f02bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F02BCu;
    {
        const bool branch_taken_0x3f02bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F02BCu;
        // 0x3f02c0: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f02bc) {
            ctx->pc = 0x3F02CCu;
            goto label_3f02cc;
        }
    }
    ctx->pc = 0x3F02C4u;
label_3f02c4:
    // 0x3f02c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3F02C4u;
    {
        const bool branch_taken_0x3f02c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F02C4u;
        // 0x3f02c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f02c4) {
            ctx->pc = 0x3F02F0u;
            goto label_3f02f0;
        }
    }
    ctx->pc = 0x3F02CCu;
label_3f02cc:
    // 0x3f02cc: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x3f02ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3f02d0: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x3f02d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f02d4: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F02D4u;
    {
        const bool branch_taken_0x3f02d4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F02D4u;
        // 0x3f02d8: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f02d4) {
            ctx->pc = 0x3F02ECu;
            goto label_3f02ec;
        }
    }
    ctx->pc = 0x3F02DCu;
    // 0x3f02dc: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x3f02dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f02e0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3f02e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f02e4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F02E4u;
    SET_GPR_U32(ctx, 31, 0x3F02ECu);
    ctx->pc = 0x3F02E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F02E4u;
    // 0x3f02e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F02E4u, 0x3F02ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F02ECu;
label_3f02ec:
    // 0x3f02ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f02ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f02f0:
    // 0x3f02f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f02f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f02f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f02f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f02f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F02F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F02F8u;
        // 0x3f02fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F02F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0300u;
}
