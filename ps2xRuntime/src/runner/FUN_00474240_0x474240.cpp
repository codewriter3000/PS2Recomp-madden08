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

// Function: FUN_00474240
// Address: 0x474240 - 0x474310
void FUN_00474240_0x474240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00474240_0x474240");
#endif

    switch (ctx->pc) {
        case 0x474270u: goto label_474270;
        case 0x474298u: goto label_474298;
        case 0x4742bcu: goto label_4742bc;
        default: break;
    }

    ctx->pc = 0x474240u;

    // 0x474240: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x474240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x474244: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x474244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x474248: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x474248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x47424c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x47424cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x474250: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x474250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x474254: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x474254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x474258: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x474258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x47425c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x47425cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x474260: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x474260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x474264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x474264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x474268: 0xc11d382  jal         func_474E08
    ctx->pc = 0x474268u;
    SET_GPR_U32(ctx, 31, 0x474270u);
    ctx->pc = 0x47426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474268u;
    // 0x47426c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E08u, 0x474268u, 0x474270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474270u;
label_474270:
    // 0x474270: 0x8f8282e0  lw          $v0, -0x7D20($gp)
    ctx->pc = 0x474270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935264)));
    // 0x474274: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x474274u;
    {
        const bool branch_taken_0x474274 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x474278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474274u;
        // 0x474278: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474274) {
            ctx->pc = 0x4742E4u;
            goto label_4742e4;
        }
    }
    ctx->pc = 0x47427Cu;
    // 0x47427c: 0x24503760  addiu       $s0, $v0, 0x3760
    ctx->pc = 0x47427cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14176));
    // 0x474280: 0x261700dc  addiu       $s7, $s0, 0xDC
    ctx->pc = 0x474280u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x474284: 0x261600d8  addiu       $s6, $s0, 0xD8
    ctx->pc = 0x474284u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    // 0x474288: 0x26150070  addiu       $s5, $s0, 0x70
    ctx->pc = 0x474288u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x47428c: 0x2614003c  addiu       $s4, $s0, 0x3C
    ctx->pc = 0x47428cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x474290: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x474290u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x474294: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x474294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_474298:
    // 0x474298: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x474298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x47429c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x47429cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4742a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4742a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4742a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4742a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4742a8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4742a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4742ac: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x4742acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4742b0: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x4742b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4742b4: 0xc11cfee  jal         func_473FB8
    ctx->pc = 0x4742B4u;
    SET_GPR_U32(ctx, 31, 0x4742BCu);
    ctx->pc = 0x4742B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4742B4u;
    // 0x4742b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473FB8u, 0x4742B4u, 0x4742BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4742BCu;
label_4742bc:
    // 0x4742bc: 0x261000e8  addiu       $s0, $s0, 0xE8
    ctx->pc = 0x4742bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 232));
    // 0x4742c0: 0x8f8282e0  lw          $v0, -0x7D20($gp)
    ctx->pc = 0x4742c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935264)));
    // 0x4742c4: 0x26f700e8  addiu       $s7, $s7, 0xE8
    ctx->pc = 0x4742c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 232));
    // 0x4742c8: 0x26d600e8  addiu       $s6, $s6, 0xE8
    ctx->pc = 0x4742c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 232));
    // 0x4742cc: 0x26b500e8  addiu       $s5, $s5, 0xE8
    ctx->pc = 0x4742ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 232));
    // 0x4742d0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4742d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4742d4: 0x269400e8  addiu       $s4, $s4, 0xE8
    ctx->pc = 0x4742d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 232));
    // 0x4742d8: 0x267300e8  addiu       $s3, $s3, 0xE8
    ctx->pc = 0x4742d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 232));
    // 0x4742dc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4742DCu;
    {
        const bool branch_taken_0x4742dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4742E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4742DCu;
        // 0x4742e0: 0x265200e8  addiu       $s2, $s2, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4742dc) {
            ctx->pc = 0x474298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474298;
        }
    }
    ctx->pc = 0x4742E4u;
label_4742e4:
    // 0x4742e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4742e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4742e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4742e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4742ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4742ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4742f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4742f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4742f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4742f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4742f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4742f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4742fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4742fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x474300: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x474300u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x474304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x474304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x474308: 0x3e00008  jr          $ra
    ctx->pc = 0x474308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474308u;
        // 0x47430c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474310u;
}
