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

// Function: sub_003AA940
// Address: 0x3aa940 - 0x3aa9f8
void sub_003AA940_0x3aa940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA940_0x3aa940");
#endif

    switch (ctx->pc) {
        case 0x3aa97cu: goto label_3aa97c;
        case 0x3aa988u: goto label_3aa988;
        case 0x3aa998u: goto label_3aa998;
        case 0x3aa9a4u: goto label_3aa9a4;
        case 0x3aa9b8u: goto label_3aa9b8;
        default: break;
    }

    ctx->pc = 0x3aa940u;

    // 0x3aa940: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3aa940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3aa944: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3aa944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3aa948: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x3aa948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3aa94c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3aa94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3aa950: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3aa950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa954: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3aa954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3aa958: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3aa958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa95c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3aa95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3aa960: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3aa960u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3aa964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3aa968: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3aa968u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa96c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3aa96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa970: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3aa970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3aa974: 0xc0e4b2c  jal         func_392CB0
    ctx->pc = 0x3AA974u;
    SET_GPR_U32(ctx, 31, 0x3AA97Cu);
    ctx->pc = 0x3AA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA974u;
    // 0x3aa978: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3AA974u, 0x3AA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA97Cu;
label_3aa97c:
    // 0x3aa97c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x3aa97cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa980: 0xc0eafba  jal         func_3ABEE8
    ctx->pc = 0x3AA980u;
    SET_GPR_U32(ctx, 31, 0x3AA988u);
    ctx->pc = 0x3AA984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA980u;
    // 0x3aa984: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3AA980u, 0x3AA988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA988u;
label_3aa988:
    // 0x3aa988: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x3aa988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa98c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3AA98Cu;
    {
        const bool branch_taken_0x3aa98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA98Cu;
        // 0x3aa990: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa98c) {
            ctx->pc = 0x3AA9D0u;
            goto label_3aa9d0;
        }
    }
    ctx->pc = 0x3AA994u;
    // 0x3aa994: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3aa994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3aa998:
    // 0x3aa998: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3aa998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa99c: 0xc0e4be4  jal         func_392F90
    ctx->pc = 0x3AA99Cu;
    SET_GPR_U32(ctx, 31, 0x3AA9A4u);
    ctx->pc = 0x3AA9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA99Cu;
    // 0x3aa9a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392F90u, 0x3AA99Cu, 0x3AA9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA9A4u;
label_3aa9a4:
    // 0x3aa9a4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x3aa9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x3aa9a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3aa9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa9ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aa9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa9b0: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x3AA9B0u;
    SET_GPR_U32(ctx, 31, 0x3AA9B8u);
    ctx->pc = 0x3AA9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA9B0u;
    // 0x3aa9b4: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3AA9B0u, 0x3AA9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA9B8u;
label_3aa9b8:
    // 0x3aa9b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3aa9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3aa9bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3aa9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa9c0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3aa9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3aa9c4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x3AA9C4u;
    {
        const bool branch_taken_0x3aa9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa9c4) {
            ctx->pc = 0x3AA9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA9C4u;
            // 0x3aa9c8: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3aa998;
        }
    }
    ctx->pc = 0x3AA9CCu;
    // 0x3aa9cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3aa9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3aa9d0:
    // 0x3aa9d0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3aa9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa9d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3aa9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3aa9d8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x3aa9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x3aa9dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3aa9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3aa9e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3aa9e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3aa9e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3aa9e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3aa9e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3aa9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA9ECu;
        // 0x3aa9f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA9F4u;
    // 0x3aa9f4: 0x0  nop
    ctx->pc = 0x3aa9f4u;
    // NOP
}
