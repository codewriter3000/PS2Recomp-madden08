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

// Function: FUN_007c57a0
// Address: 0x7c57a0 - 0x7c5840
void FUN_007c57a0_0x7c57a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c57a0_0x7c57a0");
#endif

    switch (ctx->pc) {
        case 0x7c57c8u: goto label_7c57c8;
        case 0x7c57f8u: goto label_7c57f8;
        case 0x7c5814u: goto label_7c5814;
        default: break;
    }

    ctx->pc = 0x7c57a0u;

label_7c57a0:
    // 0x7c57a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c57a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c57a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7c57a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7c57a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7c57a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7c57ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c57acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c57b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7c57b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7c57b4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7c57b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c57b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7c57b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7c57bc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c57bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c57c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c57c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c57c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c57c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c57c8:
    // 0x7c57c8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C57C8u;
    {
        const bool branch_taken_0x7c57c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C57C8u;
        // 0x7c57cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c57c8) {
            ctx->pc = 0x7C5824u;
            goto label_7c5824;
        }
    }
    ctx->pc = 0x7C57D0u;
    // 0x7c57d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7c57d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c57d4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x7c57d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7c57d8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7C57D8u;
    {
        const bool branch_taken_0x7c57d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c57d8) {
            ctx->pc = 0x7C57DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C57D8u;
            // 0x7c57dc: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C57C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c57c8;
        }
    }
    ctx->pc = 0x7C57E0u;
    // 0x7c57e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7c57e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7c57e4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C57E4u;
    {
        const bool branch_taken_0x7c57e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C57E4u;
        // 0x7c57e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c57e4) {
            ctx->pc = 0x7C5800u;
            goto label_7c5800;
        }
    }
    ctx->pc = 0x7C57ECu;
    // 0x7c57ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c57ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c57f0: 0xc1f15e8  jal         func_7C57A0
    ctx->pc = 0x7C57F0u;
    SET_GPR_U32(ctx, 31, 0x7C57F8u);
    ctx->pc = 0x7C57F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C57F0u;
    // 0x7c57f4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C57A0u;
    goto label_7c57a0;
    ctx->pc = 0x7C57F8u;
label_7c57f8:
    // 0x7c57f8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7C57F8u;
    {
        const bool branch_taken_0x7c57f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c57f8) {
            ctx->pc = 0x7C57FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C57F8u;
            // 0x7c57fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5828u;
            goto label_7c5828;
        }
    }
    ctx->pc = 0x7C5800u;
label_7c5800:
    // 0x7c5800: 0x2604fff4  addiu       $a0, $s0, -0xC
    ctx->pc = 0x7c5800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x7c5804: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c5804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5808: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c5808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c580c: 0xc1f154a  jal         func_7C5528
    ctx->pc = 0x7C580Cu;
    SET_GPR_U32(ctx, 31, 0x7C5814u);
    ctx->pc = 0x7C5810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C580Cu;
    // 0x7c5810: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5528u, 0x7C580Cu, 0x7C5814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5814u;
label_7c5814:
    // 0x7c5814: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5814u;
    {
        const bool branch_taken_0x7c5814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5814) {
            ctx->pc = 0x7C5818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5814u;
            // 0x7c5818: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5828u;
            goto label_7c5828;
        }
    }
    ctx->pc = 0x7C581Cu;
    // 0x7c581c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x7C581Cu;
    {
        const bool branch_taken_0x7c581c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C581Cu;
        // 0x7c5820: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c581c) {
            ctx->pc = 0x7C57C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c57c8;
        }
    }
    ctx->pc = 0x7C5824u;
label_7c5824:
    // 0x7c5824: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c5824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c5828:
    // 0x7c5828: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7c5828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c582c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7c582cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5830: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7c5830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c5834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c5834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c5838: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5838u;
        // 0x7c583c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5840u;
}
