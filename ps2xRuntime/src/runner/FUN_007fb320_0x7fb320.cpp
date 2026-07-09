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

// Function: FUN_007fb320
// Address: 0x7fb320 - 0x7fb720
void FUN_007fb320_0x7fb320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fb320_0x7fb320");
#endif

    switch (ctx->pc) {
        case 0x7fb3b0u: goto label_7fb3b0;
        case 0x7fb3f8u: goto label_7fb3f8;
        case 0x7fb418u: goto label_7fb418;
        case 0x7fb49cu: goto label_7fb49c;
        case 0x7fb4f8u: goto label_7fb4f8;
        case 0x7fb538u: goto label_7fb538;
        case 0x7fb54cu: goto label_7fb54c;
        case 0x7fb5ccu: goto label_7fb5cc;
        case 0x7fb5d8u: goto label_7fb5d8;
        case 0x7fb5e4u: goto label_7fb5e4;
        case 0x7fb628u: goto label_7fb628;
        case 0x7fb630u: goto label_7fb630;
        case 0x7fb694u: goto label_7fb694;
        case 0x7fb6c8u: goto label_7fb6c8;
        case 0x7fb6e8u: goto label_7fb6e8;
        default: break;
    }

    ctx->pc = 0x7fb320u;

    // 0x7fb320: 0x27bdefa0  addiu       $sp, $sp, -0x1060
    ctx->pc = 0x7fb320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963104));
    // 0x7fb324: 0x7fb01050  sq          $s0, 0x1050($sp)
    ctx->pc = 0x7fb324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4176), GPR_VEC(ctx, 16));
    // 0x7fb328: 0x7fb11040  sq          $s1, 0x1040($sp)
    ctx->pc = 0x7fb328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4160), GPR_VEC(ctx, 17));
    // 0x7fb32c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7fb32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb330: 0x7fb31020  sq          $s3, 0x1020($sp)
    ctx->pc = 0x7fb330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4128), GPR_VEC(ctx, 19));
    // 0x7fb334: 0x7fb41010  sq          $s4, 0x1010($sp)
    ctx->pc = 0x7fb334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4112), GPR_VEC(ctx, 20));
    // 0x7fb338: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7fb338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb33c: 0x7fb60ff0  sq          $s6, 0xFF0($sp)
    ctx->pc = 0x7fb33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4080), GPR_VEC(ctx, 22));
    // 0x7fb340: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7fb340u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb344: 0x7fb21030  sq          $s2, 0x1030($sp)
    ctx->pc = 0x7fb344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4144), GPR_VEC(ctx, 18));
    // 0x7fb348: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7fb348u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb34c: 0x7fb51000  sq          $s5, 0x1000($sp)
    ctx->pc = 0x7fb34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 21));
    // 0x7fb350: 0xffbf0fe0  sd          $ra, 0xFE0($sp)
    ctx->pc = 0x7fb350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4064), GPR_U64(ctx, 31));
    // 0x7fb354: 0x96630014  lhu         $v1, 0x14($s3)
    ctx->pc = 0x7fb354u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7fb358: 0x96620012  lhu         $v0, 0x12($s3)
    ctx->pc = 0x7fb358u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb35c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x7fb35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7fb360: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fb360u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fb364: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7fb364u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7fb368: 0x30830060  andi        $v1, $a0, 0x60
    ctx->pc = 0x7fb368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)96);
    // 0x7fb36c: 0x146000e2  bnez        $v1, . + 4 + (0xE2 << 2)
    ctx->pc = 0x7FB36Cu;
    {
        const bool branch_taken_0x7fb36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB36Cu;
        // 0x7fb370: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb36c) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB374u;
    // 0x7fb374: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7fb374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7fb378: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x7fb378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
    // 0x7fb37c: 0x144000de  bnez        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x7FB37Cu;
    {
        const bool branch_taken_0x7fb37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB37Cu;
        // 0x7fb380: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb37c) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB384u;
    // 0x7fb384: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x7FB384u;
    {
        const bool branch_taken_0x7fb384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB384u;
        // 0x7fb388: 0x30820008  andi        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb384) {
            ctx->pc = 0x7FB3B0u;
            goto label_7fb3b0;
        }
    }
    ctx->pc = 0x7FB38Cu;
    // 0x7fb38c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FB38Cu;
    {
        const bool branch_taken_0x7fb38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB38Cu;
        // 0x7fb390: 0x96020042  lhu         $v0, 0x42($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb38c) {
            ctx->pc = 0x7FB3B4u;
            goto label_7fb3b4;
        }
    }
    ctx->pc = 0x7FB394u;
    // 0x7fb394: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FB394u;
    {
        const bool branch_taken_0x7fb394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb394) {
            ctx->pc = 0x7FB398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB394u;
            // 0x7fb398: 0x96040044  lhu         $a0, 0x44($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB3B8u;
            goto label_7fb3b8;
        }
    }
    ctx->pc = 0x7FB39Cu;
    // 0x7fb39c: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x7fb39cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7fb3a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB3A0u;
    {
        const bool branch_taken_0x7fb3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB3A0u;
        // 0x7fb3a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb3a0) {
            ctx->pc = 0x7FB3B0u;
            goto label_7fb3b0;
        }
    }
    ctx->pc = 0x7FB3A8u;
    // 0x7fb3a8: 0xc20386c  jal         func_80E1B0
    ctx->pc = 0x7FB3A8u;
    SET_GPR_U32(ctx, 31, 0x7FB3B0u);
    ctx->pc = 0x7FB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB3A8u;
    // 0x7fb3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E1B0u, 0x7FB3A8u, 0x7FB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB3B0u;
label_7fb3b0:
    // 0x7fb3b0: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x7fb3b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
label_7fb3b4:
    // 0x7fb3b4: 0x96040044  lhu         $a0, 0x44($s0)
    ctx->pc = 0x7fb3b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_7fb3b8:
    // 0x7fb3b8: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x7fb3b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x7fb3bc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7fb3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7fb3c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fb3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fb3c4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x7fb3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7fb3c8: 0x71182b  sltu        $v1, $v1, $s1
    ctx->pc = 0x7fb3c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7fb3cc: 0x146000ca  bnez        $v1, . + 4 + (0xCA << 2)
    ctx->pc = 0x7FB3CCu;
    {
        const bool branch_taken_0x7fb3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB3CCu;
        // 0x7fb3d0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb3cc) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB3D4u;
    // 0x7fb3d4: 0x9203004a  lbu         $v1, 0x4A($s0)
    ctx->pc = 0x7fb3d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7fb3d8: 0x92620018  lbu         $v0, 0x18($s3)
    ctx->pc = 0x7fb3d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x7fb3dc: 0x146200c6  bne         $v1, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x7FB3DCu;
    {
        const bool branch_taken_0x7fb3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FB3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB3DCu;
        // 0x7fb3e0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb3dc) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB3E4u;
    // 0x7fb3e4: 0x9206004a  lbu         $a2, 0x4A($s0)
    ctx->pc = 0x7fb3e4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7fb3e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7fb3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb3ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fb3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb3f0: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FB3F0u;
    SET_GPR_U32(ctx, 31, 0x7FB3F8u);
    ctx->pc = 0x7FB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB3F0u;
    // 0x7fb3f4: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FB3F0u, 0x7FB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB3F8u;
label_7fb3f8:
    // 0x7fb3f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7fb3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb3fc: 0x54c0000a  bnel        $a2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7FB3FCu;
    {
        const bool branch_taken_0x7fb3fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb3fc) {
            ctx->pc = 0x7FB400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB3FCu;
            // 0x7fb400: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB428u;
            goto label_7fb428;
        }
    }
    ctx->pc = 0x7FB404u;
    // 0x7fb404: 0x9206004a  lbu         $a2, 0x4A($s0)
    ctx->pc = 0x7fb404u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7fb408: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x7fb408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x7fb40c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fb40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb410: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7FB410u;
    SET_GPR_U32(ctx, 31, 0x7FB418u);
    ctx->pc = 0x7FB414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB410u;
    // 0x7fb414: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7FB410u, 0x7FB418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB418u;
label_7fb418:
    // 0x7fb418: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x7fb418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7fb41c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7fb41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb420: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x7fb420u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x7fb424: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7fb424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7fb428:
    // 0x7fb428: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x7fb428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7fb42c: 0x30420018  andi        $v0, $v0, 0x18
    ctx->pc = 0x7fb42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)24);
    // 0x7fb430: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7FB430u;
    {
        const bool branch_taken_0x7fb430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7FB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB430u;
        // 0x7fb434: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb430) {
            ctx->pc = 0x7FB43Cu;
            goto label_7fb43c;
        }
    }
    ctx->pc = 0x7FB438u;
    // 0x7fb438: 0x96720010  lhu         $s2, 0x10($s3)
    ctx->pc = 0x7fb438u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
label_7fb43c:
    // 0x7fb43c: 0x96630012  lhu         $v1, 0x12($s3)
    ctx->pc = 0x7fb43cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb440: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x7FB440u;
    {
        const bool branch_taken_0x7fb440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb440) {
            ctx->pc = 0x7FB584u;
            goto label_7fb584;
        }
    }
    ctx->pc = 0x7FB448u;
    // 0x7fb448: 0x96020044  lhu         $v0, 0x44($s0)
    ctx->pc = 0x7fb448u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7fb44c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x7FB44Cu;
    {
        const bool branch_taken_0x7fb44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb44c) {
            ctx->pc = 0x7FB450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB44Cu;
            // 0x7fb450: 0x96620014  lhu         $v0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB4B4u;
            goto label_7fb4b4;
        }
    }
    ctx->pc = 0x7FB454u;
    // 0x7fb454: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x7fb454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x7fb458: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7fb458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7fb45c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FB45Cu;
    {
        const bool branch_taken_0x7fb45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb45c) {
            ctx->pc = 0x7FB460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB45Cu;
            // 0x7fb460: 0x96620014  lhu         $v0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB4B4u;
            goto label_7fb4b4;
        }
    }
    ctx->pc = 0x7FB464u;
    // 0x7fb464: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x7fb464u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7fb468: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7fb468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb46c: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x7fb46cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7fb470: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x7fb470u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fb474: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x7fb474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fb478: 0x96620012  lhu         $v0, 0x12($s3)
    ctx->pc = 0x7fb478u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb47c: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x7fb47cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x7fb480: 0x96630016  lhu         $v1, 0x16($s3)
    ctx->pc = 0x7fb480u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x7fb484: 0xa6030048  sh          $v1, 0x48($s0)
    ctx->pc = 0x7fb484u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x7fb488: 0x96660012  lhu         $a2, 0x12($s3)
    ctx->pc = 0x7fb488u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb48c: 0xe60018  mult        $zero, $a3, $a2
    ctx->pc = 0x7fb48cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fb490: 0x3012  mflo        $a2
    ctx->pc = 0x7fb490u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fb494: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FB494u;
    SET_GPR_U32(ctx, 31, 0x7FB49Cu);
    ctx->pc = 0x7FB498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB494u;
    // 0x7fb498: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FB494u, 0x7FB49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB49Cu;
label_7fb49c:
    // 0x7fb49c: 0x96630012  lhu         $v1, 0x12($s3)
    ctx->pc = 0x7fb49cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb4a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7fb4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb4a4: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x7fb4a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7fb4a8: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x7fb4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x7fb4ac: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7FB4ACu;
    {
        const bool branch_taken_0x7fb4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB4ACu;
        // 0x7fb4b0: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb4ac) {
            ctx->pc = 0x7FB584u;
            goto label_7fb584;
        }
    }
    ctx->pc = 0x7FB4B4u;
label_7fb4b4:
    // 0x7fb4b4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FB4B4u;
    {
        const bool branch_taken_0x7fb4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb4b4) {
            ctx->pc = 0x7FB520u;
            goto label_7fb520;
        }
    }
    ctx->pc = 0x7FB4BCu;
    // 0x7fb4bc: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x7fb4bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x7fb4c0: 0x96050044  lhu         $a1, 0x44($s0)
    ctx->pc = 0x7fb4c0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7fb4c4: 0x96630012  lhu         $v1, 0x12($s3)
    ctx->pc = 0x7fb4c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb4c8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7fb4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7fb4cc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7fb4ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7fb4d0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7FB4D0u;
    {
        const bool branch_taken_0x7fb4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB4D0u;
        // 0x7fb4d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb4d0) {
            ctx->pc = 0x7FB520u;
            goto label_7fb520;
        }
    }
    ctx->pc = 0x7FB4D8u;
    // 0x7fb4d8: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x7fb4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7fb4dc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7fb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fb4e0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7fb4e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fb4e4: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x7fb4e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fb4e8: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x7fb4e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fb4ec: 0x3012  mflo        $a2
    ctx->pc = 0x7fb4ecu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fb4f0: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FB4F0u;
    SET_GPR_U32(ctx, 31, 0x7FB4F8u);
    ctx->pc = 0x7FB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB4F0u;
    // 0x7fb4f4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FB4F0u, 0x7FB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB4F8u;
label_7fb4f8:
    // 0x7fb4f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7fb4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb4fc: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x7fb4fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7fb500: 0x96620012  lhu         $v0, 0x12($s3)
    ctx->pc = 0x7fb500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb504: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fb504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fb508: 0xa6030044  sh          $v1, 0x44($s0)
    ctx->pc = 0x7fb508u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x7fb50c: 0x96620012  lhu         $v0, 0x12($s3)
    ctx->pc = 0x7fb50cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x7fb510: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7fb510u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7fb514: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x7fb514u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7fb518: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7FB518u;
    {
        const bool branch_taken_0x7fb518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB518u;
        // 0x7fb51c: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb518) {
            ctx->pc = 0x7FB584u;
            goto label_7fb584;
        }
    }
    ctx->pc = 0x7FB520u;
label_7fb520:
    // 0x7fb520: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7FB520u;
    {
        const bool branch_taken_0x7fb520 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb520) {
            ctx->pc = 0x7FB584u;
            goto label_7fb584;
        }
    }
    ctx->pc = 0x7FB528u;
    // 0x7fb528: 0x14c00016  bnez        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x7FB528u;
    {
        const bool branch_taken_0x7fb528 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb528) {
            ctx->pc = 0x7FB584u;
            goto label_7fb584;
        }
    }
    ctx->pc = 0x7FB530u;
    // 0x7fb530: 0x24150016  addiu       $s5, $zero, 0x16
    ctx->pc = 0x7fb530u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7fb534: 0x0  nop
    ctx->pc = 0x7fb534u;
    // NOP
label_7fb538:
    // 0x7fb538: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FB538u;
    {
        const bool branch_taken_0x7fb538 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB538u;
        // 0x7fb53c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb538) {
            ctx->pc = 0x7FB550u;
            goto label_7fb550;
        }
    }
    ctx->pc = 0x7FB540u;
    // 0x7fb540: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7fb540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb544: 0xc1fedc8  jal         func_7FB720
    ctx->pc = 0x7FB544u;
    SET_GPR_U32(ctx, 31, 0x7FB54Cu);
    ctx->pc = 0x7FB548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB544u;
    // 0x7fb548: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB720u, 0x7FB544u, 0x7FB54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB54Cu;
label_7fb54c:
    // 0x7fb54c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7fb54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fb550:
    // 0x7fb550: 0x14d50003  bne         $a2, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB550u;
    {
        const bool branch_taken_0x7fb550 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 21));
        if (branch_taken_0x7fb550) {
            ctx->pc = 0x7FB560u;
            goto label_7fb560;
        }
    }
    ctx->pc = 0x7FB558u;
    // 0x7fb558: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7FB558u;
    {
        const bool branch_taken_0x7fb558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB558u;
        // 0x7fb55c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb558) {
            ctx->pc = 0x7FB570u;
            goto label_7fb570;
        }
    }
    ctx->pc = 0x7FB560u;
label_7fb560:
    // 0x7fb560: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FB560u;
    {
        const bool branch_taken_0x7fb560 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB560u;
        // 0x7fb564: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb560) {
            ctx->pc = 0x7FB574u;
            goto label_7fb574;
        }
    }
    ctx->pc = 0x7FB568u;
    // 0x7fb568: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x7fb568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7fb56c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7fb56cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7fb570:
    // 0x7fb570: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x7fb570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_7fb574:
    // 0x7fb574: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB574u;
    {
        const bool branch_taken_0x7fb574 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB574u;
        // 0x7fb578: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb574) {
            ctx->pc = 0x7FB584u;
            goto label_7fb584;
        }
    }
    ctx->pc = 0x7FB57Cu;
    // 0x7fb57c: 0x10c0ffee  beqz        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7FB57Cu;
    {
        const bool branch_taken_0x7fb57c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb57c) {
            ctx->pc = 0x7FB538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb538;
        }
    }
    ctx->pc = 0x7FB584u;
label_7fb584:
    // 0x7fb584: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x7FB584u;
    {
        const bool branch_taken_0x7fb584 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb584) {
            ctx->pc = 0x7FB608u;
            goto label_7fb608;
        }
    }
    ctx->pc = 0x7FB58Cu;
    // 0x7fb58c: 0x96020046  lhu         $v0, 0x46($s0)
    ctx->pc = 0x7fb58cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x7fb590: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7FB590u;
    {
        const bool branch_taken_0x7fb590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb590) {
            ctx->pc = 0x7FB5F8u;
            goto label_7fb5f8;
        }
    }
    ctx->pc = 0x7FB598u;
    // 0x7fb598: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x7fb598u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x7fb59c: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x7fb59cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7fb5a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fb5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fb5a4: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x7fb5a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7fb5a8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FB5A8u;
    {
        const bool branch_taken_0x7fb5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB5A8u;
        // 0x7fb5ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb5a8) {
            ctx->pc = 0x7FB600u;
            goto label_7fb600;
        }
    }
    ctx->pc = 0x7FB5B0u;
    // 0x7fb5b0: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x7fb5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7fb5b4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7fb5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fb5b8: 0xc32818  mult        $a1, $a2, $v1
    ctx->pc = 0x7fb5b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fb5bc: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x7fb5bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7fb5c0: 0x3012  mflo        $a2
    ctx->pc = 0x7fb5c0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fb5c4: 0xc1fec60  jal         func_7FB180
    ctx->pc = 0x7FB5C4u;
    SET_GPR_U32(ctx, 31, 0x7FB5CCu);
    ctx->pc = 0x7FB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB5C4u;
    // 0x7fb5c8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FB5C4u, 0x7FB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB5CCu;
label_7fb5cc:
    // 0x7fb5cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7FB5CCu;
    {
        const bool branch_taken_0x7fb5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB5CCu;
        // 0x7fb5d0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb5cc) {
            ctx->pc = 0x7FB608u;
            goto label_7fb608;
        }
    }
    ctx->pc = 0x7FB5D4u;
    // 0x7fb5d4: 0x0  nop
    ctx->pc = 0x7fb5d4u;
    // NOP
label_7fb5d8:
    // 0x7fb5d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7fb5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fb5dc: 0xc1fedc8  jal         func_7FB720
    ctx->pc = 0x7FB5DCu;
    SET_GPR_U32(ctx, 31, 0x7FB5E4u);
    ctx->pc = 0x7FB5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB5DCu;
    // 0x7fb5e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB720u, 0x7FB5DCu, 0x7FB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB5E4u;
label_7fb5e4:
    // 0x7fb5e4: 0x2644ffff  addiu       $a0, $s2, -0x1
    ctx->pc = 0x7fb5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7fb5e8: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x7fb5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x7fb5ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7fb5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb5f0: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x7fb5f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7fb5f4: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x7fb5f4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_7fb5f8:
    // 0x7fb5f8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB5F8u;
    {
        const bool branch_taken_0x7fb5f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb5f8) {
            ctx->pc = 0x7FB608u;
            goto label_7fb608;
        }
    }
    ctx->pc = 0x7FB600u;
label_7fb600:
    // 0x7fb600: 0x10c0fff5  beqz        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x7FB600u;
    {
        const bool branch_taken_0x7fb600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB600u;
        // 0x7fb604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb600) {
            ctx->pc = 0x7FB5D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb5d8;
        }
    }
    ctx->pc = 0x7FB608u;
label_7fb608:
    // 0x7fb608: 0x12c0002a  beqz        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x7FB608u;
    {
        const bool branch_taken_0x7fb608 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb608) {
            ctx->pc = 0x7FB6B4u;
            goto label_7fb6b4;
        }
    }
    ctx->pc = 0x7FB610u;
    // 0x7fb610: 0x14c00039  bnez        $a2, . + 4 + (0x39 << 2)
    ctx->pc = 0x7FB610u;
    {
        const bool branch_taken_0x7fb610 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB610u;
        // 0x7fb614: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb610) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB618u;
    // 0x7fb618: 0x8e120008  lw          $s2, 0x8($s0)
    ctx->pc = 0x7fb618u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fb61c: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x7FB61Cu;
    {
        const bool branch_taken_0x7fb61c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb61c) {
            ctx->pc = 0x7FB6B4u;
            goto label_7fb6b4;
        }
    }
    ctx->pc = 0x7FB624u;
    // 0x7fb624: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x7fb624u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_7fb628:
    // 0x7fb628: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FB628u;
    {
        const bool branch_taken_0x7fb628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB628u;
        // 0x7fb62c: 0x711023  subu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb628) {
            ctx->pc = 0x7FB634u;
            goto label_7fb634;
        }
    }
    ctx->pc = 0x7FB630u;
label_7fb630:
    // 0x7fb630: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x7fb630u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_7fb634:
    // 0x7fb634: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7fb634u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7fb638: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x7fb638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7fb63c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7FB63Cu;
    {
        const bool branch_taken_0x7fb63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb63c) {
            ctx->pc = 0x7FB6A0u;
            goto label_7fb6a0;
        }
    }
    ctx->pc = 0x7FB644u;
    // 0x7fb644: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x7fb644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7fb648: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x7fb648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7fb64c: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x7fb64cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fb650: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7fb650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fb654: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x7fb654u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7fb658: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x7fb658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7fb65c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fb65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fb660: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fb660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fb664: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7fb664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fb668: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x7fb668u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x7fb66c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7fb66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7fb670: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7FB670u;
    {
        const bool branch_taken_0x7fb670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB670u;
        // 0x7fb674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb670) {
            ctx->pc = 0x7FB67Cu;
            goto label_7fb67c;
        }
    }
    ctx->pc = 0x7FB678u;
    // 0x7fb678: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7fb678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fb67c:
    // 0x7fb67c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7fb67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fb680: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7FB680u;
    {
        const bool branch_taken_0x7fb680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB680u;
        // 0x7fb684: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb680) {
            ctx->pc = 0x7FB630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb630;
        }
    }
    ctx->pc = 0x7FB688u;
    // 0x7fb688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fb688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb68c: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x7FB68Cu;
    SET_GPR_U32(ctx, 31, 0x7FB694u);
    ctx->pc = 0x7FB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB68Cu;
    // 0x7fb690: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x7FB68Cu, 0x7FB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB694u;
label_7fb694:
    // 0x7fb694: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7fb694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb698: 0x10c0ffe5  beqz        $a2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7FB698u;
    {
        const bool branch_taken_0x7fb698 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB698u;
        // 0x7fb69c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb698) {
            ctx->pc = 0x7FB630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb630;
        }
    }
    ctx->pc = 0x7FB6A0u;
label_7fb6a0:
    // 0x7fb6a0: 0x14c00015  bnez        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FB6A0u;
    {
        const bool branch_taken_0x7fb6a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB6A0u;
        // 0x7fb6a4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb6a0) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB6A8u;
    // 0x7fb6a8: 0x8e520004  lw          $s2, 0x4($s2)
    ctx->pc = 0x7fb6a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7fb6ac: 0x5640ffde  bnel        $s2, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x7FB6ACu;
    {
        const bool branch_taken_0x7fb6ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb6ac) {
            ctx->pc = 0x7FB6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB6ACu;
            // 0x7fb6b0: 0x96030044  lhu         $v1, 0x44($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb628;
        }
    }
    ctx->pc = 0x7FB6B4u;
label_7fb6b4:
    // 0x7fb6b4: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x7FB6B4u;
    {
        const bool branch_taken_0x7fb6b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB6B4u;
        // 0x7fb6b8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb6b4) {
            ctx->pc = 0x7FB6F8u;
            goto label_7fb6f8;
        }
    }
    ctx->pc = 0x7FB6BCu;
    // 0x7fb6bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7FB6BCu;
    {
        const bool branch_taken_0x7fb6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB6BCu;
        // 0x7fb6c0: 0x92620019  lbu         $v0, 0x19($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb6bc) {
            ctx->pc = 0x7FB6D4u;
            goto label_7fb6d4;
        }
    }
    ctx->pc = 0x7FB6C4u;
    // 0x7fb6c4: 0x0  nop
    ctx->pc = 0x7fb6c4u;
    // NOP
label_7fb6c8:
    // 0x7fb6c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7fb6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7fb6cc: 0xa2620019  sb          $v0, 0x19($s3)
    ctx->pc = 0x7fb6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fb6d0: 0x92620019  lbu         $v0, 0x19($s3)
    ctx->pc = 0x7fb6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
label_7fb6d4:
    // 0x7fb6d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FB6D4u;
    {
        const bool branch_taken_0x7fb6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB6D4u;
        // 0x7fb6d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb6d4) {
            ctx->pc = 0x7FB6F4u;
            goto label_7fb6f4;
        }
    }
    ctx->pc = 0x7FB6DCu;
    // 0x7fb6dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7fb6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fb6e0: 0xc1fef82  jal         func_7FBE08
    ctx->pc = 0x7FB6E0u;
    SET_GPR_U32(ctx, 31, 0x7FB6E8u);
    ctx->pc = 0x7FB6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB6E0u;
    // 0x7fb6e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FBE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FBE08u, 0x7FB6E0u, 0x7FB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB6E8u;
label_7fb6e8:
    // 0x7fb6e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7fb6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fb6ec: 0x50c0fff6  beql        $a2, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7FB6ECu;
    {
        const bool branch_taken_0x7fb6ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb6ec) {
            ctx->pc = 0x7FB6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB6ECu;
            // 0x7fb6f0: 0x92620019  lbu         $v0, 0x19($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb6c8;
        }
    }
    ctx->pc = 0x7FB6F4u;
label_7fb6f4:
    // 0x7fb6f4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7fb6f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fb6f8:
    // 0x7fb6f8: 0x7bb01050  lq          $s0, 0x1050($sp)
    ctx->pc = 0x7fb6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4176)));
    // 0x7fb6fc: 0x7bb11040  lq          $s1, 0x1040($sp)
    ctx->pc = 0x7fb6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4160)));
    // 0x7fb700: 0x7bb21030  lq          $s2, 0x1030($sp)
    ctx->pc = 0x7fb700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4144)));
    // 0x7fb704: 0x7bb31020  lq          $s3, 0x1020($sp)
    ctx->pc = 0x7fb704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
    // 0x7fb708: 0x7bb41010  lq          $s4, 0x1010($sp)
    ctx->pc = 0x7fb708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x7fb70c: 0x7bb51000  lq          $s5, 0x1000($sp)
    ctx->pc = 0x7fb70cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x7fb710: 0x7bb60ff0  lq          $s6, 0xFF0($sp)
    ctx->pc = 0x7fb710u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x7fb714: 0xdfbf0fe0  ld          $ra, 0xFE0($sp)
    ctx->pc = 0x7fb714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x7fb718: 0x3e00008  jr          $ra
    ctx->pc = 0x7FB718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB718u;
        // 0x7fb71c: 0x27bd1060  addiu       $sp, $sp, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FB720u;
}
