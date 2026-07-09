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

// Function: FUN_0059a708
// Address: 0x59a708 - 0x59a7ac
void FUN_0059a708_0x59a708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059a708_0x59a708");
#endif

    switch (ctx->pc) {
        case 0x59a728u: goto label_59a728;
        case 0x59a734u: goto label_59a734;
        case 0x59a738u: goto label_59a738;
        case 0x59a744u: goto label_59a744;
        case 0x59a774u: goto label_59a774;
        case 0x59a778u: goto label_59a778;
        case 0x59a784u: goto label_59a784;
        default: break;
    }

    ctx->pc = 0x59a708u;

    // 0x59a708: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59a708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59a70c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59a70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59a710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59a710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a714: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59a714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59a718: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59a71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59a720: 0xc1df644  jal         func_77D910
    ctx->pc = 0x59A720u;
    SET_GPR_U32(ctx, 31, 0x59A728u);
    ctx->pc = 0x59A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A720u;
    // 0x59a724: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D910u, 0x59A720u, 0x59A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A728u;
label_59a728:
    // 0x59a728: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x59a728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x59a72c: 0xc205f86  jal         func_817E18
    ctx->pc = 0x59A72Cu;
    SET_GPR_U32(ctx, 31, 0x59A734u);
    ctx->pc = 0x59A730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A72Cu;
    // 0x59a730: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x59A72Cu, 0x59A734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A734u;
label_59a734:
    // 0x59a734: 0x0  nop
    ctx->pc = 0x59a734u;
    // NOP
label_59a738:
    // 0x59a738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59a738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a73c: 0xc205f86  jal         func_817E18
    ctx->pc = 0x59A73Cu;
    SET_GPR_U32(ctx, 31, 0x59A744u);
    ctx->pc = 0x59A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A73Cu;
    // 0x59a740: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x59A73Cu, 0x59A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A744u;
label_59a744:
    // 0x59a744: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x59a744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x59a748: 0x0  nop
    ctx->pc = 0x59a748u;
    // NOP
    // 0x59a74c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x59A74Cu;
    {
        const bool branch_taken_0x59a74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A74Cu;
        // 0x59a750: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a74c) {
            ctx->pc = 0x59A738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59a738;
        }
    }
    ctx->pc = 0x59A754u;
    // 0x59a754: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x59a754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59a758: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59a758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59a75c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x59A75Cu;
    {
        const bool branch_taken_0x59a75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A75Cu;
        // 0x59a760: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a75c) {
            ctx->pc = 0x59A798u;
            goto label_59a798;
        }
    }
    ctx->pc = 0x59A764u;
    // 0x59a764: 0x8e24023c  lw          $a0, 0x23C($s1)
    ctx->pc = 0x59a764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 572)));
    // 0x59a768: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59a768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59a76c: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x59A76Cu;
    SET_GPR_U32(ctx, 31, 0x59A774u);
    ctx->pc = 0x59A770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A76Cu;
    // 0x59a770: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x59A76Cu, 0x59A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A774u;
label_59a774:
    // 0x59a774: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x59a774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_59a778:
    // 0x59a778: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x59a778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x59a77c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59A77Cu;
    SET_GPR_U32(ctx, 31, 0x59A784u);
    ctx->pc = 0x59A780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A77Cu;
    // 0x59a780: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59A77Cu, 0x59A784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A784u;
label_59a784:
    // 0x59a784: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x59a784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59a788: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x59a788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x59a78c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x59A78Cu;
    {
        const bool branch_taken_0x59a78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59a78c) {
            ctx->pc = 0x59A790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A78Cu;
            // 0x59a790: 0x8e25001c  lw          $a1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59a778;
        }
    }
    ctx->pc = 0x59A794u;
    // 0x59a794: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59a794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_59a798:
    // 0x59a798: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59a798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59a79c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59a79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59a7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59a7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59a7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x59A7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A7A4u;
        // 0x59a7a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A7ACu;
}
