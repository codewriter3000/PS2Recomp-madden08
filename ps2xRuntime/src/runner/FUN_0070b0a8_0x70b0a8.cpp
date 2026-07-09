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

// Function: FUN_0070b0a8
// Address: 0x70b0a8 - 0x70b230
void FUN_0070b0a8_0x70b0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070b0a8_0x70b0a8");
#endif

    switch (ctx->pc) {
        case 0x70b0f4u: goto label_70b0f4;
        case 0x70b128u: goto label_70b128;
        case 0x70b130u: goto label_70b130;
        case 0x70b138u: goto label_70b138;
        case 0x70b150u: goto label_70b150;
        case 0x70b160u: goto label_70b160;
        case 0x70b1c8u: goto label_70b1c8;
        case 0x70b1e4u: goto label_70b1e4;
        case 0x70b208u: goto label_70b208;
        case 0x70b21cu: goto label_70b21c;
        default: break;
    }

    ctx->pc = 0x70b0a8u;

    // 0x70b0a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x70b0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x70b0ac: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70b0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b0b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x70b0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x70b0b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b0b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x70b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x70b0bc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70b0c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70b0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70b0c4: 0x24a54c78  addiu       $a1, $a1, 0x4C78
    ctx->pc = 0x70b0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19576));
    // 0x70b0c8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x70b0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x70b0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b0d0: 0xaf82cad0  sw          $v0, -0x3530($gp)
    ctx->pc = 0x70b0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953680), GPR_U32(ctx, 2));
    // 0x70b0d4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x70b0d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x70b0d8: 0x8c680024  lw          $t0, 0x24($v1)
    ctx->pc = 0x70b0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x70b0dc: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x70b0dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x70b0e0: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x70b0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x70b0e4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x70b0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70b0e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x70b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x70b0ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70B0ECu;
    SET_GPR_U32(ctx, 31, 0x70B0F4u);
    ctx->pc = 0x70B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B0ECu;
    // 0x70b0f0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70B0ECu, 0x70B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B0F4u;
label_70b0f4:
    // 0x70b0f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70b0f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b0f8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x70b0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x70b0fc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x70B0FCu;
    {
        const bool branch_taken_0x70b0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70b0fc) {
            ctx->pc = 0x70B140u;
            goto label_70b140;
        }
    }
    ctx->pc = 0x70B104u;
    // 0x70b104: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x70B104u;
    {
        const bool branch_taken_0x70b104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B104u;
        // 0x70b108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b104) {
            ctx->pc = 0x70B154u;
            goto label_70b154;
        }
    }
    ctx->pc = 0x70B10Cu;
    // 0x70b10c: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70b10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70b110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b114: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70b114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b118: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x70b118u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b11c: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x70b11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x70b120: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x70B120u;
    SET_GPR_U32(ctx, 31, 0x70B128u);
    ctx->pc = 0x70B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B120u;
    // 0x70b124: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x70B120u, 0x70B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B128u;
label_70b128:
    // 0x70b128: 0xc1c2e7e  jal         func_70B9F8
    ctx->pc = 0x70B128u;
    SET_GPR_U32(ctx, 31, 0x70B130u);
    ctx->pc = 0x70B9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B9F8u, 0x70B128u, 0x70B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B130u;
label_70b130:
    // 0x70b130: 0xc1c2ad2  jal         func_70AB48
    ctx->pc = 0x70B130u;
    SET_GPR_U32(ctx, 31, 0x70B138u);
    ctx->pc = 0x70AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB48u, 0x70B130u, 0x70B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B138u;
label_70b138:
    // 0x70b138: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x70B138u;
    {
        const bool branch_taken_0x70b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B138u;
        // 0x70b13c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b138) {
            ctx->pc = 0x70B154u;
            goto label_70b154;
        }
    }
    ctx->pc = 0x70B140u;
label_70b140:
    // 0x70b140: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B140u;
    {
        const bool branch_taken_0x70b140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B140u;
        // 0x70b144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b140) {
            ctx->pc = 0x70B154u;
            goto label_70b154;
        }
    }
    ctx->pc = 0x70B148u;
    // 0x70b148: 0xc1c29a2  jal         func_70A688
    ctx->pc = 0x70B148u;
    SET_GPR_U32(ctx, 31, 0x70B150u);
    ctx->pc = 0x70A688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A688u, 0x70B148u, 0x70B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B150u;
label_70b150:
    // 0x70b150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70b150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70b154:
    // 0x70b154: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70b154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b158: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x70b158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70b15c: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
label_70b160:
    // 0x70b160: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x70b160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x70b164: 0x8c82006c  lw          $v0, 0x6C($a0)
    ctx->pc = 0x70b164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x70b168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b16c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x70b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x70b170: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B170u;
    {
        const bool branch_taken_0x70b170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x70b170) {
            ctx->pc = 0x70B184u;
            goto label_70b184;
        }
    }
    ctx->pc = 0x70B178u;
    // 0x70b178: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x70b178u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x70b17c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70B17Cu;
    {
        const bool branch_taken_0x70b17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B17Cu;
        // 0x70b180: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b17c) {
            ctx->pc = 0x70B194u;
            goto label_70b194;
        }
    }
    ctx->pc = 0x70B184u;
label_70b184:
    // 0x70b184: 0x54470004  bnel        $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B184u;
    {
        const bool branch_taken_0x70b184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x70b184) {
            ctx->pc = 0x70B188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70B184u;
            // 0x70b188: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70B198u;
            goto label_70b198;
        }
    }
    ctx->pc = 0x70B18Cu;
    // 0x70b18c: 0xa086001c  sb          $a2, 0x1C($a0)
    ctx->pc = 0x70b18cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x70b190: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x70b190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_70b194:
    // 0x70b194: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x70b194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_70b198:
    // 0x70b198: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x70b198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x70b19c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x70B19Cu;
    {
        const bool branch_taken_0x70b19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B19Cu;
        // 0x70b1a0: 0x8f84cadc  lw          $a0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b19c) {
            ctx->pc = 0x70B160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70b160;
        }
    }
    ctx->pc = 0x70B1A4u;
    // 0x70b1a4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x70b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x70b1a8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x70B1A8u;
    {
        const bool branch_taken_0x70b1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B1A8u;
        // 0x70b1ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b1a8) {
            ctx->pc = 0x70B200u;
            goto label_70b200;
        }
    }
    ctx->pc = 0x70B1B0u;
    // 0x70b1b0: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70B1B0u;
    {
        const bool branch_taken_0x70b1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x70b1b0) {
            ctx->pc = 0x70B200u;
            goto label_70b200;
        }
    }
    ctx->pc = 0x70B1B8u;
    // 0x70b1b8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x70B1B8u;
    {
        const bool branch_taken_0x70b1b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x70b1b8) {
            ctx->pc = 0x70B200u;
            goto label_70b200;
        }
    }
    ctx->pc = 0x70B1C0u;
    // 0x70b1c0: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x70B1C0u;
    SET_GPR_U32(ctx, 31, 0x70B1C8u);
    ctx->pc = 0x70B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B1C0u;
    // 0x70b1c4: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x70B1C0u, 0x70B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B1C8u;
label_70b1c8:
    // 0x70b1c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B1C8u;
    {
        const bool branch_taken_0x70b1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B1C8u;
        // 0x70b1cc: 0x8f82cadc  lw          $v0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b1c8) {
            ctx->pc = 0x70B1DCu;
            goto label_70b1dc;
        }
    }
    ctx->pc = 0x70B1D0u;
    // 0x70b1d0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x70b1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x70b1d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x70B1D4u;
    {
        const bool branch_taken_0x70b1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B1D4u;
        // 0x70b1d8: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b1d4) {
            ctx->pc = 0x70B1F4u;
            goto label_70b1f4;
        }
    }
    ctx->pc = 0x70B1DCu;
label_70b1dc:
    // 0x70b1dc: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x70B1DCu;
    SET_GPR_U32(ctx, 31, 0x70B1E4u);
    ctx->pc = 0x70B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B1DCu;
    // 0x70b1e0: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x70B1DCu, 0x70B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B1E4u;
label_70b1e4:
    // 0x70b1e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70B1E4u;
    {
        const bool branch_taken_0x70b1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B1E4u;
        // 0x70b1e8: 0x8f82cadc  lw          $v0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b1e4) {
            ctx->pc = 0x70B200u;
            goto label_70b200;
        }
    }
    ctx->pc = 0x70B1ECu;
    // 0x70b1ec: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x70b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x70b1f0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x70b1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_70b1f4:
    // 0x70b1f4: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x70b1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x70b1f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x70b1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x70b1fc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x70b1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_70b200:
    // 0x70b200: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x70B200u;
    SET_GPR_U32(ctx, 31, 0x70B208u);
    ctx->pc = 0x70B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B200u;
    // 0x70b204: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x70B200u, 0x70B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B208u;
label_70b208:
    // 0x70b208: 0x112600  sll         $a0, $s1, 24
    ctx->pc = 0x70b208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x70b20c: 0x102e00  sll         $a1, $s0, 24
    ctx->pc = 0x70b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x70b210: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x70b210u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x70b214: 0xc19f990  jal         func_67E640
    ctx->pc = 0x70B214u;
    SET_GPR_U32(ctx, 31, 0x70B21Cu);
    ctx->pc = 0x70B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B214u;
    // 0x70b218: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x70B214u, 0x70B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B21Cu;
label_70b21c:
    // 0x70b21c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x70b21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70b220: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x70b220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70b224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70b224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70b228: 0x3e00008  jr          $ra
    ctx->pc = 0x70B228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B228u;
        // 0x70b22c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B230u;
}
