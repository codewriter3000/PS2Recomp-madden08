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

// Function: FUN_005b6370
// Address: 0x5b6370 - 0x5b6408
void FUN_005b6370_0x5b6370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6370_0x5b6370");
#endif

    switch (ctx->pc) {
        case 0x5b6370u: goto label_5b6370;
        case 0x5b6374u: goto label_5b6374;
        case 0x5b6378u: goto label_5b6378;
        case 0x5b637cu: goto label_5b637c;
        case 0x5b6380u: goto label_5b6380;
        case 0x5b6384u: goto label_5b6384;
        case 0x5b6388u: goto label_5b6388;
        case 0x5b638cu: goto label_5b638c;
        case 0x5b6390u: goto label_5b6390;
        case 0x5b6394u: goto label_5b6394;
        case 0x5b6398u: goto label_5b6398;
        case 0x5b639cu: goto label_5b639c;
        case 0x5b63a0u: goto label_5b63a0;
        case 0x5b63a4u: goto label_5b63a4;
        case 0x5b63a8u: goto label_5b63a8;
        case 0x5b63acu: goto label_5b63ac;
        case 0x5b63b0u: goto label_5b63b0;
        case 0x5b63b4u: goto label_5b63b4;
        case 0x5b63b8u: goto label_5b63b8;
        case 0x5b63bcu: goto label_5b63bc;
        case 0x5b63c0u: goto label_5b63c0;
        case 0x5b63c4u: goto label_5b63c4;
        case 0x5b63c8u: goto label_5b63c8;
        case 0x5b63ccu: goto label_5b63cc;
        case 0x5b63d0u: goto label_5b63d0;
        case 0x5b63d4u: goto label_5b63d4;
        case 0x5b63d8u: goto label_5b63d8;
        case 0x5b63dcu: goto label_5b63dc;
        case 0x5b63e0u: goto label_5b63e0;
        case 0x5b63e4u: goto label_5b63e4;
        case 0x5b63e8u: goto label_5b63e8;
        case 0x5b63ecu: goto label_5b63ec;
        case 0x5b63f0u: goto label_5b63f0;
        case 0x5b63f4u: goto label_5b63f4;
        case 0x5b63f8u: goto label_5b63f8;
        case 0x5b63fcu: goto label_5b63fc;
        case 0x5b6400u: goto label_5b6400;
        case 0x5b6404u: goto label_5b6404;
        default: break;
    }

    ctx->pc = 0x5b6370u;

label_5b6370:
    // 0x5b6370: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5b6374:
    // 0x5b6374: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b6374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5b6378:
    // 0x5b6378: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b6378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5b637c:
    // 0x5b637c: 0x2442aca8  addiu       $v0, $v0, -0x5358
    ctx->pc = 0x5b637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945960));
label_5b6380:
    // 0x5b6380: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5b6384:
    // 0x5b6384: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b6384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b6388:
    // 0x5b6388: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b6388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5b638c:
    // 0x5b638c: 0x26230258  addiu       $v1, $s1, 0x258
    ctx->pc = 0x5b638cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 600));
label_5b6390:
    // 0x5b6390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b6390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5b6394:
    // 0x5b6394: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5b6394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5b6398:
    // 0x5b6398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b639c:
    // 0x5b639c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_5b63a0:
    if (ctx->pc == 0x5B63A0u) {
        ctx->pc = 0x5B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B639Cu;
        // 0x5b63a0: 0xae221ddc  sw          $v0, 0x1DDC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 7644), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63A4u;
        goto label_5b63a4;
    }
    ctx->pc = 0x5B639Cu;
    {
        const bool branch_taken_0x5b639c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B639Cu;
        // 0x5b63a0: 0xae221ddc  sw          $v0, 0x1DDC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 7644), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b639c) {
            ctx->pc = 0x5B63D8u;
            goto label_5b63d8;
        }
    }
    ctx->pc = 0x5B63A4u;
label_5b63a4:
    // 0x5b63a4: 0x26301dd8  addiu       $s0, $s1, 0x1DD8
    ctx->pc = 0x5b63a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 7640));
label_5b63a8:
    // 0x5b63a8: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
label_5b63ac:
    if (ctx->pc == 0x5B63ACu) {
        ctx->pc = 0x5B63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63A8u;
        // 0x5b63ac: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63B0u;
        goto label_5b63b0;
    }
    ctx->pc = 0x5B63A8u;
    {
        const bool branch_taken_0x5b63a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5B63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63A8u;
        // 0x5b63ac: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b63a8) {
            ctx->pc = 0x5B63D8u;
            goto label_5b63d8;
        }
    }
    ctx->pc = 0x5B63B0u;
label_5b63b0:
    // 0x5b63b0: 0x2610ffd4  addiu       $s0, $s0, -0x2C
    ctx->pc = 0x5b63b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967252));
label_5b63b4:
    // 0x5b63b4: 0x0  nop
    ctx->pc = 0x5b63b4u;
    // NOP
label_5b63b8:
    // 0x5b63b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b63b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b63bc:
    // 0x5b63bc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5b63bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5b63c0:
    // 0x5b63c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5b63c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5b63c4:
    // 0x5b63c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5b63c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5b63c8:
    // 0x5b63c8: 0x60f809  jalr        $v1
label_5b63cc:
    if (ctx->pc == 0x5B63CCu) {
        ctx->pc = 0x5B63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63C8u;
        // 0x5b63cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63D0u;
        goto label_5b63d0;
    }
    ctx->pc = 0x5B63C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B63D0u);
        ctx->pc = 0x5B63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63C8u;
        // 0x5b63cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B63C8u, 0x5B63D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B63D0u;
label_5b63d0:
    // 0x5b63d0: 0x1650fff9  bne         $s2, $s0, . + 4 + (-0x7 << 2)
label_5b63d4:
    if (ctx->pc == 0x5B63D4u) {
        ctx->pc = 0x5B63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63D0u;
        // 0x5b63d4: 0x2610ffd4  addiu       $s0, $s0, -0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63D8u;
        goto label_5b63d8;
    }
    ctx->pc = 0x5B63D0u;
    {
        const bool branch_taken_0x5b63d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x5B63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63D0u;
        // 0x5b63d4: 0x2610ffd4  addiu       $s0, $s0, -0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b63d0) {
            ctx->pc = 0x5B63B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b63b8;
        }
    }
    ctx->pc = 0x5B63D8u;
label_5b63d8:
    // 0x5b63d8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x5b63d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_5b63dc:
    // 0x5b63dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_5b63e0:
    if (ctx->pc == 0x5B63E0u) {
        ctx->pc = 0x5B63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63DCu;
        // 0x5b63e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63E4u;
        goto label_5b63e4;
    }
    ctx->pc = 0x5B63DCu;
    {
        const bool branch_taken_0x5b63dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63DCu;
        // 0x5b63e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b63dc) {
            ctx->pc = 0x5B63F0u;
            goto label_5b63f0;
        }
    }
    ctx->pc = 0x5B63E4u;
label_5b63e4:
    // 0x5b63e4: 0xc1f203e  jal         func_7C80F8
label_5b63e8:
    if (ctx->pc == 0x5B63E8u) {
        ctx->pc = 0x5B63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63E4u;
        // 0x5b63e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63ECu;
        goto label_5b63ec;
    }
    ctx->pc = 0x5B63E4u;
    SET_GPR_U32(ctx, 31, 0x5B63ECu);
    ctx->pc = 0x5B63E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B63E4u;
    // 0x5b63e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5B63E4u, 0x5B63ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B63ECu;
label_5b63ec:
    // 0x5b63ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b63ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b63f0:
    // 0x5b63f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b63f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b63f4:
    // 0x5b63f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b63f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b63f8:
    // 0x5b63f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b63f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b63fc:
    // 0x5b63fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b63fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b6400:
    // 0x5b6400: 0x3e00008  jr          $ra
label_5b6404:
    if (ctx->pc == 0x5B6404u) {
        ctx->pc = 0x5B6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6400u;
        // 0x5b6404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6408u;
        goto label_fallthrough_0x5b6400;
    }
    ctx->pc = 0x5B6400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6400u;
        // 0x5b6404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5b6400:
    ctx->pc = 0x5B6408u;
}
