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

// Function: FUN_00642fc0
// Address: 0x642fc0 - 0x643070
void FUN_00642fc0_0x642fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00642fc0_0x642fc0");
#endif

    switch (ctx->pc) {
        case 0x64301cu: goto label_64301c;
        case 0x64304cu: goto label_64304c;
        default: break;
    }

    ctx->pc = 0x642fc0u;

    // 0x642fc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x642fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x642fc4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x642fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x642fc8: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x642fc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x642fcc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x642fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x642fd0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x642fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x642fd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x642fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642fd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x642fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x642fdc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x642fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642fe0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x642fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x642fe4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x642fe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642fe8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x642fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x642fec: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x642fecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642ff0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x642ff0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642ff4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x642ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642ffc: 0x24a55078  addiu       $a1, $a1, 0x5078
    ctx->pc = 0x642ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20600));
    // 0x643000: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x643000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643004: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x643004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643008: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x643008u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64300c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x64300cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x643010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x643014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643014u;
    SET_GPR_U32(ctx, 31, 0x64301Cu);
    ctx->pc = 0x643018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643014u;
    // 0x643018: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643014u, 0x64301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64301Cu;
label_64301c:
    // 0x64301c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x64301Cu;
    {
        const bool branch_taken_0x64301c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64301c) {
            ctx->pc = 0x643020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64301Cu;
            // 0x643020: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x643050u;
            goto label_643050;
        }
    }
    ctx->pc = 0x643024u;
    // 0x643024: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x643024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643028: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x643028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64302c: 0x24a550d0  addiu       $a1, $a1, 0x50D0
    ctx->pc = 0x64302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20688));
    // 0x643030: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x643030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643034: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x643034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643038: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x643038u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64303c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x64303cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643040: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x643040u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643044u;
    SET_GPR_U32(ctx, 31, 0x64304Cu);
    ctx->pc = 0x643048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643044u;
    // 0x643048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643044u, 0x64304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64304Cu;
label_64304c:
    // 0x64304c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x64304cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_643050:
    // 0x643050: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x643050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x643054: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x643054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x643058: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x643058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64305c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x64305cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x643060: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x643060u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x643064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x643064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x643068: 0x3e00008  jr          $ra
    ctx->pc = 0x643068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643068u;
        // 0x64306c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x643068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x643070u;
}
