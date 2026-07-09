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

// Function: sub_0068E718
// Address: 0x68e718 - 0x68e7c0
void sub_0068E718_0x68e718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E718_0x68e718");
#endif

    switch (ctx->pc) {
        case 0x68e754u: goto label_68e754;
        case 0x68e760u: goto label_68e760;
        case 0x68e780u: goto label_68e780;
        case 0x68e794u: goto label_68e794;
        default: break;
    }

    ctx->pc = 0x68e718u;

    // 0x68e718: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x68e718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68e71c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x68e71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x68e720: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x68e720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68e724: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x68e724u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e728: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x68e728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68e72c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68e72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e730: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x68e730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x68e734: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x68e734u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e738: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68e738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68e73c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x68e73cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e740: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x68e740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x68e744: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x68e744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x68e748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e74c: 0xc1b8032  jal         func_6E00C8
    ctx->pc = 0x68E74Cu;
    SET_GPR_U32(ctx, 31, 0x68E754u);
    ctx->pc = 0x68E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E74Cu;
    // 0x68e750: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E00C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E00C8u, 0x68E74Cu, 0x68E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E754u;
label_68e754:
    // 0x68e754: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x68e754u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x68e758: 0xc1b8032  jal         func_6E00C8
    ctx->pc = 0x68E758u;
    SET_GPR_U32(ctx, 31, 0x68E760u);
    ctx->pc = 0x68E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E758u;
    // 0x68e75c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E00C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E00C8u, 0x68E758u, 0x68E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E760u;
label_68e760:
    // 0x68e760: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x68e760u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x68e764: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x68e764u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x68e768: 0x26108678  addiu       $s0, $s0, -0x7988
    ctx->pc = 0x68e768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936184));
    // 0x68e76c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x68e76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e770: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e774: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x68e774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e778: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E778u;
    SET_GPR_U32(ctx, 31, 0x68E780u);
    ctx->pc = 0x68E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E778u;
    // 0x68e77c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E778u, 0x68E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E780u;
label_68e780:
    // 0x68e780: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x68e780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e784: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x68e784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e788: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68e788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e78c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E78Cu;
    SET_GPR_U32(ctx, 31, 0x68E794u);
    ctx->pc = 0x68E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E78Cu;
    // 0x68e790: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E78Cu, 0x68E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E794u;
label_68e794:
    // 0x68e794: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x68e794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68e798: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68e798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68e79c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x68e79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68e7a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68e7a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68e7a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x68e7a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e7a8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x68e7a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e7ac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x68e7acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x68E7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E7B4u;
        // 0x68e7b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E7BCu;
    // 0x68e7bc: 0x0  nop
    ctx->pc = 0x68e7bcu;
    // NOP
}
