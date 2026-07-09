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

// Function: FUN_003ef150
// Address: 0x3ef150 - 0x3ef228
void FUN_003ef150_0x3ef150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef150_0x3ef150");
#endif

    switch (ctx->pc) {
        case 0x3ef1e8u: goto label_3ef1e8;
        case 0x3ef1f8u: goto label_3ef1f8;
        default: break;
    }

    ctx->pc = 0x3ef150u;

    // 0x3ef150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ef150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ef154: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ef154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ef158: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ef158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ef15c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ef15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef160: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ef160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ef164: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ef164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ef168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef16c: 0x96230082  lhu         $v1, 0x82($s1)
    ctx->pc = 0x3ef16cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 130)));
    // 0x3ef170: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x3ef170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x3ef174: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x3EF174u;
    {
        const bool branch_taken_0x3ef174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF174u;
        // 0x3ef178: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef174) {
            ctx->pc = 0x3EF1ACu;
            goto label_3ef1ac;
        }
    }
    ctx->pc = 0x3EF17Cu;
    // 0x3ef17c: 0x96230088  lhu         $v1, 0x88($s1)
    ctx->pc = 0x3ef17cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x3ef180: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x3ef180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3ef184: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x3EF184u;
    {
        const bool branch_taken_0x3ef184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF184u;
        // 0x3ef188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef184) {
            ctx->pc = 0x3EF20Cu;
            goto label_3ef20c;
        }
    }
    ctx->pc = 0x3EF18Cu;
    // 0x3ef18c: 0x9623008a  lhu         $v1, 0x8A($s1)
    ctx->pc = 0x3ef18cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 138)));
    // 0x3ef190: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x3ef190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3ef194: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x3EF194u;
    {
        const bool branch_taken_0x3ef194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF194u;
        // 0x3ef198: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef194) {
            ctx->pc = 0x3EF20Cu;
            goto label_3ef20c;
        }
    }
    ctx->pc = 0x3EF19Cu;
    // 0x3ef19c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x3ef19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3ef1a0: 0x9622008c  lhu         $v0, 0x8C($s1)
    ctx->pc = 0x3ef1a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x3ef1a4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF1A4u;
    {
        const bool branch_taken_0x3ef1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3ef1a4) {
            ctx->pc = 0x3EF1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF1A4u;
            // 0x3ef1a8: 0x8622008e  lh          $v0, 0x8E($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 142)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF1B4u;
            goto label_3ef1b4;
        }
    }
    ctx->pc = 0x3EF1ACu;
label_3ef1ac:
    // 0x3ef1ac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3EF1ACu;
    {
        const bool branch_taken_0x3ef1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF1ACu;
        // 0x3ef1b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef1ac) {
            ctx->pc = 0x3EF20Cu;
            goto label_3ef20c;
        }
    }
    ctx->pc = 0x3EF1B4u;
label_3ef1b4:
    // 0x3ef1b4: 0x14460015  bne         $v0, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x3EF1B4u;
    {
        const bool branch_taken_0x3ef1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x3EF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF1B4u;
        // 0x3ef1b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef1b4) {
            ctx->pc = 0x3EF20Cu;
            goto label_3ef20c;
        }
    }
    ctx->pc = 0x3EF1BCu;
    // 0x3ef1bc: 0x86220090  lh          $v0, 0x90($s1)
    ctx->pc = 0x3ef1bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x3ef1c0: 0x14470012  bne         $v0, $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x3EF1C0u;
    {
        const bool branch_taken_0x3ef1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x3EF1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF1C0u;
        // 0x3ef1c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef1c0) {
            ctx->pc = 0x3EF20Cu;
            goto label_3ef20c;
        }
    }
    ctx->pc = 0x3EF1C8u;
    // 0x3ef1c8: 0x86220092  lh          $v0, 0x92($s1)
    ctx->pc = 0x3ef1c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 146)));
    // 0x3ef1cc: 0x1453000f  bne         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x3EF1CCu;
    {
        const bool branch_taken_0x3ef1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x3EF1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF1CCu;
        // 0x3ef1d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef1cc) {
            ctx->pc = 0x3EF20Cu;
            goto label_3ef20c;
        }
    }
    ctx->pc = 0x3EF1D4u;
    // 0x3ef1d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3ef1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef1d8: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EF1D8u;
    {
        const bool branch_taken_0x3ef1d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF1D8u;
        // 0x3ef1dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef1d8) {
            ctx->pc = 0x3EF200u;
            goto label_3ef200;
        }
    }
    ctx->pc = 0x3EF1E0u;
    // 0x3ef1e0: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ef1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef1e4: 0x0  nop
    ctx->pc = 0x3ef1e4u;
    // NOP
label_3ef1e8:
    // 0x3ef1e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ef1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ef1ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3ef1ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3ef1f0: 0xc0fbbf0  jal         func_3EEFC0
    ctx->pc = 0x3EF1F0u;
    SET_GPR_U32(ctx, 31, 0x3EF1F8u);
    ctx->pc = 0x3EF1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF1F0u;
    // 0x3ef1f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EEFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EEFC0u, 0x3EF1F0u, 0x3EF1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF1F8u;
label_3ef1f8:
    // 0x3ef1f8: 0x1653fffb  bne         $s2, $s3, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3EF1F8u;
    {
        const bool branch_taken_0x3ef1f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x3EF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF1F8u;
        // 0x3ef1fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef1f8) {
            ctx->pc = 0x3EF1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef1e8;
        }
    }
    ctx->pc = 0x3EF200u;
label_3ef200:
    // 0x3ef200: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x3ef200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x3ef204: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x3ef204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x3ef208: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3ef208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3ef20c:
    // 0x3ef20c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ef20cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ef210: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ef210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ef214: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ef214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ef218: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ef218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef21c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef220: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF220u;
        // 0x3ef224: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF228u;
}
