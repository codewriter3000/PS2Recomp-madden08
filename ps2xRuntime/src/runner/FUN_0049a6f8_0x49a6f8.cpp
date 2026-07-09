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

// Function: FUN_0049a6f8
// Address: 0x49a6f8 - 0x49a7c8
void FUN_0049a6f8_0x49a6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a6f8_0x49a6f8");
#endif

    switch (ctx->pc) {
        case 0x49a728u: goto label_49a728;
        case 0x49a750u: goto label_49a750;
        case 0x49a780u: goto label_49a780;
        case 0x49a7a0u: goto label_49a7a0;
        default: break;
    }

    ctx->pc = 0x49a6f8u;

    // 0x49a6f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x49a6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x49a6fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49a6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x49a700: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x49a700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a704: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x49a704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x49a708: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x49a708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49a70c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49a70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49a710: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49a710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x49a714: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x49a714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x49a718: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x49a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x49a71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49a720: 0xc12693e  jal         func_49A4F8
    ctx->pc = 0x49A720u;
    SET_GPR_U32(ctx, 31, 0x49A728u);
    ctx->pc = 0x49A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A720u;
    // 0x49a724: 0x2674012c  addiu       $s4, $s3, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A4F8u, 0x49A720u, 0x49A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A728u;
label_49a728:
    // 0x49a728: 0x92820020  lbu         $v0, 0x20($s4)
    ctx->pc = 0x49a728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x49a72c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49A72Cu;
    {
        const bool branch_taken_0x49a72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A72Cu;
        // 0x49a730: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a72c) {
            ctx->pc = 0x49A798u;
            goto label_49a798;
        }
    }
    ctx->pc = 0x49A734u;
    // 0x49a734: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x49a734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x49a738: 0x2456eb48  addiu       $s6, $v0, -0x14B8
    ctx->pc = 0x49a738u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961992));
    // 0x49a73c: 0x2475eb58  addiu       $s5, $v1, -0x14A8
    ctx->pc = 0x49a73cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962008));
    // 0x49a740: 0x26710134  addiu       $s1, $s3, 0x134
    ctx->pc = 0x49a740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 308));
    // 0x49a744: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x49a744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a748: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x49a748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a74c: 0x0  nop
    ctx->pc = 0x49a74cu;
    // NOP
label_49a750:
    // 0x49a750: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x49a750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49a754: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x49a754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x49a758: 0x10460009  beq         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x49A758u;
    {
        const bool branch_taken_0x49a758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x49A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A758u;
        // 0x49a75c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a758) {
            ctx->pc = 0x49A780u;
            goto label_49a780;
        }
    }
    ctx->pc = 0x49A760u;
    // 0x49a760: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x49a760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x49a764: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49a764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a768: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x49a768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x49a76c: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x49a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x49a770: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x49a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x49a774: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x49a774u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49a778: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x49A778u;
    SET_GPR_U32(ctx, 31, 0x49A780u);
    ctx->pc = 0x49A77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A778u;
    // 0x49a77c: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x49A778u, 0x49A780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A780u;
label_49a780:
    // 0x49a780: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x49a780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x49a784: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x49a784u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x49a788: 0x641fff1  bgez        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x49A788u;
    {
        const bool branch_taken_0x49a788 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x49A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A788u;
        // 0x49a78c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a788) {
            ctx->pc = 0x49A750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49a750;
        }
    }
    ctx->pc = 0x49A790u;
    // 0x49a790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49a790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a794: 0xa2820020  sb          $v0, 0x20($s4)
    ctx->pc = 0x49a794u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 2));
label_49a798:
    // 0x49a798: 0xc1269a6  jal         func_49A698
    ctx->pc = 0x49A798u;
    SET_GPR_U32(ctx, 31, 0x49A7A0u);
    ctx->pc = 0x49A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A798u;
    // 0x49a79c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A698u, 0x49A798u, 0x49A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A7A0u;
label_49a7a0:
    // 0x49a7a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x49a7a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49a7a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49a7a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49a7a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x49a7a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49a7ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49a7acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49a7b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x49a7b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49a7b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49a7b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49a7b8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x49a7b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49a7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49a7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x49A7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A7C0u;
        // 0x49a7c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A7C8u;
}
