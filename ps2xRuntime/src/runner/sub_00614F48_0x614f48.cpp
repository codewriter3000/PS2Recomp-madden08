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

// Function: sub_00614F48
// Address: 0x614f48 - 0x614fe8
void sub_00614F48_0x614f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00614F48_0x614f48");
#endif

    switch (ctx->pc) {
        case 0x614fa4u: goto label_614fa4;
        case 0x614fb4u: goto label_614fb4;
        case 0x614fc4u: goto label_614fc4;
        case 0x614fd0u: goto label_614fd0;
        default: break;
    }

    ctx->pc = 0x614f48u;

    // 0x614f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x614f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x614f4c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x614f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x614f50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x614f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x614f54: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x614f54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x614f58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x614f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x614f5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x614f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x614f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x614f64: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x614f64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x614f68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x614f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f6c: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x614f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x614f70: 0x92050153  lbu         $a1, 0x153($s0)
    ctx->pc = 0x614f70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 339)));
    // 0x614f74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x614f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x614f78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x614f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x614f7c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x614F7Cu;
    {
        const bool branch_taken_0x614f7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x614F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614F7Cu;
        // 0x614f80: 0x661824  and         $v1, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614f7c) {
            ctx->pc = 0x614F90u;
            goto label_614f90;
        }
    }
    ctx->pc = 0x614F84u;
    // 0x614f84: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x614f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x614f88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x614f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x614f8c: 0x461824  and         $v1, $v0, $a2
    ctx->pc = 0x614f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_614f90:
    // 0x614f90: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x614f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x614f94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x614f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x614f98: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x614f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f9c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x614F9Cu;
    SET_GPR_U32(ctx, 31, 0x614FA4u);
    ctx->pc = 0x614FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614F9Cu;
    // 0x614fa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x614F9Cu, 0x614FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614FA4u;
label_614fa4:
    // 0x614fa4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x614fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614fa8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x614fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614fac: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x614FACu;
    SET_GPR_U32(ctx, 31, 0x614FB4u);
    ctx->pc = 0x614FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614FACu;
    // 0x614fb0: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x614FACu, 0x614FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614FB4u;
label_614fb4:
    // 0x614fb4: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x614fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x614fb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x614fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614fbc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x614FBCu;
    SET_GPR_U32(ctx, 31, 0x614FC4u);
    ctx->pc = 0x614FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614FBCu;
    // 0x614fc0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x614FBCu, 0x614FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614FC4u;
label_614fc4:
    // 0x614fc4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x614fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x614fc8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x614FC8u;
    SET_GPR_U32(ctx, 31, 0x614FD0u);
    ctx->pc = 0x614FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614FC8u;
    // 0x614fcc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x614FC8u, 0x614FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614FD0u;
label_614fd0:
    // 0x614fd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x614fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x614fd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x614fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x614fd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x614fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x614fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x614FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614FDCu;
        // 0x614fe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614FE4u;
    // 0x614fe4: 0x0  nop
    ctx->pc = 0x614fe4u;
    // NOP
}
