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

// Function: sub_0053A720
// Address: 0x53a720 - 0x53a7b8
void sub_0053A720_0x53a720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A720_0x53a720");
#endif

    switch (ctx->pc) {
        case 0x53a740u: goto label_53a740;
        case 0x53a76cu: goto label_53a76c;
        default: break;
    }

    ctx->pc = 0x53a720u;

    // 0x53a720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53a720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53a724: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53a724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53a728: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53a728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53a72c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53a72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a730: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53a730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53a734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a738: 0xc15709a  jal         func_55C268
    ctx->pc = 0x53A738u;
    SET_GPR_U32(ctx, 31, 0x53A740u);
    ctx->pc = 0x53A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A738u;
    // 0x53a73c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x53A738u, 0x53A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A740u;
label_53a740:
    // 0x53a740: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x53a740u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53a744: 0x92030e08  lbu         $v1, 0xE08($s0)
    ctx->pc = 0x53a744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3592)));
    // 0x53a748: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x53a748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53a74c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x53A74Cu;
    {
        const bool branch_taken_0x53a74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A74Cu;
        // 0x53a750: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a74c) {
            ctx->pc = 0x53A794u;
            goto label_53a794;
        }
    }
    ctx->pc = 0x53A754u;
    // 0x53a754: 0x1070000f  beq         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x53A754u;
    {
        const bool branch_taken_0x53a754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x53A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A754u;
        // 0x53a758: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a754) {
            ctx->pc = 0x53A794u;
            goto label_53a794;
        }
    }
    ctx->pc = 0x53A75Cu;
    // 0x53a75c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53A75Cu;
    {
        const bool branch_taken_0x53a75c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x53a75c) {
            ctx->pc = 0x53A774u;
            goto label_53a774;
        }
    }
    ctx->pc = 0x53A764u;
    // 0x53a764: 0xc1586fe  jal         func_561BF8
    ctx->pc = 0x53A764u;
    SET_GPR_U32(ctx, 31, 0x53A76Cu);
    ctx->pc = 0x561BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561BF8u, 0x53A764u, 0x53A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A76Cu;
label_53a76c:
    // 0x53a76c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x53A76Cu;
    {
        const bool branch_taken_0x53a76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53a76c) {
            ctx->pc = 0x53A770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53A76Cu;
            // 0x53a770: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53A798u;
            goto label_53a798;
        }
    }
    ctx->pc = 0x53A774u;
label_53a774:
    // 0x53a774: 0x12300007  beq         $s1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53A774u;
    {
        const bool branch_taken_0x53a774 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x53A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A774u;
        // 0x53a778: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a774) {
            ctx->pc = 0x53A794u;
            goto label_53a794;
        }
    }
    ctx->pc = 0x53A77Cu;
    // 0x53a77c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53A77Cu;
    {
        const bool branch_taken_0x53a77c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x53A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A77Cu;
        // 0x53a780: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a77c) {
            ctx->pc = 0x53A794u;
            goto label_53a794;
        }
    }
    ctx->pc = 0x53A784u;
    // 0x53a784: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53A784u;
    {
        const bool branch_taken_0x53a784 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x53A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A784u;
        // 0x53a788: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a784) {
            ctx->pc = 0x53A794u;
            goto label_53a794;
        }
    }
    ctx->pc = 0x53A78Cu;
    // 0x53a78c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53A78Cu;
    {
        const bool branch_taken_0x53a78c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x53A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A78Cu;
        // 0x53a790: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a78c) {
            ctx->pc = 0x53A79Cu;
            goto label_53a79c;
        }
    }
    ctx->pc = 0x53A794u;
label_53a794:
    // 0x53a794: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53a794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_53a798:
    // 0x53a798: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53a798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53a79c:
    // 0x53a79c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53a79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a7a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53a7a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a7a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53a7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x53A7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A7ACu;
        // 0x53a7b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A7B4u;
    // 0x53a7b4: 0x0  nop
    ctx->pc = 0x53a7b4u;
    // NOP
}
