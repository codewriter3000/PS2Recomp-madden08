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

// Function: FUN_00554ed8
// Address: 0x554ed8 - 0x554f70
void FUN_00554ed8_0x554ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554ed8_0x554ed8");
#endif

    switch (ctx->pc) {
        case 0x554f20u: goto label_554f20;
        case 0x554f28u: goto label_554f28;
        case 0x554f44u: goto label_554f44;
        default: break;
    }

    ctx->pc = 0x554ed8u;

    // 0x554ed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x554ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x554edc: 0x2483ffd7  addiu       $v1, $a0, -0x29
    ctx->pc = 0x554edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967255));
    // 0x554ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x554ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x554ee4: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x554ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x554ee8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x554EE8u;
    {
        const bool branch_taken_0x554ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x554EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554EE8u;
        // 0x554eec: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x554ee8) {
            ctx->pc = 0x554F5Cu;
            goto label_554f5c;
        }
    }
    ctx->pc = 0x554EF0u;
    // 0x554ef0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x554ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x554ef4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x554ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x554ef8: 0x24425060  addiu       $v0, $v0, 0x5060
    ctx->pc = 0x554ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20576));
    // 0x554efc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x554efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x554f00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x554f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x554f04: 0x800008  jr          $a0
    ctx->pc = 0x554F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x554F0Cu: goto label_554f0c;
            case 0x554F14u: goto label_554f14;
            case 0x554F5Cu: goto label_554f5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554F04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x554F0Cu;
label_554f0c:
    // 0x554f0c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x554F0Cu;
    {
        const bool branch_taken_0x554f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554F0Cu;
        // 0x554f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554f0c) {
            ctx->pc = 0x554F60u;
            goto label_554f60;
        }
    }
    ctx->pc = 0x554F14u;
label_554f14:
    // 0x554f14: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x554f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x554f18: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x554F18u;
    SET_GPR_U32(ctx, 31, 0x554F20u);
    ctx->pc = 0x554F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554F18u;
    // 0x554f1c: 0xc44ccd94  lwc1        $f12, -0x326C($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x554F18u, 0x554F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554F20u;
label_554f20:
    // 0x554f20: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x554F20u;
    SET_GPR_U32(ctx, 31, 0x554F28u);
    ctx->pc = 0x554F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554F20u;
    // 0x554f24: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x554F20u, 0x554F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554F28u;
label_554f28:
    // 0x554f28: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x554f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x554f2c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x554f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x554f30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x554f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x554f34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x554f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x554f38: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x554f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x554f3c: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x554F3Cu;
    SET_GPR_U32(ctx, 31, 0x554F44u);
    ctx->pc = 0x554F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554F3Cu;
    // 0x554f40: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x554F3Cu, 0x554F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554F44u;
label_554f44:
    // 0x554f44: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x554f44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x554f48: 0x0  nop
    ctx->pc = 0x554f48u;
    // NOP
    // 0x554f4c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x554F4Cu;
    {
        const bool branch_taken_0x554f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x554F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554F4Cu;
        // 0x554f50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554f4c) {
            ctx->pc = 0x554F60u;
            goto label_554f60;
        }
    }
    ctx->pc = 0x554F54u;
    // 0x554f54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x554F54u;
    {
        const bool branch_taken_0x554f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554F54u;
        // 0x554f58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554f54) {
            ctx->pc = 0x554F60u;
            goto label_554f60;
        }
    }
    ctx->pc = 0x554F5Cu;
label_554f5c:
    // 0x554f5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x554f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_554f60:
    // 0x554f60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x554f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554f64: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x554f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x554f68: 0x3e00008  jr          $ra
    ctx->pc = 0x554F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554F68u;
        // 0x554f6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554F70u;
}
