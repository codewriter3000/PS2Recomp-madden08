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

// Function: sub_007AEED8
// Address: 0x7aeed8 - 0x7aef90
void sub_007AEED8_0x7aeed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AEED8_0x7aeed8");
#endif

    switch (ctx->pc) {
        case 0x7aef20u: goto label_7aef20;
        case 0x7aef58u: goto label_7aef58;
        case 0x7aef78u: goto label_7aef78;
        default: break;
    }

    ctx->pc = 0x7aeed8u;

    // 0x7aeed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7aeed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7aeedc: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x7aeedcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x7aeee0: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7aeee0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aeee4: 0x93821a6c  lbu         $v0, 0x1A6C($gp)
    ctx->pc = 0x7aeee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6764)));
    // 0x7aeee8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7aeee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7aeeec: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x7aeeecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x7aeef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aeef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aeef4: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x7aeef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7aeef8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7AEEF8u;
    {
        const bool branch_taken_0x7aeef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEEF8u;
        // 0x7aeefc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aeef8) {
            ctx->pc = 0x7AEF68u;
            goto label_7aef68;
        }
    }
    ctx->pc = 0x7AEF00u;
    // 0x7aef00: 0xc7808030  lwc1        $f0, -0x7FD0($gp)
    ctx->pc = 0x7aef00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aef04: 0xa38458d4  sb          $a0, 0x58D4($gp)
    ctx->pc = 0x7aef04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22740), (uint8_t)GPR_U32(ctx, 4));
    // 0x7aef08: 0xe78058dc  swc1        $f0, 0x58DC($gp)
    ctx->pc = 0x7aef08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22748), bits); }
    // 0x7aef0c: 0xa38558d5  sb          $a1, 0x58D5($gp)
    ctx->pc = 0x7aef0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22741), (uint8_t)GPR_U32(ctx, 5));
    // 0x7aef10: 0x18a0000a  blez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7AEF10u;
    {
        const bool branch_taken_0x7aef10 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7AEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEF10u;
        // 0x7aef14: 0xaf8658d8  sw          $a2, 0x58D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22744), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aef10) {
            ctx->pc = 0x7AEF3Cu;
            goto label_7aef3c;
        }
    }
    ctx->pc = 0x7AEF18u;
    // 0x7aef18: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x7aef18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x7aef1c: 0x0  nop
    ctx->pc = 0x7aef1cu;
    // NOP
label_7aef20:
    // 0x7aef20: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7aef20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7aef24: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7aef24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7aef28: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x7aef28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x7aef2c: 0x103102b  sltu        $v0, $t0, $v1
    ctx->pc = 0x7aef2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7aef30: 0x0  nop
    ctx->pc = 0x7aef30u;
    // NOP
    // 0x7aef34: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AEF34u;
    {
        const bool branch_taken_0x7aef34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEF34u;
        // 0x7aef38: 0x62400b  movn        $t0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aef34) {
            ctx->pc = 0x7AEF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aef20;
        }
    }
    ctx->pc = 0x7AEF3Cu;
label_7aef3c:
    // 0x7aef3c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x7aef3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aef40: 0x3c07007b  lui         $a3, 0x7B
    ctx->pc = 0x7aef40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)123 << 16));
    // 0x7aef44: 0x3c08007b  lui         $t0, 0x7B
    ctx->pc = 0x7aef44u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)123 << 16));
    // 0x7aef48: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x7aef48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aef4c: 0x24e7edc0  addiu       $a3, $a3, -0x1240
    ctx->pc = 0x7aef4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962624));
    // 0x7aef50: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x7AEF50u;
    SET_GPR_U32(ctx, 31, 0x7AEF58u);
    ctx->pc = 0x7AEF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEF50u;
    // 0x7aef54: 0x2508ee20  addiu       $t0, $t0, -0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x7AEF50u, 0x7AEF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEF58u;
label_7aef58:
    // 0x7aef58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7aef58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aef5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aef5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aef60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AEF60u;
    {
        const bool branch_taken_0x7aef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEF60u;
        // 0x7aef64: 0xa3831a6c  sb          $v1, 0x1A6C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6764), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aef60) {
            ctx->pc = 0x7AEF70u;
            goto label_7aef70;
        }
    }
    ctx->pc = 0x7AEF68u;
label_7aef68:
    // 0x7aef68: 0x3c10000b  lui         $s0, 0xB
    ctx->pc = 0x7aef68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)11 << 16));
    // 0x7aef6c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7aef6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7aef70:
    // 0x7aef70: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7AEF70u;
    SET_GPR_U32(ctx, 31, 0x7AEF78u);
    ctx->pc = 0x7AEF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AEF70u;
    // 0x7aef74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7AEF70u, 0x7AEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AEF78u;
label_7aef78:
    // 0x7aef78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7aef78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aef7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aef7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aef80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7aef80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aef84: 0x3e00008  jr          $ra
    ctx->pc = 0x7AEF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEF84u;
        // 0x7aef88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEF8Cu;
    // 0x7aef8c: 0x0  nop
    ctx->pc = 0x7aef8cu;
    // NOP
}
