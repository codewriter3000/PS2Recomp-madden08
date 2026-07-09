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

// Function: sub_0053A0B8
// Address: 0x53a0b8 - 0x53a148
void sub_0053A0B8_0x53a0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A0B8_0x53a0b8");
#endif

    switch (ctx->pc) {
        case 0x53a0f0u: goto label_53a0f0;
        case 0x53a108u: goto label_53a108;
        case 0x53a110u: goto label_53a110;
        default: break;
    }

    ctx->pc = 0x53a0b8u;

    // 0x53a0b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53a0bc: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a0c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53a0c4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x53a0c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x53a0c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53a0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a0cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53a0d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53a0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a0d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53a0dc: 0x94520004  lhu         $s2, 0x4($v0)
    ctx->pc = 0x53a0dcu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53a0e0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x53A0E0u;
    {
        const bool branch_taken_0x53a0e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A0E0u;
        // 0x53a0e4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a0e0) {
            ctx->pc = 0x53A124u;
            goto label_53a124;
        }
    }
    ctx->pc = 0x53A0E8u;
    // 0x53a0e8: 0x24130e40  addiu       $s3, $zero, 0xE40
    ctx->pc = 0x53a0e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53a0ec: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x53a0ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_53a0f0:
    // 0x53a0f0: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a0f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53a0f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53a0f8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x53a0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53a0fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x53a0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x53a100: 0xc14e7de  jal         func_539F78
    ctx->pc = 0x53A100u;
    SET_GPR_U32(ctx, 31, 0x53A108u);
    ctx->pc = 0x53A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A100u;
    // 0x53a104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539F78u, 0x53A100u, 0x53A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A108u;
label_53a108:
    // 0x53a108: 0xc123fd0  jal         func_48FF40
    ctx->pc = 0x53A108u;
    SET_GPR_U32(ctx, 31, 0x53A110u);
    ctx->pc = 0x53A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A108u;
    // 0x53a10c: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF40u, 0x53A108u, 0x53A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A110u;
label_53a110:
    // 0x53a110: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x53a110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53a114: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x53a114u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53a118: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x53a118u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53a11c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x53A11Cu;
    {
        const bool branch_taken_0x53a11c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A11Cu;
        // 0x53a120: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a11c) {
            ctx->pc = 0x53A0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53a0f0;
        }
    }
    ctx->pc = 0x53A124u;
label_53a124:
    // 0x53a124: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53a124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53a128: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53a128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a12c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53a12cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a130: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53a130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a138: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x53a138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53a13c: 0x3e00008  jr          $ra
    ctx->pc = 0x53A13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A13Cu;
        // 0x53a140: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A144u;
    // 0x53a144: 0x0  nop
    ctx->pc = 0x53a144u;
    // NOP
}
