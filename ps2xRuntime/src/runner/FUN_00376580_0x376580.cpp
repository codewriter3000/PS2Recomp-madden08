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

// Function: FUN_00376580
// Address: 0x376580 - 0x37660c
void FUN_00376580_0x376580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00376580_0x376580");
#endif

    switch (ctx->pc) {
        case 0x3765b0u: goto label_3765b0;
        case 0x3765c8u: goto label_3765c8;
        case 0x3765f0u: goto label_3765f0;
        default: break;
    }

    ctx->pc = 0x376580u;

    // 0x376580: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x376580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x376584: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x376584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x376588: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x376588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37658c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x37658cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x376590: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x376590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x376594: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376598: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x376598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37659c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37659cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3765a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3765a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3765a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765a8: 0xc0fb04e  jal         func_3EC138
    ctx->pc = 0x3765A8u;
    SET_GPR_U32(ctx, 31, 0x3765B0u);
    ctx->pc = 0x3765ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3765A8u;
    // 0x3765ac: 0x261006e0  addiu       $s0, $s0, 0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC138u, 0x3765A8u, 0x3765B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3765B0u;
label_3765b0:
    // 0x3765b0: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x3765b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3765b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3765b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3765b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765bc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3765bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3765c0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3765C0u;
    SET_GPR_U32(ctx, 31, 0x3765C8u);
    ctx->pc = 0x3765C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3765C0u;
    // 0x3765c4: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3765C0u, 0x3765C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3765C8u;
label_3765c8:
    // 0x3765c8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3765c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3765cc: 0x3c057e64  lui         $a1, 0x7E64
    ctx->pc = 0x3765ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32356 << 16));
    // 0x3765d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3765d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765d4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3765d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765d8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3765d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3765dc: 0x34a5746d  ori         $a1, $a1, 0x746D
    ctx->pc = 0x3765dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29805);
    // 0x3765e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3765e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3765e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3765e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3765e8: 0xc0d65fa  jal         func_3597E8
    ctx->pc = 0x3765E8u;
    SET_GPR_U32(ctx, 31, 0x3765F0u);
    ctx->pc = 0x3765ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3765E8u;
    // 0x3765ec: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3597E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3597E8u, 0x3765E8u, 0x3765F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3765F0u;
label_3765f0:
    // 0x3765f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3765f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3765f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3765f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3765f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3765f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3765fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3765fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x376600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376604: 0x3e00008  jr          $ra
    ctx->pc = 0x376604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376604u;
        // 0x376608: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37660Cu;
}
