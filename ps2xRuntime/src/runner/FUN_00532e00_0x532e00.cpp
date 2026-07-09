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

// Function: FUN_00532e00
// Address: 0x532e00 - 0x532e98
void FUN_00532e00_0x532e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00532e00_0x532e00");
#endif

    switch (ctx->pc) {
        case 0x532e2cu: goto label_532e2c;
        case 0x532e54u: goto label_532e54;
        case 0x532e60u: goto label_532e60;
        case 0x532e74u: goto label_532e74;
        case 0x532e80u: goto label_532e80;
        default: break;
    }

    ctx->pc = 0x532e00u;

    // 0x532e00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x532e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x532e04: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x532e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x532e08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x532e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x532e0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x532e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x532e10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x532e10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532e14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x532e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x532e18: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x532e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x532e1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x532e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x532e20: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x532e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532e24: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x532E24u;
    SET_GPR_U32(ctx, 31, 0x532E2Cu);
    ctx->pc = 0x532E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532E24u;
    // 0x532e28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x532E24u, 0x532E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532E2Cu;
label_532e2c:
    // 0x532e2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x532e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x532e30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x532e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532e34: 0x0  nop
    ctx->pc = 0x532e34u;
    // NOP
    // 0x532e38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x532e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x532e3c: 0x0  nop
    ctx->pc = 0x532e3cu;
    // NOP
    // 0x532e40: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x532E40u;
    {
        const bool branch_taken_0x532e40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x532E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532E40u;
        // 0x532e44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532e40) {
            ctx->pc = 0x532E80u;
            goto label_532e80;
        }
    }
    ctx->pc = 0x532E48u;
    // 0x532e48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x532e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532e4c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x532E4Cu;
    SET_GPR_U32(ctx, 31, 0x532E54u);
    ctx->pc = 0x532E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532E4Cu;
    // 0x532e50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x532E4Cu, 0x532E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532E54u;
label_532e54:
    // 0x532e54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x532e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532e58: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x532E58u;
    SET_GPR_U32(ctx, 31, 0x532E60u);
    ctx->pc = 0x532E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532E58u;
    // 0x532e5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x532E58u, 0x532E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532E60u;
label_532e60:
    // 0x532e60: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x532e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x532e64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x532e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x532e68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x532e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532e6c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x532E6Cu;
    SET_GPR_U32(ctx, 31, 0x532E74u);
    ctx->pc = 0x532E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532E6Cu;
    // 0x532e70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x532E6Cu, 0x532E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532E74u;
label_532e74:
    // 0x532e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x532e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532e78: 0xc14cb1c  jal         func_532C70
    ctx->pc = 0x532E78u;
    SET_GPR_U32(ctx, 31, 0x532E80u);
    ctx->pc = 0x532E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532E78u;
    // 0x532e7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532C70u, 0x532E78u, 0x532E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532E80u;
label_532e80:
    // 0x532e80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x532e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x532e84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x532e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x532e88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x532e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532e8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x532e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532e90: 0x3e00008  jr          $ra
    ctx->pc = 0x532E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532E90u;
        // 0x532e94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532E98u;
}
