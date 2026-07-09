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

// Function: FUN_0036f520
// Address: 0x36f520 - 0x36f598
void FUN_0036f520_0x36f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f520_0x36f520");
#endif

    switch (ctx->pc) {
        case 0x36f520u: goto label_36f520;
        case 0x36f524u: goto label_36f524;
        case 0x36f528u: goto label_36f528;
        case 0x36f52cu: goto label_36f52c;
        case 0x36f530u: goto label_36f530;
        case 0x36f534u: goto label_36f534;
        case 0x36f538u: goto label_36f538;
        case 0x36f53cu: goto label_36f53c;
        case 0x36f540u: goto label_36f540;
        case 0x36f544u: goto label_36f544;
        case 0x36f548u: goto label_36f548;
        case 0x36f54cu: goto label_36f54c;
        case 0x36f550u: goto label_36f550;
        case 0x36f554u: goto label_36f554;
        case 0x36f558u: goto label_36f558;
        case 0x36f55cu: goto label_36f55c;
        case 0x36f560u: goto label_36f560;
        case 0x36f564u: goto label_36f564;
        case 0x36f568u: goto label_36f568;
        case 0x36f56cu: goto label_36f56c;
        case 0x36f570u: goto label_36f570;
        case 0x36f574u: goto label_36f574;
        case 0x36f578u: goto label_36f578;
        case 0x36f57cu: goto label_36f57c;
        case 0x36f580u: goto label_36f580;
        case 0x36f584u: goto label_36f584;
        case 0x36f588u: goto label_36f588;
        case 0x36f58cu: goto label_36f58c;
        case 0x36f590u: goto label_36f590;
        case 0x36f594u: goto label_36f594;
        default: break;
    }

    ctx->pc = 0x36f520u;

label_36f520:
    // 0x36f520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36f524:
    // 0x36f524: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36f528:
    // 0x36f528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36f52c:
    // 0x36f52c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f530:
    // 0x36f530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f534:
    // 0x36f534: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36f534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36f538:
    // 0x36f538: 0xc115ad6  jal         func_456B58
label_36f53c:
    if (ctx->pc == 0x36F53Cu) {
        ctx->pc = 0x36F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F538u;
        // 0x36f53c: 0xae070028  sw          $a3, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F540u;
        goto label_36f540;
    }
    ctx->pc = 0x36F538u;
    SET_GPR_U32(ctx, 31, 0x36F540u);
    ctx->pc = 0x36F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F538u;
    // 0x36f53c: 0xae070028  sw          $a3, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F538u, 0x36F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F540u;
label_36f540:
    // 0x36f540: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f544:
    // 0x36f544: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36f544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36f548:
    // 0x36f548: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36f548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36f54c:
    // 0x36f54c: 0xa0f809  jalr        $a1
label_36f550:
    if (ctx->pc == 0x36F550u) {
        ctx->pc = 0x36F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F54Cu;
        // 0x36f550: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F554u;
        goto label_36f554;
    }
    ctx->pc = 0x36F54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F554u);
        ctx->pc = 0x36F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F54Cu;
        // 0x36f550: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F54Cu, 0x36F554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F554u;
label_36f554:
    // 0x36f554: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36f554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36f558:
    // 0x36f558: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x36f558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_36f55c:
    // 0x36f55c: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x36f55cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_36f560:
    // 0x36f560: 0xa0f809  jalr        $a1
label_36f564:
    if (ctx->pc == 0x36F564u) {
        ctx->pc = 0x36F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F560u;
        // 0x36f564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F568u;
        goto label_36f568;
    }
    ctx->pc = 0x36F560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F568u);
        ctx->pc = 0x36F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F560u;
        // 0x36f564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F560u, 0x36F568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F568u;
label_36f568:
    // 0x36f568: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36f568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36f56c:
    // 0x36f56c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36f56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f570:
    // 0x36f570: 0x26060058  addiu       $a2, $s0, 0x58
    ctx->pc = 0x36f570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_36f574:
    // 0x36f574: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x36f574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_36f578:
    // 0x36f578: 0x8c670084  lw          $a3, 0x84($v1)
    ctx->pc = 0x36f578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_36f57c:
    // 0x36f57c: 0xe0f809  jalr        $a3
label_36f580:
    if (ctx->pc == 0x36F580u) {
        ctx->pc = 0x36F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F57Cu;
        // 0x36f580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F584u;
        goto label_36f584;
    }
    ctx->pc = 0x36F57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x36F584u);
        ctx->pc = 0x36F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F57Cu;
        // 0x36f580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F57Cu, 0x36F584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F584u;
label_36f584:
    // 0x36f584: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f588:
    // 0x36f588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f58c:
    // 0x36f58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f590:
    // 0x36f590: 0x3e00008  jr          $ra
label_36f594:
    if (ctx->pc == 0x36F594u) {
        ctx->pc = 0x36F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F590u;
        // 0x36f594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F598u;
        goto label_fallthrough_0x36f590;
    }
    ctx->pc = 0x36F590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F590u;
        // 0x36f594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f590:
    ctx->pc = 0x36F598u;
}
