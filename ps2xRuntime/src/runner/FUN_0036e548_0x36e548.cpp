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

// Function: FUN_0036e548
// Address: 0x36e548 - 0x36e5b8
void FUN_0036e548_0x36e548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e548_0x36e548");
#endif

    switch (ctx->pc) {
        case 0x36e548u: goto label_36e548;
        case 0x36e54cu: goto label_36e54c;
        case 0x36e550u: goto label_36e550;
        case 0x36e554u: goto label_36e554;
        case 0x36e558u: goto label_36e558;
        case 0x36e55cu: goto label_36e55c;
        case 0x36e560u: goto label_36e560;
        case 0x36e564u: goto label_36e564;
        case 0x36e568u: goto label_36e568;
        case 0x36e56cu: goto label_36e56c;
        case 0x36e570u: goto label_36e570;
        case 0x36e574u: goto label_36e574;
        case 0x36e578u: goto label_36e578;
        case 0x36e57cu: goto label_36e57c;
        case 0x36e580u: goto label_36e580;
        case 0x36e584u: goto label_36e584;
        case 0x36e588u: goto label_36e588;
        case 0x36e58cu: goto label_36e58c;
        case 0x36e590u: goto label_36e590;
        case 0x36e594u: goto label_36e594;
        case 0x36e598u: goto label_36e598;
        case 0x36e59cu: goto label_36e59c;
        case 0x36e5a0u: goto label_36e5a0;
        case 0x36e5a4u: goto label_36e5a4;
        case 0x36e5a8u: goto label_36e5a8;
        case 0x36e5acu: goto label_36e5ac;
        case 0x36e5b0u: goto label_36e5b0;
        case 0x36e5b4u: goto label_36e5b4;
        default: break;
    }

    ctx->pc = 0x36e548u;

label_36e548:
    // 0x36e548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36e548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36e54c:
    // 0x36e54c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x36e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36e550:
    // 0x36e550: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36e554:
    // 0x36e554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e558:
    // 0x36e558: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
label_36e55c:
    if (ctx->pc == 0x36E55Cu) {
        ctx->pc = 0x36E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E558u;
        // 0x36e55c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E560u;
        goto label_36e560;
    }
    ctx->pc = 0x36E558u;
    {
        const bool branch_taken_0x36e558 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x36E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E558u;
        // 0x36e55c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e558) {
            ctx->pc = 0x36E584u;
            goto label_36e584;
        }
    }
    ctx->pc = 0x36E560u;
label_36e560:
    // 0x36e560: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36e560u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36e564:
    // 0x36e564: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36e564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36e568:
    // 0x36e568: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e56c:
    // 0x36e56c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e56cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e570:
    // 0x36e570: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e574:
    // 0x36e574: 0x60f809  jalr        $v1
label_36e578:
    if (ctx->pc == 0x36E578u) {
        ctx->pc = 0x36E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E574u;
        // 0x36e578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E57Cu;
        goto label_36e57c;
    }
    ctx->pc = 0x36E574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E57Cu);
        ctx->pc = 0x36E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E574u;
        // 0x36e578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E574u, 0x36E57Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E57Cu;
label_36e57c:
    // 0x36e57c: 0x10000009  b           . + 4 + (0x9 << 2)
label_36e580:
    if (ctx->pc == 0x36E580u) {
        ctx->pc = 0x36E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E57Cu;
        // 0x36e580: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E584u;
        goto label_36e584;
    }
    ctx->pc = 0x36E57Cu;
    {
        const bool branch_taken_0x36e57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E57Cu;
        // 0x36e580: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e57c) {
            ctx->pc = 0x36E5A4u;
            goto label_36e5a4;
        }
    }
    ctx->pc = 0x36E584u;
label_36e584:
    // 0x36e584: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36e584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36e588:
    // 0x36e588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e58c:
    // 0x36e58c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e590:
    // 0x36e590: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e594:
    // 0x36e594: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e598:
    // 0x36e598: 0x60f809  jalr        $v1
label_36e59c:
    if (ctx->pc == 0x36E59Cu) {
        ctx->pc = 0x36E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E598u;
        // 0x36e59c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E5A0u;
        goto label_36e5a0;
    }
    ctx->pc = 0x36E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E5A0u);
        ctx->pc = 0x36E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E598u;
        // 0x36e59c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E598u, 0x36E5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E5A0u;
label_36e5a0:
    // 0x36e5a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36e5a4:
    // 0x36e5a4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36e5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36e5a8:
    // 0x36e5a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36e5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e5ac:
    // 0x36e5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e5b0:
    // 0x36e5b0: 0x3e00008  jr          $ra
label_36e5b4:
    if (ctx->pc == 0x36E5B4u) {
        ctx->pc = 0x36E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E5B0u;
        // 0x36e5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E5B8u;
        goto label_fallthrough_0x36e5b0;
    }
    ctx->pc = 0x36E5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E5B0u;
        // 0x36e5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e5b0:
    ctx->pc = 0x36E5B8u;
}
