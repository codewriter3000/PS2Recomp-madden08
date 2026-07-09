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

// Function: sub_004FBBC8
// Address: 0x4fbbc8 - 0x4fbcc8
void sub_004FBBC8_0x4fbbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FBBC8_0x4fbbc8");
#endif

    switch (ctx->pc) {
        case 0x4fbbfcu: goto label_4fbbfc;
        case 0x4fbc10u: goto label_4fbc10;
        case 0x4fbc44u: goto label_4fbc44;
        case 0x4fbc68u: goto label_4fbc68;
        case 0x4fbc84u: goto label_4fbc84;
        case 0x4fbc90u: goto label_4fbc90;
        case 0x4fbca0u: goto label_4fbca0;
        default: break;
    }

    ctx->pc = 0x4fbbc8u;

    // 0x4fbbc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4fbbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4fbbcc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4fbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fbbd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4fbbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4fbbd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4fbbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4fbbd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fbbd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbbdc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4fbbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4fbbe0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4fbbe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fbbe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fbbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fbbe8: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x4fbbe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4fbbec: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FBBECu;
    {
        const bool branch_taken_0x4fbbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBBECu;
        // 0x4fbbf0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbbec) {
            ctx->pc = 0x4FBC50u;
            goto label_4fbc50;
        }
    }
    ctx->pc = 0x4FBBF4u;
    // 0x4fbbf4: 0xc1521a0  jal         func_548680
    ctx->pc = 0x4FBBF4u;
    SET_GPR_U32(ctx, 31, 0x4FBBFCu);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x4FBBF4u, 0x4FBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBBFCu;
label_4fbbfc:
    // 0x4fbbfc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4FBBFCu;
    {
        const bool branch_taken_0x4fbbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBBFCu;
        // 0x4fbc00: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbbfc) {
            ctx->pc = 0x4FBC58u;
            goto label_4fbc58;
        }
    }
    ctx->pc = 0x4FBC04u;
    // 0x4fbc04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fbc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbc08: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FBC08u;
    SET_GPR_U32(ctx, 31, 0x4FBC10u);
    ctx->pc = 0x4FBC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBC08u;
    // 0x4fbc0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x4FBC08u, 0x4FBC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBC10u;
label_4fbc10:
    // 0x4fbc10: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FBC10u;
    {
        const bool branch_taken_0x4fbc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBC10u;
        // 0x4fbc14: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbc10) {
            ctx->pc = 0x4FBC58u;
            goto label_4fbc58;
        }
    }
    ctx->pc = 0x4FBC18u;
    // 0x4fbc18: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4fbc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4fbc1c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4fbc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4fbc20: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FBC20u;
    {
        const bool branch_taken_0x4fbc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fbc20) {
            ctx->pc = 0x4FBC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBC20u;
            // 0x4fbc24: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBC3Cu;
            goto label_4fbc3c;
        }
    }
    ctx->pc = 0x4FBC28u;
    // 0x4fbc28: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x4fbc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x4fbc2c: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x4fbc2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x4fbc30: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FBC30u;
    {
        const bool branch_taken_0x4fbc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fbc30) {
            ctx->pc = 0x4FBC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBC30u;
            // 0x4fbc34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBC50u;
            goto label_4fbc50;
        }
    }
    ctx->pc = 0x4FBC38u;
    // 0x4fbc38: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4fbc38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_4fbc3c:
    // 0x4fbc3c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4FBC3Cu;
    SET_GPR_U32(ctx, 31, 0x4FBC44u);
    ctx->pc = 0x4FBC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBC3Cu;
    // 0x4fbc40: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4FBC3Cu, 0x4FBC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBC44u;
label_4fbc44:
    // 0x4fbc44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FBC44u;
    {
        const bool branch_taken_0x4fbc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBC44u;
        // 0x4fbc48: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbc44) {
            ctx->pc = 0x4FBC58u;
            goto label_4fbc58;
        }
    }
    ctx->pc = 0x4FBC4Cu;
    // 0x4fbc4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fbc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fbc50:
    // 0x4fbc50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4fbc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4fbc54: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4fbc54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_4fbc58:
    // 0x4fbc58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FBC58u;
    {
        const bool branch_taken_0x4fbc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBC58u;
        // 0x4fbc5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbc58) {
            ctx->pc = 0x4FBC70u;
            goto label_4fbc70;
        }
    }
    ctx->pc = 0x4FBC60u;
    // 0x4fbc60: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4FBC60u;
    SET_GPR_U32(ctx, 31, 0x4FBC68u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4FBC60u, 0x4FBC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBC68u;
label_4fbc68:
    // 0x4fbc68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FBC68u;
    {
        const bool branch_taken_0x4fbc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBC68u;
        // 0x4fbc6c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbc68) {
            ctx->pc = 0x4FBC74u;
            goto label_4fbc74;
        }
    }
    ctx->pc = 0x4FBC70u;
label_4fbc70:
    // 0x4fbc70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4fbc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4fbc74:
    // 0x4fbc74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FBC74u;
    {
        const bool branch_taken_0x4fbc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbc74) {
            ctx->pc = 0x4FBC88u;
            goto label_4fbc88;
        }
    }
    ctx->pc = 0x4FBC7Cu;
    // 0x4fbc7c: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4FBC7Cu;
    SET_GPR_U32(ctx, 31, 0x4FBC84u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4FBC7Cu, 0x4FBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBC84u;
label_4fbc84:
    // 0x4fbc84: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x4fbc84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_4fbc88:
    // 0x4fbc88: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x4FBC88u;
    SET_GPR_U32(ctx, 31, 0x4FBC90u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x4FBC88u, 0x4FBC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBC90u;
label_4fbc90:
    // 0x4fbc90: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FBC90u;
    {
        const bool branch_taken_0x4fbc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBC90u;
        // 0x4fbc94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbc90) {
            ctx->pc = 0x4FBCACu;
            goto label_4fbcac;
        }
    }
    ctx->pc = 0x4FBC98u;
    // 0x4fbc98: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FBC98u;
    SET_GPR_U32(ctx, 31, 0x4FBCA0u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FBC98u, 0x4FBCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBCA0u;
label_4fbca0:
    // 0x4fbca0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4fbca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4fbca4: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x4fbca4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x4fbca8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4fbca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fbcac:
    // 0x4fbcac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4fbcacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fbcb0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4fbcb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fbcb4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4fbcb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fbcb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fbcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fbcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x4FBCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FBCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBCBCu;
        // 0x4fbcc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FBCC4u;
    // 0x4fbcc4: 0x0  nop
    ctx->pc = 0x4fbcc4u;
    // NOP
}
