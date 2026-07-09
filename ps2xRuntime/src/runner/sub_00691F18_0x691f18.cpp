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

// Function: sub_00691F18
// Address: 0x691f18 - 0x692020
void sub_00691F18_0x691f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691F18_0x691f18");
#endif

    switch (ctx->pc) {
        case 0x691f40u: goto label_691f40;
        case 0x691f70u: goto label_691f70;
        case 0x691f80u: goto label_691f80;
        case 0x691f90u: goto label_691f90;
        case 0x691fccu: goto label_691fcc;
        case 0x691fe4u: goto label_691fe4;
        case 0x691ffcu: goto label_691ffc;
        case 0x692004u: goto label_692004;
        default: break;
    }

    ctx->pc = 0x691f18u;

    // 0x691f18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x691f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x691f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x691f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x691f20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x691f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x691f24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x691f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691f28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x691f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691f2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x691f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x691f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691f34: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x691f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x691f38: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x691F38u;
    SET_GPR_U32(ctx, 31, 0x691F40u);
    ctx->pc = 0x691F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691F38u;
    // 0x691f3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x691F38u, 0x691F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691F40u;
label_691f40:
    // 0x691f40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x691f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691f44: 0x2e420009  sltiu       $v0, $s2, 0x9
    ctx->pc = 0x691f44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x691f48: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x691F48u;
    {
        const bool branch_taken_0x691f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691F48u;
        // 0x691f4c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691f48) {
            ctx->pc = 0x691FFCu;
            goto label_691ffc;
        }
    }
    ctx->pc = 0x691F50u;
    // 0x691f50: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x691f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x691f54: 0x2442db60  addiu       $v0, $v0, -0x24A0
    ctx->pc = 0x691f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957920));
    // 0x691f58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691f5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691f60: 0x800008  jr          $a0
    ctx->pc = 0x691F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691F68u: goto label_691f68;
            case 0x691F78u: goto label_691f78;
            case 0x691F88u: goto label_691f88;
            case 0x691F98u: goto label_691f98;
            case 0x691FA4u: goto label_691fa4;
            case 0x691FB0u: goto label_691fb0;
            case 0x691FBCu: goto label_691fbc;
            case 0x691FD4u: goto label_691fd4;
            case 0x691FECu: goto label_691fec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691F60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691F68u;
label_691f68:
    // 0x691f68: 0xc1a4708  jal         func_691C20
    ctx->pc = 0x691F68u;
    SET_GPR_U32(ctx, 31, 0x691F70u);
    ctx->pc = 0x691F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691F68u;
    // 0x691f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691C20u, 0x691F68u, 0x691F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691F70u;
label_691f70:
    // 0x691f70: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x691F70u;
    {
        const bool branch_taken_0x691f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x691f70) {
            ctx->pc = 0x691FFCu;
            goto label_691ffc;
        }
    }
    ctx->pc = 0x691F78u;
label_691f78:
    // 0x691f78: 0xc1a4720  jal         func_691C80
    ctx->pc = 0x691F78u;
    SET_GPR_U32(ctx, 31, 0x691F80u);
    ctx->pc = 0x691F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691F78u;
    // 0x691f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691C80u, 0x691F78u, 0x691F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691F80u;
label_691f80:
    // 0x691f80: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x691F80u;
    {
        const bool branch_taken_0x691f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x691f80) {
            ctx->pc = 0x691FFCu;
            goto label_691ffc;
        }
    }
    ctx->pc = 0x691F88u;
label_691f88:
    // 0x691f88: 0xc1a4758  jal         func_691D60
    ctx->pc = 0x691F88u;
    SET_GPR_U32(ctx, 31, 0x691F90u);
    ctx->pc = 0x691F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691F88u;
    // 0x691f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691D60u, 0x691F88u, 0x691F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691F90u;
label_691f90:
    // 0x691f90: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x691F90u;
    {
        const bool branch_taken_0x691f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x691f90) {
            ctx->pc = 0x691FFCu;
            goto label_691ffc;
        }
    }
    ctx->pc = 0x691F98u;
label_691f98:
    // 0x691f98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x691f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691f9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x691F9Cu;
    {
        const bool branch_taken_0x691f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691F9Cu;
        // 0x691fa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691f9c) {
            ctx->pc = 0x691FDCu;
            goto label_691fdc;
        }
    }
    ctx->pc = 0x691FA4u;
label_691fa4:
    // 0x691fa4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x691fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691fa8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x691FA8u;
    {
        const bool branch_taken_0x691fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691FA8u;
        // 0x691fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691fa8) {
            ctx->pc = 0x691FC4u;
            goto label_691fc4;
        }
    }
    ctx->pc = 0x691FB0u;
label_691fb0:
    // 0x691fb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x691fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691fb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x691FB4u;
    {
        const bool branch_taken_0x691fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691FB4u;
        // 0x691fb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691fb4) {
            ctx->pc = 0x691FDCu;
            goto label_691fdc;
        }
    }
    ctx->pc = 0x691FBCu;
label_691fbc:
    // 0x691fbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x691fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691fc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x691fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_691fc4:
    // 0x691fc4: 0xc1a476e  jal         func_691DB8
    ctx->pc = 0x691FC4u;
    SET_GPR_U32(ctx, 31, 0x691FCCu);
    ctx->pc = 0x691FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691FC4u;
    // 0x691fc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691DB8u, 0x691FC4u, 0x691FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691FCCu;
label_691fcc:
    // 0x691fcc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x691FCCu;
    {
        const bool branch_taken_0x691fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x691fcc) {
            ctx->pc = 0x691FFCu;
            goto label_691ffc;
        }
    }
    ctx->pc = 0x691FD4u;
label_691fd4:
    // 0x691fd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x691fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691fd8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x691fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_691fdc:
    // 0x691fdc: 0xc1a476e  jal         func_691DB8
    ctx->pc = 0x691FDCu;
    SET_GPR_U32(ctx, 31, 0x691FE4u);
    ctx->pc = 0x691FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691FDCu;
    // 0x691fe0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691DB8u, 0x691FDCu, 0x691FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691FE4u;
label_691fe4:
    // 0x691fe4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x691FE4u;
    {
        const bool branch_taken_0x691fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x691fe4) {
            ctx->pc = 0x691FFCu;
            goto label_691ffc;
        }
    }
    ctx->pc = 0x691FECu;
label_691fec:
    // 0x691fec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x691fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691ff0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x691ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x691ff4: 0xc1a476e  jal         func_691DB8
    ctx->pc = 0x691FF4u;
    SET_GPR_U32(ctx, 31, 0x691FFCu);
    ctx->pc = 0x691FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691FF4u;
    // 0x691ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691DB8u, 0x691FF4u, 0x691FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691FFCu;
label_691ffc:
    // 0x691ffc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x691FFCu;
    SET_GPR_U32(ctx, 31, 0x692004u);
    ctx->pc = 0x692000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691FFCu;
    // 0x692000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x691FFCu, 0x692004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692004u;
label_692004:
    // 0x692004: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x692004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x692008: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x692008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69200c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69200cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x692010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692014: 0x3e00008  jr          $ra
    ctx->pc = 0x692014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692014u;
        // 0x692018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69201Cu;
    // 0x69201c: 0x0  nop
    ctx->pc = 0x69201cu;
    // NOP
}
