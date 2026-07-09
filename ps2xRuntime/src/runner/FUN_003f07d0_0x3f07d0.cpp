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

// Function: FUN_003f07d0
// Address: 0x3f07d0 - 0x3f0858
void FUN_003f07d0_0x3f07d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f07d0_0x3f07d0");
#endif

    switch (ctx->pc) {
        case 0x3f07ecu: goto label_3f07ec;
        case 0x3f0804u: goto label_3f0804;
        case 0x3f081cu: goto label_3f081c;
        default: break;
    }

    ctx->pc = 0x3f07d0u;

    // 0x3f07d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f07d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f07d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f07d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f07d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f07d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f07dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f07dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f07e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f07e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f07e4: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F07E4u;
    SET_GPR_U32(ctx, 31, 0x3F07ECu);
    ctx->pc = 0x3F07E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F07E4u;
    // 0x3f07e8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F07E4u, 0x3F07ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F07ECu;
label_3f07ec:
    // 0x3f07ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f07ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f07f0: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f07f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f07f4: 0x24040404  addiu       $a0, $zero, 0x404
    ctx->pc = 0x3f07f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    // 0x3f07f8: 0x34a56574  ori         $a1, $a1, 0x6574
    ctx->pc = 0x3f07f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    // 0x3f07fc: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F07FCu;
    SET_GPR_U32(ctx, 31, 0x3F0804u);
    ctx->pc = 0x3F0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F07FCu;
    // 0x3f0800: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F07FCu, 0x3F0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0804u;
label_3f0804:
    // 0x3f0804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f0804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0808: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F0808u;
    {
        const bool branch_taken_0x3f0808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0808u;
        // 0x3f080c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0808) {
            ctx->pc = 0x3F083Cu;
            goto label_3f083c;
        }
    }
    ctx->pc = 0x3F0810u;
    // 0x3f0810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f0810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0814: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F0814u;
    SET_GPR_U32(ctx, 31, 0x3F081Cu);
    ctx->pc = 0x3F0818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0814u;
    // 0x3f0818: 0x24060404  addiu       $a2, $zero, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F0814u, 0x3F081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F081Cu;
label_3f081c:
    // 0x3f081c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3f081cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f0820: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3f0820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3f0824: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x3f0824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x3f0828: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f0828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f082c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3f082cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3f0830: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3f0830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3f0834: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F0834u;
    {
        const bool branch_taken_0x3f0834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0834u;
        // 0x3f0838: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0834) {
            ctx->pc = 0x3F0840u;
            goto label_3f0840;
        }
    }
    ctx->pc = 0x3F083Cu;
label_3f083c:
    // 0x3f083c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f083cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f0840:
    // 0x3f0840: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f0840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f0844: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f0844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f0848: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f0848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f084c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f084cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0850: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0850u;
        // 0x3f0854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0858u;
}
