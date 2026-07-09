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

// Function: sub_00533ED8
// Address: 0x533ed8 - 0x533f68
void sub_00533ED8_0x533ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00533ED8_0x533ed8");
#endif

    switch (ctx->pc) {
        case 0x533f00u: goto label_533f00;
        case 0x533f24u: goto label_533f24;
        case 0x533f44u: goto label_533f44;
        default: break;
    }

    ctx->pc = 0x533ed8u;

    // 0x533ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x533ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x533edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x533edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x533ee0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x533ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x533ee4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x533ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x533ee8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x533ee8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533eec: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x533EECu;
    {
        const bool branch_taken_0x533eec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x533EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533EECu;
        // 0x533ef0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533eec) {
            ctx->pc = 0x533F0Cu;
            goto label_533f0c;
        }
    }
    ctx->pc = 0x533EF4u;
    // 0x533ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533ef8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533EF8u;
    SET_GPR_U32(ctx, 31, 0x533F00u);
    ctx->pc = 0x533EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533EF8u;
    // 0x533efc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533EF8u, 0x533F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533F00u;
label_533f00:
    // 0x533f00: 0x27838d90  addiu       $v1, $gp, -0x7270
    ctx->pc = 0x533f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938000));
    // 0x533f04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x533F04u;
    {
        const bool branch_taken_0x533f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533F04u;
        // 0x533f08: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533f04) {
            ctx->pc = 0x533F4Cu;
            goto label_533f4c;
        }
    }
    ctx->pc = 0x533F0Cu;
label_533f0c:
    // 0x533f0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x533f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x533f10: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x533F10u;
    {
        const bool branch_taken_0x533f10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x533f10) {
            ctx->pc = 0x533F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533F10u;
            // 0x533f14: 0x84820000  lh          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533F30u;
            goto label_533f30;
        }
    }
    ctx->pc = 0x533F18u;
    // 0x533f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533f1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533F1Cu;
    SET_GPR_U32(ctx, 31, 0x533F24u);
    ctx->pc = 0x533F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533F1Cu;
    // 0x533f20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533F1Cu, 0x533F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533F24u;
label_533f24:
    // 0x533f24: 0x27838da8  addiu       $v1, $gp, -0x7258
    ctx->pc = 0x533f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938024));
    // 0x533f28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x533F28u;
    {
        const bool branch_taken_0x533f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533F28u;
        // 0x533f2c: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533f28) {
            ctx->pc = 0x533F4Cu;
            goto label_533f4c;
        }
    }
    ctx->pc = 0x533F30u;
label_533f30:
    // 0x533f30: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x533F30u;
    {
        const bool branch_taken_0x533f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533F30u;
        // 0x533f34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533f30) {
            ctx->pc = 0x533F58u;
            goto label_533f58;
        }
    }
    ctx->pc = 0x533F38u;
    // 0x533f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533f3c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533F3Cu;
    SET_GPR_U32(ctx, 31, 0x533F44u);
    ctx->pc = 0x533F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533F3Cu;
    // 0x533f40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533F3Cu, 0x533F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533F44u;
label_533f44:
    // 0x533f44: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x533f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x533f48: 0x27838dc8  addiu       $v1, $gp, -0x7238
    ctx->pc = 0x533f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938056));
label_533f4c:
    // 0x533f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x533f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x533f50: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x533f50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x533f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_533f58:
    // 0x533f58: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x533f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x533F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x533F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533F5Cu;
        // 0x533f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x533F64u;
    // 0x533f64: 0x0  nop
    ctx->pc = 0x533f64u;
    // NOP
}
