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

// Function: FUN_003f0300
// Address: 0x3f0300 - 0x3f0398
void FUN_003f0300_0x3f0300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0300_0x3f0300");
#endif

    switch (ctx->pc) {
        case 0x3f0384u: goto label_3f0384;
        default: break;
    }

    ctx->pc = 0x3f0300u;

    // 0x3f0300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f0300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f0304: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3f0304u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0308: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f0308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f030c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3f030cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0314: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x3f0314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x3f0318: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f0318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f031c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F031Cu;
    {
        const bool branch_taken_0x3f031c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F031Cu;
        // 0x3f0320: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f031c) {
            ctx->pc = 0x3F035Cu;
            goto label_3f035c;
        }
    }
    ctx->pc = 0x3F0324u;
    // 0x3f0324: 0x8d020030  lw          $v0, 0x30($t0)
    ctx->pc = 0x3f0324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x3f0328: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x3f0328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3f032c: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x3f032cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x3f0330: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F0330u;
    {
        const bool branch_taken_0x3f0330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f0330) {
            ctx->pc = 0x3F0334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0330u;
            // 0x3f0334: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0338u;
            goto label_3f0338;
        }
    }
    ctx->pc = 0x3F0338u;
label_3f0338:
    // 0x3f0338: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x3f0338u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3f033c: 0x8d05002c  lw          $a1, 0x2C($t0)
    ctx->pc = 0x3f033cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x3f0340: 0x1810  mfhi        $v1
    ctx->pc = 0x3f0340u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3f0344: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f0344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f0348: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x3f0348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3f034c: 0x9482007c  lhu         $v0, 0x7C($a0)
    ctx->pc = 0x3f034cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3f0350: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x3f0350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f0354: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0354u;
    {
        const bool branch_taken_0x3f0354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0354u;
        // 0x3f0358: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0354) {
            ctx->pc = 0x3F0364u;
            goto label_3f0364;
        }
    }
    ctx->pc = 0x3F035Cu;
label_3f035c:
    // 0x3f035c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3F035Cu;
    {
        const bool branch_taken_0x3f035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F035Cu;
        // 0x3f0360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f035c) {
            ctx->pc = 0x3F0388u;
            goto label_3f0388;
        }
    }
    ctx->pc = 0x3F0364u;
label_3f0364:
    // 0x3f0364: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x3f0364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3f0368: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x3f0368u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f036c: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F036Cu;
    {
        const bool branch_taken_0x3f036c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F036Cu;
        // 0x3f0370: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f036c) {
            ctx->pc = 0x3F0384u;
            goto label_3f0384;
        }
    }
    ctx->pc = 0x3F0374u;
    // 0x3f0374: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x3f0374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0378: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3f0378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f037c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F037Cu;
    SET_GPR_U32(ctx, 31, 0x3F0384u);
    ctx->pc = 0x3F0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F037Cu;
    // 0x3f0380: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F037Cu, 0x3F0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0384u;
label_3f0384:
    // 0x3f0384: 0x26020020  addiu       $v0, $s0, 0x20
    ctx->pc = 0x3f0384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3f0388:
    // 0x3f0388: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f0388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f038c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f038cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0390: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0390u;
        // 0x3f0394: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0398u;
}
