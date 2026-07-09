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

// Function: sub_007DA508
// Address: 0x7da508 - 0x7da5a0
void sub_007DA508_0x7da508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DA508_0x7da508");
#endif

    switch (ctx->pc) {
        case 0x7da530u: goto label_7da530;
        case 0x7da538u: goto label_7da538;
        case 0x7da540u: goto label_7da540;
        case 0x7da558u: goto label_7da558;
        case 0x7da56cu: goto label_7da56c;
        case 0x7da574u: goto label_7da574;
        case 0x7da580u: goto label_7da580;
        default: break;
    }

    ctx->pc = 0x7da508u;

    // 0x7da508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7da508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7da50c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7da50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da510: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7da510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7da514: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da518: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7da518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7da51c: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da520: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7da520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7da524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da528: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7DA528u;
    SET_GPR_U32(ctx, 31, 0x7DA530u);
    ctx->pc = 0x7DA52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA528u;
    // 0x7da52c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7DA528u, 0x7DA530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA530u;
label_7da530:
    // 0x7da530: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DA530u;
    {
        const bool branch_taken_0x7da530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA530u;
        // 0x7da534: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da530) {
            ctx->pc = 0x7DA544u;
            goto label_7da544;
        }
    }
    ctx->pc = 0x7DA538u;
label_7da538:
    // 0x7da538: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7DA538u;
    SET_GPR_U32(ctx, 31, 0x7DA540u);
    ctx->pc = 0x7DA53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA538u;
    // 0x7da53c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7DA538u, 0x7DA540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA540u;
label_7da540:
    // 0x7da540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7da540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7da544:
    // 0x7da544: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x7DA544u;
    {
        const bool branch_taken_0x7da544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA544u;
        // 0x7da548: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da544) {
            ctx->pc = 0x7DA584u;
            goto label_7da584;
        }
    }
    ctx->pc = 0x7DA54Cu;
    // 0x7da54c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7da54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7da550: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7DA550u;
    SET_GPR_U32(ctx, 31, 0x7DA558u);
    ctx->pc = 0x7DA554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA550u;
    // 0x7da554: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7DA550u, 0x7DA558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA558u;
label_7da558:
    // 0x7da558: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7DA558u;
    {
        const bool branch_taken_0x7da558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da558) {
            ctx->pc = 0x7DA55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA558u;
            // 0x7da55c: 0x8f841e58  lw          $a0, 0x1E58($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da538;
        }
    }
    ctx->pc = 0x7DA560u;
    // 0x7da560: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7da560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7da564: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DA564u;
    SET_GPR_U32(ctx, 31, 0x7DA56Cu);
    ctx->pc = 0x7DA568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA564u;
    // 0x7da568: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DA564u, 0x7DA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA56Cu;
label_7da56c:
    // 0x7da56c: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DA56Cu;
    SET_GPR_U32(ctx, 31, 0x7DA574u);
    ctx->pc = 0x7DA570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA56Cu;
    // 0x7da570: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DA56Cu, 0x7DA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA574u;
label_7da574:
    // 0x7da574: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da578: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7DA578u;
    SET_GPR_U32(ctx, 31, 0x7DA580u);
    ctx->pc = 0x7DA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA578u;
    // 0x7da57c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7DA578u, 0x7DA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA580u;
label_7da580:
    // 0x7da580: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7da580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7da584:
    // 0x7da584: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7da584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da588: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7da588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da58c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7da58cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da594: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA594u;
        // 0x7da598: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA59Cu;
    // 0x7da59c: 0x0  nop
    ctx->pc = 0x7da59cu;
    // NOP
}
