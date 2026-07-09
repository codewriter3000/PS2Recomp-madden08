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

// Function: sub_00824F20
// Address: 0x824f20 - 0x824fd0
void sub_00824F20_0x824f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824F20_0x824f20");
#endif

    switch (ctx->pc) {
        case 0x824f38u: goto label_824f38;
        case 0x824f58u: goto label_824f58;
        case 0x824f70u: goto label_824f70;
        case 0x824f78u: goto label_824f78;
        case 0x824f80u: goto label_824f80;
        case 0x824f8cu: goto label_824f8c;
        case 0x824f90u: goto label_824f90;
        case 0x824f98u: goto label_824f98;
        case 0x824fa8u: goto label_824fa8;
        default: break;
    }

    ctx->pc = 0x824f20u;

    // 0x824f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x824f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x824f24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x824f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x824f28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x824f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x824f2c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x824f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x824f30: 0xc2093ae  jal         func_824EB8
    ctx->pc = 0x824F30u;
    SET_GPR_U32(ctx, 31, 0x824F38u);
    ctx->pc = 0x824F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F30u;
    // 0x824f34: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824EB8u, 0x824F30u, 0x824F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F38u;
label_824f38:
    // 0x824f38: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x824F38u;
    {
        const bool branch_taken_0x824f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x824F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824F38u;
        // 0x824f3c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824f38) {
            ctx->pc = 0x824FB4u;
            goto label_824fb4;
        }
    }
    ctx->pc = 0x824F40u;
    // 0x824f40: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x824f40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x824f44: 0x245004e8  addiu       $s0, $v0, 0x4E8
    ctx->pc = 0x824f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1256));
    // 0x824f48: 0x8c4404e8  lw          $a0, 0x4E8($v0)
    ctx->pc = 0x824f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1256)));
    // 0x824f4c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x824f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x824f50: 0xc209394  jal         func_824E50
    ctx->pc = 0x824F50u;
    SET_GPR_U32(ctx, 31, 0x824F58u);
    ctx->pc = 0x824F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F50u;
    // 0x824f54: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824E50u, 0x824F50u, 0x824F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F58u;
label_824f58:
    // 0x824f58: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x824f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x824f5c: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x824f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x824f60: 0x240607a8  addiu       $a2, $zero, 0x7A8
    ctx->pc = 0x824f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1960));
    // 0x824f64: 0x24a5fd40  addiu       $a1, $a1, -0x2C0
    ctx->pc = 0x824f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966592));
    // 0x824f68: 0xc209398  jal         func_824E60
    ctx->pc = 0x824F68u;
    SET_GPR_U32(ctx, 31, 0x824F70u);
    ctx->pc = 0x824F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F68u;
    // 0x824f6c: 0x34844000  ori         $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x824E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824E60u, 0x824F68u, 0x824F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F70u;
label_824f70:
    // 0x824f70: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x824F70u;
    SET_GPR_U32(ctx, 31, 0x824F78u);
    ctx->pc = 0x824F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F70u;
    // 0x824f74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x824F70u, 0x824F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F78u;
label_824f78:
    // 0x824f78: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x824F78u;
    SET_GPR_U32(ctx, 31, 0x824F80u);
    ctx->pc = 0x824F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F78u;
    // 0x824f7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x824F78u, 0x824F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F80u;
label_824f80:
    // 0x824f80: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x824f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x824f84: 0xc209394  jal         func_824E50
    ctx->pc = 0x824F84u;
    SET_GPR_U32(ctx, 31, 0x824F8Cu);
    ctx->pc = 0x824F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F84u;
    // 0x824f88: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824E50u, 0x824F84u, 0x824F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F8Cu;
label_824f8c:
    // 0x824f8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x824f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_824f90:
    // 0x824f90: 0xc2093aa  jal         func_824EA8
    ctx->pc = 0x824F90u;
    SET_GPR_U32(ctx, 31, 0x824F98u);
    ctx->pc = 0x824F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824F90u;
    // 0x824f94: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824EA8u, 0x824F90u, 0x824F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824F98u;
label_824f98:
    // 0x824f98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x824f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x824f9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x824f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824fa0: 0xc209394  jal         func_824E50
    ctx->pc = 0x824FA0u;
    SET_GPR_U32(ctx, 31, 0x824FA8u);
    ctx->pc = 0x824FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824FA0u;
    // 0x824fa4: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824E50u, 0x824FA0u, 0x824FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824FA8u;
label_824fa8:
    // 0x824fa8: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x824fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x824fac: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x824FACu;
    {
        const bool branch_taken_0x824fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x824fac) {
            ctx->pc = 0x824FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x824FACu;
            // 0x824fb0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x824F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824f90;
        }
    }
    ctx->pc = 0x824FB4u;
label_824fb4:
    // 0x824fb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x824fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x824fb8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x824fb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x824fbc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x824fbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x824fc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x824fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x824FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824FC4u;
        // 0x824fc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824FCCu;
    // 0x824fcc: 0x0  nop
    ctx->pc = 0x824fccu;
    // NOP
}
