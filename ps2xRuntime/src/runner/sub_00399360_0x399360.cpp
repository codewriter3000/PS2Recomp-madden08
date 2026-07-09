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

// Function: sub_00399360
// Address: 0x399360 - 0x399410
void sub_00399360_0x399360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00399360_0x399360");
#endif

    switch (ctx->pc) {
        case 0x399360u: goto label_399360;
        case 0x399364u: goto label_399364;
        case 0x399368u: goto label_399368;
        case 0x39936cu: goto label_39936c;
        case 0x399370u: goto label_399370;
        case 0x399374u: goto label_399374;
        case 0x399378u: goto label_399378;
        case 0x39937cu: goto label_39937c;
        case 0x399380u: goto label_399380;
        case 0x399384u: goto label_399384;
        case 0x399388u: goto label_399388;
        case 0x39938cu: goto label_39938c;
        case 0x399390u: goto label_399390;
        case 0x399394u: goto label_399394;
        case 0x399398u: goto label_399398;
        case 0x39939cu: goto label_39939c;
        case 0x3993a0u: goto label_3993a0;
        case 0x3993a4u: goto label_3993a4;
        case 0x3993a8u: goto label_3993a8;
        case 0x3993acu: goto label_3993ac;
        case 0x3993b0u: goto label_3993b0;
        case 0x3993b4u: goto label_3993b4;
        case 0x3993b8u: goto label_3993b8;
        case 0x3993bcu: goto label_3993bc;
        case 0x3993c0u: goto label_3993c0;
        case 0x3993c4u: goto label_3993c4;
        case 0x3993c8u: goto label_3993c8;
        case 0x3993ccu: goto label_3993cc;
        case 0x3993d0u: goto label_3993d0;
        case 0x3993d4u: goto label_3993d4;
        case 0x3993d8u: goto label_3993d8;
        case 0x3993dcu: goto label_3993dc;
        case 0x3993e0u: goto label_3993e0;
        case 0x3993e4u: goto label_3993e4;
        case 0x3993e8u: goto label_3993e8;
        case 0x3993ecu: goto label_3993ec;
        case 0x3993f0u: goto label_3993f0;
        case 0x3993f4u: goto label_3993f4;
        case 0x3993f8u: goto label_3993f8;
        case 0x3993fcu: goto label_3993fc;
        case 0x399400u: goto label_399400;
        case 0x399404u: goto label_399404;
        case 0x399408u: goto label_399408;
        case 0x39940cu: goto label_39940c;
        default: break;
    }

    ctx->pc = 0x399360u;

label_399360:
    // 0x399360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x399360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_399364:
    // 0x399364: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x399364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_399368:
    // 0x399368: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x399368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39936c:
    // 0x39936c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x39936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_399370:
    // 0x399370: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x399370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_399374:
    // 0x399374: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x399374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_399378:
    // 0x399378: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x399378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39937c:
    // 0x39937c: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x39937cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_399380:
    // 0x399380: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x399380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_399384:
    // 0x399384: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x399384u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_399388:
    // 0x399388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x399388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39938c:
    // 0x39938c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x39938cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_399390:
    // 0x399390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399394:
    // 0x399394: 0xc1eb932  jal         func_7AE4C8
label_399398:
    if (ctx->pc == 0x399398u) {
        ctx->pc = 0x399398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399394u;
        // 0x399398: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39939Cu;
        goto label_39939c;
    }
    ctx->pc = 0x399394u;
    SET_GPR_U32(ctx, 31, 0x39939Cu);
    ctx->pc = 0x399398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399394u;
    // 0x399398: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x399394u, 0x39939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39939Cu;
label_39939c:
    // 0x39939c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_3993a0:
    if (ctx->pc == 0x3993A0u) {
        ctx->pc = 0x3993A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39939Cu;
        // 0x3993a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3993A4u;
        goto label_3993a4;
    }
    ctx->pc = 0x39939Cu;
    {
        const bool branch_taken_0x39939c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3993A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39939Cu;
        // 0x3993a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39939c) {
            ctx->pc = 0x3993DCu;
            goto label_3993dc;
        }
    }
    ctx->pc = 0x3993A4u;
label_3993a4:
    // 0x3993a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3993a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3993a8:
    // 0x3993a8: 0xc0e3d18  jal         func_38F460
label_3993ac:
    if (ctx->pc == 0x3993ACu) {
        ctx->pc = 0x3993ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993A8u;
        // 0x3993ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3993B0u;
        goto label_3993b0;
    }
    ctx->pc = 0x3993A8u;
    SET_GPR_U32(ctx, 31, 0x3993B0u);
    ctx->pc = 0x3993ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3993A8u;
    // 0x3993ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3993A8u, 0x3993B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3993B0u;
label_3993b0:
    // 0x3993b0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3993b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3993b4:
    // 0x3993b4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3993b8:
    if (ctx->pc == 0x3993B8u) {
        ctx->pc = 0x3993B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993B4u;
        // 0x3993b8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3993BCu;
        goto label_3993bc;
    }
    ctx->pc = 0x3993B4u;
    {
        const bool branch_taken_0x3993b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3993B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993B4u;
        // 0x3993b8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3993b4) {
            ctx->pc = 0x3993D0u;
            goto label_3993d0;
        }
    }
    ctx->pc = 0x3993BCu;
label_3993bc:
    // 0x3993bc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3993bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3993c0:
    // 0x3993c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3993c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3993c4:
    // 0x3993c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3993c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3993c8:
    // 0x3993c8: 0x60f809  jalr        $v1
label_3993cc:
    if (ctx->pc == 0x3993CCu) {
        ctx->pc = 0x3993CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993C8u;
        // 0x3993cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3993D0u;
        goto label_3993d0;
    }
    ctx->pc = 0x3993C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3993D0u);
        ctx->pc = 0x3993CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993C8u;
        // 0x3993cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3993C8u, 0x3993D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3993D0u;
label_3993d0:
    // 0x3993d0: 0xa200fff4  sb          $zero, -0xC($s0)
    ctx->pc = 0x3993d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967284), (uint8_t)GPR_U32(ctx, 0));
label_3993d4:
    // 0x3993d4: 0x10000005  b           . + 4 + (0x5 << 2)
label_3993d8:
    if (ctx->pc == 0x3993D8u) {
        ctx->pc = 0x3993D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993D4u;
        // 0x3993d8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3993DCu;
        goto label_3993dc;
    }
    ctx->pc = 0x3993D4u;
    {
        const bool branch_taken_0x3993d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3993D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993D4u;
        // 0x3993d8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3993d4) {
            ctx->pc = 0x3993ECu;
            goto label_3993ec;
        }
    }
    ctx->pc = 0x3993DCu;
label_3993dc:
    // 0x3993dc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3993dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3993e0:
    // 0x3993e0: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x3993e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3993e4:
    // 0x3993e4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_3993e8:
    if (ctx->pc == 0x3993E8u) {
        ctx->pc = 0x3993E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993E4u;
        // 0x3993e8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3993ECu;
        goto label_3993ec;
    }
    ctx->pc = 0x3993E4u;
    {
        const bool branch_taken_0x3993e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3993E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3993E4u;
        // 0x3993e8: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3993e4) {
            ctx->pc = 0x399390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_399390;
        }
    }
    ctx->pc = 0x3993ECu;
label_3993ec:
    // 0x3993ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3993ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3993f0:
    // 0x3993f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3993f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3993f4:
    // 0x3993f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3993f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3993f8:
    // 0x3993f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3993f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3993fc:
    // 0x3993fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3993fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399400:
    // 0x399400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399404:
    // 0x399404: 0x3e00008  jr          $ra
label_399408:
    if (ctx->pc == 0x399408u) {
        ctx->pc = 0x399408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399404u;
        // 0x399408: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39940Cu;
        goto label_39940c;
    }
    ctx->pc = 0x399404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399404u;
        // 0x399408: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39940Cu;
label_39940c:
    // 0x39940c: 0x0  nop
    ctx->pc = 0x39940cu;
    // NOP
}
