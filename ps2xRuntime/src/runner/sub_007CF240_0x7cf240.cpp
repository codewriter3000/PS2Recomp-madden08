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

// Function: sub_007CF240
// Address: 0x7cf240 - 0x7cf320
void sub_007CF240_0x7cf240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF240_0x7cf240");
#endif

    switch (ctx->pc) {
        case 0x7cf29cu: goto label_7cf29c;
        case 0x7cf2b8u: goto label_7cf2b8;
        case 0x7cf2c4u: goto label_7cf2c4;
        case 0x7cf2e4u: goto label_7cf2e4;
        default: break;
    }

    ctx->pc = 0x7cf240u;

    // 0x7cf240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7cf240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7cf244: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cf244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cf248: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7cf248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7cf24c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7cf24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7cf250: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7cf250u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf254: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7cf254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7cf258: 0x24428cb0  addiu       $v0, $v0, -0x7350
    ctx->pc = 0x7cf258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937776));
    // 0x7cf25c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7cf25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7cf260: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x7cf260u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7cf264: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7cf264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7cf268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7cf268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cf26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf270: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7cf270u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x958CB4u));
    // 0x7cf274: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7cf274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7cf278: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7cf278u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cf27c: 0x1444001e  bne         $v0, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7CF27Cu;
    {
        const bool branch_taken_0x7cf27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7CF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF27Cu;
        // 0x7cf280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf27c) {
            ctx->pc = 0x7CF2F8u;
            goto label_7cf2f8;
        }
    }
    ctx->pc = 0x7CF284u;
    // 0x7cf284: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x7cf284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf288: 0x8e838cb0  lw          $v1, -0x7350($s4)
    ctx->pc = 0x7cf288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294937776)));
    // 0x7cf28c: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x7cf28cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cf290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7cf290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf294: 0xc1f3d9c  jal         func_7CF670
    ctx->pc = 0x7CF294u;
    SET_GPR_U32(ctx, 31, 0x7CF29Cu);
    ctx->pc = 0x7CF298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF294u;
    // 0x7cf298: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF670u, 0x7CF294u, 0x7CF29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF29Cu;
label_7cf29c:
    // 0x7cf29c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7cf29cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7cf2a0: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x7cf2a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cf2a4: 0x620000a  bltz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x7CF2A4u;
    {
        const bool branch_taken_0x7cf2a4 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7CF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF2A4u;
        // 0x7cf2a8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf2a4) {
            ctx->pc = 0x7CF2D0u;
            goto label_7cf2d0;
        }
    }
    ctx->pc = 0x7CF2ACu;
    // 0x7cf2ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cf2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cf2b0: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x7cf2b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7cf2b4: 0x0  nop
    ctx->pc = 0x7cf2b4u;
    // NOP
label_7cf2b8:
    // 0x7cf2b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cf2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf2bc: 0xc1f3b96  jal         func_7CEE58
    ctx->pc = 0x7CF2BCu;
    SET_GPR_U32(ctx, 31, 0x7CF2C4u);
    ctx->pc = 0x7CF2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF2BCu;
    // 0x7cf2c0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEE58u, 0x7CF2BCu, 0x7CF2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF2C4u;
label_7cf2c4:
    // 0x7cf2c4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7cf2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7cf2c8: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7CF2C8u;
    {
        const bool branch_taken_0x7cf2c8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x7CF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF2C8u;
        // 0x7cf2cc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf2c8) {
            ctx->pc = 0x7CF2B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cf2b8;
        }
    }
    ctx->pc = 0x7CF2D0u;
label_7cf2d0:
    // 0x7cf2d0: 0x24050700  addiu       $a1, $zero, 0x700
    ctx->pc = 0x7cf2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cf2d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7cf2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf2d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cf2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf2dc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CF2DCu;
    SET_GPR_U32(ctx, 31, 0x7CF2E4u);
    ctx->pc = 0x7CF2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF2DCu;
    // 0x7cf2e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CF2DCu, 0x7CF2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF2E4u;
label_7cf2e4:
    // 0x7cf2e4: 0x26838cb0  addiu       $v1, $s4, -0x7350
    ctx->pc = 0x7cf2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937776));
    // 0x7cf2e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7cf2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cf2ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7cf2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7cf2f0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7cf2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7cf2f4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7cf2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_7cf2f8:
    // 0x7cf2f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7cf2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cf2fc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7cf2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf300: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7cf300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cf304: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7cf304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cf308: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7cf308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf30c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7cf30cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf314: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF314u;
        // 0x7cf318: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF31Cu;
    // 0x7cf31c: 0x0  nop
    ctx->pc = 0x7cf31cu;
    // NOP
}
