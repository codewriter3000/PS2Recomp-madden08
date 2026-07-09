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

// Function: FUN_00414e60
// Address: 0x414e60 - 0x414f48
void FUN_00414e60_0x414e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414e60_0x414e60");
#endif

    switch (ctx->pc) {
        case 0x414ea4u: goto label_414ea4;
        case 0x414ec0u: goto label_414ec0;
        case 0x414ed8u: goto label_414ed8;
        case 0x414ee8u: goto label_414ee8;
        case 0x414ef8u: goto label_414ef8;
        case 0x414f0cu: goto label_414f0c;
        case 0x414f18u: goto label_414f18;
        case 0x414f2cu: goto label_414f2c;
        default: break;
    }

    ctx->pc = 0x414e60u;

    // 0x414e60: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414e64: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414e64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x414e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x414e6c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414e70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x414e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x414e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414e78: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414e7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414e80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414e84: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414e84u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414e88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414e90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414e94: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414e94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414e98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414e9c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414E9Cu;
    SET_GPR_U32(ctx, 31, 0x414EA4u);
    ctx->pc = 0x414EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414E9Cu;
    // 0x414ea0: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414E9Cu, 0x414EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EA4u;
label_414ea4:
    // 0x414ea4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x414ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x414ea8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x414ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x414eac: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x414eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x414eb0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x414EB0u;
    {
        const bool branch_taken_0x414eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EB0u;
        // 0x414eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414eb0) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414EB8u;
    // 0x414eb8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414EB8u;
    SET_GPR_U32(ctx, 31, 0x414EC0u);
    ctx->pc = 0x414EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414EB8u;
    // 0x414ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414EB8u, 0x414EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EC0u;
label_414ec0:
    // 0x414ec0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x414ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x414ec4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414ec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414ec8: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x414EC8u;
    {
        const bool branch_taken_0x414ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EC8u;
        // 0x414ecc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ec8) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414ED0u;
    // 0x414ed0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414ED0u;
    SET_GPR_U32(ctx, 31, 0x414ED8u);
    ctx->pc = 0x414ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414ED0u;
    // 0x414ed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414ED0u, 0x414ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414ED8u;
label_414ed8:
    // 0x414ed8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414ED8u;
    {
        const bool branch_taken_0x414ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x414ed8) {
            ctx->pc = 0x414EF0u;
            goto label_414ef0;
        }
    }
    ctx->pc = 0x414EE0u;
    // 0x414ee0: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414EE0u;
    SET_GPR_U32(ctx, 31, 0x414EE8u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414EE0u, 0x414EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EE8u;
label_414ee8:
    // 0x414ee8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x414EE8u;
    {
        const bool branch_taken_0x414ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EE8u;
        // 0x414eec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ee8) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414EF0u;
label_414ef0:
    // 0x414ef0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414EF0u;
    SET_GPR_U32(ctx, 31, 0x414EF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414EF0u, 0x414EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414EF8u;
label_414ef8:
    // 0x414ef8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x414ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414efc: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x414EFCu;
    {
        const bool branch_taken_0x414efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x414F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414EFCu;
        // 0x414f00: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414efc) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414F04u;
    // 0x414f04: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414F04u;
    SET_GPR_U32(ctx, 31, 0x414F0Cu);
    ctx->pc = 0x414F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414F04u;
    // 0x414f08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414F04u, 0x414F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F0Cu;
label_414f0c:
    // 0x414f0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414f10: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414F10u;
    SET_GPR_U32(ctx, 31, 0x414F18u);
    ctx->pc = 0x414F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414F10u;
    // 0x414f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414F10u, 0x414F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F18u;
label_414f18:
    // 0x414f18: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x414f18u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414f1c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414F1Cu;
    {
        const bool branch_taken_0x414f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x414F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414F1Cu;
        // 0x414f20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414f1c) {
            ctx->pc = 0x414F38u;
            goto label_414f38;
        }
    }
    ctx->pc = 0x414F24u;
    // 0x414f24: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x414F24u;
    SET_GPR_U32(ctx, 31, 0x414F2Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x414F24u, 0x414F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F2Cu;
label_414f2c:
    // 0x414f2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x414f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x414f30: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x414f30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x414f34: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x414f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_414f38:
    // 0x414f38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x414f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414f40: 0x3e00008  jr          $ra
    ctx->pc = 0x414F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414F40u;
        // 0x414f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414F48u;
}
