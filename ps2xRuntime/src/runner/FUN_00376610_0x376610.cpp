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

// Function: FUN_00376610
// Address: 0x376610 - 0x37669c
void FUN_00376610_0x376610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00376610_0x376610");
#endif

    switch (ctx->pc) {
        case 0x376640u: goto label_376640;
        case 0x376658u: goto label_376658;
        case 0x376680u: goto label_376680;
        default: break;
    }

    ctx->pc = 0x376610u;

    // 0x376610: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x376610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x376614: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x376614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x376618: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x376618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37661c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x37661cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x376620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x376620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x376624: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376628: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x376628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37662c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37662cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x376630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x376634: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x376634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376638: 0xc0fb04e  jal         func_3EC138
    ctx->pc = 0x376638u;
    SET_GPR_U32(ctx, 31, 0x376640u);
    ctx->pc = 0x37663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376638u;
    // 0x37663c: 0x261006e0  addiu       $s0, $s0, 0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC138u, 0x376638u, 0x376640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376640u;
label_376640:
    // 0x376640: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x376640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x376644: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x376644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376648: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x376648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37664c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x37664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x376650: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x376650u;
    SET_GPR_U32(ctx, 31, 0x376658u);
    ctx->pc = 0x376654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376650u;
    // 0x376654: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x376650u, 0x376658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376658u;
label_376658:
    // 0x376658: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x376658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x37665c: 0x3c057e64  lui         $a1, 0x7E64
    ctx->pc = 0x37665cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32356 << 16));
    // 0x376660: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x376660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376664: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x376664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376668: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x376668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x37666c: 0x34a56174  ori         $a1, $a1, 0x6174
    ctx->pc = 0x37666cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24948);
    // 0x376670: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x376670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376674: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x376674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x376678: 0xc0d65fa  jal         func_3597E8
    ctx->pc = 0x376678u;
    SET_GPR_U32(ctx, 31, 0x376680u);
    ctx->pc = 0x37667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376678u;
    // 0x37667c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3597E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3597E8u, 0x376678u, 0x376680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376680u;
label_376680:
    // 0x376680: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x376680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x376684: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x376684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x376688: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x376688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37668c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37668cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376690: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x376690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376694: 0x3e00008  jr          $ra
    ctx->pc = 0x376694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376694u;
        // 0x376698: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37669Cu;
}
