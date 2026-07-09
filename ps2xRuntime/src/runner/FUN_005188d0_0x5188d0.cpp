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

// Function: FUN_005188d0
// Address: 0x5188d0 - 0x518960
void FUN_005188d0_0x5188d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005188d0_0x5188d0");
#endif

    switch (ctx->pc) {
        case 0x5188ecu: goto label_5188ec;
        case 0x5188fcu: goto label_5188fc;
        case 0x51890cu: goto label_51890c;
        default: break;
    }

    ctx->pc = 0x5188d0u;

    // 0x5188d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5188d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5188d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5188d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5188d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5188d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5188dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5188dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5188e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5188e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5188e4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5188E4u;
    SET_GPR_U32(ctx, 31, 0x5188ECu);
    ctx->pc = 0x5188E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5188E4u;
    // 0x5188e8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5188E4u, 0x5188ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5188ECu;
label_5188ec:
    // 0x5188ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5188ECu;
    {
        const bool branch_taken_0x5188ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5188F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5188ECu;
        // 0x5188f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5188ec) {
            ctx->pc = 0x518904u;
            goto label_518904;
        }
    }
    ctx->pc = 0x5188F4u;
    // 0x5188f4: 0xc146258  jal         func_518960
    ctx->pc = 0x5188F4u;
    SET_GPR_U32(ctx, 31, 0x5188FCu);
    ctx->pc = 0x5188F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5188F4u;
    // 0x5188f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x518960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518960u, 0x5188F4u, 0x5188FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5188FCu;
label_5188fc:
    // 0x5188fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5188FCu;
    {
        const bool branch_taken_0x5188fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5188FCu;
        // 0x518900: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5188fc) {
            ctx->pc = 0x518910u;
            goto label_518910;
        }
    }
    ctx->pc = 0x518904u;
label_518904:
    // 0x518904: 0xc1462d2  jal         func_518B48
    ctx->pc = 0x518904u;
    SET_GPR_U32(ctx, 31, 0x51890Cu);
    ctx->pc = 0x518908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518904u;
    // 0x518908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x518B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518B48u, 0x518904u, 0x51890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51890Cu;
label_51890c:
    // 0x51890c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x51890cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_518910:
    // 0x518910: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x518910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x518914: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518918: 0x0  nop
    ctx->pc = 0x518918u;
    // NOP
    // 0x51891c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51891cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518920: 0x0  nop
    ctx->pc = 0x518920u;
    // NOP
    // 0x518924: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x518924u;
    {
        const bool branch_taken_0x518924 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x518924) {
            ctx->pc = 0x518928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518924u;
            // 0x518928: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51894Cu;
            goto label_51894c;
        }
    }
    ctx->pc = 0x51892Cu;
    // 0x51892c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x51892cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x518930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518934: 0x0  nop
    ctx->pc = 0x518934u;
    // NOP
    // 0x518938: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x518938u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51893c: 0x0  nop
    ctx->pc = 0x51893cu;
    // NOP
    // 0x518940: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x518940u;
    {
        const bool branch_taken_0x518940 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x518944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518940u;
        // 0x518944: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518940) {
            ctx->pc = 0x518950u;
            goto label_518950;
        }
    }
    ctx->pc = 0x518948u;
    // 0x518948: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x518948u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_51894c:
    // 0x51894c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51894cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_518950:
    // 0x518950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x518950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x518954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x518958: 0x3e00008  jr          $ra
    ctx->pc = 0x518958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518958u;
        // 0x51895c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518960u;
}
