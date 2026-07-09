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

// Function: sub_007DA740
// Address: 0x7da740 - 0x7da930
void sub_007DA740_0x7da740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DA740_0x7da740");
#endif

    switch (ctx->pc) {
        case 0x7da768u: goto label_7da768;
        case 0x7da790u: goto label_7da790;
        case 0x7da7b0u: goto label_7da7b0;
        case 0x7da7c0u: goto label_7da7c0;
        case 0x7da7d8u: goto label_7da7d8;
        case 0x7da7e4u: goto label_7da7e4;
        case 0x7da804u: goto label_7da804;
        case 0x7da814u: goto label_7da814;
        case 0x7da820u: goto label_7da820;
        case 0x7da83cu: goto label_7da83c;
        case 0x7da858u: goto label_7da858;
        case 0x7da87cu: goto label_7da87c;
        case 0x7da898u: goto label_7da898;
        case 0x7da8a8u: goto label_7da8a8;
        case 0x7da8c4u: goto label_7da8c4;
        case 0x7da8dcu: goto label_7da8dc;
        case 0x7da8f0u: goto label_7da8f0;
        case 0x7da8f8u: goto label_7da8f8;
        case 0x7da908u: goto label_7da908;
        default: break;
    }

    ctx->pc = 0x7da740u;

    // 0x7da740: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7da740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7da744: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7da744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7da748: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7da748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7da74c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7da74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da750: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7da750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7da754: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7da754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da758: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7da758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7da75c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7da75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7da760: 0xc1ee068  jal         func_7B81A0
    ctx->pc = 0x7DA760u;
    SET_GPR_U32(ctx, 31, 0x7DA768u);
    ctx->pc = 0x7DA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA760u;
    // 0x7da764: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B81A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B81A0u, 0x7DA760u, 0x7DA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA768u;
label_7da768:
    // 0x7da768: 0x3c0310b0  lui         $v1, 0x10B0
    ctx->pc = 0x7da768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4272 << 16));
    // 0x7da76c: 0x34637600  ori         $v1, $v1, 0x7600
    ctx->pc = 0x7da76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30208);
    // 0x7da770: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7da770u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7da774: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DA774u;
    {
        const bool branch_taken_0x7da774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA774u;
        // 0x7da778: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da774) {
            ctx->pc = 0x7DA784u;
            goto label_7da784;
        }
    }
    ctx->pc = 0x7DA77Cu;
    // 0x7da77c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x7DA77Cu;
    {
        const bool branch_taken_0x7da77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA77Cu;
        // 0x7da780: 0xae220090  sw          $v0, 0x90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da77c) {
            ctx->pc = 0x7DA910u;
            goto label_7da910;
        }
    }
    ctx->pc = 0x7DA784u;
label_7da784:
    // 0x7da784: 0x8f851e64  lw          $a1, 0x1E64($gp)
    ctx->pc = 0x7da784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7780)));
    // 0x7da788: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DA788u;
    SET_GPR_U32(ctx, 31, 0x7DA790u);
    ctx->pc = 0x7DA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA788u;
    // 0x7da78c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DA788u, 0x7DA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA790u;
label_7da790:
    // 0x7da790: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DA790u;
    {
        const bool branch_taken_0x7da790 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7DA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA790u;
        // 0x7da794: 0xae220090  sw          $v0, 0x90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da790) {
            ctx->pc = 0x7DA7A0u;
            goto label_7da7a0;
        }
    }
    ctx->pc = 0x7DA798u;
    // 0x7da798: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7DA798u;
    {
        const bool branch_taken_0x7da798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA798u;
        // 0x7da79c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da798) {
            ctx->pc = 0x7DA7F0u;
            goto label_7da7f0;
        }
    }
    ctx->pc = 0x7DA7A0u;
label_7da7a0:
    // 0x7da7a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7da7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7da7a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7da7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da7a8: 0xc1ee092  jal         func_7B8248
    ctx->pc = 0x7DA7A8u;
    SET_GPR_U32(ctx, 31, 0x7DA7B0u);
    ctx->pc = 0x7DA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA7A8u;
    // 0x7da7ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8248u, 0x7DA7A8u, 0x7DA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA7B0u;
label_7da7b0:
    // 0x7da7b0: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA7B0u;
    {
        const bool branch_taken_0x7da7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x7da7b0) {
            ctx->pc = 0x7DA7D0u;
            goto label_7da7d0;
        }
    }
    ctx->pc = 0x7DA7B8u;
    // 0x7da7b8: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DA7B8u;
    SET_GPR_U32(ctx, 31, 0x7DA7C0u);
    ctx->pc = 0x7DA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA7B8u;
    // 0x7da7bc: 0x8e240090  lw          $a0, 0x90($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DA7B8u, 0x7DA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA7C0u;
label_7da7c0:
    // 0x7da7c0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7da7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7da7c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7da7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7da7c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7DA7C8u;
    {
        const bool branch_taken_0x7da7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA7C8u;
        // 0x7da7cc: 0xae230090  sw          $v1, 0x90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da7c8) {
            ctx->pc = 0x7DA7F0u;
            goto label_7da7f0;
        }
    }
    ctx->pc = 0x7DA7D0u;
label_7da7d0:
    // 0x7da7d0: 0xc1ee068  jal         func_7B81A0
    ctx->pc = 0x7DA7D0u;
    SET_GPR_U32(ctx, 31, 0x7DA7D8u);
    ctx->pc = 0x7DA7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA7D0u;
    // 0x7da7d4: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B81A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B81A0u, 0x7DA7D0u, 0x7DA7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA7D8u;
label_7da7d8:
    // 0x7da7d8: 0x82240090  lb          $a0, 0x90($s1)
    ctx->pc = 0x7da7d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x7da7dc: 0xc1ee068  jal         func_7B81A0
    ctx->pc = 0x7DA7DCu;
    SET_GPR_U32(ctx, 31, 0x7DA7E4u);
    ctx->pc = 0x7DA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA7DCu;
    // 0x7da7e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B81A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B81A0u, 0x7DA7DCu, 0x7DA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA7E4u;
label_7da7e4:
    // 0x7da7e4: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x7da7e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x7da7e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7da7e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da7ec: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x7da7ecu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7da7f0:
    // 0x7da7f0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7DA7F0u;
    {
        const bool branch_taken_0x7da7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA7F0u;
        // 0x7da7f4: 0x8f851e64  lw          $a1, 0x1E64($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da7f0) {
            ctx->pc = 0x7DA860u;
            goto label_7da860;
        }
    }
    ctx->pc = 0x7DA7F8u;
    // 0x7da7f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7da7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da7fc: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DA7FCu;
    SET_GPR_U32(ctx, 31, 0x7DA804u);
    ctx->pc = 0x7DA800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA7FCu;
    // 0x7da800: 0x34a50020  ori         $a1, $a1, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DA7FCu, 0x7DA804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA804u;
label_7da804:
    // 0x7da804: 0x4400042  bltz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x7DA804u;
    {
        const bool branch_taken_0x7da804 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7DA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA804u;
        // 0x7da808: 0xae220090  sw          $v0, 0x90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da804) {
            ctx->pc = 0x7DA910u;
            goto label_7da910;
        }
    }
    ctx->pc = 0x7DA80Cu;
    // 0x7da80c: 0xc1ee068  jal         func_7B81A0
    ctx->pc = 0x7DA80Cu;
    SET_GPR_U32(ctx, 31, 0x7DA814u);
    ctx->pc = 0x7DA810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA80Cu;
    // 0x7da810: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B81A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B81A0u, 0x7DA80Cu, 0x7DA814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA814u;
label_7da814:
    // 0x7da814: 0x8e240090  lw          $a0, 0x90($s1)
    ctx->pc = 0x7da814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x7da818: 0xc1ee096  jal         func_7B8258
    ctx->pc = 0x7DA818u;
    SET_GPR_U32(ctx, 31, 0x7DA820u);
    ctx->pc = 0x7DA81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA818u;
    // 0x7da81c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8258u, 0x7DA818u, 0x7DA820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA820u;
label_7da820:
    // 0x7da820: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x7DA820u;
    {
        const bool branch_taken_0x7da820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA820u;
        // 0x7da824: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da820) {
            ctx->pc = 0x7DA900u;
            goto label_7da900;
        }
    }
    ctx->pc = 0x7DA828u;
    // 0x7da828: 0x96250014  lhu         $a1, 0x14($s1)
    ctx->pc = 0x7da828u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7da82c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7da82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da830: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7da830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da834: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DA834u;
    SET_GPR_U32(ctx, 31, 0x7DA83Cu);
    ctx->pc = 0x7DA838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA834u;
    // 0x7da838: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DA834u, 0x7DA83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA83Cu;
label_7da83c:
    // 0x7da83c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7DA83Cu;
    {
        const bool branch_taken_0x7da83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA83Cu;
        // 0x7da840: 0xae220094  sw          $v0, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da83c) {
            ctx->pc = 0x7DA900u;
            goto label_7da900;
        }
    }
    ctx->pc = 0x7DA844u;
    // 0x7da844: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x7da844u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7da848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7da848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da84c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7da84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da850: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7DA850u;
    SET_GPR_U32(ctx, 31, 0x7DA858u);
    ctx->pc = 0x7DA854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA850u;
    // 0x7da854: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7DA850u, 0x7DA858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA858u;
label_7da858:
    // 0x7da858: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x7DA858u;
    {
        const bool branch_taken_0x7da858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA858u;
        // 0x7da85c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da858) {
            ctx->pc = 0x7DA914u;
            goto label_7da914;
        }
    }
    ctx->pc = 0x7DA860u;
label_7da860:
    // 0x7da860: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7da860u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7da864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7da864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7da868: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7da868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da86c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7da86cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da870: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x7da870u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7da874: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DA874u;
    SET_GPR_U32(ctx, 31, 0x7DA87Cu);
    ctx->pc = 0x7DA878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA874u;
    // 0x7da878: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DA874u, 0x7DA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA87Cu;
label_7da87c:
    // 0x7da87c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7DA87Cu;
    {
        const bool branch_taken_0x7da87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA87Cu;
        // 0x7da880: 0xae220094  sw          $v0, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da87c) {
            ctx->pc = 0x7DA900u;
            goto label_7da900;
        }
    }
    ctx->pc = 0x7DA884u;
    // 0x7da884: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7da884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7da888: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7da888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da88c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7da88cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da890: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7DA890u;
    SET_GPR_U32(ctx, 31, 0x7DA898u);
    ctx->pc = 0x7DA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA890u;
    // 0x7da894: 0x24a5f5d8  addiu       $a1, $a1, -0xA28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7DA890u, 0x7DA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA898u;
label_7da898:
    // 0x7da898: 0x8f851e64  lw          $a1, 0x1E64($gp)
    ctx->pc = 0x7da898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7780)));
    // 0x7da89c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7da89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da8a0: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DA8A0u;
    SET_GPR_U32(ctx, 31, 0x7DA8A8u);
    ctx->pc = 0x7DA8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA8A0u;
    // 0x7da8a4: 0xa3a0007f  sb          $zero, 0x7F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 127), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DA8A0u, 0x7DA8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA8A8u;
label_7da8a8:
    // 0x7da8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7da8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da8ac: 0x6030007  bgezl       $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA8ACu;
    {
        const bool branch_taken_0x7da8ac = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x7da8ac) {
            ctx->pc = 0x7DA8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA8ACu;
            // 0x7da8b0: 0x8e250094  lw          $a1, 0x94($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA8CCu;
            goto label_7da8cc;
        }
    }
    ctx->pc = 0x7DA8B4u;
    // 0x7da8b4: 0x8e240094  lw          $a0, 0x94($s1)
    ctx->pc = 0x7da8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x7da8b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7da8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da8bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7DA8BCu;
    SET_GPR_U32(ctx, 31, 0x7DA8C4u);
    ctx->pc = 0x7DA8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA8BCu;
    // 0x7da8c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7DA8BCu, 0x7DA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA8C4u;
label_7da8c4:
    // 0x7da8c4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7DA8C4u;
    {
        const bool branch_taken_0x7da8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA8C4u;
        // 0x7da8c8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da8c4) {
            ctx->pc = 0x7DA914u;
            goto label_7da914;
        }
    }
    ctx->pc = 0x7DA8CCu;
label_7da8cc:
    // 0x7da8cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7da8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da8d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7da8d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da8d4: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7DA8D4u;
    SET_GPR_U32(ctx, 31, 0x7DA8DCu);
    ctx->pc = 0x7DA8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA8D4u;
    // 0x7da8d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7DA8D4u, 0x7DA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA8DCu;
label_7da8dc:
    // 0x7da8dc: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DA8DCu;
    {
        const bool branch_taken_0x7da8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x7DA8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA8DCu;
        // 0x7da8e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da8dc) {
            ctx->pc = 0x7DA8F0u;
            goto label_7da8f0;
        }
    }
    ctx->pc = 0x7DA8E4u;
    // 0x7da8e4: 0x8e240094  lw          $a0, 0x94($s1)
    ctx->pc = 0x7da8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x7da8e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7DA8E8u;
    SET_GPR_U32(ctx, 31, 0x7DA8F0u);
    ctx->pc = 0x7DA8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA8E8u;
    // 0x7da8ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7DA8E8u, 0x7DA8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA8F0u;
label_7da8f0:
    // 0x7da8f0: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DA8F0u;
    SET_GPR_U32(ctx, 31, 0x7DA8F8u);
    ctx->pc = 0x7DA8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA8F0u;
    // 0x7da8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DA8F0u, 0x7DA8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA8F8u;
label_7da8f8:
    // 0x7da8f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DA8F8u;
    {
        const bool branch_taken_0x7da8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA8F8u;
        // 0x7da8fc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da8f8) {
            ctx->pc = 0x7DA914u;
            goto label_7da914;
        }
    }
    ctx->pc = 0x7DA900u;
label_7da900:
    // 0x7da900: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DA900u;
    SET_GPR_U32(ctx, 31, 0x7DA908u);
    ctx->pc = 0x7DA904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA900u;
    // 0x7da904: 0x8e240090  lw          $a0, 0x90($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DA900u, 0x7DA908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA908u;
label_7da908:
    // 0x7da908: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7da908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7da90c: 0xae230090  sw          $v1, 0x90($s1)
    ctx->pc = 0x7da90cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 3));
label_7da910:
    // 0x7da910: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7da910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7da914:
    // 0x7da914: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7da914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7da918: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7da918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7da91c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7da91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7da920: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7da920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7da924: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA924u;
        // 0x7da928: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA92Cu;
    // 0x7da92c: 0x0  nop
    ctx->pc = 0x7da92cu;
    // NOP
}
