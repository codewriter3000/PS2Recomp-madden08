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

// Function: sub_00699F18
// Address: 0x699f18 - 0x699ff0
void sub_00699F18_0x699f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699F18_0x699f18");
#endif

    switch (ctx->pc) {
        case 0x699f60u: goto label_699f60;
        case 0x699f70u: goto label_699f70;
        case 0x699f80u: goto label_699f80;
        case 0x699f98u: goto label_699f98;
        case 0x699fa8u: goto label_699fa8;
        case 0x699fb8u: goto label_699fb8;
        case 0x699fc8u: goto label_699fc8;
        default: break;
    }

    ctx->pc = 0x699f18u;

    // 0x699f18: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x699f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x699f1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699f1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x699f20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x699f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x699f24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x699f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x699f28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x699f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x699f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699f30: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x699f30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x699f34: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x699F34u;
    {
        const bool branch_taken_0x699f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x699F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F34u;
        // 0x699f38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699f34) {
            ctx->pc = 0x699FD0u;
            goto label_699fd0;
        }
    }
    ctx->pc = 0x699F3Cu;
    // 0x699f3c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x699f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x699f40: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x699f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x699f44: 0x2442f540  addiu       $v0, $v0, -0xAC0
    ctx->pc = 0x699f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964544));
    // 0x699f48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x699f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699f4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x699f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x699f50: 0x800008  jr          $a0
    ctx->pc = 0x699F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x699F58u: goto label_699f58;
            case 0x699F68u: goto label_699f68;
            case 0x699F78u: goto label_699f78;
            case 0x699F88u: goto label_699f88;
            case 0x699FA0u: goto label_699fa0;
            case 0x699FB0u: goto label_699fb0;
            case 0x699FC0u: goto label_699fc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699F50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x699F58u;
label_699f58:
    // 0x699f58: 0xc1a67fc  jal         func_699FF0
    ctx->pc = 0x699F58u;
    SET_GPR_U32(ctx, 31, 0x699F60u);
    ctx->pc = 0x699FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699FF0u, 0x699F58u, 0x699F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699F60u;
label_699f60:
    // 0x699f60: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x699F60u;
    {
        const bool branch_taken_0x699f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F60u;
        // 0x699f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699f60) {
            ctx->pc = 0x699FDCu;
            goto label_699fdc;
        }
    }
    ctx->pc = 0x699F68u;
label_699f68:
    // 0x699f68: 0xc1a6764  jal         func_699D90
    ctx->pc = 0x699F68u;
    SET_GPR_U32(ctx, 31, 0x699F70u);
    ctx->pc = 0x699D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699D90u, 0x699F68u, 0x699F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699F70u;
label_699f70:
    // 0x699f70: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x699F70u;
    {
        const bool branch_taken_0x699f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F70u;
        // 0x699f74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699f70) {
            ctx->pc = 0x699FD8u;
            goto label_699fd8;
        }
    }
    ctx->pc = 0x699F78u;
label_699f78:
    // 0x699f78: 0xc1a6760  jal         func_699D80
    ctx->pc = 0x699F78u;
    SET_GPR_U32(ctx, 31, 0x699F80u);
    ctx->pc = 0x699D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699D80u, 0x699F78u, 0x699F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699F80u;
label_699f80:
    // 0x699f80: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x699F80u;
    {
        const bool branch_taken_0x699f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F80u;
        // 0x699f84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699f80) {
            ctx->pc = 0x699FD8u;
            goto label_699fd8;
        }
    }
    ctx->pc = 0x699F88u;
label_699f88:
    // 0x699f88: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x699f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x699f8c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x699f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x699f90: 0xc1a6766  jal         func_699D98
    ctx->pc = 0x699F90u;
    SET_GPR_U32(ctx, 31, 0x699F98u);
    ctx->pc = 0x699F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699F90u;
    // 0x699f94: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699D98u, 0x699F90u, 0x699F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699F98u;
label_699f98:
    // 0x699f98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x699F98u;
    {
        const bool branch_taken_0x699f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F98u;
        // 0x699f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699f98) {
            ctx->pc = 0x699FDCu;
            goto label_699fdc;
        }
    }
    ctx->pc = 0x699FA0u;
label_699fa0:
    // 0x699fa0: 0xc1a6772  jal         func_699DC8
    ctx->pc = 0x699FA0u;
    SET_GPR_U32(ctx, 31, 0x699FA8u);
    ctx->pc = 0x699FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699FA0u;
    // 0x699fa4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699DC8u, 0x699FA0u, 0x699FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699FA8u;
label_699fa8:
    // 0x699fa8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x699FA8u;
    {
        const bool branch_taken_0x699fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699FA8u;
        // 0x699fac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699fa8) {
            ctx->pc = 0x699FD8u;
            goto label_699fd8;
        }
    }
    ctx->pc = 0x699FB0u;
label_699fb0:
    // 0x699fb0: 0xc1a678e  jal         func_699E38
    ctx->pc = 0x699FB0u;
    SET_GPR_U32(ctx, 31, 0x699FB8u);
    ctx->pc = 0x699FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699FB0u;
    // 0x699fb4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699E38u, 0x699FB0u, 0x699FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699FB8u;
label_699fb8:
    // 0x699fb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x699FB8u;
    {
        const bool branch_taken_0x699fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699FB8u;
        // 0x699fbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699fb8) {
            ctx->pc = 0x699FD8u;
            goto label_699fd8;
        }
    }
    ctx->pc = 0x699FC0u;
label_699fc0:
    // 0x699fc0: 0xc1a67ac  jal         func_699EB0
    ctx->pc = 0x699FC0u;
    SET_GPR_U32(ctx, 31, 0x699FC8u);
    ctx->pc = 0x699FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699FC0u;
    // 0x699fc4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699EB0u, 0x699FC0u, 0x699FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699FC8u;
label_699fc8:
    // 0x699fc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x699FC8u;
    {
        const bool branch_taken_0x699fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699FC8u;
        // 0x699fcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699fc8) {
            ctx->pc = 0x699FD8u;
            goto label_699fd8;
        }
    }
    ctx->pc = 0x699FD0u;
label_699fd0:
    // 0x699fd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x699FD0u;
    {
        const bool branch_taken_0x699fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699FD0u;
        // 0x699fd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699fd0) {
            ctx->pc = 0x699FDCu;
            goto label_699fdc;
        }
    }
    ctx->pc = 0x699FD8u;
label_699fd8:
    // 0x699fd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699fdc:
    // 0x699fdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x699fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x699FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699FE4u;
        // 0x699fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699FECu;
    // 0x699fec: 0x0  nop
    ctx->pc = 0x699fecu;
    // NOP
}
