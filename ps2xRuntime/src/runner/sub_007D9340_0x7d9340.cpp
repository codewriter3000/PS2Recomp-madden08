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

// Function: sub_007D9340
// Address: 0x7d9340 - 0x7d93c8
void sub_007D9340_0x7d9340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9340_0x7d9340");
#endif

    switch (ctx->pc) {
        case 0x7d936cu: goto label_7d936c;
        case 0x7d939cu: goto label_7d939c;
        case 0x7d93a4u: goto label_7d93a4;
        default: break;
    }

    ctx->pc = 0x7d9340u;

    // 0x7d9340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d9340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d9344: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d9344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d9348: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d9348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d934c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d934cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d9350: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d9350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9354: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d9354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d9358: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d9358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d935c: 0x26049710  addiu       $a0, $s0, -0x68F0
    ctx->pc = 0x7d935cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d9360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d9360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d9364: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D9364u;
    SET_GPR_U32(ctx, 31, 0x7D936Cu);
    ctx->pc = 0x7D9368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9364u;
    // 0x7d9368: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D9364u, 0x7D936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D936Cu;
label_7d936c:
    // 0x7d936c: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d936cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d9370: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D9370u;
    {
        const bool branch_taken_0x7d9370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9370u;
        // 0x7d9374: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9370) {
            ctx->pc = 0x7D9384u;
            goto label_7d9384;
        }
    }
    ctx->pc = 0x7D9378u;
    // 0x7d9378: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d9378u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d937c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D937Cu;
    {
        const bool branch_taken_0x7d937c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D937Cu;
        // 0x7d9380: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d937c) {
            ctx->pc = 0x7D9394u;
            goto label_7d9394;
        }
    }
    ctx->pc = 0x7D9384u;
label_7d9384:
    // 0x7d9384: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D9384u;
    {
        const bool branch_taken_0x7d9384 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d9384) {
            ctx->pc = 0x7D9388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9384u;
            // 0x7d9388: 0x96530016  lhu         $s3, 0x16($s2) (Delay Slot)
            SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9394u;
            goto label_7d9394;
        }
    }
    ctx->pc = 0x7D938Cu;
    // 0x7d938c: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d938cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
    // 0x7d9390: 0x36310005  ori         $s1, $s1, 0x5
    ctx->pc = 0x7d9390u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5);
label_7d9394:
    // 0x7d9394: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D9394u;
    SET_GPR_U32(ctx, 31, 0x7D939Cu);
    ctx->pc = 0x7D9398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9394u;
    // 0x7d9398: 0x26049710  addiu       $a0, $s0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D9394u, 0x7D939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D939Cu;
label_7d939c:
    // 0x7d939c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D939Cu;
    SET_GPR_U32(ctx, 31, 0x7D93A4u);
    ctx->pc = 0x7D93A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D939Cu;
    // 0x7d93a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D939Cu, 0x7D93A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D93A4u;
label_7d93a4:
    // 0x7d93a4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7d93a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d93a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d93a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d93ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d93acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d93b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d93b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d93b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d93b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d93b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d93b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d93bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D93BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D93BCu;
        // 0x7d93c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D93BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D93C4u;
    // 0x7d93c4: 0x0  nop
    ctx->pc = 0x7d93c4u;
    // NOP
}
