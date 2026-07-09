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

// Function: sub_003AC4D8
// Address: 0x3ac4d8 - 0x3ac5c0
void sub_003AC4D8_0x3ac4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC4D8_0x3ac4d8");
#endif

    switch (ctx->pc) {
        case 0x3ac4ecu: goto label_3ac4ec;
        case 0x3ac504u: goto label_3ac504;
        case 0x3ac50cu: goto label_3ac50c;
        case 0x3ac514u: goto label_3ac514;
        case 0x3ac534u: goto label_3ac534;
        case 0x3ac544u: goto label_3ac544;
        case 0x3ac578u: goto label_3ac578;
        case 0x3ac594u: goto label_3ac594;
        case 0x3ac5a8u: goto label_3ac5a8;
        default: break;
    }

    ctx->pc = 0x3ac4d8u;

    // 0x3ac4d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ac4dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ac4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac4e4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3AC4E4u;
    SET_GPR_U32(ctx, 31, 0x3AC4ECu);
    ctx->pc = 0x3AC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC4E4u;
    // 0x3ac4e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AC4E4u, 0x3AC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC4ECu;
label_3ac4ec:
    // 0x3ac4ec: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3ac4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x3ac4f0: 0x246372c0  addiu       $v1, $v1, 0x72C0
    ctx->pc = 0x3ac4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29376));
    // 0x3ac4f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac4f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3ac4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3ac4fc: 0xc0eb170  jal         func_3AC5C0
    ctx->pc = 0x3AC4FCu;
    SET_GPR_U32(ctx, 31, 0x3AC504u);
    ctx->pc = 0x3AC500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC4FCu;
    // 0x3ac500: 0xaf905c1c  sw          $s0, 0x5C1C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23580), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC5C0u, 0x3AC4FCu, 0x3AC504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC504u;
label_3ac504:
    // 0x3ac504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC504u;
    {
        const bool branch_taken_0x3ac504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC504u;
        // 0x3ac508: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac504) {
            ctx->pc = 0x3AC514u;
            goto label_3ac514;
        }
    }
    ctx->pc = 0x3AC50Cu;
label_3ac50c:
    // 0x3ac50c: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x3AC50Cu;
    SET_GPR_U32(ctx, 31, 0x3AC514u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC50Cu, 0x3AC514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC514u;
label_3ac514:
    // 0x3ac514: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3AC514u;
    {
        const bool branch_taken_0x3ac514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC514u;
        // 0x3ac518: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac514) {
            ctx->pc = 0x3AC544u;
            goto label_3ac544;
        }
    }
    ctx->pc = 0x3AC51Cu;
    // 0x3ac51c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac524: 0x244272d8  addiu       $v0, $v0, 0x72D8
    ctx->pc = 0x3ac524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29400));
    // 0x3ac528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac52c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AC52Cu;
    SET_GPR_U32(ctx, 31, 0x3AC534u);
    ctx->pc = 0x3AC530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC52Cu;
    // 0x3ac530: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AC52Cu, 0x3AC534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC534u;
label_3ac534:
    // 0x3ac534: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x3AC534u;
    {
        const bool branch_taken_0x3ac534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac534) {
            ctx->pc = 0x3AC50Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac50c;
        }
    }
    ctx->pc = 0x3AC53Cu;
    // 0x3ac53c: 0xc1e1408  jal         func_785020
    ctx->pc = 0x3AC53Cu;
    SET_GPR_U32(ctx, 31, 0x3AC544u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC53Cu, 0x3AC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC544u;
label_3ac544:
    // 0x3ac544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac548: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC548u;
        // 0x3ac54c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC550u;
    // 0x3ac550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ac554: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ac55c: 0x244272c0  addiu       $v0, $v0, 0x72C0
    ctx->pc = 0x3ac55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29376));
    // 0x3ac560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ac564: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ac564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac56c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ac56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac570: 0xc0eb1a8  jal         func_3AC6A0
    ctx->pc = 0x3AC570u;
    SET_GPR_U32(ctx, 31, 0x3AC578u);
    ctx->pc = 0x3AC574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC570u;
    // 0x3ac574: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC6A0u, 0x3AC570u, 0x3AC578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC578u;
label_3ac578:
    // 0x3ac578: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac57c: 0xaf805c1c  sw          $zero, 0x5C1C($gp)
    ctx->pc = 0x3ac57cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23580), GPR_U32(ctx, 0));
    // 0x3ac580: 0x244272d8  addiu       $v0, $v0, 0x72D8
    ctx->pc = 0x3ac580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29400));
    // 0x3ac584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ac584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac588: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ac588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ac58c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AC58Cu;
    SET_GPR_U32(ctx, 31, 0x3AC594u);
    ctx->pc = 0x3AC590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC58Cu;
    // 0x3ac590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AC58Cu, 0x3AC594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC594u;
label_3ac594:
    // 0x3ac594: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ac594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ac598: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AC598u;
    {
        const bool branch_taken_0x3ac598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC598u;
        // 0x3ac59c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac598) {
            ctx->pc = 0x3AC5ACu;
            goto label_3ac5ac;
        }
    }
    ctx->pc = 0x3AC5A0u;
    // 0x3ac5a0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AC5A0u;
    SET_GPR_U32(ctx, 31, 0x3AC5A8u);
    ctx->pc = 0x3AC5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC5A0u;
    // 0x3ac5a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AC5A0u, 0x3AC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC5A8u;
label_3ac5a8:
    // 0x3ac5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac5ac:
    // 0x3ac5ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC5B4u;
        // 0x3ac5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC5BCu;
    // 0x3ac5bc: 0x0  nop
    ctx->pc = 0x3ac5bcu;
    // NOP
}
