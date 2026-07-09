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

// Function: sub_007EE4F0
// Address: 0x7ee4f0 - 0x7ee568
void sub_007EE4F0_0x7ee4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE4F0_0x7ee4f0");
#endif

    switch (ctx->pc) {
        case 0x7ee524u: goto label_7ee524;
        case 0x7ee538u: goto label_7ee538;
        case 0x7ee54cu: goto label_7ee54c;
        default: break;
    }

    ctx->pc = 0x7ee4f0u;

    // 0x7ee4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ee4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ee4f4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7ee4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7ee4f8: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7ee4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ee4fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ee4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ee500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ee500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ee504: 0x58403  sra         $s0, $a1, 16
    ctx->pc = 0x7ee504u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ee508: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ee508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ee50c: 0x68c03  sra         $s1, $a2, 16
    ctx->pc = 0x7ee50cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7ee510: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ee510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee514: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ee514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee51c: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EE51Cu;
    SET_GPR_U32(ctx, 31, 0x7EE524u);
    ctx->pc = 0x7EE520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE51Cu;
    // 0x7ee520: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EE51Cu, 0x7EE524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE524u;
label_7ee524:
    // 0x7ee524: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EE524u;
    {
        const bool branch_taken_0x7ee524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE524u;
        // 0x7ee528: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee524) {
            ctx->pc = 0x7EE54Cu;
            goto label_7ee54c;
        }
    }
    ctx->pc = 0x7EE52Cu;
    // 0x7ee52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee530: 0xc1fbb84  jal         func_7EEE10
    ctx->pc = 0x7EE530u;
    SET_GPR_U32(ctx, 31, 0x7EE538u);
    ctx->pc = 0x7EE534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE530u;
    // 0x7ee534: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEE10u, 0x7EE530u, 0x7EE538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE538u;
label_7ee538:
    // 0x7ee538: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ee538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee53c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ee53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee540: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7ee540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee544: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EE544u;
    SET_GPR_U32(ctx, 31, 0x7EE54Cu);
    ctx->pc = 0x7EE548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE544u;
    // 0x7ee548: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EE544u, 0x7EE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE54Cu;
label_7ee54c:
    // 0x7ee54c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ee54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ee550: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ee550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee554: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ee554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ee558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee55c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE55Cu;
        // 0x7ee560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE564u;
    // 0x7ee564: 0x0  nop
    ctx->pc = 0x7ee564u;
    // NOP
}
