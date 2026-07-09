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

// Function: sub_0040A490
// Address: 0x40a490 - 0x40a568
void sub_0040A490_0x40a490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040A490_0x40a490");
#endif

    switch (ctx->pc) {
        case 0x40a4c8u: goto label_40a4c8;
        case 0x40a4d8u: goto label_40a4d8;
        case 0x40a4f0u: goto label_40a4f0;
        case 0x40a508u: goto label_40a508;
        case 0x40a534u: goto label_40a534;
        default: break;
    }

    ctx->pc = 0x40a490u;

    // 0x40a490: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x40a490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x40a494: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x40a494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x40a498: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x40a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x40a49c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x40a49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x40a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x40a4a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x40a4a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x40a4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x40a4ac: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x40a4acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4b0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x40a4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x40a4b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x40a4b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x40a4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x40a4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a4c0: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x40A4C0u;
    SET_GPR_U32(ctx, 31, 0x40A4C8u);
    ctx->pc = 0x40A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A4C0u;
    // 0x40a4c4: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x40A4C0u, 0x40A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A4C8u;
label_40a4c8:
    // 0x40a4c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x40a4c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4d0: 0xc102576  jal         func_4095D8
    ctx->pc = 0x40A4D0u;
    SET_GPR_U32(ctx, 31, 0x40A4D8u);
    ctx->pc = 0x40A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A4D0u;
    // 0x40a4d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4095D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4095D8u, 0x40A4D0u, 0x40A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A4D8u;
label_40a4d8:
    // 0x40a4d8: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x40A4D8u;
    {
        const bool branch_taken_0x40a4d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x40A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A4D8u;
        // 0x40a4dc: 0x3c057032  lui         $a1, 0x7032 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a4d8) {
            ctx->pc = 0x40A53Cu;
            goto label_40a53c;
        }
    }
    ctx->pc = 0x40A4E0u;
    // 0x40a4e0: 0x24040de8  addiu       $a0, $zero, 0xDE8
    ctx->pc = 0x40a4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3560));
    // 0x40a4e4: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x40a4e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    // 0x40a4e8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x40A4E8u;
    SET_GPR_U32(ctx, 31, 0x40A4F0u);
    ctx->pc = 0x40A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A4E8u;
    // 0x40a4ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x40A4E8u, 0x40A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A4F0u;
label_40a4f0:
    // 0x40a4f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40a4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a4f4: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40A4F4u;
    {
        const bool branch_taken_0x40a4f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A4F4u;
        // 0x40a4f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a4f4) {
            ctx->pc = 0x40A53Cu;
            goto label_40a53c;
        }
    }
    ctx->pc = 0x40A4FCu;
    // 0x40a4fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40a4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a500: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40A500u;
    SET_GPR_U32(ctx, 31, 0x40A508u);
    ctx->pc = 0x40A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A500u;
    // 0x40a504: 0x24060de8  addiu       $a2, $zero, 0xDE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40A500u, 0x40A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A508u;
label_40a508:
    // 0x40a508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a50c: 0xae1207f8  sw          $s2, 0x7F8($s0)
    ctx->pc = 0x40a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2040), GPR_U32(ctx, 18));
    // 0x40a510: 0xae140d98  sw          $s4, 0xD98($s0)
    ctx->pc = 0x40a510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3480), GPR_U32(ctx, 20));
    // 0x40a514: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x40a514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x40a518: 0xae130d9c  sw          $s3, 0xD9C($s0)
    ctx->pc = 0x40a518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3484), GPR_U32(ctx, 19));
    // 0x40a51c: 0x2484a220  addiu       $a0, $a0, -0x5DE0
    ctx->pc = 0x40a51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943264));
    // 0x40a520: 0xae150ddc  sw          $s5, 0xDDC($s0)
    ctx->pc = 0x40a520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3548), GPR_U32(ctx, 21));
    // 0x40a524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40a524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a528: 0xae000dac  sw          $zero, 0xDAC($s0)
    ctx->pc = 0x40a528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3500), GPR_U32(ctx, 0));
    // 0x40a52c: 0xc0f4854  jal         func_3D2150
    ctx->pc = 0x40A52Cu;
    SET_GPR_U32(ctx, 31, 0x40A534u);
    ctx->pc = 0x40A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A52Cu;
    // 0x40a530: 0xae020da8  sw          $v0, 0xDA8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x40A52Cu, 0x40A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A534u;
label_40a534:
    // 0x40a534: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40A534u;
    {
        const bool branch_taken_0x40a534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A534u;
        // 0x40a538: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a534) {
            ctx->pc = 0x40A540u;
            goto label_40a540;
        }
    }
    ctx->pc = 0x40A53Cu;
label_40a53c:
    // 0x40a53c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40a53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40a540:
    // 0x40a540: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x40a540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40a544: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x40a544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40a548: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x40a548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40a54c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x40a54cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40a550: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x40a550u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40a554: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x40a554u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a55c: 0x3e00008  jr          $ra
    ctx->pc = 0x40A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A55Cu;
        // 0x40a560: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A564u;
    // 0x40a564: 0x0  nop
    ctx->pc = 0x40a564u;
    // NOP
}
