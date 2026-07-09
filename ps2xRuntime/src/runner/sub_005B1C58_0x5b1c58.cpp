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

// Function: sub_005B1C58
// Address: 0x5b1c58 - 0x5b1d18
void sub_005B1C58_0x5b1c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1C58_0x5b1c58");
#endif

    switch (ctx->pc) {
        case 0x5b1ca0u: goto label_5b1ca0;
        default: break;
    }

    ctx->pc = 0x5b1c58u;

    // 0x5b1c58: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b1c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b1c5c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b1c5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1c60: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b1c64: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b1c68: 0x94470020  lhu         $a3, 0x20($v0)
    ctx->pc = 0x5b1c68u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b1c6c: 0x10e00027  beqz        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x5B1C6Cu;
    {
        const bool branch_taken_0x5b1c6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1C6Cu;
        // 0x5b1c70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1c6c) {
            ctx->pc = 0x5B1D0Cu;
            goto label_5b1d0c;
        }
    }
    ctx->pc = 0x5B1C74u;
    // 0x5b1c74: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b1c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b1c78: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b1c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b1c7c: 0xa24018  mult        $t0, $a1, $v0
    ctx->pc = 0x5b1c7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x5b1c80: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b1c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b1c84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b1c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b1c88: 0x246c5440  addiu       $t4, $v1, 0x5440
    ctx->pc = 0x5b1c88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 21568));
    // 0x5b1c8c: 0x240b002c  addiu       $t3, $zero, 0x2C
    ctx->pc = 0x5b1c8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b1c90: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x5b1c90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5b1c94: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5b1c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b1c98: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5b1c98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1c9c: 0xcb1818  mult        $v1, $a2, $t3
    ctx->pc = 0x5b1c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b1ca0:
    // 0x5b1ca0: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x5b1ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5b1ca4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b1ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b1ca8: 0x9043027c  lbu         $v1, 0x27C($v0)
    ctx->pc = 0x5b1ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x5b1cac: 0x546a0013  bnel        $v1, $t2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B1CACu;
    {
        const bool branch_taken_0x5b1cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        if (branch_taken_0x5b1cac) {
            ctx->pc = 0x5B1CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1CACu;
            // 0x5b1cb0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1CFCu;
            goto label_5b1cfc;
        }
    }
    ctx->pc = 0x5B1CB4u;
    // 0x5b1cb4: 0x8042027b  lb          $v0, 0x27B($v0)
    ctx->pc = 0x5b1cb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 635)));
    // 0x5b1cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b1cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1cbc: 0x0  nop
    ctx->pc = 0x5b1cbcu;
    // NOP
    // 0x5b1cc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b1cc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b1cc4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b1cc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1cc8: 0x0  nop
    ctx->pc = 0x5b1cc8u;
    // NOP
    // 0x5b1ccc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5B1CCCu;
    {
        const bool branch_taken_0x5b1ccc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1CCCu;
        // 0x5b1cd0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1ccc) {
            ctx->pc = 0x5B1CFCu;
            goto label_5b1cfc;
        }
    }
    ctx->pc = 0x5B1CD4u;
    // 0x5b1cd4: 0xc5001b  divu        $zero, $a2, $a1
    ctx->pc = 0x5b1cd4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x5b1cd8: 0x50a90001  beql        $a1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B1CD8u;
    {
        const bool branch_taken_0x5b1cd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        if (branch_taken_0x5b1cd8) {
            ctx->pc = 0x5B1CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1CD8u;
            // 0x5b1cdc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1CE0u;
            goto label_5b1ce0;
        }
    }
    ctx->pc = 0x5B1CE0u;
label_5b1ce0:
    // 0x5b1ce0: 0x1012  mflo        $v0
    ctx->pc = 0x5b1ce0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5b1ce4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b1ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b1ce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b1cec: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x5b1cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x5b1cf0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5b1cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b1cf4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b1cf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b1cf8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x5b1cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_5b1cfc:
    // 0x5b1cfc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x5b1cfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b1d00: 0xc7182b  sltu        $v1, $a2, $a3
    ctx->pc = 0x5b1d00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5b1d04: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5B1D04u;
    {
        const bool branch_taken_0x5b1d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1D04u;
        // 0x5b1d08: 0xcb1818  mult        $v1, $a2, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1d04) {
            ctx->pc = 0x5B1CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1ca0;
        }
    }
    ctx->pc = 0x5B1D0Cu;
label_5b1d0c:
    // 0x5b1d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1D0Cu;
        // 0x5b1d10: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1D14u;
    // 0x5b1d14: 0x0  nop
    ctx->pc = 0x5b1d14u;
    // NOP
}
