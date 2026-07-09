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

// Function: FUN_00813830
// Address: 0x813830 - 0x813b20
void FUN_00813830_0x813830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00813830_0x813830");
#endif

    switch (ctx->pc) {
        case 0x813870u: goto label_813870;
        case 0x813898u: goto label_813898;
        case 0x8138b8u: goto label_8138b8;
        case 0x8138dcu: goto label_8138dc;
        case 0x813908u: goto label_813908;
        case 0x81391cu: goto label_81391c;
        case 0x813948u: goto label_813948;
        case 0x813954u: goto label_813954;
        case 0x81395cu: goto label_81395c;
        case 0x8139a8u: goto label_8139a8;
        case 0x813a0cu: goto label_813a0c;
        case 0x813a30u: goto label_813a30;
        case 0x813a44u: goto label_813a44;
        case 0x813a5cu: goto label_813a5c;
        case 0x813a68u: goto label_813a68;
        case 0x813a74u: goto label_813a74;
        case 0x813aa0u: goto label_813aa0;
        default: break;
    }

    ctx->pc = 0x813830u;

    // 0x813830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x813830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x813834: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x813834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x813838: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x813838u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81383c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x81383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x813840: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x813840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x813844: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x813844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x813848: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x813848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81384c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x81384cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x813850: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x813850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x813854: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x813854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x813858: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x813858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x81385c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x81385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x813860: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x813860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x813864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x813864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x813868: 0xc1f88cc  jal         func_7E2330
    ctx->pc = 0x813868u;
    SET_GPR_U32(ctx, 31, 0x813870u);
    ctx->pc = 0x81386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813868u;
    // 0x81386c: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2330u, 0x813868u, 0x813870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813870u;
label_813870:
    // 0x813870: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x813870u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813874: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x813874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x813878: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x813878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x81387c: 0x5040009d  beql        $v0, $zero, . + 4 + (0x9D << 2)
    ctx->pc = 0x81387Cu;
    {
        const bool branch_taken_0x81387c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81387c) {
            ctx->pc = 0x813880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81387Cu;
            // 0x813880: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813AF4u;
            goto label_813af4;
        }
    }
    ctx->pc = 0x813884u;
    // 0x813884: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x813884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x813888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x813888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x81388c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x81388cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x813890: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x813890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813894: 0x0  nop
    ctx->pc = 0x813894u;
    // NOP
label_813898:
    // 0x813898: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x813898u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81389c: 0x1060008a  beqz        $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x81389Cu;
    {
        const bool branch_taken_0x81389c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8138A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81389Cu;
        // 0x8138a0: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81389c) {
            ctx->pc = 0x813AC8u;
            goto label_813ac8;
        }
    }
    ctx->pc = 0x8138A4u;
    // 0x8138a4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x8138a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8138a8: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x8138A8u;
    {
        const bool branch_taken_0x8138a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8138ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8138A8u;
        // 0x8138ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8138a8) {
            ctx->pc = 0x813AC8u;
            goto label_813ac8;
        }
    }
    ctx->pc = 0x8138B0u;
    // 0x8138b0: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x8138B0u;
    SET_GPR_U32(ctx, 31, 0x8138B8u);
    ctx->pc = 0x8138B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8138B0u;
    // 0x8138b4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x8138B0u, 0x8138B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8138B8u;
label_8138b8:
    // 0x8138b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8138b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8138bc: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x8138bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x8138c0: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x8138C0u;
    {
        const bool branch_taken_0x8138c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8138C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8138C0u;
        // 0x8138c4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8138c0) {
            ctx->pc = 0x8139E0u;
            goto label_8139e0;
        }
    }
    ctx->pc = 0x8138C8u;
    // 0x8138c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8138c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8138cc: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x8138ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x8138d0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x8138d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8138d4: 0xc204c60  jal         func_813180
    ctx->pc = 0x8138D4u;
    SET_GPR_U32(ctx, 31, 0x8138DCu);
    ctx->pc = 0x8138D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8138D4u;
    // 0x8138d8: 0x96660004  lhu         $a2, 0x4($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813180u, 0x8138D4u, 0x8138DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8138DCu;
label_8138dc:
    // 0x8138dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8138dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8138e0: 0x54b20028  bnel        $a1, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x8138E0u;
    {
        const bool branch_taken_0x8138e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 18));
        if (branch_taken_0x8138e0) {
            ctx->pc = 0x8138E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8138E0u;
            // 0x8138e4: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813984u;
            goto label_813984;
        }
    }
    ctx->pc = 0x8138E8u;
    // 0x8138e8: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x8138e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x8138ec: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x8138ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8138f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8138f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8138f4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x8138F4u;
    {
        const bool branch_taken_0x8138f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8138F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8138F4u;
        // 0x8138f8: 0x26550080  addiu       $s5, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8138f4) {
            ctx->pc = 0x8139F4u;
            goto label_8139f4;
        }
    }
    ctx->pc = 0x8138FCu;
    // 0x8138fc: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x8138fcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
    // 0x813900: 0x26540070  addiu       $s4, $s2, 0x70
    ctx->pc = 0x813900u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x813904: 0x0  nop
    ctx->pc = 0x813904u;
    // NOP
label_813908:
    // 0x813908: 0x96650004  lhu         $a1, 0x4($s3)
    ctx->pc = 0x813908u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x81390c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x81390cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813910: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813914: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x813914u;
    SET_GPR_U32(ctx, 31, 0x81391Cu);
    ctx->pc = 0x813918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813914u;
    // 0x813918: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x813914u, 0x81391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81391Cu;
label_81391c:
    // 0x81391c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x81391cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813920: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x813920u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x813924: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x813924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x813928: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x813928u;
    {
        const bool branch_taken_0x813928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813928u;
        // 0x81392c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813928) {
            ctx->pc = 0x813938u;
            goto label_813938;
        }
    }
    ctx->pc = 0x813930u;
    // 0x813930: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x813930u;
    {
        const bool branch_taken_0x813930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813930u;
        // 0x813934: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813930) {
            ctx->pc = 0x813968u;
            goto label_813968;
        }
    }
    ctx->pc = 0x813938u;
label_813938:
    // 0x813938: 0x27c61d60  addiu       $a2, $fp, 0x1D60
    ctx->pc = 0x813938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 7520));
    // 0x81393c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x81393cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813940: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x813940u;
    SET_GPR_U32(ctx, 31, 0x813948u);
    ctx->pc = 0x813944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813940u;
    // 0x813944: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x813940u, 0x813948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813948u;
label_813948:
    // 0x813948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x813948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81394c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x81394Cu;
    SET_GPR_U32(ctx, 31, 0x813954u);
    ctx->pc = 0x813950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81394Cu;
    // 0x813950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x81394Cu, 0x813954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813954u;
label_813954:
    // 0x813954: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x813954u;
    SET_GPR_U32(ctx, 31, 0x81395Cu);
    ctx->pc = 0x813958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813954u;
    // 0x813958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x813954u, 0x81395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81395Cu;
label_81395c:
    // 0x81395c: 0x56200002  bnel        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x81395Cu;
    {
        const bool branch_taken_0x81395c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x81395c) {
            ctx->pc = 0x813960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81395Cu;
            // 0x813960: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813968u;
            goto label_813968;
        }
    }
    ctx->pc = 0x813964u;
    // 0x813964: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x813964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
label_813968:
    // 0x813968: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x813968u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x81396c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x81396cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x813970: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x813970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813974: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x813974u;
    {
        const bool branch_taken_0x813974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813974u;
        // 0x813978: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813974) {
            ctx->pc = 0x813908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813908;
        }
    }
    ctx->pc = 0x81397Cu;
    // 0x81397c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x81397Cu;
    {
        const bool branch_taken_0x81397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81397Cu;
        // 0x813980: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81397c) {
            ctx->pc = 0x8139F8u;
            goto label_8139f8;
        }
    }
    ctx->pc = 0x813984u;
label_813984:
    // 0x813984: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x813984u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x813988: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x813988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81398c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x81398cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x813990: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x813990u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x813994: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x813994u;
    {
        const bool branch_taken_0x813994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813994u;
        // 0x813998: 0x26550080  addiu       $s5, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813994) {
            ctx->pc = 0x8139F4u;
            goto label_8139f4;
        }
    }
    ctx->pc = 0x81399Cu;
    // 0x81399c: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x81399cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x8139a0: 0x24a30070  addiu       $v1, $a1, 0x70
    ctx->pc = 0x8139a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x8139a4: 0x0  nop
    ctx->pc = 0x8139a4u;
    // NOP
label_8139a8:
    // 0x8139a8: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8139A8u;
    {
        const bool branch_taken_0x8139a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x8139a8) {
            ctx->pc = 0x8139ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8139A8u;
            // 0x8139ac: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8139BCu;
            goto label_8139bc;
        }
    }
    ctx->pc = 0x8139B0u;
    // 0x8139b0: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x8139b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x8139b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8139B4u;
    {
        const bool branch_taken_0x8139b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8139B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8139B4u;
        // 0x8139b8: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8139b4) {
            ctx->pc = 0x8139C0u;
            goto label_8139c0;
        }
    }
    ctx->pc = 0x8139BCu;
label_8139bc:
    // 0x8139bc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8139bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_8139c0:
    // 0x8139c0: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x8139c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x8139c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8139c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8139c8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x8139c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x8139cc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x8139ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8139d0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x8139D0u;
    {
        const bool branch_taken_0x8139d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8139D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8139D0u;
        // 0x8139d4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8139d0) {
            ctx->pc = 0x8139A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8139a8;
        }
    }
    ctx->pc = 0x8139D8u;
    // 0x8139d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8139D8u;
    {
        const bool branch_taken_0x8139d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8139DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8139D8u;
        // 0x8139dc: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8139d8) {
            ctx->pc = 0x8139F8u;
            goto label_8139f8;
        }
    }
    ctx->pc = 0x8139E0u;
label_8139e0:
    // 0x8139e0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x8139e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x8139e4: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x8139e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8139e8: 0x26550080  addiu       $s5, $s2, 0x80
    ctx->pc = 0x8139e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x8139ec: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x8139ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x8139f0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x8139f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_8139f4:
    // 0x8139f4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x8139f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_8139f8:
    // 0x8139f8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x8139f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8139fc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x8139fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813a00: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x813a00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x813a04: 0xc204c90  jal         func_813240
    ctx->pc = 0x813A04u;
    SET_GPR_U32(ctx, 31, 0x813A0Cu);
    ctx->pc = 0x813A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813A04u;
    // 0x813a08: 0x96660008  lhu         $a2, 0x8($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813240u, 0x813A04u, 0x813A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813A0Cu;
label_813a0c:
    // 0x813a0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x813a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813a10: 0x14b2001e  bne         $a1, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x813A10u;
    {
        const bool branch_taken_0x813a10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 18));
        ctx->pc = 0x813A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813A10u;
        // 0x813a14: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813a10) {
            ctx->pc = 0x813A8Cu;
            goto label_813a8c;
        }
    }
    ctx->pc = 0x813A18u;
    // 0x813a18: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x813A18u;
    {
        const bool branch_taken_0x813a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813A18u;
        // 0x813a1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813a18) {
            ctx->pc = 0x813AE0u;
            goto label_813ae0;
        }
    }
    ctx->pc = 0x813A20u;
    // 0x813a20: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x813a20u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x813a24: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x813a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x813a28: 0x96650008  lhu         $a1, 0x8($s3)
    ctx->pc = 0x813a28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x813a2c: 0x0  nop
    ctx->pc = 0x813a2cu;
    // NOP
label_813a30:
    // 0x813a30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x813a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813a34: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x813a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x813a38: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x813a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x813a3c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x813A3Cu;
    SET_GPR_U32(ctx, 31, 0x813A44u);
    ctx->pc = 0x813A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813A3Cu;
    // 0x813a40: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x813A3Cu, 0x813A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813A44u;
label_813a44:
    // 0x813a44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x813a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813a48: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x813a48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813a4c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x813a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x813a50: 0x26861d60  addiu       $a2, $s4, 0x1D60
    ctx->pc = 0x813a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 7520));
    // 0x813a54: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x813A54u;
    SET_GPR_U32(ctx, 31, 0x813A5Cu);
    ctx->pc = 0x813A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813A54u;
    // 0x813a58: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x813A54u, 0x813A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813A5Cu;
label_813a5c:
    // 0x813a5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x813a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813a60: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x813A60u;
    SET_GPR_U32(ctx, 31, 0x813A68u);
    ctx->pc = 0x813A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813A60u;
    // 0x813a64: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x813A60u, 0x813A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813A68u;
label_813a68:
    // 0x813a68: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x813a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x813a6c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x813A6Cu;
    SET_GPR_U32(ctx, 31, 0x813A74u);
    ctx->pc = 0x813A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813A6Cu;
    // 0x813a70: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x813A6Cu, 0x813A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813A74u;
label_813a74:
    // 0x813a74: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x813a74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813a78: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x813a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813a7c: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x813A7Cu;
    {
        const bool branch_taken_0x813a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813a7c) {
            ctx->pc = 0x813A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813A7Cu;
            // 0x813a80: 0x96650008  lhu         $a1, 0x8($s3) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813a30;
        }
    }
    ctx->pc = 0x813A84u;
    // 0x813a84: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x813A84u;
    {
        const bool branch_taken_0x813a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813A84u;
        // 0x813a88: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813a84) {
            ctx->pc = 0x813AE4u;
            goto label_813ae4;
        }
    }
    ctx->pc = 0x813A8Cu;
label_813a8c:
    // 0x813a8c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x813A8Cu;
    {
        const bool branch_taken_0x813a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813A8Cu;
        // 0x813a90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813a8c) {
            ctx->pc = 0x813AE0u;
            goto label_813ae0;
        }
    }
    ctx->pc = 0x813A94u;
    // 0x813a94: 0x26470014  addiu       $a3, $s2, 0x14
    ctx->pc = 0x813a94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x813a98: 0x24a30014  addiu       $v1, $a1, 0x14
    ctx->pc = 0x813a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x813a9c: 0x0  nop
    ctx->pc = 0x813a9cu;
    // NOP
label_813aa0:
    // 0x813aa0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x813aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x813aa4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x813aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x813aa8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x813aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x813aac: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x813aacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x813ab0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x813ab0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813ab4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x813ab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813ab8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x813AB8u;
    {
        const bool branch_taken_0x813ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813AB8u;
        // 0x813abc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813ab8) {
            ctx->pc = 0x813AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813aa0;
        }
    }
    ctx->pc = 0x813AC0u;
    // 0x813ac0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x813AC0u;
    {
        const bool branch_taken_0x813ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813AC0u;
        // 0x813ac4: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813ac0) {
            ctx->pc = 0x813AE4u;
            goto label_813ae4;
        }
    }
    ctx->pc = 0x813AC8u;
label_813ac8:
    // 0x813ac8: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x813ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x813acc: 0x26550080  addiu       $s5, $s2, 0x80
    ctx->pc = 0x813accu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x813ad0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x813ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x813ad4: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x813ad4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x813ad8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x813ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x813adc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x813adcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_813ae0:
    // 0x813ae0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x813ae0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_813ae4:
    // 0x813ae4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x813ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813ae8: 0x1440ff6b  bnez        $v0, . + 4 + (-0x95 << 2)
    ctx->pc = 0x813AE8u;
    {
        const bool branch_taken_0x813ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813AE8u;
        // 0x813aec: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813ae8) {
            ctx->pc = 0x813898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813898;
        }
    }
    ctx->pc = 0x813AF0u;
    // 0x813af0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x813af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_813af4:
    // 0x813af4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x813af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x813af8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x813af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x813afc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x813afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x813b00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x813b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x813b04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x813b04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813b08: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x813b08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813b0c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x813b0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813b10: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x813b10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813b14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x813b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813b18: 0x3e00008  jr          $ra
    ctx->pc = 0x813B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813B18u;
        // 0x813b1c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813B20u;
}
