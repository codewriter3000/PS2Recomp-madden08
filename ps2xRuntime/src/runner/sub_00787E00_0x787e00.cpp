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

// Function: sub_00787E00
// Address: 0x787e00 - 0x787ee8
void sub_00787E00_0x787e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00787E00_0x787e00");
#endif

    switch (ctx->pc) {
        case 0x787e80u: goto label_787e80;
        default: break;
    }

    ctx->pc = 0x787e00u;

    // 0x787e00: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x787e00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x787e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x787e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787e08: 0x415c3  sra         $v0, $a0, 23
    ctx->pc = 0x787e08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 23));
    // 0x787e0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x787e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x787e10: 0x2445ff81  addiu       $a1, $v0, -0x7F
    ctx->pc = 0x787e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x787e14: 0x28a30017  slti        $v1, $a1, 0x17
    ctx->pc = 0x787e14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x787e18: 0x5060002b  beql        $v1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x787E18u;
    {
        const bool branch_taken_0x787e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x787e18) {
            ctx->pc = 0x787E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787E18u;
            // 0x787e1c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787EC8u;
            goto label_787ec8;
        }
    }
    ctx->pc = 0x787E20u;
    // 0x787e20: 0x4a30012  bgezl       $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x787E20u;
    {
        const bool branch_taken_0x787e20 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x787e20) {
            ctx->pc = 0x787E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x787E20u;
            // 0x787e24: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x787E6Cu;
            goto label_787e6c;
        }
    }
    ctx->pc = 0x787E28u;
    // 0x787e28: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x787e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x787e2c: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x787e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x787e30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x787e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x787e34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x787e34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x787e38: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x787e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x787e3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x787e3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787e40: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x787E40u;
    {
        const bool branch_taken_0x787e40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x787e40) {
            ctx->pc = 0x787ED8u;
            goto label_787ed8;
        }
    }
    ctx->pc = 0x787E48u;
    // 0x787e48: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x787E48u;
    {
        const bool branch_taken_0x787e48 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x787E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787E48u;
        // 0x787e4c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787e48) {
            ctx->pc = 0x787E58u;
            goto label_787e58;
        }
    }
    ctx->pc = 0x787E50u;
    // 0x787e50: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x787E50u;
    {
        const bool branch_taken_0x787e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787E50u;
        // 0x787e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787e50) {
            ctx->pc = 0x787ED8u;
            goto label_787ed8;
        }
    }
    ctx->pc = 0x787E58u;
label_787e58:
    // 0x787e58: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x787e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x787e5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x787e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x787e60: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x787e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x787e64: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x787E64u;
    {
        const bool branch_taken_0x787e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787E64u;
        // 0x787e68: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787e64) {
            ctx->pc = 0x787ED8u;
            goto label_787ed8;
        }
    }
    ctx->pc = 0x787E6Cu;
label_787e6c:
    // 0x787e6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x787e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x787e70: 0xa23007  srav        $a2, $v0, $a1
    ctx->pc = 0x787e70u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x787e74: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x787e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x787e78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x787E78u;
    {
        const bool branch_taken_0x787e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x787e78) {
            ctx->pc = 0x787E88u;
            goto label_787e88;
        }
    }
    ctx->pc = 0x787E80u;
label_787e80:
    // 0x787e80: 0x3e00008  jr          $ra
    ctx->pc = 0x787E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787E80u;
        // 0x787e84: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787E88u;
label_787e88:
    // 0x787e88: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x787e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x787e8c: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x787e8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x787e90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x787e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x787e94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x787e94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x787e98: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x787e98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x787e9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x787e9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x787ea0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x787EA0u;
    {
        const bool branch_taken_0x787ea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x787ea0) {
            ctx->pc = 0x787ED8u;
            goto label_787ed8;
        }
    }
    ctx->pc = 0x787EA8u;
    // 0x787ea8: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x787EA8u;
    {
        const bool branch_taken_0x787ea8 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x787EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787EA8u;
        // 0x787eac: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787ea8) {
            ctx->pc = 0x787EC0u;
            goto label_787ec0;
        }
    }
    ctx->pc = 0x787EB0u;
    // 0x787eb0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x787eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x787eb4: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x787eb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x787eb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x787eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x787ebc: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x787ebcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_787ec0:
    // 0x787ec0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x787EC0u;
    {
        const bool branch_taken_0x787ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x787EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787EC0u;
        // 0x787ec4: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787ec0) {
            ctx->pc = 0x787ED8u;
            goto label_787ed8;
        }
    }
    ctx->pc = 0x787EC8u;
label_787ec8:
    // 0x787ec8: 0x14a2ffed  bne         $a1, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x787EC8u;
    {
        const bool branch_taken_0x787ec8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x787ec8) {
            ctx->pc = 0x787E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_787e80;
        }
    }
    ctx->pc = 0x787ED0u;
    // 0x787ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x787ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787ED0u;
        // 0x787ed4: 0x460c6000  add.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787ED8u;
label_787ed8:
    // 0x787ed8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x787ed8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x787edc: 0x3e00008  jr          $ra
    ctx->pc = 0x787EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787EDCu;
        // 0x787ee0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787EE4u;
    // 0x787ee4: 0x0  nop
    ctx->pc = 0x787ee4u;
    // NOP
}
