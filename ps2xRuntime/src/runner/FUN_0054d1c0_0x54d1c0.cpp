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

// Function: FUN_0054d1c0
// Address: 0x54d1c0 - 0x54d250
void FUN_0054d1c0_0x54d1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054d1c0_0x54d1c0");
#endif

    switch (ctx->pc) {
        case 0x54d1e4u: goto label_54d1e4;
        case 0x54d1f0u: goto label_54d1f0;
        case 0x54d1f8u: goto label_54d1f8;
        default: break;
    }

    ctx->pc = 0x54d1c0u;

    // 0x54d1c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54d1c4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x54d1c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x54d1c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54d1cc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x54d1ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x54d1d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54d1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54d1d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54d1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54d1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54d1dc: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54D1DCu;
    SET_GPR_U32(ctx, 31, 0x54D1E4u);
    ctx->pc = 0x54D1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D1DCu;
    // 0x54d1e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54D1DCu, 0x54D1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D1E4u;
label_54d1e4:
    // 0x54d1e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54d1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d1e8: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x54D1E8u;
    {
        const bool branch_taken_0x54d1e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D1E8u;
        // 0x54d1ec: 0x2412fffe  addiu       $s2, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d1e8) {
            ctx->pc = 0x54D234u;
            goto label_54d234;
        }
    }
    ctx->pc = 0x54D1F0u;
label_54d1f0:
    // 0x54d1f0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54D1F0u;
    SET_GPR_U32(ctx, 31, 0x54D1F8u);
    ctx->pc = 0x54D1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D1F0u;
    // 0x54d1f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54D1F0u, 0x54D1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D1F8u;
label_54d1f8:
    // 0x54d1f8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x54D1F8u;
    {
        const bool branch_taken_0x54d1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54d1f8) {
            ctx->pc = 0x54D1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D1F8u;
            // 0x54d1fc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D224u;
            goto label_54d224;
        }
    }
    ctx->pc = 0x54D200u;
    // 0x54d200: 0xe45401b4  swc1        $f20, 0x1B4($v0)
    ctx->pc = 0x54d200u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x54d204: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x54d204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54d208: 0xe45401b0  swc1        $f20, 0x1B0($v0)
    ctx->pc = 0x54d208u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x54d20c: 0xe4740008  swc1        $f20, 0x8($v1)
    ctx->pc = 0x54d20cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x54d210: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x54d210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x54d214: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x54d214u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x54d218: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x54d218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x54d21c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x54d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x54d220: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54d220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_54d224:
    // 0x54d224: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54d224u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54d228: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54d228u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54d22c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x54D22Cu;
    {
        const bool branch_taken_0x54d22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54d22c) {
            ctx->pc = 0x54D1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54d1f0;
        }
    }
    ctx->pc = 0x54D234u;
label_54d234:
    // 0x54d234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54d234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54d238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54d238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d23c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54d23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54d240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54d240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54d244: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x54d244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54d248: 0x3e00008  jr          $ra
    ctx->pc = 0x54D248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D248u;
        // 0x54d24c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D250u;
}
