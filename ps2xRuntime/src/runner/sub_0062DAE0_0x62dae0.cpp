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

// Function: sub_0062DAE0
// Address: 0x62dae0 - 0x62db80
void sub_0062DAE0_0x62dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062DAE0_0x62dae0");
#endif

    switch (ctx->pc) {
        case 0x62db08u: goto label_62db08;
        default: break;
    }

    ctx->pc = 0x62dae0u;

    // 0x62dae0: 0x8c830e44  lw          $v1, 0xE44($a0)
    ctx->pc = 0x62dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3652)));
    // 0x62dae4: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x62DAE4u;
    {
        const bool branch_taken_0x62dae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DAE4u;
        // 0x62dae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dae4) {
            ctx->pc = 0x62DB44u;
            goto label_62db44;
        }
    }
    ctx->pc = 0x62DAECu;
    // 0x62daec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x62daecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62daf0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x62daf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62daf4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x62DAF4u;
    {
        const bool branch_taken_0x62daf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DAF4u;
        // 0x62daf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62daf4) {
            ctx->pc = 0x62DB38u;
            goto label_62db38;
        }
    }
    ctx->pc = 0x62DAFCu;
    // 0x62dafc: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x62dafcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62db00: 0x248608c0  addiu       $a2, $a0, 0x8C0
    ctx->pc = 0x62db00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2240));
    // 0x62db04: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x62db04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_62db08:
    // 0x62db08: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x62db08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x62db0c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62db0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62db10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62db10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62db14: 0x0  nop
    ctx->pc = 0x62db14u;
    // NOP
    // 0x62db18: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62DB18u;
    {
        const bool branch_taken_0x62db18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DB18u;
        // 0x62db1c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62db18) {
            ctx->pc = 0x62DB28u;
            goto label_62db28;
        }
    }
    ctx->pc = 0x62DB20u;
    // 0x62db20: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x62db20u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x62db24: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x62db24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_62db28:
    // 0x62db28: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x62db28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62db2c: 0xa8182b  sltu        $v1, $a1, $t0
    ctx->pc = 0x62db2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x62db30: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x62DB30u;
    {
        const bool branch_taken_0x62db30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DB30u;
        // 0x62db34: 0x51140  sll         $v0, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62db30) {
            ctx->pc = 0x62DB08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62db08;
        }
    }
    ctx->pc = 0x62DB38u;
label_62db38:
    // 0x62db38: 0x71140  sll         $v0, $a3, 5
    ctx->pc = 0x62db38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x62db3c: 0x244208a4  addiu       $v0, $v0, 0x8A4
    ctx->pc = 0x62db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2212));
    // 0x62db40: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x62db40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_62db44:
    // 0x62db44: 0x3e00008  jr          $ra
    ctx->pc = 0x62DB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DB4Cu;
    // 0x62db4c: 0x0  nop
    ctx->pc = 0x62db4cu;
    // NOP
    // 0x62db50: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x62db50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62db54: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x62db54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62db58: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x62db58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62db5c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62db5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62db60: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x62db60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62db64: 0x0  nop
    ctx->pc = 0x62db64u;
    // NOP
    // 0x62db68: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x62DB68u;
    {
        const bool branch_taken_0x62db68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DB68u;
        // 0x62db6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62db68) {
            ctx->pc = 0x62DB74u;
            goto label_62db74;
        }
    }
    ctx->pc = 0x62DB70u;
    // 0x62db70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x62db70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_62db74:
    // 0x62db74: 0x3e00008  jr          $ra
    ctx->pc = 0x62DB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DB7Cu;
    // 0x62db7c: 0x0  nop
    ctx->pc = 0x62db7cu;
    // NOP
}
