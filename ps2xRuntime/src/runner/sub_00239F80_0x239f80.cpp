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

// Function: sub_00239F80
// Address: 0x239f80 - 0x23a1a8
void sub_00239F80_0x239f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239F80_0x239f80");
#endif

    switch (ctx->pc) {
        case 0x239fccu: goto label_239fcc;
        case 0x239fdcu: goto label_239fdc;
        case 0x239ff8u: goto label_239ff8;
        case 0x23a084u: goto label_23a084;
        case 0x23a094u: goto label_23a094;
        case 0x23a0d0u: goto label_23a0d0;
        case 0x23a0dcu: goto label_23a0dc;
        case 0x23a0f8u: goto label_23a0f8;
        case 0x23a104u: goto label_23a104;
        case 0x23a10cu: goto label_23a10c;
        case 0x23a114u: goto label_23a114;
        case 0x23a128u: goto label_23a128;
        case 0x23a138u: goto label_23a138;
        case 0x23a140u: goto label_23a140;
        case 0x23a148u: goto label_23a148;
        case 0x23a150u: goto label_23a150;
        case 0x23a184u: goto label_23a184;
        case 0x23a190u: goto label_23a190;
        default: break;
    }

    ctx->pc = 0x239f80u;

    // 0x239f80: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x239f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x239f84: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239f84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x239f88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x239f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x239f8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x239f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x239f90: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x239f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x239f94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x239f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x239f98: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x239f98u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f9c: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x239f9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x239fa0: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x239FA0u;
    {
        const bool branch_taken_0x239fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x239FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FA0u;
        // 0x239fa4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239fa0) {
            ctx->pc = 0x23A09Cu;
            goto label_23a09c;
        }
    }
    ctx->pc = 0x239FA8u;
    // 0x239fa8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x239fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x239fac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x239facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x239fb0: 0x2442a310  addiu       $v0, $v0, -0x5CF0
    ctx->pc = 0x239fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943504));
    // 0x239fb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x239fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239fb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x239fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x239fbc: 0x800008  jr          $a0
    ctx->pc = 0x239FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x239FC4u: goto label_239fc4;
            case 0x239FD4u: goto label_239fd4;
            case 0x239FE4u: goto label_239fe4;
            case 0x23A000u: goto label_23a000;
            case 0x23A08Cu: goto label_23a08c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239FBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x239FC4u;
label_239fc4:
    // 0x239fc4: 0xc08e794  jal         func_239E50
    ctx->pc = 0x239FC4u;
    SET_GPR_U32(ctx, 31, 0x239FCCu);
    ctx->pc = 0x239E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239E50u, 0x239FC4u, 0x239FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FCCu;
label_239fcc:
    // 0x239fcc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x239FCCu;
    {
        const bool branch_taken_0x239fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FCCu;
        // 0x239fd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239fcc) {
            ctx->pc = 0x23A0A8u;
            goto label_23a0a8;
        }
    }
    ctx->pc = 0x239FD4u;
label_239fd4:
    // 0x239fd4: 0xc08e6c4  jal         func_239B10
    ctx->pc = 0x239FD4u;
    SET_GPR_U32(ctx, 31, 0x239FDCu);
    ctx->pc = 0x239B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239B10u, 0x239FD4u, 0x239FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FDCu;
label_239fdc:
    // 0x239fdc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x239FDCu;
    {
        const bool branch_taken_0x239fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FDCu;
        // 0x239fe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239fdc) {
            ctx->pc = 0x23A0A4u;
            goto label_23a0a4;
        }
    }
    ctx->pc = 0x239FE4u;
label_239fe4:
    // 0x239fe4: 0x8dc20004  lw          $v0, 0x4($t6)
    ctx->pc = 0x239fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x239fe8: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x239fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x239fec: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x239fecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x239ff0: 0xc08e6da  jal         func_239B68
    ctx->pc = 0x239FF0u;
    SET_GPR_U32(ctx, 31, 0x239FF8u);
    ctx->pc = 0x239FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FF0u;
    // 0x239ff4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239B68u, 0x239FF0u, 0x239FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FF8u;
label_239ff8:
    // 0x239ff8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x239FF8u;
    {
        const bool branch_taken_0x239ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FF8u;
        // 0x239ffc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ff8) {
            ctx->pc = 0x23A0A4u;
            goto label_23a0a4;
        }
    }
    ctx->pc = 0x23A000u;
label_23a000:
    // 0x23a000: 0x8dc30014  lw          $v1, 0x14($t6)
    ctx->pc = 0x23a000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x23a004: 0x8dca0008  lw          $t2, 0x8($t6)
    ctx->pc = 0x23a004u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x23a008: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x23a008u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x23a00c: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x23a00cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x23a010: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x23a010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23a014: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x23a014u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x23a018: 0x8d890004  lw          $t1, 0x4($t4)
    ctx->pc = 0x23a018u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23a01c: 0x8dab0004  lw          $t3, 0x4($t5)
    ctx->pc = 0x23a01cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x23a020: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x23a020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x23a024: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23a024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23a028: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x23a028u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x23a02c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x23a02cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x23a030: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x23a030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23a034: 0x8dc60018  lw          $a2, 0x18($t6)
    ctx->pc = 0x23a034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x23a038: 0x8dc8001c  lw          $t0, 0x1C($t6)
    ctx->pc = 0x23a038u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x23a03c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23a040: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x23a040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23a044: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x23a044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x23a048: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x23a048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x23a04c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x23a04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x23a050: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x23a050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x23a054: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23a054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x23a058: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23a058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23a05c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x23a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x23a060: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x23a060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23a064: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x23a064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x23a068: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23a068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23a06c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23a070: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x23a070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x23a074: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x23a074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x23a078: 0x8d880008  lw          $t0, 0x8($t4)
    ctx->pc = 0x23a078u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23a07c: 0xc08e704  jal         func_239C10
    ctx->pc = 0x23A07Cu;
    SET_GPR_U32(ctx, 31, 0x23A084u);
    ctx->pc = 0x23A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A07Cu;
    // 0x23a080: 0x8daa0008  lw          $t2, 0x8($t5) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C10u, 0x23A07Cu, 0x23A084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A084u;
label_23a084:
    // 0x23a084: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23A084u;
    {
        const bool branch_taken_0x23a084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A084u;
        // 0x23a088: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a084) {
            ctx->pc = 0x23A0A8u;
            goto label_23a0a8;
        }
    }
    ctx->pc = 0x23A08Cu;
label_23a08c:
    // 0x23a08c: 0xc08e7a2  jal         func_239E88
    ctx->pc = 0x23A08Cu;
    SET_GPR_U32(ctx, 31, 0x23A094u);
    ctx->pc = 0x239E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239E88u, 0x23A08Cu, 0x23A094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A094u;
label_23a094:
    // 0x23a094: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23A094u;
    {
        const bool branch_taken_0x23a094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A094u;
        // 0x23a098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a094) {
            ctx->pc = 0x23A0A8u;
            goto label_23a0a8;
        }
    }
    ctx->pc = 0x23A09Cu;
label_23a09c:
    // 0x23a09c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23A09Cu;
    {
        const bool branch_taken_0x23a09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A09Cu;
        // 0x23a0a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a09c) {
            ctx->pc = 0x23A0A8u;
            goto label_23a0a8;
        }
    }
    ctx->pc = 0x23A0A4u;
label_23a0a4:
    // 0x23a0a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23a0a8:
    // 0x23a0a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23a0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23a0ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23a0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x23A0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0B0u;
        // 0x23a0b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A0B8u;
    // 0x23a0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a0bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23a0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23a0c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23a0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a0c8: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x23A0C8u;
    SET_GPR_U32(ctx, 31, 0x23A0D0u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x23A0C8u, 0x23A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0D0u;
label_23a0d0:
    // 0x23a0d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23a0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a0d4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x23A0D4u;
    SET_GPR_U32(ctx, 31, 0x23A0DCu);
    ctx->pc = 0x23A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0D4u;
    // 0x23a0d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x23A0D4u, 0x23A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0DCu;
label_23a0dc:
    // 0x23a0dc: 0x8f82de9c  lw          $v0, -0x2164($gp)
    ctx->pc = 0x23a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958748)));
    // 0x23a0e0: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x23a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x23a0e4: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x23a0e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x23a0e8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23A0E8u;
    {
        const bool branch_taken_0x23a0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0E8u;
        // 0x23a0ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a0e8) {
            ctx->pc = 0x23A158u;
            goto label_23a158;
        }
    }
    ctx->pc = 0x23A0F0u;
    // 0x23a0f0: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x23A0F0u;
    SET_GPR_U32(ctx, 31, 0x23A0F8u);
    ctx->pc = 0x23A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0F0u;
    // 0x23a0f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x23A0F0u, 0x23A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0F8u;
label_23a0f8:
    // 0x23a0f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a0fc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x23A0FCu;
    SET_GPR_U32(ctx, 31, 0x23A104u);
    ctx->pc = 0x23A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0FCu;
    // 0x23a100: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x23A0FCu, 0x23A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A104u;
label_23a104:
    // 0x23a104: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x23A104u;
    SET_GPR_U32(ctx, 31, 0x23A10Cu);
    ctx->pc = 0x23A108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A104u;
    // 0x23a108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x23A104u, 0x23A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A10Cu;
label_23a10c:
    // 0x23a10c: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23A10Cu;
    SET_GPR_U32(ctx, 31, 0x23A114u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23A10Cu, 0x23A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A114u;
label_23a114:
    // 0x23a114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a118: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A118u;
    {
        const bool branch_taken_0x23a118 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a118) {
            ctx->pc = 0x23A130u;
            goto label_23a130;
        }
    }
    ctx->pc = 0x23A120u;
    // 0x23a120: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x23A120u;
    SET_GPR_U32(ctx, 31, 0x23A128u);
    ctx->pc = 0x23A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A120u;
    // 0x23a124: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x23A120u, 0x23A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A128u;
label_23a128:
    // 0x23a128: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x23A128u;
    {
        const bool branch_taken_0x23a128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a128) {
            ctx->pc = 0x23A12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A128u;
            // 0x23a12c: 0xaf91de9c  sw          $s1, -0x2164($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294958748), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A154u;
            goto label_23a154;
        }
    }
    ctx->pc = 0x23A130u;
label_23a130:
    // 0x23a130: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x23A130u;
    SET_GPR_U32(ctx, 31, 0x23A138u);
    ctx->pc = 0x23A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A130u;
    // 0x23a134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x23A130u, 0x23A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A138u;
label_23a138:
    // 0x23a138: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x23A138u;
    SET_GPR_U32(ctx, 31, 0x23A140u);
    ctx->pc = 0x23A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A138u;
    // 0x23a13c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x23A138u, 0x23A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A140u;
label_23a140:
    // 0x23a140: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x23A140u;
    SET_GPR_U32(ctx, 31, 0x23A148u);
    ctx->pc = 0x23A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A140u;
    // 0x23a144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x23A140u, 0x23A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A148u;
label_23a148:
    // 0x23a148: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23A148u;
    SET_GPR_U32(ctx, 31, 0x23A150u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23A148u, 0x23A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A150u;
label_23a150:
    // 0x23a150: 0xaf91de9c  sw          $s1, -0x2164($gp)
    ctx->pc = 0x23a150u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958748), GPR_U32(ctx, 17));
label_23a154:
    // 0x23a154: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23a154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23a158:
    // 0x23a158: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a15c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23a15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a164: 0x3e00008  jr          $ra
    ctx->pc = 0x23A164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A164u;
        // 0x23a168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A16Cu;
    // 0x23a16c: 0x0  nop
    ctx->pc = 0x23a16cu;
    // NOP
    // 0x23a170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23a170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23a174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23a174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23a178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a17c: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x23A17Cu;
    SET_GPR_U32(ctx, 31, 0x23A184u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x23A17Cu, 0x23A184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A184u;
label_23a184:
    // 0x23a184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23a184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a188: 0xc1c484a  jal         func_712128
    ctx->pc = 0x23A188u;
    SET_GPR_U32(ctx, 31, 0x23A190u);
    ctx->pc = 0x23A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A188u;
    // 0x23a18c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x23A188u, 0x23A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A190u;
label_23a190:
    // 0x23a190: 0xaf90de9c  sw          $s0, -0x2164($gp)
    ctx->pc = 0x23a190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958748), GPR_U32(ctx, 16));
    // 0x23a194: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a198: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23a198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1A0u;
        // 0x23a1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A1A8u;
}
