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

// Function: sub_0059A7B0
// Address: 0x59a7b0 - 0x59a860
void sub_0059A7B0_0x59a7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059A7B0_0x59a7b0");
#endif

    switch (ctx->pc) {
        case 0x59a7d8u: goto label_59a7d8;
        case 0x59a808u: goto label_59a808;
        default: break;
    }

    ctx->pc = 0x59a7b0u;

    // 0x59a7b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59a7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59a7b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59a7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59a7b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x59a7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a7bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59a7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a7c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59a7c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x59a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x59a7c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x59a7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x59a7cc: 0x24845350  addiu       $a0, $a0, 0x5350
    ctx->pc = 0x59a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21328));
    // 0x59a7d0: 0xc20569e  jal         func_815A78
    ctx->pc = 0x59A7D0u;
    SET_GPR_U32(ctx, 31, 0x59A7D8u);
    ctx->pc = 0x59A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A7D0u;
    // 0x59a7d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A78u, 0x59A7D0u, 0x59A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A7D8u;
label_59a7d8:
    // 0x59a7d8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x59a7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59a7dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59a7e0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x59a7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a7e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59a7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a7e8: 0xc4405370  lwc1        $f0, 0x5370($v0)
    ctx->pc = 0x59a7e8u;
    { uint32_t bits = FAST_READ32(0x865370u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a7ec: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x59a7ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x59a7f0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x59a7f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a7f4: 0x0  nop
    ctx->pc = 0x59a7f4u;
    // NOP
    // 0x59a7f8: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x59A7F8u;
    {
        const bool branch_taken_0x59a7f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x59A7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A7F8u;
        // 0x59a7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a7f8) {
            ctx->pc = 0x59A83Cu;
            goto label_59a83c;
        }
    }
    ctx->pc = 0x59A800u;
    // 0x59a800: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x59a800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x59a804: 0x0  nop
    ctx->pc = 0x59a804u;
    // NOP
label_59a808:
    // 0x59a808: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x59a808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x59a80c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59A80Cu;
    {
        const bool branch_taken_0x59a80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A80Cu;
        // 0x59a810: 0x24a25370  addiu       $v0, $a1, 0x5370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 21360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a80c) {
            ctx->pc = 0x59A83Cu;
            goto label_59a83c;
        }
    }
    ctx->pc = 0x59A814u;
    // 0x59a814: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x59a814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x59a818: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59a818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59a81c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x59a81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a820: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x59a820u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a824: 0x0  nop
    ctx->pc = 0x59a824u;
    // NOP
    // 0x59a828: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    ctx->pc = 0x59A828u;
    {
        const bool branch_taken_0x59a828 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a828) {
            ctx->pc = 0x59A82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A828u;
            // 0x59a82c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59a808;
        }
    }
    ctx->pc = 0x59A830u;
    // 0x59a830: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x59a830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59a834: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x59a834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x59a838: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x59a838u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_59a83c:
    // 0x59a83c: 0x1011c0  sll         $v0, $s0, 7
    ctx->pc = 0x59a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x59a840: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59a840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59a844: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x59a844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x59a848: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59a848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59a84c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x59a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x59a850: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59a850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59a854: 0x3e00008  jr          $ra
    ctx->pc = 0x59A854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A854u;
        // 0x59a858: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A85Cu;
    // 0x59a85c: 0x0  nop
    ctx->pc = 0x59a85cu;
    // NOP
}
