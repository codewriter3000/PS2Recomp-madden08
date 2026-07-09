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

// Function: FUN_00837f98
// Address: 0x837f98 - 0x838184
void FUN_00837f98_0x837f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00837f98_0x837f98");
#endif

    switch (ctx->pc) {
        case 0x837fc0u: goto label_837fc0;
        case 0x837fdcu: goto label_837fdc;
        case 0x837ff0u: goto label_837ff0;
        case 0x838004u: goto label_838004;
        case 0x83808cu: goto label_83808c;
        case 0x8380b0u: goto label_8380b0;
        case 0x8380c8u: goto label_8380c8;
        case 0x8380fcu: goto label_8380fc;
        case 0x838120u: goto label_838120;
        case 0x838138u: goto label_838138;
        case 0x838164u: goto label_838164;
        default: break;
    }

    ctx->pc = 0x837f98u;

    // 0x837f98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x837f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x837f9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x837f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x837fa0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x837fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x837fa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x837fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837fa8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x837fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x837fac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x837facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x837fb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x837fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x837fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x837fb8: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x837FB8u;
    SET_GPR_U32(ctx, 31, 0x837FC0u);
    ctx->pc = 0x837FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837FB8u;
    // 0x837fbc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x837FB8u, 0x837FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837FC0u;
label_837fc0:
    // 0x837fc0: 0x8642001c  lh          $v0, 0x1C($s2)
    ctx->pc = 0x837fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x837fc4: 0x8643001e  lh          $v1, 0x1E($s2)
    ctx->pc = 0x837fc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x837fc8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x837fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x837fcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x837FCCu;
    {
        const bool branch_taken_0x837fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x837fcc) {
            ctx->pc = 0x837FE8u;
            goto label_837fe8;
        }
    }
    ctx->pc = 0x837FD4u;
    // 0x837fd4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x837FD4u;
    SET_GPR_U32(ctx, 31, 0x837FDCu);
    ctx->pc = 0x837FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837FD4u;
    // 0x837fd8: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x837FD4u, 0x837FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837FDCu;
label_837fdc:
    // 0x837fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x837fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837fe0: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x837FE0u;
    {
        const bool branch_taken_0x837fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x837fe0) {
            ctx->pc = 0x837FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837FE0u;
            // 0x837fe4: 0x8e45002c  lw          $a1, 0x2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837FF8u;
            goto label_837ff8;
        }
    }
    ctx->pc = 0x837FE8u;
label_837fe8:
    // 0x837fe8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x837FE8u;
    SET_GPR_U32(ctx, 31, 0x837FF0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x837FE8u, 0x837FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837FF0u;
label_837ff0:
    // 0x837ff0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x837FF0u;
    {
        const bool branch_taken_0x837ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FF0u;
        // 0x837ff4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ff0) {
            ctx->pc = 0x838168u;
            goto label_838168;
        }
    }
    ctx->pc = 0x837FF8u;
label_837ff8:
    // 0x837ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x837ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837ffc: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x837FFCu;
    SET_GPR_U32(ctx, 31, 0x838004u);
    ctx->pc = 0x838000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837FFCu;
    // 0x838000: 0x8e460030  lw          $a2, 0x30($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x837FFCu, 0x838004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838004u;
label_838004:
    // 0x838004: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x838004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x838008: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x838008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x83800c: 0xac740008  sw          $s4, 0x8($v1)
    ctx->pc = 0x83800cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 20));
    // 0x838010: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x838010u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x838014: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x838014u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x838018: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x838018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x83801c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x83801cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x838020: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x838020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x838024: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x838024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x838028: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x838028u;
    {
        const bool branch_taken_0x838028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x838028) {
            ctx->pc = 0x83802Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838028u;
            // 0x83802c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838030u;
            goto label_838030;
        }
    }
    ctx->pc = 0x838030u;
label_838030:
    // 0x838030: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x838030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x838034: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x838034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x838038: 0xae500038  sw          $s0, 0x38($s2)
    ctx->pc = 0x838038u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 16));
    // 0x83803c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x83803cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x838040: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x838040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x838044: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x838044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x838048: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x838048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x83804c: 0x8c82b498  lw          $v0, -0x4B68($a0)
    ctx->pc = 0x83804cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B498u));
    // 0x838050: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x838050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x838054: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x838054u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x838058: 0x8c82b498  lw          $v0, -0x4B68($a0)
    ctx->pc = 0x838058u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B498u));
    // 0x83805c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83805Cu;
    {
        const bool branch_taken_0x83805c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83805c) {
            ctx->pc = 0x838060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83805Cu;
            // 0x838060: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838064u;
            goto label_838064;
        }
    }
    ctx->pc = 0x838064u;
label_838064:
    // 0x838064: 0xac83b498  sw          $v1, -0x4B68($a0)
    ctx->pc = 0x838064u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947992), GPR_U32(ctx, 3));
    // 0x838068: 0x92420025  lbu         $v0, 0x25($s2)
    ctx->pc = 0x838068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    // 0x83806c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83806Cu;
    {
        const bool branch_taken_0x83806c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83806Cu;
        // 0x838070: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83806c) {
            ctx->pc = 0x838090u;
            goto label_838090;
        }
    }
    ctx->pc = 0x838074u;
    // 0x838074: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x838074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x838078: 0x24427f10  addiu       $v0, $v0, 0x7F10
    ctx->pc = 0x838078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32528));
    // 0x83807c: 0xac84000c  sw          $a0, 0xC($a0)
    ctx->pc = 0x83807cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 4));
    // 0x838080: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x838080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x838084: 0xc1e2828  jal         func_78A0A0
    ctx->pc = 0x838084u;
    SET_GPR_U32(ctx, 31, 0x83808Cu);
    ctx->pc = 0x838088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838084u;
    // 0x838088: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0A0u, 0x838084u, 0x83808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83808Cu;
label_83808c:
    // 0x83808c: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x83808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_838090:
    // 0x838090: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x838090u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x838094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x838094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838098: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x838098u;
    {
        const bool branch_taken_0x838098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838098u;
        // 0x83809c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838098) {
            ctx->pc = 0x8380D8u;
            goto label_8380d8;
        }
    }
    ctx->pc = 0x8380A0u;
    // 0x8380a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x8380a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x8380a4: 0x24537f00  addiu       $s3, $v0, 0x7F00
    ctx->pc = 0x8380a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32512));
    // 0x8380a8: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x8380a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x8380ac: 0x0  nop
    ctx->pc = 0x8380acu;
    // NOP
label_8380b0:
    // 0x8380b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8380b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8380b4: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x8380b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x8380b8: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x8380b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x8380bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8380bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8380c0: 0xc1e28ba  jal         func_78A2E8
    ctx->pc = 0x8380C0u;
    SET_GPR_U32(ctx, 31, 0x8380C8u);
    ctx->pc = 0x8380C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8380C0u;
    // 0x8380c4: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2E8u, 0x8380C0u, 0x8380C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8380C8u;
label_8380c8:
    // 0x8380c8: 0x96430020  lhu         $v1, 0x20($s2)
    ctx->pc = 0x8380c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x8380cc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x8380ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8380d0: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8380D0u;
    {
        const bool branch_taken_0x8380d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8380d0) {
            ctx->pc = 0x8380D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8380D0u;
            // 0x8380d4: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8380B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8380b0;
        }
    }
    ctx->pc = 0x8380D8u;
label_8380d8:
    // 0x8380d8: 0x92420026  lbu         $v0, 0x26($s2)
    ctx->pc = 0x8380d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x8380dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8380DCu;
    {
        const bool branch_taken_0x8380dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8380E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8380DCu;
        // 0x8380e0: 0x3c020083  lui         $v0, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8380dc) {
            ctx->pc = 0x83810Cu;
            goto label_83810c;
        }
    }
    ctx->pc = 0x8380E4u;
    // 0x8380e4: 0xae10000c  sw          $s0, 0xC($s0)
    ctx->pc = 0x8380e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 16));
    // 0x8380e8: 0x24427f20  addiu       $v0, $v0, 0x7F20
    ctx->pc = 0x8380e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32544));
    // 0x8380ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8380ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8380f0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8380f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x8380f4: 0xc1e2856  jal         func_78A158
    ctx->pc = 0x8380F4u;
    SET_GPR_U32(ctx, 31, 0x8380FCu);
    ctx->pc = 0x8380F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8380F4u;
    // 0x8380f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A158u, 0x8380F4u, 0x8380FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8380FCu;
label_8380fc:
    // 0x8380fc: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x8380fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x838100: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x838104: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x838104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x838108: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x838108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_83810c:
    // 0x83810c: 0x96420022  lhu         $v0, 0x22($s2)
    ctx->pc = 0x83810cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x838110: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x838110u;
    {
        const bool branch_taken_0x838110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838110u;
        // 0x838114: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838110) {
            ctx->pc = 0x838154u;
            goto label_838154;
        }
    }
    ctx->pc = 0x838118u;
    // 0x838118: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x838118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x83811c: 0x24537f58  addiu       $s3, $v0, 0x7F58
    ctx->pc = 0x83811cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32600));
label_838120:
    // 0x838120: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x838120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x838124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x838124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838128: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x838128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x83812c: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x83812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x838130: 0xc1e26fc  jal         func_789BF0
    ctx->pc = 0x838130u;
    SET_GPR_U32(ctx, 31, 0x838138u);
    ctx->pc = 0x838134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838130u;
    // 0x838134: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789BF0u, 0x838130u, 0x838138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838138u;
label_838138:
    // 0x838138: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x838138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x83813c: 0x96420022  lhu         $v0, 0x22($s2)
    ctx->pc = 0x83813cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x838140: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x838144: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x838144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x838148: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x838148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83814c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x83814Cu;
    {
        const bool branch_taken_0x83814c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x838150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83814Cu;
        // 0x838150: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83814c) {
            ctx->pc = 0x838120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838120;
        }
    }
    ctx->pc = 0x838154u;
label_838154:
    // 0x838154: 0x9642001c  lhu         $v0, 0x1C($s2)
    ctx->pc = 0x838154u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x838158: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x838158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83815c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83815Cu;
    SET_GPR_U32(ctx, 31, 0x838164u);
    ctx->pc = 0x838160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83815Cu;
    // 0x838160: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83815Cu, 0x838164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838164u;
label_838164:
    // 0x838164: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x838164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_838168:
    // 0x838168: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x838168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83816c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83816cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x838170: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x838170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x838174: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x838174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x838178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83817c: 0x3e00008  jr          $ra
    ctx->pc = 0x83817Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83817Cu;
        // 0x838180: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83817Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838184u;
}
