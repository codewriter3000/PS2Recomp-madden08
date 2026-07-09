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

// Function: FUN_00230f48
// Address: 0x230f48 - 0x231168
void FUN_00230f48_0x230f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230f48_0x230f48");
#endif

    switch (ctx->pc) {
        case 0x230f98u: goto label_230f98;
        case 0x230fa8u: goto label_230fa8;
        case 0x230fb8u: goto label_230fb8;
        case 0x230fc0u: goto label_230fc0;
        case 0x230fd0u: goto label_230fd0;
        case 0x230fd8u: goto label_230fd8;
        case 0x230fe8u: goto label_230fe8;
        case 0x230ff8u: goto label_230ff8;
        case 0x23104cu: goto label_23104c;
        case 0x23105cu: goto label_23105c;
        case 0x23106cu: goto label_23106c;
        case 0x23107cu: goto label_23107c;
        case 0x23108cu: goto label_23108c;
        case 0x23109cu: goto label_23109c;
        case 0x2310acu: goto label_2310ac;
        case 0x2310c8u: goto label_2310c8;
        case 0x2310f4u: goto label_2310f4;
        case 0x231104u: goto label_231104;
        case 0x231114u: goto label_231114;
        case 0x231124u: goto label_231124;
        case 0x231134u: goto label_231134;
        case 0x231144u: goto label_231144;
        default: break;
    }

    ctx->pc = 0x230f48u;

    // 0x230f48: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x230f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x230f4c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230f4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x230f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x230f54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x230f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x230f58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x230f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x230f5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x230f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x230f60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230f64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x230f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230f68: 0x2c830015  sltiu       $v1, $a0, 0x15
    ctx->pc = 0x230f68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x230f6c: 0x10600076  beqz        $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x230F6Cu;
    {
        const bool branch_taken_0x230f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x230F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F6Cu;
        // 0x230f70: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f6c) {
            ctx->pc = 0x231148u;
            goto label_231148;
        }
    }
    ctx->pc = 0x230F74u;
    // 0x230f74: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x230f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x230f78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x230f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x230f7c: 0x24428b60  addiu       $v0, $v0, -0x74A0
    ctx->pc = 0x230f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937440));
    // 0x230f80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x230f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230f84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x230f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x230f88: 0x800008  jr          $a0
    ctx->pc = 0x230F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x230F90u: goto label_230f90;
            case 0x230FA0u: goto label_230fa0;
            case 0x230FB0u: goto label_230fb0;
            case 0x230FC8u: goto label_230fc8;
            case 0x230FE0u: goto label_230fe0;
            case 0x230FF0u: goto label_230ff0;
            case 0x231000u: goto label_231000;
            case 0x231054u: goto label_231054;
            case 0x231064u: goto label_231064;
            case 0x231074u: goto label_231074;
            case 0x231084u: goto label_231084;
            case 0x231094u: goto label_231094;
            case 0x2310A4u: goto label_2310a4;
            case 0x2310B4u: goto label_2310b4;
            case 0x2310C0u: goto label_2310c0;
            case 0x2310D0u: goto label_2310d0;
            case 0x2310FCu: goto label_2310fc;
            case 0x23110Cu: goto label_23110c;
            case 0x23111Cu: goto label_23111c;
            case 0x23112Cu: goto label_23112c;
            case 0x23113Cu: goto label_23113c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230F88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x230F90u;
label_230f90:
    // 0x230f90: 0xc08bf7e  jal         func_22FDF8
    ctx->pc = 0x230F90u;
    SET_GPR_U32(ctx, 31, 0x230F98u);
    ctx->pc = 0x22FDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FDF8u, 0x230F90u, 0x230F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F98u;
label_230f98:
    // 0x230f98: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x230F98u;
    {
        const bool branch_taken_0x230f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F98u;
        // 0x230f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f98) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x230FA0u;
label_230fa0:
    // 0x230fa0: 0xc08bf8c  jal         func_22FE30
    ctx->pc = 0x230FA0u;
    SET_GPR_U32(ctx, 31, 0x230FA8u);
    ctx->pc = 0x22FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FE30u, 0x230FA0u, 0x230FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FA8u;
label_230fa8:
    // 0x230fa8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x230FA8u;
    {
        const bool branch_taken_0x230fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FA8u;
        // 0x230fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fa8) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x230FB0u;
label_230fb0:
    // 0x230fb0: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x230FB0u;
    SET_GPR_U32(ctx, 31, 0x230FB8u);
    ctx->pc = 0x230FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230FB0u;
    // 0x230fb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x230FB0u, 0x230FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FB8u;
label_230fb8:
    // 0x230fb8: 0xc08c01a  jal         func_230068
    ctx->pc = 0x230FB8u;
    SET_GPR_U32(ctx, 31, 0x230FC0u);
    ctx->pc = 0x230FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230FB8u;
    // 0x230fbc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230068u, 0x230FB8u, 0x230FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FC0u;
label_230fc0:
    // 0x230fc0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x230FC0u;
    {
        const bool branch_taken_0x230fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FC0u;
        // 0x230fc4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fc0) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x230FC8u;
label_230fc8:
    // 0x230fc8: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x230FC8u;
    SET_GPR_U32(ctx, 31, 0x230FD0u);
    ctx->pc = 0x230FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230FC8u;
    // 0x230fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x230FC8u, 0x230FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FD0u;
label_230fd0:
    // 0x230fd0: 0xc08c04e  jal         func_230138
    ctx->pc = 0x230FD0u;
    SET_GPR_U32(ctx, 31, 0x230FD8u);
    ctx->pc = 0x230FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230FD0u;
    // 0x230fd4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230138u, 0x230FD0u, 0x230FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FD8u;
label_230fd8:
    // 0x230fd8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x230FD8u;
    {
        const bool branch_taken_0x230fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FD8u;
        // 0x230fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fd8) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x230FE0u;
label_230fe0:
    // 0x230fe0: 0xc08c076  jal         func_2301D8
    ctx->pc = 0x230FE0u;
    SET_GPR_U32(ctx, 31, 0x230FE8u);
    ctx->pc = 0x2301D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2301D8u, 0x230FE0u, 0x230FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FE8u;
label_230fe8:
    // 0x230fe8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x230FE8u;
    {
        const bool branch_taken_0x230fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FE8u;
        // 0x230fec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fe8) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x230FF0u;
label_230ff0:
    // 0x230ff0: 0xc08c078  jal         func_2301E0
    ctx->pc = 0x230FF0u;
    SET_GPR_U32(ctx, 31, 0x230FF8u);
    ctx->pc = 0x230FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230FF0u;
    // 0x230ff4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2301E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2301E0u, 0x230FF0u, 0x230FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FF8u;
label_230ff8:
    // 0x230ff8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x230FF8u;
    {
        const bool branch_taken_0x230ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FF8u;
        // 0x230ffc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ff8) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x231000u;
label_231000:
    // 0x231000: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x231000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x231004: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x231004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x231008: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x231008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23100c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x23100cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x231010: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x231010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x231014: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x231014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x231018: 0x8e0a0014  lw          $t2, 0x14($s0)
    ctx->pc = 0x231018u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23101c: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x23101cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x231020: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x231020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x231024: 0x8e0c001c  lw          $t4, 0x1C($s0)
    ctx->pc = 0x231024u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x231028: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x231028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x23102c: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x23102cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x231030: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x231030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x231034: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x231034u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x231038: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x231038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23103c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x23103cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x231040: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x231040u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x231044: 0xc08c0d2  jal         func_230348
    ctx->pc = 0x231044u;
    SET_GPR_U32(ctx, 31, 0x23104Cu);
    ctx->pc = 0x231048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231044u;
    // 0x231048: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230348u, 0x231044u, 0x23104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23104Cu;
label_23104c:
    // 0x23104c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x23104Cu;
    {
        const bool branch_taken_0x23104c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23104Cu;
        // 0x231050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23104c) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x231054u;
label_231054:
    // 0x231054: 0xc08c252  jal         func_230948
    ctx->pc = 0x231054u;
    SET_GPR_U32(ctx, 31, 0x23105Cu);
    ctx->pc = 0x231058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231054u;
    // 0x231058: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230948u, 0x231054u, 0x23105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23105Cu;
label_23105c:
    // 0x23105c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x23105Cu;
    {
        const bool branch_taken_0x23105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23105Cu;
        // 0x231060: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23105c) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x231064u;
label_231064:
    // 0x231064: 0xc08c2f4  jal         func_230BD0
    ctx->pc = 0x231064u;
    SET_GPR_U32(ctx, 31, 0x23106Cu);
    ctx->pc = 0x230BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BD0u, 0x231064u, 0x23106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23106Cu;
label_23106c:
    // 0x23106c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x23106Cu;
    {
        const bool branch_taken_0x23106c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23106Cu;
        // 0x231070: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23106c) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x231074u;
label_231074:
    // 0x231074: 0xc08c292  jal         func_230A48
    ctx->pc = 0x231074u;
    SET_GPR_U32(ctx, 31, 0x23107Cu);
    ctx->pc = 0x231078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231074u;
    // 0x231078: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230A48u, 0x231074u, 0x23107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23107Cu;
label_23107c:
    // 0x23107c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23107Cu;
    {
        const bool branch_taken_0x23107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23107Cu;
        // 0x231080: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23107c) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x231084u;
label_231084:
    // 0x231084: 0xc08c2b0  jal         func_230AC0
    ctx->pc = 0x231084u;
    SET_GPR_U32(ctx, 31, 0x23108Cu);
    ctx->pc = 0x231088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231084u;
    // 0x231088: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230AC0u, 0x231084u, 0x23108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23108Cu;
label_23108c:
    // 0x23108c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x23108Cu;
    {
        const bool branch_taken_0x23108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23108Cu;
        // 0x231090: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23108c) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x231094u;
label_231094:
    // 0x231094: 0xc08c2c4  jal         func_230B10
    ctx->pc = 0x231094u;
    SET_GPR_U32(ctx, 31, 0x23109Cu);
    ctx->pc = 0x231098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231094u;
    // 0x231098: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230B10u, 0x231094u, 0x23109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23109Cu;
label_23109c:
    // 0x23109c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x23109Cu;
    {
        const bool branch_taken_0x23109c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2310A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23109Cu;
        // 0x2310a0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23109c) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x2310A4u;
label_2310a4:
    // 0x2310a4: 0xc08bf96  jal         func_22FE58
    ctx->pc = 0x2310A4u;
    SET_GPR_U32(ctx, 31, 0x2310ACu);
    ctx->pc = 0x2310A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2310A4u;
    // 0x2310a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FE58u, 0x2310A4u, 0x2310ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2310ACu;
label_2310ac:
    // 0x2310ac: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2310ACu;
    {
        const bool branch_taken_0x2310ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2310B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310ACu;
        // 0x2310b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2310ac) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x2310B4u;
label_2310b4:
    // 0x2310b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2310b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2310b8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2310B8u;
    {
        const bool branch_taken_0x2310b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2310BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310B8u;
        // 0x2310bc: 0xaf82dbe8  sw          $v0, -0x2418($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958056), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2310b8) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x2310C0u;
label_2310c0:
    // 0x2310c0: 0xc08c2f6  jal         func_230BD8
    ctx->pc = 0x2310C0u;
    SET_GPR_U32(ctx, 31, 0x2310C8u);
    ctx->pc = 0x230BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BD8u, 0x2310C0u, 0x2310C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2310C8u;
label_2310c8:
    // 0x2310c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2310C8u;
    {
        const bool branch_taken_0x2310c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2310CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310C8u;
        // 0x2310cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2310c8) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x2310D0u;
label_2310d0:
    // 0x2310d0: 0x8e0b001c  lw          $t3, 0x1C($s0)
    ctx->pc = 0x2310d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2310d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2310d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2310d8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2310d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2310dc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2310dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2310e0: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x2310e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2310e4: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x2310e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2310e8: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x2310e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2310ec: 0xc08c31e  jal         func_230C78
    ctx->pc = 0x2310ECu;
    SET_GPR_U32(ctx, 31, 0x2310F4u);
    ctx->pc = 0x2310F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2310ECu;
    // 0x2310f0: 0x8e0a0018  lw          $t2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230C78u, 0x2310ECu, 0x2310F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2310F4u;
label_2310f4:
    // 0x2310f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2310F4u;
    {
        const bool branch_taken_0x2310f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2310F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310F4u;
        // 0x2310f8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2310f4) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x2310FCu;
label_2310fc:
    // 0x2310fc: 0xc08c382  jal         func_230E08
    ctx->pc = 0x2310FCu;
    SET_GPR_U32(ctx, 31, 0x231104u);
    ctx->pc = 0x231100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2310FCu;
    // 0x231100: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230E08u, 0x2310FCu, 0x231104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231104u;
label_231104:
    // 0x231104: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x231104u;
    {
        const bool branch_taken_0x231104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231104u;
        // 0x231108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231104) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x23110Cu;
label_23110c:
    // 0x23110c: 0xc08c2d8  jal         func_230B60
    ctx->pc = 0x23110Cu;
    SET_GPR_U32(ctx, 31, 0x231114u);
    ctx->pc = 0x230B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230B60u, 0x23110Cu, 0x231114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231114u;
label_231114:
    // 0x231114: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x231114u;
    {
        const bool branch_taken_0x231114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231114u;
        // 0x231118: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231114) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x23111Cu;
label_23111c:
    // 0x23111c: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x23111Cu;
    SET_GPR_U32(ctx, 31, 0x231124u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x23111Cu, 0x231124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231124u;
label_231124:
    // 0x231124: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x231124u;
    {
        const bool branch_taken_0x231124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231124u;
        // 0x231128: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231124) {
            ctx->pc = 0x231150u;
            goto label_231150;
        }
    }
    ctx->pc = 0x23112Cu;
label_23112c:
    // 0x23112c: 0xc08c2e4  jal         func_230B90
    ctx->pc = 0x23112Cu;
    SET_GPR_U32(ctx, 31, 0x231134u);
    ctx->pc = 0x231130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23112Cu;
    // 0x231130: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230B90u, 0x23112Cu, 0x231134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231134u;
label_231134:
    // 0x231134: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x231134u;
    {
        const bool branch_taken_0x231134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231134u;
        // 0x231138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231134) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x23113Cu;
label_23113c:
    // 0x23113c: 0xc08c3b6  jal         func_230ED8
    ctx->pc = 0x23113Cu;
    SET_GPR_U32(ctx, 31, 0x231144u);
    ctx->pc = 0x230ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230ED8u, 0x23113Cu, 0x231144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231144u;
label_231144:
    // 0x231144: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x231144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_231148:
    // 0x231148: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231148u;
    {
        const bool branch_taken_0x231148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231148u;
        // 0x23114c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231148) {
            ctx->pc = 0x231154u;
            goto label_231154;
        }
    }
    ctx->pc = 0x231150u;
label_231150:
    // 0x231150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_231154:
    // 0x231154: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x231154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x231158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23115c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23115cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231160: 0x3e00008  jr          $ra
    ctx->pc = 0x231160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231160u;
        // 0x231164: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231168u;
}
