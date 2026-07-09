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

// Function: sub_00257EC0
// Address: 0x257ec0 - 0x257fb8
void sub_00257EC0_0x257ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257EC0_0x257ec0");
#endif

    switch (ctx->pc) {
        case 0x257edcu: goto label_257edc;
        case 0x257ee8u: goto label_257ee8;
        case 0x257f04u: goto label_257f04;
        case 0x257f10u: goto label_257f10;
        case 0x257f1cu: goto label_257f1c;
        case 0x257f28u: goto label_257f28;
        case 0x257f34u: goto label_257f34;
        case 0x257f40u: goto label_257f40;
        case 0x257f4cu: goto label_257f4c;
        case 0x257f58u: goto label_257f58;
        case 0x257f64u: goto label_257f64;
        case 0x257f70u: goto label_257f70;
        case 0x257f7cu: goto label_257f7c;
        case 0x257f88u: goto label_257f88;
        case 0x257f94u: goto label_257f94;
        case 0x257fa0u: goto label_257fa0;
        default: break;
    }

    ctx->pc = 0x257ec0u;

    // 0x257ec0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x257ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x257ec4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x257ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x257ec8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x257ec8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x257ecc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x257eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x257ed0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x257ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x257ed4: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x257ED4u;
    SET_GPR_U32(ctx, 31, 0x257EDCu);
    ctx->pc = 0x257ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257ED4u;
    // 0x257ed8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x257ED4u, 0x257EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257EDCu;
label_257edc:
    // 0x257edc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x257edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ee0: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x257EE0u;
    SET_GPR_U32(ctx, 31, 0x257EE8u);
    ctx->pc = 0x257EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EE0u;
    // 0x257ee4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x257EE0u, 0x257EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257EE8u;
label_257ee8:
    // 0x257ee8: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x257ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x257eec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x257eecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ef0: 0x244500a0  addiu       $a1, $v0, 0xA0
    ctx->pc = 0x257ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x257ef4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x257ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ef8: 0x25080ce8  addiu       $t0, $t0, 0xCE8
    ctx->pc = 0x257ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3304));
    // 0x257efc: 0xc1234e0  jal         func_48D380
    ctx->pc = 0x257EFCu;
    SET_GPR_U32(ctx, 31, 0x257F04u);
    ctx->pc = 0x257F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257EFCu;
    // 0x257f00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D380u, 0x257EFCu, 0x257F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F04u;
label_257f04:
    // 0x257f04: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x257f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257f08: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F08u;
    SET_GPR_U32(ctx, 31, 0x257F10u);
    ctx->pc = 0x257F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F08u;
    // 0x257f0c: 0x24040051  addiu       $a0, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F08u, 0x257F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F10u;
label_257f10:
    // 0x257f10: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x257f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x257f14: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F14u;
    SET_GPR_U32(ctx, 31, 0x257F1Cu);
    ctx->pc = 0x257F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F14u;
    // 0x257f18: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F14u, 0x257F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F1Cu;
label_257f1c:
    // 0x257f1c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x257f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x257f20: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F20u;
    SET_GPR_U32(ctx, 31, 0x257F28u);
    ctx->pc = 0x257F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F20u;
    // 0x257f24: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F20u, 0x257F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F28u;
label_257f28:
    // 0x257f28: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x257f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257f2c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F2Cu;
    SET_GPR_U32(ctx, 31, 0x257F34u);
    ctx->pc = 0x257F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F2Cu;
    // 0x257f30: 0x24040052  addiu       $a0, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F2Cu, 0x257F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F34u;
label_257f34:
    // 0x257f34: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x257f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x257f38: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F38u;
    SET_GPR_U32(ctx, 31, 0x257F40u);
    ctx->pc = 0x257F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F38u;
    // 0x257f3c: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F38u, 0x257F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F40u;
label_257f40:
    // 0x257f40: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x257f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x257f44: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F44u;
    SET_GPR_U32(ctx, 31, 0x257F4Cu);
    ctx->pc = 0x257F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F44u;
    // 0x257f48: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F44u, 0x257F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F4Cu;
label_257f4c:
    // 0x257f4c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x257f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x257f50: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F50u;
    SET_GPR_U32(ctx, 31, 0x257F58u);
    ctx->pc = 0x257F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F50u;
    // 0x257f54: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F50u, 0x257F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F58u;
label_257f58:
    // 0x257f58: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x257f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257f5c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F5Cu;
    SET_GPR_U32(ctx, 31, 0x257F64u);
    ctx->pc = 0x257F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F5Cu;
    // 0x257f60: 0x24040062  addiu       $a0, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F5Cu, 0x257F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F64u;
label_257f64:
    // 0x257f64: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x257f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x257f68: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F68u;
    SET_GPR_U32(ctx, 31, 0x257F70u);
    ctx->pc = 0x257F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F68u;
    // 0x257f6c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F68u, 0x257F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F70u;
label_257f70:
    // 0x257f70: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x257f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x257f74: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F74u;
    SET_GPR_U32(ctx, 31, 0x257F7Cu);
    ctx->pc = 0x257F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F74u;
    // 0x257f78: 0x2404005b  addiu       $a0, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F74u, 0x257F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F7Cu;
label_257f7c:
    // 0x257f7c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x257f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x257f80: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F80u;
    SET_GPR_U32(ctx, 31, 0x257F88u);
    ctx->pc = 0x257F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F80u;
    // 0x257f84: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F80u, 0x257F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F88u;
label_257f88:
    // 0x257f88: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x257f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257f8c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F8Cu;
    SET_GPR_U32(ctx, 31, 0x257F94u);
    ctx->pc = 0x257F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F8Cu;
    // 0x257f90: 0x2404005d  addiu       $a0, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F8Cu, 0x257F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F94u;
label_257f94:
    // 0x257f94: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x257f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x257f98: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x257F98u;
    SET_GPR_U32(ctx, 31, 0x257FA0u);
    ctx->pc = 0x257F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F98u;
    // 0x257f9c: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x257F98u, 0x257FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FA0u;
label_257fa0:
    // 0x257fa0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x257fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257fa4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x257fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257fa8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x257fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257fac: 0x3e00008  jr          $ra
    ctx->pc = 0x257FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FACu;
        // 0x257fb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257FB4u;
    // 0x257fb4: 0x0  nop
    ctx->pc = 0x257fb4u;
    // NOP
}
