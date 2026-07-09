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

// Function: sub_004A7880
// Address: 0x4a7880 - 0x4a7910
void sub_004A7880_0x4a7880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A7880_0x4a7880");
#endif

    switch (ctx->pc) {
        case 0x4a78bcu: goto label_4a78bc;
        case 0x4a78ccu: goto label_4a78cc;
        case 0x4a78d4u: goto label_4a78d4;
        default: break;
    }

    ctx->pc = 0x4a7880u;

    // 0x4a7880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a7880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a7884: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4a7884u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a7888: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a7888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a788c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a788cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a7890: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a7890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a7894: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a7894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a7898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a789c: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x4a789cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a78a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4a78a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a78a4: 0x0  nop
    ctx->pc = 0x4a78a4u;
    // NOP
    // 0x4a78a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4A78A8u;
    {
        const bool branch_taken_0x4a78a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A78A8u;
        // 0x4a78ac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a78a8) {
            ctx->pc = 0x4A78B4u;
            goto label_4a78b4;
        }
    }
    ctx->pc = 0x4A78B0u;
    // 0x4a78b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a78b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a78b4:
    // 0x4a78b4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4A78B4u;
    SET_GPR_U32(ctx, 31, 0x4A78BCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4A78B4u, 0x4A78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A78BCu;
label_4a78bc:
    // 0x4a78bc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A78BCu;
    {
        const bool branch_taken_0x4a78bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A78C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A78BCu;
        // 0x4a78c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a78bc) {
            ctx->pc = 0x4A78F4u;
            goto label_4a78f4;
        }
    }
    ctx->pc = 0x4A78C4u;
    // 0x4a78c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A78C4u;
    SET_GPR_U32(ctx, 31, 0x4A78CCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A78C4u, 0x4A78CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A78CCu;
label_4a78cc:
    // 0x4a78cc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4A78CCu;
    SET_GPR_U32(ctx, 31, 0x4A78D4u);
    ctx->pc = 0x4A78D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A78CCu;
    // 0x4a78d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4A78CCu, 0x4A78D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A78D4u;
label_4a78d4:
    // 0x4a78d4: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4a78d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4a78d8: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4a78d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4a78dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a78dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a78e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a78e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a78e4: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x4a78e4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4a78e8: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x4a78e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x4a78ec: 0x83880b  movn        $s1, $a0, $v1
    ctx->pc = 0x4a78ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x4a78f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a78f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a78f4:
    // 0x4a78f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a78f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a78f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a78f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a78fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a78fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7904: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7904u;
        // 0x4a7908: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A790Cu;
    // 0x4a790c: 0x0  nop
    ctx->pc = 0x4a790cu;
    // NOP
}
