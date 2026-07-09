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

// Function: FUN_00682bd8
// Address: 0x682bd8 - 0x682c80
void FUN_00682bd8_0x682bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682bd8_0x682bd8");
#endif

    switch (ctx->pc) {
        case 0x682c1cu: goto label_682c1c;
        case 0x682c2cu: goto label_682c2c;
        case 0x682c50u: goto label_682c50;
        case 0x682c6cu: goto label_682c6c;
        default: break;
    }

    ctx->pc = 0x682bd8u;

    // 0x682bd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x682bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x682bdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x682bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x682be0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x682be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x682be4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x682be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x682be8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x682be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x682bec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x682becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682bf0: 0x8f83a64c  lw          $v1, -0x59B4($gp)
    ctx->pc = 0x682bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944332)));
    // 0x682bf4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x682bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682bf8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x682BF8u;
    {
        const bool branch_taken_0x682bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682BF8u;
        // 0x682bfc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682bf8) {
            ctx->pc = 0x682C58u;
            goto label_682c58;
        }
    }
    ctx->pc = 0x682C00u;
    // 0x682c00: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x682c00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c04: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x682c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x682c08: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x682c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c0c: 0x24a59788  addiu       $a1, $a1, -0x6878
    ctx->pc = 0x682c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940552));
    // 0x682c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x682c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x682C14u;
    SET_GPR_U32(ctx, 31, 0x682C1Cu);
    ctx->pc = 0x682C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682C14u;
    // 0x682c18: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x682C14u, 0x682C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682C1Cu;
label_682c1c:
    // 0x682c1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x682c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x682c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x682C24u;
    SET_GPR_U32(ctx, 31, 0x682C2Cu);
    ctx->pc = 0x682C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682C24u;
    // 0x682c28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x682C24u, 0x682C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682C2Cu;
label_682c2c:
    // 0x682c2c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x682c2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x682c30: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x682c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x682c34: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x682C34u;
    {
        const bool branch_taken_0x682c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x682c34) {
            ctx->pc = 0x682C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682C34u;
            // 0x682c38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682C70u;
            goto label_682c70;
        }
    }
    ctx->pc = 0x682C3Cu;
    // 0x682c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x682c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x682c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x682c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x682c48: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x682C48u;
    SET_GPR_U32(ctx, 31, 0x682C50u);
    ctx->pc = 0x682C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682C48u;
    // 0x682c4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x682C48u, 0x682C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682C50u;
label_682c50:
    // 0x682c50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x682C50u;
    {
        const bool branch_taken_0x682c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682C50u;
        // 0x682c54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682c50) {
            ctx->pc = 0x682C70u;
            goto label_682c70;
        }
    }
    ctx->pc = 0x682C58u;
label_682c58:
    // 0x682c58: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x682c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x682c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x682c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c60: 0x24a57d88  addiu       $a1, $a1, 0x7D88
    ctx->pc = 0x682c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32136));
    // 0x682c64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x682C64u;
    SET_GPR_U32(ctx, 31, 0x682C6Cu);
    ctx->pc = 0x682C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682C64u;
    // 0x682c68: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x682C64u, 0x682C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682C6Cu;
label_682c6c:
    // 0x682c6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x682c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_682c70:
    // 0x682c70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x682c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x682c74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x682c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x682c78: 0x3e00008  jr          $ra
    ctx->pc = 0x682C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682C78u;
        // 0x682c7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682C80u;
}
