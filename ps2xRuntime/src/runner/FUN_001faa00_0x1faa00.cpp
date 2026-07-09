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

// Function: FUN_001faa00
// Address: 0x1faa00 - 0x1fab48
void FUN_001faa00_0x1faa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001faa00_0x1faa00");
#endif

    switch (ctx->pc) {
        case 0x1faa38u: goto label_1faa38;
        case 0x1faa50u: goto label_1faa50;
        case 0x1faa58u: goto label_1faa58;
        case 0x1faa70u: goto label_1faa70;
        case 0x1faa90u: goto label_1faa90;
        case 0x1faab8u: goto label_1faab8;
        case 0x1faad8u: goto label_1faad8;
        case 0x1fab00u: goto label_1fab00;
        default: break;
    }

    ctx->pc = 0x1faa00u;

    // 0x1faa00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1faa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1faa04: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1faa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1faa08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1faa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1faa0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1faa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa10: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1faa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1faa14: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1faa14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1faa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1faa1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1faa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1faa20: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1faa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1faa24: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1faa24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1faa28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1faa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1faa2c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1faa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1faa30: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FAA30u;
    SET_GPR_U32(ctx, 31, 0x1FAA38u);
    ctx->pc = 0x1FAA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA30u;
    // 0x1faa34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FAA30u, 0x1FAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA38u;
label_1faa38:
    // 0x1faa38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1faa38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa3c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1faa3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1faa40: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1FAA40u;
    {
        const bool branch_taken_0x1faa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA40u;
        // 0x1faa44: 0x3c160013  lui         $s6, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa40) {
            ctx->pc = 0x1FAB1Cu;
            goto label_1fab1c;
        }
    }
    ctx->pc = 0x1FAA48u;
    // 0x1faa48: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1faa48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1faa4c: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1faa4cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
label_1faa50:
    // 0x1faa50: 0xc194700  jal         func_651C00
    ctx->pc = 0x1FAA50u;
    SET_GPR_U32(ctx, 31, 0x1FAA58u);
    ctx->pc = 0x1FAA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA50u;
    // 0x1faa54: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1FAA50u, 0x1FAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA58u;
label_1faa58:
    // 0x1faa58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1faa58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa5c: 0x3c054e52  lui         $a1, 0x4E52
    ctx->pc = 0x1faa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20050 << 16));
    // 0x1faa60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1faa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa64: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x1faa64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x1faa68: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x1FAA68u;
    SET_GPR_U32(ctx, 31, 0x1FAA70u);
    ctx->pc = 0x1FAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA68u;
    // 0x1faa6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x1FAA68u, 0x1FAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA70u;
label_1faa70:
    // 0x1faa70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1faa70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa74: 0x56000024  bnel        $s0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FAA74u;
    {
        const bool branch_taken_0x1faa74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1faa74) {
            ctx->pc = 0x1FAA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAA74u;
            // 0x1faa78: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAB08u;
            goto label_1fab08;
        }
    }
    ctx->pc = 0x1FAA7Cu;
    // 0x1faa7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa80: 0x26c52928  addiu       $a1, $s6, 0x2928
    ctx->pc = 0x1faa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 10536));
    // 0x1faa84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1faa84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAA88u;
    SET_GPR_U32(ctx, 31, 0x1FAA90u);
    ctx->pc = 0x1FAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA88u;
    // 0x1faa8c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAA88u, 0x1FAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA90u;
label_1faa90:
    // 0x1faa90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1faa90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa94: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAA94u;
    {
        const bool branch_taken_0x1faa94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA94u;
        // 0x1faa98: 0x3c054252  lui         $a1, 0x4252 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16978 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa94) {
            ctx->pc = 0x1FAAA8u;
            goto label_1faaa8;
        }
    }
    ctx->pc = 0x1FAA9Cu;
    // 0x1faa9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1faa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1faaa0: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FAAA0u;
    {
        const bool branch_taken_0x1faaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x1faaa0) {
            ctx->pc = 0x1FAABCu;
            goto label_1faabc;
        }
    }
    ctx->pc = 0x1FAAA8u;
label_1faaa8:
    // 0x1faaa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1faaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faaac: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x1faaacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x1faab0: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x1FAAB0u;
    SET_GPR_U32(ctx, 31, 0x1FAAB8u);
    ctx->pc = 0x1FAAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAAB0u;
    // 0x1faab4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x1FAAB0u, 0x1FAAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAAB8u;
label_1faab8:
    // 0x1faab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1faab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1faabc:
    // 0x1faabc: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FAABCu;
    {
        const bool branch_taken_0x1faabc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1faabc) {
            ctx->pc = 0x1FAAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAABCu;
            // 0x1faac0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAB08u;
            goto label_1fab08;
        }
    }
    ctx->pc = 0x1FAAC4u;
    // 0x1faac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faac8: 0x26a5dcf0  addiu       $a1, $s5, -0x2310
    ctx->pc = 0x1faac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958320));
    // 0x1faacc: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1faaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1faad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAAD0u;
    SET_GPR_U32(ctx, 31, 0x1FAAD8u);
    ctx->pc = 0x1FAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAAD0u;
    // 0x1faad4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAAD0u, 0x1FAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAAD8u;
label_1faad8:
    // 0x1faad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1faad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faadc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAADCu;
    {
        const bool branch_taken_0x1faadc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAADCu;
        // 0x1faae0: 0x3c055452  lui         $a1, 0x5452 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faadc) {
            ctx->pc = 0x1FAAF0u;
            goto label_1faaf0;
        }
    }
    ctx->pc = 0x1FAAE4u;
    // 0x1faae4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1faae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1faae8: 0x50540007  beql        $v0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAAE8u;
    {
        const bool branch_taken_0x1faae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x1faae8) {
            ctx->pc = 0x1FAAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAAE8u;
            // 0x1faaec: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAB08u;
            goto label_1fab08;
        }
    }
    ctx->pc = 0x1FAAF0u;
label_1faaf0:
    // 0x1faaf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1faaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faaf4: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x1faaf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x1faaf8: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x1FAAF8u;
    SET_GPR_U32(ctx, 31, 0x1FAB00u);
    ctx->pc = 0x1FAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAAF8u;
    // 0x1faafc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x1FAAF8u, 0x1FAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB00u;
label_1fab00:
    // 0x1fab00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fab00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab04: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fab04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fab08:
    // 0x1fab08: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1fab08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1fab0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAB0Cu;
    {
        const bool branch_taken_0x1fab0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAB0Cu;
        // 0x1fab10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fab0c) {
            ctx->pc = 0x1FAB20u;
            goto label_1fab20;
        }
    }
    ctx->pc = 0x1FAB14u;
    // 0x1fab14: 0x1200ffce  beqz        $s0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1FAB14u;
    {
        const bool branch_taken_0x1fab14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fab14) {
            ctx->pc = 0x1FAA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1faa50;
        }
    }
    ctx->pc = 0x1FAB1Cu;
label_1fab1c:
    // 0x1fab1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fab1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fab20:
    // 0x1fab20: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1fab20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fab24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1fab24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fab28: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1fab28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fab2c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1fab2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fab30: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1fab30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fab34: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1fab34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fab38: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1fab38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fab3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fab3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fab40: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAB40u;
        // 0x1fab44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAB48u;
}
