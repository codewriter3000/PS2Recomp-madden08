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

// Function: FUN_0028eb98
// Address: 0x28eb98 - 0x28ec48
void FUN_0028eb98_0x28eb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028eb98_0x28eb98");
#endif

    switch (ctx->pc) {
        case 0x28ebdcu: goto label_28ebdc;
        case 0x28ebf4u: goto label_28ebf4;
        case 0x28ec10u: goto label_28ec10;
        case 0x28ec28u: goto label_28ec28;
        case 0x28ec30u: goto label_28ec30;
        default: break;
    }

    ctx->pc = 0x28eb98u;

    // 0x28eb98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28eb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28eb9c: 0x9782f8ba  lhu         $v0, -0x746($gp)
    ctx->pc = 0x28eb9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965434)));
    // 0x28eba0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28eba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x28eba4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28eba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28eba8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28eba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28ebac: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x28ebacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x28ebb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ebb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28ebb4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x28ebb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28ebb8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x28EBB8u;
    {
        const bool branch_taken_0x28ebb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EBB8u;
        // 0x28ebbc: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ebb8) {
            ctx->pc = 0x28EC30u;
            goto label_28ec30;
        }
    }
    ctx->pc = 0x28EBC0u;
    // 0x28ebc0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x28ebc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ebc4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x28ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28ebc8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x28ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x28ebcc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28ebccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ebd0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x28ebd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x28ebd4: 0xc0a3d9e  jal         func_28F678
    ctx->pc = 0x28EBD4u;
    SET_GPR_U32(ctx, 31, 0x28EBDCu);
    ctx->pc = 0x28EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EBD4u;
    // 0x28ebd8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F678u, 0x28EBD4u, 0x28EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EBDCu;
label_28ebdc:
    // 0x28ebdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28ebdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ebe0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x28ebe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28ebe4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x28ebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ebe8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28ebe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ebec: 0xc0a3dea  jal         func_28F7A8
    ctx->pc = 0x28EBECu;
    SET_GPR_U32(ctx, 31, 0x28EBF4u);
    ctx->pc = 0x28EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EBECu;
    // 0x28ebf0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F7A8u, 0x28EBECu, 0x28EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EBF4u;
label_28ebf4:
    // 0x28ebf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28ebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ebf8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28EBF8u;
    {
        const bool branch_taken_0x28ebf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EBF8u;
        // 0x28ebfc: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ebf8) {
            ctx->pc = 0x28EC18u;
            goto label_28ec18;
        }
    }
    ctx->pc = 0x28EC00u;
    // 0x28ec00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x28ec00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ec04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x28ec04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ec08: 0xc0a3e1a  jal         func_28F868
    ctx->pc = 0x28EC08u;
    SET_GPR_U32(ctx, 31, 0x28EC10u);
    ctx->pc = 0x28EC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EC08u;
    // 0x28ec0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F868u, 0x28EC08u, 0x28EC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EC10u;
label_28ec10:
    // 0x28ec10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28EC10u;
    {
        const bool branch_taken_0x28ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ec10) {
            ctx->pc = 0x28EC28u;
            goto label_28ec28;
        }
    }
    ctx->pc = 0x28EC18u;
label_28ec18:
    // 0x28ec18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x28ec18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ec1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x28ec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ec20: 0xc0a3eac  jal         func_28FAB0
    ctx->pc = 0x28EC20u;
    SET_GPR_U32(ctx, 31, 0x28EC28u);
    ctx->pc = 0x28EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EC20u;
    // 0x28ec24: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28FAB0u, 0x28EC20u, 0x28EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EC28u;
label_28ec28:
    // 0x28ec28: 0xc0a4264  jal         func_290990
    ctx->pc = 0x28EC28u;
    SET_GPR_U32(ctx, 31, 0x28EC30u);
    ctx->pc = 0x28EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EC28u;
    // 0x28ec2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x290990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290990u, 0x28EC28u, 0x28EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EC30u;
label_28ec30:
    // 0x28ec30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28ec30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ec34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28ec34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28ec38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28ec38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28ec3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28ec3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ec40: 0x3e00008  jr          $ra
    ctx->pc = 0x28EC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EC40u;
        // 0x28ec44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EC48u;
}
