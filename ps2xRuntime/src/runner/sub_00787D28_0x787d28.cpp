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

// Function: sub_00787D28
// Address: 0x787d28 - 0x787e00
void sub_00787D28_0x787d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00787D28_0x787d28");
#endif

    switch (ctx->pc) {
        case 0x787d9cu: goto label_787d9c;
        default: break;
    }

    ctx->pc = 0x787d28u;

    // 0x787d28: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x787d28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x787d2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x787d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787d30: 0x415c3  sra         $v0, $a0, 23
    ctx->pc = 0x787d30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 23));
    // 0x787d34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x787d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x787d38: 0x2445ff81  addiu       $a1, $v0, -0x7F
    ctx->pc = 0x787d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x787d3c: 0x28a30017  slti        $v1, $a1, 0x17
    ctx->pc = 0x787d3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x787d40: 0x50600027  beql        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x787D40u;
    {
        const bool branch_taken_0x787d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x787d40) {
            ctx->pc = 0x787D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787D40u;
            // 0x787d44: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787DE0u;
            goto label_787de0;
        }
    }
    ctx->pc = 0x787D48u;
    // 0x787d48: 0x4a3000f  bgezl       $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x787D48u;
    {
        const bool branch_taken_0x787d48 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x787d48) {
            ctx->pc = 0x787D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787D48u;
            // 0x787d4c: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787D88u;
            goto label_787d88;
        }
    }
    ctx->pc = 0x787D50u;
    // 0x787d50: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x787d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x787d54: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x787d54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x787d58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x787d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x787d5c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x787d5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x787d60: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x787d60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x787d64: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x787d64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787d68: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x787D68u;
    {
        const bool branch_taken_0x787d68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x787d68) {
            ctx->pc = 0x787DF0u;
            goto label_787df0;
        }
    }
    ctx->pc = 0x787D70u;
    // 0x787d70: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x787D70u;
    {
        const bool branch_taken_0x787d70 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x787D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787D70u;
        // 0x787d74: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787d70) {
            ctx->pc = 0x787D80u;
            goto label_787d80;
        }
    }
    ctx->pc = 0x787D78u;
    // 0x787d78: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x787D78u;
    {
        const bool branch_taken_0x787d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787D78u;
        // 0x787d7c: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787d78) {
            ctx->pc = 0x787DF0u;
            goto label_787df0;
        }
    }
    ctx->pc = 0x787D80u;
label_787d80:
    // 0x787d80: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x787D80u;
    {
        const bool branch_taken_0x787d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787D80u;
        // 0x787d84: 0x44200b  movn        $a0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787d80) {
            ctx->pc = 0x787DF0u;
            goto label_787df0;
        }
    }
    ctx->pc = 0x787D88u;
label_787d88:
    // 0x787d88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x787d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x787d8c: 0xa23007  srav        $a2, $v0, $a1
    ctx->pc = 0x787d8cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x787d90: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x787d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x787d94: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x787D94u;
    {
        const bool branch_taken_0x787d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x787d94) {
            ctx->pc = 0x787DA4u;
            goto label_787da4;
        }
    }
    ctx->pc = 0x787D9Cu;
label_787d9c:
    // 0x787d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x787D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787D9Cu;
        // 0x787da0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787DA4u;
label_787da4:
    // 0x787da4: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x787da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x787da8: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x787da8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x787dac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x787dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x787db0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x787db0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x787db4: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x787db4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x787db8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x787db8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787dbc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x787DBCu;
    {
        const bool branch_taken_0x787dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x787dbc) {
            ctx->pc = 0x787DF0u;
            goto label_787df0;
        }
    }
    ctx->pc = 0x787DC4u;
    // 0x787dc4: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x787DC4u;
    {
        const bool branch_taken_0x787dc4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x787DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787DC4u;
        // 0x787dc8: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787dc4) {
            ctx->pc = 0x787DD4u;
            goto label_787dd4;
        }
    }
    ctx->pc = 0x787DCCu;
    // 0x787dcc: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x787dccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x787dd0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x787dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_787dd4:
    // 0x787dd4: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x787dd4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x787dd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x787DD8u;
    {
        const bool branch_taken_0x787dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787DD8u;
        // 0x787ddc: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787dd8) {
            ctx->pc = 0x787DF0u;
            goto label_787df0;
        }
    }
    ctx->pc = 0x787DE0u;
label_787de0:
    // 0x787de0: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x787DE0u;
    {
        const bool branch_taken_0x787de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x787de0) {
            ctx->pc = 0x787D9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_787d9c;
        }
    }
    ctx->pc = 0x787DE8u;
    // 0x787de8: 0x3e00008  jr          $ra
    ctx->pc = 0x787DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787DE8u;
        // 0x787dec: 0x460c6000  add.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787DF0u;
label_787df0:
    // 0x787df0: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x787df0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x787df4: 0x3e00008  jr          $ra
    ctx->pc = 0x787DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787DF4u;
        // 0x787df8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787DFCu;
    // 0x787dfc: 0x0  nop
    ctx->pc = 0x787dfcu;
    // NOP
}
