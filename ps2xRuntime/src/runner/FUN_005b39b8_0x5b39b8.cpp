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

// Function: FUN_005b39b8
// Address: 0x5b39b8 - 0x5b3ac0
void FUN_005b39b8_0x5b39b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b39b8_0x5b39b8");
#endif

    switch (ctx->pc) {
        case 0x5b3a18u: goto label_5b3a18;
        default: break;
    }

    ctx->pc = 0x5b39b8u;

    // 0x5b39b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b39b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b39bc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b39bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b39c0: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x5b39c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b39c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x5b39c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x5b39c8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b39c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b39cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b39ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b39d0: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x5b39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b39d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b39d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b39d8: 0x944b0020  lhu         $t3, 0x20($v0)
    ctx->pc = 0x5b39d8u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b39dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5b39dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b39e0: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x5b39e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x5b39e4: 0x11600033  beqz        $t3, . + 4 + (0x33 << 2)
    ctx->pc = 0x5B39E4u;
    {
        const bool branch_taken_0x5b39e4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B39E4u;
        // 0x5b39e8: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b39e4) {
            ctx->pc = 0x5B3AB4u;
            goto label_5b3ab4;
        }
    }
    ctx->pc = 0x5B39ECu;
    // 0x5b39ec: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b39f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b39f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b39f4: 0xa27818  mult        $t7, $a1, $v0
    ctx->pc = 0x5b39f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x5b39f8: 0x246d5460  addiu       $t5, $v1, 0x5460
    ctx->pc = 0x5b39f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 21600));
    // 0x5b39fc: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x5b39fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b3a00: 0x24190001  addiu       $t9, $zero, 0x1
    ctx->pc = 0x5b3a00u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b3a04: 0x254e0270  addiu       $t6, $t2, 0x270
    ctx->pc = 0x5b3a04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 624));
    // 0x5b3a08: 0x3c184000  lui         $t8, 0x4000
    ctx->pc = 0x5b3a08u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)16384 << 16));
    // 0x5b3a0c: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x5b3a0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b3a10: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x5b3a10u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3a14: 0x1101018  mult        $v0, $t0, $s0
    ctx->pc = 0x5b3a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_5b3a18:
    // 0x5b3a18: 0x4f2821  addu        $a1, $v0, $t7
    ctx->pc = 0x5b3a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x5b3a1c: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x5b3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x5b3a20: 0x9043027d  lbu         $v1, 0x27D($v0)
    ctx->pc = 0x5b3a20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 637)));
    // 0x5b3a24: 0x1479001f  bne         $v1, $t9, . + 4 + (0x1F << 2)
    ctx->pc = 0x5B3A24u;
    {
        const bool branch_taken_0x5b3a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 25));
        ctx->pc = 0x5B3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3A24u;
        // 0x5b3a28: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3a24) {
            ctx->pc = 0x5B3AA4u;
            goto label_5b3aa4;
        }
    }
    ctx->pc = 0x5B3A2Cu;
    // 0x5b3a2c: 0x1c51021  addu        $v0, $t6, $a1
    ctx->pc = 0x5b3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x5b3a30: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5b3a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5b3a34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b3a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b3a38: 0x781824  and         $v1, $v1, $t8
    ctx->pc = 0x5b3a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 24));
    // 0x5b3a3c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5B3A3Cu;
    {
        const bool branch_taken_0x5b3a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3A3Cu;
        // 0x5b3a40: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3a3c) {
            ctx->pc = 0x5B3A74u;
            goto label_5b3a74;
        }
    }
    ctx->pc = 0x5B3A44u;
    // 0x5b3a44: 0x89001b  divu        $zero, $a0, $t1
    ctx->pc = 0x5b3a44u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x5b3a48: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3A48u;
    {
        const bool branch_taken_0x5b3a48 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x5b3a48) {
            ctx->pc = 0x5B3A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3A48u;
            // 0x5b3a4c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3A50u;
            goto label_5b3a50;
        }
    }
    ctx->pc = 0x5B3A50u;
label_5b3a50:
    // 0x5b3a50: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x5b3a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b3a54: 0x1012  mflo        $v0
    ctx->pc = 0x5b3a54u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5b3a58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b3a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3a5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b3a60: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x5b3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x5b3a64: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5b3a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b3a68: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b3a68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b3a6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5B3A6Cu;
    {
        const bool branch_taken_0x5b3a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3A6Cu;
        // 0x5b3a70: 0xe4c10000  swc1        $f1, 0x0($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3a6c) {
            ctx->pc = 0x5B3AA0u;
            goto label_5b3aa0;
        }
    }
    ctx->pc = 0x5B3A74u;
label_5b3a74:
    // 0x5b3a74: 0x89001b  divu        $zero, $a0, $t1
    ctx->pc = 0x5b3a74u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x5b3a78: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3A78u;
    {
        const bool branch_taken_0x5b3a78 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x5b3a78) {
            ctx->pc = 0x5B3A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3A78u;
            // 0x5b3a7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3A80u;
            goto label_5b3a80;
        }
    }
    ctx->pc = 0x5B3A80u;
label_5b3a80:
    // 0x5b3a80: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x5b3a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b3a84: 0x1012  mflo        $v0
    ctx->pc = 0x5b3a84u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5b3a88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b3a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3a8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b3a90: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x5b3a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x5b3a94: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5b3a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b3a98: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b3a98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b3a9c: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x5b3a9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_5b3aa0:
    // 0x5b3aa0: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x5b3aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_5b3aa4:
    // 0x5b3aa4: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x5b3aa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3aa8: 0x10b182b  sltu        $v1, $t0, $t3
    ctx->pc = 0x5b3aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x5b3aac: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x5B3AACu;
    {
        const bool branch_taken_0x5b3aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B3AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3AACu;
        // 0x5b3ab0: 0x1101018  mult        $v0, $t0, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3aac) {
            ctx->pc = 0x5B3A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b3a18;
        }
    }
    ctx->pc = 0x5B3AB4u;
label_5b3ab4:
    // 0x5b3ab4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x5b3ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b3ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3AB8u;
        // 0x5b3abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3AC0u;
}
