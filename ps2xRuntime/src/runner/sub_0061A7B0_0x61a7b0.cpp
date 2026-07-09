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

// Function: sub_0061A7B0
// Address: 0x61a7b0 - 0x61a848
void sub_0061A7B0_0x61a7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A7B0_0x61a7b0");
#endif

    switch (ctx->pc) {
        case 0x61a7d0u: goto label_61a7d0;
        case 0x61a7e4u: goto label_61a7e4;
        default: break;
    }

    ctx->pc = 0x61a7b0u;

    // 0x61a7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61a7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61a7b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61a7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61a7b8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61a7b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61a7bc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x61a7bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61a7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a7c4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x61a7c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x61a7c8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A7C8u;
    SET_GPR_U32(ctx, 31, 0x61A7D0u);
    ctx->pc = 0x61A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A7C8u;
    // 0x61a7cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A7C8u, 0x61A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A7D0u;
label_61a7d0:
    // 0x61a7d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61a7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61a7d4: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x61A7D4u;
    {
        const bool branch_taken_0x61a7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x61a7d4) {
            ctx->pc = 0x61A820u;
            goto label_61a820;
        }
    }
    ctx->pc = 0x61A7DCu;
    // 0x61a7dc: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A7DCu;
    SET_GPR_U32(ctx, 31, 0x61A7E4u);
    ctx->pc = 0x61A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A7DCu;
    // 0x61a7e0: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A7DCu, 0x61A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A7E4u;
label_61a7e4:
    // 0x61a7e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a7e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a7e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a7ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A7ECu;
    {
        const bool branch_taken_0x61a7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a7ec) {
            ctx->pc = 0x61A80Cu;
            goto label_61a80c;
        }
    }
    ctx->pc = 0x61A7F4u;
    // 0x61a7f4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x61A7F4u;
    {
        const bool branch_taken_0x61a7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x61a7f4) {
            ctx->pc = 0x61A820u;
            goto label_61a820;
        }
    }
    ctx->pc = 0x61A7FCu;
    // 0x61a7fc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61a7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61a800: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a804: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61A804u;
    {
        const bool branch_taken_0x61a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A804u;
        // 0x61a808: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a804) {
            ctx->pc = 0x61A820u;
            goto label_61a820;
        }
    }
    ctx->pc = 0x61A80Cu;
label_61a80c:
    // 0x61a80c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x61a80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x61a810: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61a810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61a814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a818: 0x0  nop
    ctx->pc = 0x61a818u;
    // NOP
    // 0x61a81c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x61a81cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_61a820:
    // 0x61a820: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61a820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61a824: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a828: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61a828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a82c: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x61a82cu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x61a830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61a834: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61a834u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x61a838: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61a838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61a83c: 0x3e00008  jr          $ra
    ctx->pc = 0x61A83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A83Cu;
        // 0x61a840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A844u;
    // 0x61a844: 0x0  nop
    ctx->pc = 0x61a844u;
    // NOP
}
