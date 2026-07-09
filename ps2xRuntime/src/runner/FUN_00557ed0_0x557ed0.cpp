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

// Function: FUN_00557ed0
// Address: 0x557ed0 - 0x557fd0
void FUN_00557ed0_0x557ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00557ed0_0x557ed0");
#endif

    switch (ctx->pc) {
        case 0x557f14u: goto label_557f14;
        case 0x557f40u: goto label_557f40;
        case 0x557f70u: goto label_557f70;
        default: break;
    }

    ctx->pc = 0x557ed0u;

    // 0x557ed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x557ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x557ed4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x557ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x557ed8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x557ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x557edc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x557edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x557ee0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x557ee0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x557ee4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x557ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x557ee8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x557ee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557eec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x557EECu;
    {
        const bool branch_taken_0x557eec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x557EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557EECu;
        // 0x557ef0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557eec) {
            ctx->pc = 0x557EFCu;
            goto label_557efc;
        }
    }
    ctx->pc = 0x557EF4u;
    // 0x557ef4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x557EF4u;
    {
        const bool branch_taken_0x557ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557EF4u;
        // 0x557ef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557ef4) {
            ctx->pc = 0x557FB8u;
            goto label_557fb8;
        }
    }
    ctx->pc = 0x557EFCu;
label_557efc:
    // 0x557efc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x557efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x557f00: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x557f00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x557f04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x557F04u;
    {
        const bool branch_taken_0x557f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F04u;
        // 0x557f08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f04) {
            ctx->pc = 0x557F1Cu;
            goto label_557f1c;
        }
    }
    ctx->pc = 0x557F0Cu;
    // 0x557f0c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x557F0Cu;
    SET_GPR_U32(ctx, 31, 0x557F14u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x557F0Cu, 0x557F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557F14u;
label_557f14:
    // 0x557f14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x557F14u;
    {
        const bool branch_taken_0x557f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F14u;
        // 0x557f18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f14) {
            ctx->pc = 0x557F20u;
            goto label_557f20;
        }
    }
    ctx->pc = 0x557F1Cu;
label_557f1c:
    // 0x557f1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x557f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_557f20:
    // 0x557f20: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x557F20u;
    {
        const bool branch_taken_0x557f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F20u;
        // 0x557f24: 0x3c120092  lui         $s2, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f20) {
            ctx->pc = 0x557F9Cu;
            goto label_557f9c;
        }
    }
    ctx->pc = 0x557F28u;
    // 0x557f28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x557f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x557f2c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x557f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x557f30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x557F30u;
    {
        const bool branch_taken_0x557f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F30u;
        // 0x557f34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f30) {
            ctx->pc = 0x557F48u;
            goto label_557f48;
        }
    }
    ctx->pc = 0x557F38u;
    // 0x557f38: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x557F38u;
    SET_GPR_U32(ctx, 31, 0x557F40u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x557F38u, 0x557F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557F40u;
label_557f40:
    // 0x557f40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x557F40u;
    {
        const bool branch_taken_0x557f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F40u;
        // 0x557f44: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f40) {
            ctx->pc = 0x557F50u;
            goto label_557f50;
        }
    }
    ctx->pc = 0x557F48u;
label_557f48:
    // 0x557f48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x557f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x557f4c: 0x3c120092  lui         $s2, 0x92
    ctx->pc = 0x557f4cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)146 << 16));
label_557f50:
    // 0x557f50: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x557F50u;
    {
        const bool branch_taken_0x557f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F50u;
        // 0x557f54: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f50) {
            ctx->pc = 0x557FA0u;
            goto label_557fa0;
        }
    }
    ctx->pc = 0x557F58u;
    // 0x557f58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x557f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x557f5c: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x557f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x557f60: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x557F60u;
    {
        const bool branch_taken_0x557f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F60u;
        // 0x557f64: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f60) {
            ctx->pc = 0x557FA0u;
            goto label_557fa0;
        }
    }
    ctx->pc = 0x557F68u;
    // 0x557f68: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x557F68u;
    SET_GPR_U32(ctx, 31, 0x557F70u);
    ctx->pc = 0x557F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557F68u;
    // 0x557f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x557F68u, 0x557F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557F70u;
label_557f70:
    // 0x557f70: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x557F70u;
    {
        const bool branch_taken_0x557f70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x557F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F70u;
        // 0x557f74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f70) {
            ctx->pc = 0x557F84u;
            goto label_557f84;
        }
    }
    ctx->pc = 0x557F78u;
    // 0x557f78: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x557f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
    // 0x557f7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x557F7Cu;
    {
        const bool branch_taken_0x557f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F7Cu;
        // 0x557f80: 0x8c420730  lw          $v0, 0x730($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f7c) {
            ctx->pc = 0x557F8Cu;
            goto label_557f8c;
        }
    }
    ctx->pc = 0x557F84u;
label_557f84:
    // 0x557f84: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x557f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
    // 0x557f88: 0x8c420734  lw          $v0, 0x734($v0)
    ctx->pc = 0x557f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1844)));
label_557f8c:
    // 0x557f8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x557F8Cu;
    {
        const bool branch_taken_0x557f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557F8Cu;
        // 0x557f90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557f8c) {
            ctx->pc = 0x557F98u;
            goto label_557f98;
        }
    }
    ctx->pc = 0x557F94u;
    // 0x557f94: 0x4182b  sltu        $v1, $zero, $a0
    ctx->pc = 0x557f94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_557f98:
    // 0x557f98: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x557f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_557f9c:
    // 0x557f9c: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x557f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_557fa0:
    // 0x557fa0: 0x8c43072c  lw          $v1, 0x72C($v0)
    ctx->pc = 0x557fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1836)));
    // 0x557fa4: 0x90440764  lbu         $a0, 0x764($v0)
    ctx->pc = 0x557fa4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1892)));
    // 0x557fa8: 0x306301c0  andi        $v1, $v1, 0x1C0
    ctx->pc = 0x557fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)448);
    // 0x557fac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x557facu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557fb0: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x557fb0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x557fb4: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x557fb4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_557fb8:
    // 0x557fb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x557fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x557fbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x557fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x557fc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x557fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x557fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x557fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x557fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x557FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557FC8u;
        // 0x557fcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557FD0u;
}
