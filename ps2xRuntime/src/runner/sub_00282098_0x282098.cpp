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

// Function: sub_00282098
// Address: 0x282098 - 0x282160
void sub_00282098_0x282098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282098_0x282098");
#endif

    switch (ctx->pc) {
        case 0x2820e4u: goto label_2820e4;
        case 0x2820f0u: goto label_2820f0;
        case 0x282104u: goto label_282104;
        case 0x28210cu: goto label_28210c;
        case 0x282120u: goto label_282120;
        case 0x282130u: goto label_282130;
        default: break;
    }

    ctx->pc = 0x282098u;

    // 0x282098: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x282098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x28209c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x28209cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2820a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2820a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2820a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2820a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2820a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2820ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2820acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2820b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2820b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2820b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2820b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2820bc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2820bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2820c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2820c4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2820c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820c8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2820c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2820cc: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2820ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820d0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2820d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2820d4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x2820d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2820d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2820dc: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x2820DCu;
    SET_GPR_U32(ctx, 31, 0x2820E4u);
    ctx->pc = 0x2820E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2820DCu;
    // 0x2820e0: 0x160b82d  daddu       $s7, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x2820DCu, 0x2820E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2820E4u;
label_2820e4:
    // 0x2820e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2820e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820e8: 0xc0a07f4  jal         func_281FD0
    ctx->pc = 0x2820E8u;
    SET_GPR_U32(ctx, 31, 0x2820F0u);
    ctx->pc = 0x2820ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2820E8u;
    // 0x2820ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281FD0u, 0x2820E8u, 0x2820F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2820F0u;
label_2820f0:
    // 0x2820f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2820f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2820f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2820f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2820fc: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2820FCu;
    SET_GPR_U32(ctx, 31, 0x282104u);
    ctx->pc = 0x282100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2820FCu;
    // 0x282100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2820FCu, 0x282104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282104u;
label_282104:
    // 0x282104: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x282104u;
    SET_GPR_U32(ctx, 31, 0x28210Cu);
    ctx->pc = 0x282108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282104u;
    // 0x282108: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x282104u, 0x28210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28210Cu;
label_28210c:
    // 0x28210c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28210cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282110: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x282110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282114: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x282114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282118: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x282118u;
    SET_GPR_U32(ctx, 31, 0x282120u);
    ctx->pc = 0x28211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282118u;
    // 0x28211c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x282118u, 0x282120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282120u;
label_282120:
    // 0x282120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282124: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x282124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282128: 0xc0a07de  jal         func_281F78
    ctx->pc = 0x282128u;
    SET_GPR_U32(ctx, 31, 0x282130u);
    ctx->pc = 0x28212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282128u;
    // 0x28212c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281F78u, 0x282128u, 0x282130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282130u;
label_282130:
    // 0x282130: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x282130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x282134: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x282134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x282138: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x282138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28213c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x28213cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x282140: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x282140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x282144: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x282144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282148: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x282148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28214c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x28214cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282154: 0x3e00008  jr          $ra
    ctx->pc = 0x282154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282154u;
        // 0x282158: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28215Cu;
    // 0x28215c: 0x0  nop
    ctx->pc = 0x28215cu;
    // NOP
}
