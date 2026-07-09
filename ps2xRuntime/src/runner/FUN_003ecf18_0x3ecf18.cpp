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

// Function: FUN_003ecf18
// Address: 0x3ecf18 - 0x3ed0f8
void FUN_003ecf18_0x3ecf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ecf18_0x3ecf18");
#endif

    switch (ctx->pc) {
        case 0x3ecf64u: goto label_3ecf64;
        case 0x3ecf74u: goto label_3ecf74;
        case 0x3ecf98u: goto label_3ecf98;
        case 0x3ecfacu: goto label_3ecfac;
        case 0x3ecfc8u: goto label_3ecfc8;
        case 0x3ecfdcu: goto label_3ecfdc;
        case 0x3ecff0u: goto label_3ecff0;
        case 0x3ecffcu: goto label_3ecffc;
        case 0x3ed010u: goto label_3ed010;
        case 0x3ed01cu: goto label_3ed01c;
        case 0x3ed038u: goto label_3ed038;
        case 0x3ed050u: goto label_3ed050;
        case 0x3ed060u: goto label_3ed060;
        case 0x3ed078u: goto label_3ed078;
        case 0x3ed090u: goto label_3ed090;
        case 0x3ed0a0u: goto label_3ed0a0;
        case 0x3ed0bcu: goto label_3ed0bc;
        case 0x3ed0d0u: goto label_3ed0d0;
        case 0x3ed0d8u: goto label_3ed0d8;
        default: break;
    }

    ctx->pc = 0x3ecf18u;

    // 0x3ecf18: 0x27bded90  addiu       $sp, $sp, -0x1270
    ctx->pc = 0x3ecf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962576));
    // 0x3ecf1c: 0x7fb01260  sq          $s0, 0x1260($sp)
    ctx->pc = 0x3ecf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4704), GPR_VEC(ctx, 16));
    // 0x3ecf20: 0x7fb21240  sq          $s2, 0x1240($sp)
    ctx->pc = 0x3ecf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4672), GPR_VEC(ctx, 18));
    // 0x3ecf24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ecf24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecf28: 0x7fb11250  sq          $s1, 0x1250($sp)
    ctx->pc = 0x3ecf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4688), GPR_VEC(ctx, 17));
    // 0x3ecf2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ecf2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecf30: 0x7fb31230  sq          $s3, 0x1230($sp)
    ctx->pc = 0x3ecf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4656), GPR_VEC(ctx, 19));
    // 0x3ecf34: 0x7fb41220  sq          $s4, 0x1220($sp)
    ctx->pc = 0x3ecf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4640), GPR_VEC(ctx, 20));
    // 0x3ecf38: 0xffbf1210  sd          $ra, 0x1210($sp)
    ctx->pc = 0x3ecf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4624), GPR_U64(ctx, 31));
    // 0x3ecf3c: 0x12000066  beqz        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x3ECF3Cu;
    {
        const bool branch_taken_0x3ecf3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECF3Cu;
        // 0x3ecf40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecf3c) {
            ctx->pc = 0x3ED0D8u;
            goto label_3ed0d8;
        }
    }
    ctx->pc = 0x3ECF44u;
    // 0x3ecf44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3ecf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3ecf48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ECF48u;
    {
        const bool branch_taken_0x3ecf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECF48u;
        // 0x3ecf4c: 0x3c057065  lui         $a1, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecf48) {
            ctx->pc = 0x3ECF58u;
            goto label_3ecf58;
        }
    }
    ctx->pc = 0x3ECF50u;
    // 0x3ecf50: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x3ECF50u;
    {
        const bool branch_taken_0x3ecf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECF50u;
        // 0x3ecf54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecf50) {
            ctx->pc = 0x3ED0D8u;
            goto label_3ed0d8;
        }
    }
    ctx->pc = 0x3ECF58u;
label_3ecf58:
    // 0x3ecf58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ecf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecf5c: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3ECF5Cu;
    SET_GPR_U32(ctx, 31, 0x3ECF64u);
    ctx->pc = 0x3ECF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECF5Cu;
    // 0x3ecf60: 0x34a57264  ori         $a1, $a1, 0x7264 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29284);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3ECF5Cu, 0x3ECF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECF64u;
label_3ecf64:
    // 0x3ecf64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ecf64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ecf68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ecf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecf6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ECF6Cu;
    SET_GPR_U32(ctx, 31, 0x3ECF74u);
    ctx->pc = 0x3ECF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECF6Cu;
    // 0x3ecf70: 0x24a51678  addiu       $a1, $a1, 0x1678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ECF6Cu, 0x3ECF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECF74u;
label_3ecf74:
    // 0x3ecf74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ecf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecf78: 0x10800057  beqz        $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x3ECF78u;
    {
        const bool branch_taken_0x3ecf78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECF78u;
        // 0x3ecf7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ecf78) {
            ctx->pc = 0x3ED0D8u;
            goto label_3ed0d8;
        }
    }
    ctx->pc = 0x3ECF80u;
    // 0x3ecf80: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ecf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3ecf84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ecf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecf88: 0x24541688  addiu       $s4, $v0, 0x1688
    ctx->pc = 0x3ecf88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 5768));
    // 0x3ecf8c: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x3ecf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3ecf90: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ECF90u;
    SET_GPR_U32(ctx, 31, 0x3ECF98u);
    ctx->pc = 0x3ECF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECF90u;
    // 0x3ecf94: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ECF90u, 0x3ECF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECF98u;
label_3ecf98:
    // 0x3ecf98: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3ECF98u;
    {
        const bool branch_taken_0x3ecf98 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3ecf98) {
            ctx->pc = 0x3ECF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ECF98u;
            // 0x3ecf9c: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ECFB0u;
            goto label_3ecfb0;
        }
    }
    ctx->pc = 0x3ECFA0u;
    // 0x3ecfa0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ecfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ecfa4: 0xc0fcddc  jal         func_3F3770
    ctx->pc = 0x3ECFA4u;
    SET_GPR_U32(ctx, 31, 0x3ECFACu);
    ctx->pc = 0x3ECFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECFA4u;
    // 0x3ecfa8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3770u, 0x3ECFA4u, 0x3ECFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECFACu;
label_3ecfac:
    // 0x3ecfac: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x3ecfacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_3ecfb0:
    // 0x3ecfb0: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3ecfb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3ecfb4: 0x24c6cdf0  addiu       $a2, $a2, -0x3210
    ctx->pc = 0x3ecfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954480));
    // 0x3ecfb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ecfb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecfbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ecfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecfc0: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3ECFC0u;
    SET_GPR_U32(ctx, 31, 0x3ECFC8u);
    ctx->pc = 0x3ECFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECFC0u;
    // 0x3ecfc4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3ECFC0u, 0x3ECFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECFC8u;
label_3ecfc8:
    // 0x3ecfc8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3ecfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3ecfcc: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3ecfccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
    // 0x3ecfd0: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x3ecfd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
    // 0x3ecfd4: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3ECFD4u;
    SET_GPR_U32(ctx, 31, 0x3ECFDCu);
    ctx->pc = 0x3ECFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECFD4u;
    // 0x3ecfd8: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3ECFD4u, 0x3ECFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECFDCu;
label_3ecfdc:
    // 0x3ecfdc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3ecfdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecfe0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ecfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ecfe4: 0x24a51690  addiu       $a1, $a1, 0x1690
    ctx->pc = 0x3ecfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5776));
    // 0x3ecfe8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ECFE8u;
    SET_GPR_U32(ctx, 31, 0x3ECFF0u);
    ctx->pc = 0x3ECFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECFE8u;
    // 0x3ecfec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ECFE8u, 0x3ECFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECFF0u;
label_3ecff0:
    // 0x3ecff0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3ecff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ecff4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3ECFF4u;
    SET_GPR_U32(ctx, 31, 0x3ECFFCu);
    ctx->pc = 0x3ECFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECFF4u;
    // 0x3ecff8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3ECFF4u, 0x3ECFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECFFCu;
label_3ecffc:
    // 0x3ecffc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ecffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed000: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ed000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed004: 0x24a516a0  addiu       $a1, $a1, 0x16A0
    ctx->pc = 0x3ed004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5792));
    // 0x3ed008: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED008u;
    SET_GPR_U32(ctx, 31, 0x3ED010u);
    ctx->pc = 0x3ED00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED008u;
    // 0x3ed00c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED008u, 0x3ED010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED010u;
label_3ed010:
    // 0x3ed010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed014: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3ED014u;
    SET_GPR_U32(ctx, 31, 0x3ED01Cu);
    ctx->pc = 0x3ED018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED014u;
    // 0x3ed018: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3ED014u, 0x3ED01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED01Cu;
label_3ed01c:
    // 0x3ed01c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ed01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ed020: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3ed020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3ed024: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ed024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed028: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ed028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed02c: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3ed02cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3ed030: 0xc0fce9a  jal         func_3F3A68
    ctx->pc = 0x3ED030u;
    SET_GPR_U32(ctx, 31, 0x3ED038u);
    ctx->pc = 0x3ED034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED030u;
    // 0x3ed034: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3A68u, 0x3ED030u, 0x3ED038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED038u;
label_3ed038:
    // 0x3ed038: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ed038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ed03c: 0x3c057468  lui         $a1, 0x7468
    ctx->pc = 0x3ed03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29800 << 16));
    // 0x3ed040: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x3ed040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x3ed044: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ed044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed048: 0xc0fce9a  jal         func_3F3A68
    ctx->pc = 0x3ED048u;
    SET_GPR_U32(ctx, 31, 0x3ED050u);
    ctx->pc = 0x3ED04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED048u;
    // 0x3ed04c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3A68u, 0x3ED048u, 0x3ED050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED050u;
label_3ed050:
    // 0x3ed050: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed054: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ed054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed058: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED058u;
    SET_GPR_U32(ctx, 31, 0x3ED060u);
    ctx->pc = 0x3ED05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED058u;
    // 0x3ed05c: 0x24a516b0  addiu       $a1, $a1, 0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED058u, 0x3ED060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED060u;
label_3ed060:
    // 0x3ed060: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3ED060u;
    {
        const bool branch_taken_0x3ed060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED060u;
        // 0x3ed064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed060) {
            ctx->pc = 0x3ED090u;
            goto label_3ed090;
        }
    }
    ctx->pc = 0x3ED068u;
    // 0x3ed068: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ed068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed06c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3ed06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3ed070: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ED070u;
    SET_GPR_U32(ctx, 31, 0x3ED078u);
    ctx->pc = 0x3ED074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED070u;
    // 0x3ed074: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED070u, 0x3ED078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED078u;
label_3ed078:
    // 0x3ed078: 0x3c056364  lui         $a1, 0x6364
    ctx->pc = 0x3ed078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25444 << 16));
    // 0x3ed07c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ed07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ed080: 0x34a5626c  ori         $a1, $a1, 0x626C
    ctx->pc = 0x3ed080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25196);
    // 0x3ed084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ed084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed088: 0xc0fce9a  jal         func_3F3A68
    ctx->pc = 0x3ED088u;
    SET_GPR_U32(ctx, 31, 0x3ED090u);
    ctx->pc = 0x3ED08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED088u;
    // 0x3ed08c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3A68u, 0x3ED088u, 0x3ED090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED090u;
label_3ed090:
    // 0x3ed090: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed094: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ed094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed098: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED098u;
    SET_GPR_U32(ctx, 31, 0x3ED0A0u);
    ctx->pc = 0x3ED09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED098u;
    // 0x3ed09c: 0x24a516c0  addiu       $a1, $a1, 0x16C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED098u, 0x3ED0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED0A0u;
label_3ed0a0:
    // 0x3ed0a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3ED0A0u;
    {
        const bool branch_taken_0x3ed0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED0A0u;
        // 0x3ed0a4: 0x27b00200  addiu       $s0, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed0a0) {
            ctx->pc = 0x3ED0D0u;
            goto label_3ed0d0;
        }
    }
    ctx->pc = 0x3ED0A8u;
    // 0x3ed0a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed0ac: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3ed0acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed0b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ed0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed0b4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ED0B4u;
    SET_GPR_U32(ctx, 31, 0x3ED0BCu);
    ctx->pc = 0x3ED0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED0B4u;
    // 0x3ed0b8: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED0B4u, 0x3ED0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED0BCu;
label_3ed0bc:
    // 0x3ed0bc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ED0BCu;
    {
        const bool branch_taken_0x3ed0bc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3ed0bc) {
            ctx->pc = 0x3ED0D0u;
            goto label_3ed0d0;
        }
    }
    ctx->pc = 0x3ED0C4u;
    // 0x3ed0c4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ed0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ed0c8: 0xc0fcf12  jal         func_3F3C48
    ctx->pc = 0x3ED0C8u;
    SET_GPR_U32(ctx, 31, 0x3ED0D0u);
    ctx->pc = 0x3ED0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED0C8u;
    // 0x3ed0cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3C48u, 0x3ED0C8u, 0x3ED0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED0D0u;
label_3ed0d0:
    // 0x3ed0d0: 0xc0fce82  jal         func_3F3A08
    ctx->pc = 0x3ED0D0u;
    SET_GPR_U32(ctx, 31, 0x3ED0D8u);
    ctx->pc = 0x3ED0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED0D0u;
    // 0x3ed0d4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3A08u, 0x3ED0D0u, 0x3ED0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED0D8u;
label_3ed0d8:
    // 0x3ed0d8: 0x7bb01260  lq          $s0, 0x1260($sp)
    ctx->pc = 0x3ed0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4704)));
    // 0x3ed0dc: 0x7bb11250  lq          $s1, 0x1250($sp)
    ctx->pc = 0x3ed0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4688)));
    // 0x3ed0e0: 0x7bb21240  lq          $s2, 0x1240($sp)
    ctx->pc = 0x3ed0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4672)));
    // 0x3ed0e4: 0x7bb31230  lq          $s3, 0x1230($sp)
    ctx->pc = 0x3ed0e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4656)));
    // 0x3ed0e8: 0x7bb41220  lq          $s4, 0x1220($sp)
    ctx->pc = 0x3ed0e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4640)));
    // 0x3ed0ec: 0xdfbf1210  ld          $ra, 0x1210($sp)
    ctx->pc = 0x3ed0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4624)));
    // 0x3ed0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED0F0u;
        // 0x3ed0f4: 0x27bd1270  addiu       $sp, $sp, 0x1270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED0F8u;
}
