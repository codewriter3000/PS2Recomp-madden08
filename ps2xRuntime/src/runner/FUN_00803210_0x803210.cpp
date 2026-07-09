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

// Function: FUN_00803210
// Address: 0x803210 - 0x8032f0
void FUN_00803210_0x803210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00803210_0x803210");
#endif

    switch (ctx->pc) {
        case 0x803258u: goto label_803258;
        case 0x803270u: goto label_803270;
        case 0x8032a0u: goto label_8032a0;
        case 0x8032acu: goto label_8032ac;
        case 0x8032c8u: goto label_8032c8;
        default: break;
    }

    ctx->pc = 0x803210u;

    // 0x803210: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x803210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x803214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x803214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x803218: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x803218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x80321c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x80321cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803220: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x803220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x803224: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x803224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x803228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x803228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80322c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x803230: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x803230u;
    {
        const bool branch_taken_0x803230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803230u;
        // 0x803234: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803230) {
            ctx->pc = 0x803240u;
            goto label_803240;
        }
    }
    ctx->pc = 0x803238u;
    // 0x803238: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x803238u;
    {
        const bool branch_taken_0x803238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803238u;
        // 0x80323c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803238) {
            ctx->pc = 0x8032D4u;
            goto label_8032d4;
        }
    }
    ctx->pc = 0x803240u;
label_803240:
    // 0x803240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x803240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x803244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803248: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x803248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80324c: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x80324cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x803250: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x803250u;
    {
        const bool branch_taken_0x803250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803250u;
        // 0x803254: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803250) {
            ctx->pc = 0x803268u;
            goto label_803268;
        }
    }
    ctx->pc = 0x803258u;
label_803258:
    // 0x803258: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x803258u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80325c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x80325cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803260: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x803260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x803264: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x803264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_803268:
    // 0x803268: 0xc200e94  jal         func_803A50
    ctx->pc = 0x803268u;
    SET_GPR_U32(ctx, 31, 0x803270u);
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x803268u, 0x803270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803270u;
label_803270:
    // 0x803270: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x803270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803274: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x803274u;
    {
        const bool branch_taken_0x803274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x803278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803274u;
        // 0x803278: 0x417c2  srl         $v0, $a0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803274) {
            ctx->pc = 0x8032A0u;
            goto label_8032a0;
        }
    }
    ctx->pc = 0x80327Cu;
    // 0x80327c: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x80327cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x803280: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x803280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x803284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x803284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x803288: 0x5460fff3  bnel        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x803288u;
    {
        const bool branch_taken_0x803288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x803288) {
            ctx->pc = 0x80328Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803288u;
            // 0x80328c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803258;
        }
    }
    ctx->pc = 0x803290u;
    // 0x803290: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x803290u;
    {
        const bool branch_taken_0x803290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x803294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803290u;
        // 0x803294: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803290) {
            ctx->pc = 0x8032D4u;
            goto label_8032d4;
        }
    }
    ctx->pc = 0x803298u;
    // 0x803298: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x803298u;
    {
        const bool branch_taken_0x803298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803298u;
        // 0x80329c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803298) {
            ctx->pc = 0x8032A4u;
            goto label_8032a4;
        }
    }
    ctx->pc = 0x8032A0u;
label_8032a0:
    // 0x8032a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8032a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8032a4:
    // 0x8032a4: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x8032A4u;
    SET_GPR_U32(ctx, 31, 0x8032ACu);
    ctx->pc = 0x8032A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8032A4u;
    // 0x8032a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x8032A4u, 0x8032ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8032ACu;
label_8032ac:
    // 0x8032ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8032acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8032b0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8032B0u;
    {
        const bool branch_taken_0x8032b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8032B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8032B0u;
        // 0x8032b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8032b0) {
            ctx->pc = 0x8032D0u;
            goto label_8032d0;
        }
    }
    ctx->pc = 0x8032B8u;
    // 0x8032b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x8032b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8032bc: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x8032bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x8032c0: 0xc200e94  jal         func_803A50
    ctx->pc = 0x8032C0u;
    SET_GPR_U32(ctx, 31, 0x8032C8u);
    ctx->pc = 0x8032C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8032C0u;
    // 0x8032c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x8032C0u, 0x8032C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8032C8u;
label_8032c8:
    // 0x8032c8: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x8032C8u;
    {
        const bool branch_taken_0x8032c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8032c8) {
            ctx->pc = 0x8032CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8032C8u;
            // 0x8032cc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8032A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8032a0;
        }
    }
    ctx->pc = 0x8032D0u;
label_8032d0:
    // 0x8032d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8032d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8032d4:
    // 0x8032d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8032d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8032d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8032d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8032dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8032dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8032e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8032e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8032e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8032e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8032e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8032E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8032ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8032E8u;
        // 0x8032ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8032E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8032F0u;
}
