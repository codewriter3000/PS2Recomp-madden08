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

// Function: FUN_006dea88
// Address: 0x6dea88 - 0x6deb90
void FUN_006dea88_0x6dea88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dea88_0x6dea88");
#endif

    switch (ctx->pc) {
        case 0x6deaa4u: goto label_6deaa4;
        case 0x6deab4u: goto label_6deab4;
        case 0x6deaf8u: goto label_6deaf8;
        case 0x6deb00u: goto label_6deb00;
        case 0x6deb20u: goto label_6deb20;
        case 0x6deb4cu: goto label_6deb4c;
        case 0x6deb68u: goto label_6deb68;
        default: break;
    }

    ctx->pc = 0x6dea88u;

    // 0x6dea88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dea88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dea8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dea90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dea94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6dea94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6dea98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dea98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dea9c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x6DEA9Cu;
    SET_GPR_U32(ctx, 31, 0x6DEAA4u);
    ctx->pc = 0x6DEAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEA9Cu;
    // 0x6deaa0: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x6DEA9Cu, 0x6DEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEAA4u;
label_6deaa4:
    // 0x6deaa4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6DEAA4u;
    {
        const bool branch_taken_0x6deaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEAA4u;
        // 0x6deaa8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deaa4) {
            ctx->pc = 0x6DEB54u;
            goto label_6deb54;
        }
    }
    ctx->pc = 0x6DEAACu;
    // 0x6deaac: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x6DEAACu;
    SET_GPR_U32(ctx, 31, 0x6DEAB4u);
    ctx->pc = 0x6DEAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEAACu;
    // 0x6deab0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x6DEAACu, 0x6DEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEAB4u;
label_6deab4:
    // 0x6deab4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6deab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6deab8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6deab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6deabc: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DEABCu;
    {
        const bool branch_taken_0x6deabc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6deabc) {
            ctx->pc = 0x6DEAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DEABCu;
            // 0x6deac0: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DEAC4u;
            goto label_6deac4;
        }
    }
    ctx->pc = 0x6DEAC4u;
label_6deac4:
    // 0x6deac4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6deac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6deac8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6deac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6deacc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6deaccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6dead0: 0x24a5bc40  addiu       $a1, $a1, -0x43C0
    ctx->pc = 0x6dead0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949952));
    // 0x6dead4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6dead4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6dead8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dead8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deadc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6deadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6deae0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6deae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deae4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6deae4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6deae8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6deae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deaec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6deaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6deaf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEAF0u;
    SET_GPR_U32(ctx, 31, 0x6DEAF8u);
    ctx->pc = 0x6DEAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEAF0u;
    // 0x6deaf4: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEAF0u, 0x6DEAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEAF8u;
label_6deaf8:
    // 0x6deaf8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x6deaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x6deafc: 0x0  nop
    ctx->pc = 0x6deafcu;
    // NOP
label_6deb00:
    // 0x6deb00: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6deb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6deb04: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x6deb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6deb08: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DEB08u;
    {
        const bool branch_taken_0x6deb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEB08u;
        // 0x6deb0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deb08) {
            ctx->pc = 0x6DEB38u;
            goto label_6deb38;
        }
    }
    ctx->pc = 0x6DEB10u;
    // 0x6deb10: 0x2605bc90  addiu       $a1, $s0, -0x4370
    ctx->pc = 0x6deb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950032));
    // 0x6deb14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6deb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deb18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEB18u;
    SET_GPR_U32(ctx, 31, 0x6DEB20u);
    ctx->pc = 0x6DEB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEB18u;
    // 0x6deb1c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEB18u, 0x6DEB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEB20u;
label_6deb20:
    // 0x6deb20: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6deb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6deb24: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6deb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6deb28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6deb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6deb2c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x6deb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6deb30: 0x1482fff3  bne         $a0, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6DEB30u;
    {
        const bool branch_taken_0x6deb30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEB30u;
        // 0x6deb34: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deb30) {
            ctx->pc = 0x6DEB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6deb00;
        }
    }
    ctx->pc = 0x6DEB38u;
label_6deb38:
    // 0x6deb38: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6deb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6deb3c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DEB3Cu;
    {
        const bool branch_taken_0x6deb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEB3Cu;
        // 0x6deb40: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deb3c) {
            ctx->pc = 0x6DEB6Cu;
            goto label_6deb6c;
        }
    }
    ctx->pc = 0x6DEB44u;
    // 0x6deb44: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6DEB44u;
    SET_GPR_U32(ctx, 31, 0x6DEB4Cu);
    ctx->pc = 0x6DEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEB44u;
    // 0x6deb48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6DEB44u, 0x6DEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEB4Cu;
label_6deb4c:
    // 0x6deb4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DEB4Cu;
    {
        const bool branch_taken_0x6deb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEB4Cu;
        // 0x6deb50: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deb4c) {
            ctx->pc = 0x6DEB6Cu;
            goto label_6deb6c;
        }
    }
    ctx->pc = 0x6DEB54u;
label_6deb54:
    // 0x6deb54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6deb54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deb58: 0x24a5bd58  addiu       $a1, $a1, -0x42A8
    ctx->pc = 0x6deb58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950232));
    // 0x6deb5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6deb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deb60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEB60u;
    SET_GPR_U32(ctx, 31, 0x6DEB68u);
    ctx->pc = 0x6DEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEB60u;
    // 0x6deb64: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEB60u, 0x6DEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEB68u;
label_6deb68:
    // 0x6deb68: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6deb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_6deb6c:
    // 0x6deb6c: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x6deb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x6deb70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6deb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6deb74: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x6deb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6deb78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6deb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6deb7c: 0x2c630020  sltiu       $v1, $v1, 0x20
    ctx->pc = 0x6deb7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6deb80: 0x24420044  addiu       $v0, $v0, 0x44
    ctx->pc = 0x6deb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x6deb84: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x6deb84u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6deb88: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEB88u;
        // 0x6deb8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEB90u;
}
