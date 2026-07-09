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

// Function: sub_0054C6A8
// Address: 0x54c6a8 - 0x54c738
void sub_0054C6A8_0x54c6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054C6A8_0x54c6a8");
#endif

    switch (ctx->pc) {
        case 0x54c6e0u: goto label_54c6e0;
        case 0x54c6f8u: goto label_54c6f8;
        case 0x54c700u: goto label_54c700;
        default: break;
    }

    ctx->pc = 0x54c6a8u;

    // 0x54c6a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54c6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54c6ac: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c6b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54c6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54c6b4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x54c6b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x54c6b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54c6b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c6bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54c6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54c6c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54c6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54c6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c6c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54c6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54c6cc: 0x94520008  lhu         $s2, 0x8($v0)
    ctx->pc = 0x54c6ccu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54c6d0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x54C6D0u;
    {
        const bool branch_taken_0x54c6d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C6D0u;
        // 0x54c6d4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c6d0) {
            ctx->pc = 0x54C714u;
            goto label_54c714;
        }
    }
    ctx->pc = 0x54C6D8u;
    // 0x54c6d8: 0x24130e60  addiu       $s3, $zero, 0xE60
    ctx->pc = 0x54c6d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54c6dc: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x54c6dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_54c6e0:
    // 0x54c6e0: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c6e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54c6e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54c6e8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x54c6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54c6ec: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54c6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54c6f0: 0xc16e5dc  jal         func_5B9770
    ctx->pc = 0x54C6F0u;
    SET_GPR_U32(ctx, 31, 0x54C6F8u);
    ctx->pc = 0x54C6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C6F0u;
    // 0x54c6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9770u, 0x54C6F0u, 0x54C6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C6F8u;
label_54c6f8:
    // 0x54c6f8: 0xc123fd0  jal         func_48FF40
    ctx->pc = 0x54C6F8u;
    SET_GPR_U32(ctx, 31, 0x54C700u);
    ctx->pc = 0x54C6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C6F8u;
    // 0x54c6fc: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF40u, 0x54C6F8u, 0x54C700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C700u;
label_54c700:
    // 0x54c700: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x54c700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54c704: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x54c704u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54c708: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x54c708u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54c70c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x54C70Cu;
    {
        const bool branch_taken_0x54c70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C70Cu;
        // 0x54c710: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c70c) {
            ctx->pc = 0x54C6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c6e0;
        }
    }
    ctx->pc = 0x54C714u;
label_54c714:
    // 0x54c714: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54c714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54c718: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54c718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c71c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54c71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c720: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54c720u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c728: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x54c728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54c72c: 0x3e00008  jr          $ra
    ctx->pc = 0x54C72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C72Cu;
        // 0x54c730: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C734u;
    // 0x54c734: 0x0  nop
    ctx->pc = 0x54c734u;
    // NOP
}
