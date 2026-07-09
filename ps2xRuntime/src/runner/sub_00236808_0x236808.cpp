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

// Function: sub_00236808
// Address: 0x236808 - 0x236878
void sub_00236808_0x236808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236808_0x236808");
#endif

    switch (ctx->pc) {
        case 0x236828u: goto label_236828;
        case 0x236844u: goto label_236844;
        case 0x236858u: goto label_236858;
        default: break;
    }

    ctx->pc = 0x236808u;

    // 0x236808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23680c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x23680cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x236810: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236814: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x236814u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x236818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23681c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23681cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236820: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x236820u;
    SET_GPR_U32(ctx, 31, 0x236828u);
    ctx->pc = 0x236824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236820u;
    // 0x236824: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x236820u, 0x236828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236828u;
label_236828:
    // 0x236828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23682c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23682cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x236830: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x236830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x236834: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x236834u;
    {
        const bool branch_taken_0x236834 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x236838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236834u;
        // 0x236838: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236834) {
            ctx->pc = 0x236860u;
            goto label_236860;
        }
    }
    ctx->pc = 0x23683Cu;
    // 0x23683c: 0xc11c366  jal         func_470D98
    ctx->pc = 0x23683Cu;
    SET_GPR_U32(ctx, 31, 0x236844u);
    ctx->pc = 0x236840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23683Cu;
    // 0x236840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x23683Cu, 0x236844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236844u;
label_236844:
    // 0x236844: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x236844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x236848: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x236848u;
    {
        const bool branch_taken_0x236848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236848u;
        // 0x23684c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236848) {
            ctx->pc = 0x236860u;
            goto label_236860;
        }
    }
    ctx->pc = 0x236850u;
    // 0x236850: 0xc11bf56  jal         func_46FD58
    ctx->pc = 0x236850u;
    SET_GPR_U32(ctx, 31, 0x236858u);
    ctx->pc = 0x236854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236850u;
    // 0x236854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FD58u, 0x236850u, 0x236858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236858u;
label_236858:
    // 0x236858: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x236858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23685c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23685cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_236860:
    // 0x236860: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23686c: 0x3e00008  jr          $ra
    ctx->pc = 0x23686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23686Cu;
        // 0x236870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23686Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236874u;
    // 0x236874: 0x0  nop
    ctx->pc = 0x236874u;
    // NOP
}
