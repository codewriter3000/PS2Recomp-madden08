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

// Function: sub_00225FC0
// Address: 0x225fc0 - 0x226170
void sub_00225FC0_0x225fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225FC0_0x225fc0");
#endif

    switch (ctx->pc) {
        case 0x226018u: goto label_226018;
        case 0x22604cu: goto label_22604c;
        case 0x226074u: goto label_226074;
        case 0x226098u: goto label_226098;
        case 0x2260d4u: goto label_2260d4;
        case 0x2260f0u: goto label_2260f0;
        case 0x22610cu: goto label_22610c;
        case 0x226130u: goto label_226130;
        case 0x226140u: goto label_226140;
        case 0x226148u: goto label_226148;
        case 0x226150u: goto label_226150;
        default: break;
    }

    ctx->pc = 0x225fc0u;

    // 0x225fc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x225fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x225fc4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x225fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x225fc8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x225fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x225fcc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x225fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x225fd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x225fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x225fd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x225fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x225fd8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x225fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x225fdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x225fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225fe0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x225fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x225fe4: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x225fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x225fe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x225fec: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x225fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x225ff0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x225ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x225ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ff8: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x225ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x225ffc: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x225ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x226000: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226004: 0x24654838  addiu       $a1, $v1, 0x4838
    ctx->pc = 0x226004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18488));
    // 0x226008: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x226008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x22600c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x22600cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x226010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226010u;
    SET_GPR_U32(ctx, 31, 0x226018u);
    ctx->pc = 0x226014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226010u;
    // 0x226014: 0x8c470004  lw          $a3, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226010u, 0x226018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226018u;
label_226018:
    // 0x226018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22601c: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x22601Cu;
    {
        const bool branch_taken_0x22601c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22601Cu;
        // 0x226020: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22601c) {
            ctx->pc = 0x226134u;
            goto label_226134;
        }
    }
    ctx->pc = 0x226024u;
    // 0x226024: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x226024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226028: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x226028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x22602c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22602Cu;
    {
        const bool branch_taken_0x22602c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22602Cu;
        // 0x226030: 0x8f82d998  lw          $v0, -0x2668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22602c) {
            ctx->pc = 0x226050u;
            goto label_226050;
        }
    }
    ctx->pc = 0x226034u;
    // 0x226034: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x226034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226038: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x226038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22603c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22603cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226040: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x226040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x226044: 0xc1915b8  jal         func_6456E0
    ctx->pc = 0x226044u;
    SET_GPR_U32(ctx, 31, 0x22604Cu);
    ctx->pc = 0x226048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226044u;
    // 0x226048: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6456E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6456E0u, 0x226044u, 0x22604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22604Cu;
label_22604c:
    // 0x22604c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22604cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226050:
    // 0x226050: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x226050u;
    {
        const bool branch_taken_0x226050 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226050u;
        // 0x226054: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226050) {
            ctx->pc = 0x226134u;
            goto label_226134;
        }
    }
    ctx->pc = 0x226058u;
    // 0x226058: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x226058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x22605c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22605cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226060: 0x24a54870  addiu       $a1, $a1, 0x4870
    ctx->pc = 0x226060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18544));
    // 0x226064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226068: 0x8c470280  lw          $a3, 0x280($v0)
    ctx->pc = 0x226068u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    // 0x22606c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22606Cu;
    SET_GPR_U32(ctx, 31, 0x226074u);
    ctx->pc = 0x226070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22606Cu;
    // 0x226070: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22606Cu, 0x226074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226074u;
label_226074:
    // 0x226074: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x226074u;
    {
        const bool branch_taken_0x226074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226074u;
        // 0x226078: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226074) {
            ctx->pc = 0x226134u;
            goto label_226134;
        }
    }
    ctx->pc = 0x22607Cu;
    // 0x22607c: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x22607cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x226080: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226084: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x226084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x226088: 0x24a548a8  addiu       $a1, $a1, 0x48A8
    ctx->pc = 0x226088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18600));
    // 0x22608c: 0x8c470280  lw          $a3, 0x280($v0)
    ctx->pc = 0x22608cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    // 0x226090: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226090u;
    SET_GPR_U32(ctx, 31, 0x226098u);
    ctx->pc = 0x226094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226090u;
    // 0x226094: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226090u, 0x226098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226098u;
label_226098:
    // 0x226098: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x226098u;
    {
        const bool branch_taken_0x226098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226098u;
        // 0x22609c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226098) {
            ctx->pc = 0x226134u;
            goto label_226134;
        }
    }
    ctx->pc = 0x2260A0u;
    // 0x2260a0: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x2260a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x2260a4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2260a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2260a8: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2260a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2260ac: 0x435021  addu        $t2, $v0, $v1
    ctx->pc = 0x2260acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2260b0: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x2260b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2260b4: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x2260b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2260b8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2260b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2260bc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x2260bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2260c0: 0x8ce60100  lw          $a2, 0x100($a3)
    ctx->pc = 0x2260c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 256)));
    // 0x2260c4: 0x8c440280  lw          $a0, 0x280($v0)
    ctx->pc = 0x2260c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    // 0x2260c8: 0x8c670180  lw          $a3, 0x180($v1)
    ctx->pc = 0x2260c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 384)));
    // 0x2260cc: 0xc0720d8  jal         func_1C8360
    ctx->pc = 0x2260CCu;
    SET_GPR_U32(ctx, 31, 0x2260D4u);
    ctx->pc = 0x2260D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2260CCu;
    // 0x2260d0: 0x8d480200  lw          $t0, 0x200($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x2260CCu, 0x2260D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2260D4u;
label_2260d4:
    // 0x2260d4: 0x8f83d998  lw          $v1, -0x2668($gp)
    ctx->pc = 0x2260d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x2260d8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2260d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2260dc: 0x24a548d8  addiu       $a1, $a1, 0x48D8
    ctx->pc = 0x2260dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18648));
    // 0x2260e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2260e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2260e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2260e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2260e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2260E8u;
    SET_GPR_U32(ctx, 31, 0x2260F0u);
    ctx->pc = 0x2260ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2260E8u;
    // 0x2260ec: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2260E8u, 0x2260F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2260F0u;
label_2260f0:
    // 0x2260f0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2260F0u;
    {
        const bool branch_taken_0x2260f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2260F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260F0u;
        // 0x2260f4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2260f0) {
            ctx->pc = 0x226134u;
            goto label_226134;
        }
    }
    ctx->pc = 0x2260F8u;
    // 0x2260f8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2260f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2260fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2260fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226100: 0x24a546d0  addiu       $a1, $a1, 0x46D0
    ctx->pc = 0x226100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18128));
    // 0x226104: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226104u;
    SET_GPR_U32(ctx, 31, 0x22610Cu);
    ctx->pc = 0x226108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226104u;
    // 0x226108: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226104u, 0x22610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22610Cu;
label_22610c:
    // 0x22610c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x22610Cu;
    {
        const bool branch_taken_0x22610c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22610c) {
            ctx->pc = 0x226110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22610Cu;
            // 0x226110: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226134u;
            goto label_226134;
        }
    }
    ctx->pc = 0x226114u;
    // 0x226114: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226118: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x226118u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22611c: 0x24a548f8  addiu       $a1, $a1, 0x48F8
    ctx->pc = 0x22611cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18680));
    // 0x226120: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226124: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x226124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226128: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226128u;
    SET_GPR_U32(ctx, 31, 0x226130u);
    ctx->pc = 0x22612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226128u;
    // 0x22612c: 0x2407002d  addiu       $a3, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226128u, 0x226130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226130u;
label_226130:
    // 0x226130: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_226134:
    // 0x226134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226138u;
    SET_GPR_U32(ctx, 31, 0x226140u);
    ctx->pc = 0x22613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226138u;
    // 0x22613c: 0x24a54938  addiu       $a1, $a1, 0x4938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226138u, 0x226140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226140u;
label_226140:
    // 0x226140: 0xc08960a  jal         func_225828
    ctx->pc = 0x226140u;
    SET_GPR_U32(ctx, 31, 0x226148u);
    ctx->pc = 0x225828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225828u, 0x226140u, 0x226148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226148u;
label_226148:
    // 0x226148: 0xc089652  jal         func_225948
    ctx->pc = 0x226148u;
    SET_GPR_U32(ctx, 31, 0x226150u);
    ctx->pc = 0x22614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226148u;
    // 0x22614c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225948u, 0x226148u, 0x226150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226150u;
label_226150:
    // 0x226150: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x226150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226154: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x226154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226158: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x226158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22615c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22615cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x226160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226164: 0x3e00008  jr          $ra
    ctx->pc = 0x226164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226164u;
        // 0x226168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22616Cu;
    // 0x22616c: 0x0  nop
    ctx->pc = 0x22616cu;
    // NOP
}
