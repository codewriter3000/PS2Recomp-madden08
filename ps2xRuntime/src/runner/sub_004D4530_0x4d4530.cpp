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

// Function: sub_004D4530
// Address: 0x4d4530 - 0x4d45c8
void sub_004D4530_0x4d4530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D4530_0x4d4530");
#endif

    switch (ctx->pc) {
        case 0x4d4560u: goto label_4d4560;
        case 0x4d4570u: goto label_4d4570;
        case 0x4d458cu: goto label_4d458c;
        case 0x4d45a0u: goto label_4d45a0;
        case 0x4d45a8u: goto label_4d45a8;
        default: break;
    }

    ctx->pc = 0x4d4530u;

    // 0x4d4530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4d4530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4d4534: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x4d4534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4d4538: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4d4538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4d453c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4d453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4d4540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4d4540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d4544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d4548: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d4548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d454c: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4d454cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4d4550: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D4550u;
    {
        const bool branch_taken_0x4d4550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4550u;
        // 0x4d4554: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4550) {
            ctx->pc = 0x4D45B0u;
            goto label_4d45b0;
        }
    }
    ctx->pc = 0x4D4558u;
    // 0x4d4558: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D4558u;
    SET_GPR_U32(ctx, 31, 0x4D4560u);
    ctx->pc = 0x4D455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4558u;
    // 0x4d455c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D4558u, 0x4D4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4560u;
label_4d4560:
    // 0x4d4560: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D4560u;
    {
        const bool branch_taken_0x4d4560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4560u;
        // 0x4d4564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4560) {
            ctx->pc = 0x4D4584u;
            goto label_4d4584;
        }
    }
    ctx->pc = 0x4D4568u;
    // 0x4d4568: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D4568u;
    SET_GPR_U32(ctx, 31, 0x4D4570u);
    ctx->pc = 0x4D456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4568u;
    // 0x4d456c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D4568u, 0x4D4570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4570u;
label_4d4570:
    // 0x4d4570: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d4570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d4574: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x4d4574u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d4578: 0x5044000e  beql        $v0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D4578u;
    {
        const bool branch_taken_0x4d4578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4d4578) {
            ctx->pc = 0x4D457Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4578u;
            // 0x4d457c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D45B4u;
            goto label_4d45b4;
        }
    }
    ctx->pc = 0x4D4580u;
    // 0x4d4580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d4580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d4584:
    // 0x4d4584: 0xc184018  jal         func_610060
    ctx->pc = 0x4D4584u;
    SET_GPR_U32(ctx, 31, 0x4D458Cu);
    ctx->pc = 0x4D4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4584u;
    // 0x4d4588: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610060u, 0x4D4584u, 0x4D458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D458Cu;
label_4d458c:
    // 0x4d458c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D458Cu;
    {
        const bool branch_taken_0x4d458c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d458c) {
            ctx->pc = 0x4D4590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D458Cu;
            // 0x4d4590: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D45B4u;
            goto label_4d45b4;
        }
    }
    ctx->pc = 0x4D4594u;
    // 0x4d4594: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4d4594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d4598: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4D4598u;
    SET_GPR_U32(ctx, 31, 0x4D45A0u);
    ctx->pc = 0x4D459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4598u;
    // 0x4d459c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D4598u, 0x4D45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D45A0u;
label_4d45a0:
    // 0x4d45a0: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D45A0u;
    SET_GPR_U32(ctx, 31, 0x4D45A8u);
    ctx->pc = 0x4D45A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D45A0u;
    // 0x4d45a4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D45A0u, 0x4D45A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D45A8u;
label_4d45a8:
    // 0x4d45a8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d45a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d45ac: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4d45acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_4d45b0:
    // 0x4d45b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4d45b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4d45b4:
    // 0x4d45b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4d45b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d45b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d45b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d45bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D45BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D45C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D45BCu;
        // 0x4d45c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D45BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D45C4u;
    // 0x4d45c4: 0x0  nop
    ctx->pc = 0x4d45c4u;
    // NOP
}
