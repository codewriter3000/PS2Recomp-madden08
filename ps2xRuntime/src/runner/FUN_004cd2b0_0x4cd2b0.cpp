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

// Function: FUN_004cd2b0
// Address: 0x4cd2b0 - 0x4cd968
void FUN_004cd2b0_0x4cd2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cd2b0_0x4cd2b0");
#endif

    switch (ctx->pc) {
        case 0x4cd2d4u: goto label_4cd2d4;
        case 0x4cd2e8u: goto label_4cd2e8;
        case 0x4cd2f0u: goto label_4cd2f0;
        case 0x4cd310u: goto label_4cd310;
        case 0x4cd318u: goto label_4cd318;
        case 0x4cd33cu: goto label_4cd33c;
        case 0x4cd344u: goto label_4cd344;
        case 0x4cd358u: goto label_4cd358;
        case 0x4cd360u: goto label_4cd360;
        case 0x4cd370u: goto label_4cd370;
        case 0x4cd37cu: goto label_4cd37c;
        case 0x4cd390u: goto label_4cd390;
        case 0x4cd3a8u: goto label_4cd3a8;
        case 0x4cd48cu: goto label_4cd48c;
        case 0x4cd4b0u: goto label_4cd4b0;
        case 0x4cd4bcu: goto label_4cd4bc;
        case 0x4cd4c4u: goto label_4cd4c4;
        case 0x4cd4f8u: goto label_4cd4f8;
        case 0x4cd500u: goto label_4cd500;
        case 0x4cd510u: goto label_4cd510;
        case 0x4cd51cu: goto label_4cd51c;
        case 0x4cd56cu: goto label_4cd56c;
        case 0x4cd578u: goto label_4cd578;
        case 0x4cd59cu: goto label_4cd59c;
        case 0x4cd63cu: goto label_4cd63c;
        case 0x4cd6b8u: goto label_4cd6b8;
        case 0x4cd708u: goto label_4cd708;
        case 0x4cd73cu: goto label_4cd73c;
        case 0x4cd758u: goto label_4cd758;
        case 0x4cd77cu: goto label_4cd77c;
        case 0x4cd78cu: goto label_4cd78c;
        case 0x4cd7b0u: goto label_4cd7b0;
        case 0x4cd7c4u: goto label_4cd7c4;
        case 0x4cd804u: goto label_4cd804;
        case 0x4cd850u: goto label_4cd850;
        case 0x4cd860u: goto label_4cd860;
        case 0x4cd8a8u: goto label_4cd8a8;
        case 0x4cd8c8u: goto label_4cd8c8;
        case 0x4cd8d8u: goto label_4cd8d8;
        case 0x4cd8fcu: goto label_4cd8fc;
        case 0x4cd90cu: goto label_4cd90c;
        case 0x4cd930u: goto label_4cd930;
        case 0x4cd944u: goto label_4cd944;
        default: break;
    }

    ctx->pc = 0x4cd2b0u;

    // 0x4cd2b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4cd2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4cd2b4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4cd2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4cd2b8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4cd2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4cd2bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cd2bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd2c0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4cd2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4cd2c4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4cd2c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cd2c8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x4cd2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x4cd2cc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4CD2CCu;
    SET_GPR_U32(ctx, 31, 0x4CD2D4u);
    ctx->pc = 0x4CD2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD2CCu;
    // 0x4cd2d0: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4CD2CCu, 0x4CD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD2D4u;
label_4cd2d4:
    // 0x4cd2d4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4cd2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4cd2d8: 0x1043019c  beq         $v0, $v1, . + 4 + (0x19C << 2)
    ctx->pc = 0x4CD2D8u;
    {
        const bool branch_taken_0x4cd2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD2D8u;
        // 0x4cd2dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd2d8) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD2E0u;
    // 0x4cd2e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD2E0u;
    SET_GPR_U32(ctx, 31, 0x4CD2E8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD2E0u, 0x4CD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD2E8u;
label_4cd2e8:
    // 0x4cd2e8: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x4CD2E8u;
    SET_GPR_U32(ctx, 31, 0x4CD2F0u);
    ctx->pc = 0x4CD2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD2E8u;
    // 0x4cd2ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x4CD2E8u, 0x4CD2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD2F0u;
label_4cd2f0:
    // 0x4cd2f0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4cd2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4cd2f4: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CD2F4u;
    {
        const bool branch_taken_0x4cd2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4cd2f4) {
            ctx->pc = 0x4CD2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD2F4u;
            // 0x4cd2f8: 0xae200150  sw          $zero, 0x150($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD308u;
            goto label_4cd308;
        }
    }
    ctx->pc = 0x4CD2FCu;
    // 0x4cd2fc: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x4cd2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4cd300: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4cd300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4cd304: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x4cd304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
label_4cd308:
    // 0x4cd308: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD308u;
    SET_GPR_U32(ctx, 31, 0x4CD310u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD308u, 0x4CD310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD310u;
label_4cd310:
    // 0x4cd310: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x4CD310u;
    SET_GPR_U32(ctx, 31, 0x4CD318u);
    ctx->pc = 0x4CD314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD310u;
    // 0x4cd314: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x4CD310u, 0x4CD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD318u;
label_4cd318:
    // 0x4cd318: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4cd318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4cd31c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CD31Cu;
    {
        const bool branch_taken_0x4cd31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4cd31c) {
            ctx->pc = 0x4CD334u;
            goto label_4cd334;
        }
    }
    ctx->pc = 0x4CD324u;
    // 0x4cd324: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4cd324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4cd328: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x4cd328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x4cd32c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CD32Cu;
    {
        const bool branch_taken_0x4cd32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cd32c) {
            ctx->pc = 0x4CD350u;
            goto label_4cd350;
        }
    }
    ctx->pc = 0x4CD334u;
label_4cd334:
    // 0x4cd334: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD334u;
    SET_GPR_U32(ctx, 31, 0x4CD33Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD334u, 0x4CD33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD33Cu;
label_4cd33c:
    // 0x4cd33c: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x4CD33Cu;
    SET_GPR_U32(ctx, 31, 0x4CD344u);
    ctx->pc = 0x4CD340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD33Cu;
    // 0x4cd340: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x4CD33Cu, 0x4CD344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD344u;
label_4cd344:
    // 0x4cd344: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x4cd344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4cd348: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4CD348u;
    {
        const bool branch_taken_0x4cd348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CD34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD348u;
        // 0x4cd34c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd348) {
            ctx->pc = 0x4CD388u;
            goto label_4cd388;
        }
    }
    ctx->pc = 0x4CD350u;
label_4cd350:
    // 0x4cd350: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD350u;
    SET_GPR_U32(ctx, 31, 0x4CD358u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD350u, 0x4CD358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD358u;
label_4cd358:
    // 0x4cd358: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4CD358u;
    SET_GPR_U32(ctx, 31, 0x4CD360u);
    ctx->pc = 0x4CD35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD358u;
    // 0x4cd35c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4CD358u, 0x4CD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD360u;
label_4cd360:
    // 0x4cd360: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x4cd360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4cd364: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x4cd364u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4cd368: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD368u;
    SET_GPR_U32(ctx, 31, 0x4CD370u);
    ctx->pc = 0x4CD36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD368u;
    // 0x4cd36c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD368u, 0x4CD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD370u;
label_4cd370:
    // 0x4cd370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cd370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd374: 0xc15c64e  jal         func_571938
    ctx->pc = 0x4CD374u;
    SET_GPR_U32(ctx, 31, 0x4CD37Cu);
    ctx->pc = 0x4CD378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD374u;
    // 0x4cd378: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571938u, 0x4CD374u, 0x4CD37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD37Cu;
label_4cd37c:
    // 0x4cd37c: 0x14400173  bnez        $v0, . + 4 + (0x173 << 2)
    ctx->pc = 0x4CD37Cu;
    {
        const bool branch_taken_0x4cd37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD37Cu;
        // 0x4cd380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd37c) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD384u;
    // 0x4cd384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cd384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4cd388:
    // 0x4cd388: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4CD388u;
    SET_GPR_U32(ctx, 31, 0x4CD390u);
    ctx->pc = 0x4CD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD388u;
    // 0x4cd38c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4CD388u, 0x4CD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD390u;
label_4cd390:
    // 0x4cd390: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x4cd390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4cd394: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4cd394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4cd398: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CD398u;
    {
        const bool branch_taken_0x4cd398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD398u;
        // 0x4cd39c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd398) {
            ctx->pc = 0x4CD3C4u;
            goto label_4cd3c4;
        }
    }
    ctx->pc = 0x4CD3A0u;
    // 0x4cd3a0: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x4CD3A0u;
    SET_GPR_U32(ctx, 31, 0x4CD3A8u);
    ctx->pc = 0x4CD3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD3A0u;
    // 0x4cd3a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x4CD3A0u, 0x4CD3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD3A8u;
label_4cd3a8:
    // 0x4cd3a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD3A8u;
    {
        const bool branch_taken_0x4cd3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD3A8u;
        // 0x4cd3ac: 0x2404ffef  addiu       $a0, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd3a8) {
            ctx->pc = 0x4CD3C4u;
            goto label_4cd3c4;
        }
    }
    ctx->pc = 0x4CD3B0u;
    // 0x4cd3b0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cd3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd3b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cd3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd3b8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4cd3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4cd3bc: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x4CD3BCu;
    {
        const bool branch_taken_0x4cd3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD3BCu;
        // 0x4cd3c0: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd3bc) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD3C4u;
label_4cd3c4:
    // 0x4cd3c4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4cd3c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cd3c8: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4cd3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cd3cc: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x4cd3ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x4cd3d0: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x4cd3d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd3d4: 0x0  nop
    ctx->pc = 0x4cd3d4u;
    // NOP
    // 0x4cd3d8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD3D8u;
    {
        const bool branch_taken_0x4cd3d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CD3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD3D8u;
        // 0x4cd3dc: 0xe7a10070  swc1        $f1, 0x70($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd3d8) {
            ctx->pc = 0x4CD3F4u;
            goto label_4cd3f4;
        }
    }
    ctx->pc = 0x4CD3E0u;
    // 0x4cd3e0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x4cd3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cd3e4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4cd3e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd3e8: 0x0  nop
    ctx->pc = 0x4cd3e8u;
    // NOP
    // 0x4cd3ec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4CD3ECu;
    {
        const bool branch_taken_0x4cd3ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD3ECu;
        // 0x4cd3f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd3ec) {
            ctx->pc = 0x4CD404u;
            goto label_4cd404;
        }
    }
    ctx->pc = 0x4CD3F4u;
label_4cd3f4:
    // 0x4cd3f4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x4cd3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cd3f8: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x4cd3f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4cd3fc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4CD3FCu;
    {
        const bool branch_taken_0x4cd3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD3FCu;
        // 0x4cd400: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd3fc) {
            ctx->pc = 0x4CD480u;
            goto label_4cd480;
        }
    }
    ctx->pc = 0x4CD404u;
label_4cd404:
    // 0x4cd404: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4cd404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4cd408: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD408u;
    {
        const bool branch_taken_0x4cd408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD408u;
        // 0x4cd40c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd408) {
            ctx->pc = 0x4CD424u;
            goto label_4cd424;
        }
    }
    ctx->pc = 0x4CD410u;
    // 0x4cd410: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd414: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd418: 0x0  nop
    ctx->pc = 0x4cd418u;
    // NOP
    // 0x4cd41c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x4cd41cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x4cd420: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4cd420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4cd424:
    // 0x4cd424: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4cd424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4cd428: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD428u;
    {
        const bool branch_taken_0x4cd428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD428u;
        // 0x4cd42c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd428) {
            ctx->pc = 0x4CD444u;
            goto label_4cd444;
        }
    }
    ctx->pc = 0x4CD430u;
    // 0x4cd430: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4cd430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4cd434: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd434u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd438: 0x0  nop
    ctx->pc = 0x4cd438u;
    // NOP
    // 0x4cd43c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x4cd43cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x4cd440: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4cd440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4cd444:
    // 0x4cd444: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4cd444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4cd448: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD448u;
    {
        const bool branch_taken_0x4cd448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD448u;
        // 0x4cd44c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd448) {
            ctx->pc = 0x4CD464u;
            goto label_4cd464;
        }
    }
    ctx->pc = 0x4CD450u;
    // 0x4cd450: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4cd450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4cd454: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd458: 0x0  nop
    ctx->pc = 0x4cd458u;
    // NOP
    // 0x4cd45c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4cd45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4cd460: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4cd460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4cd464:
    // 0x4cd464: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x4cd464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x4cd468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD468u;
    {
        const bool branch_taken_0x4cd468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD468u;
        // 0x4cd46c: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd468) {
            ctx->pc = 0x4CD484u;
            goto label_4cd484;
        }
    }
    ctx->pc = 0x4CD470u;
    // 0x4cd470: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd474: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd478: 0x0  nop
    ctx->pc = 0x4cd478u;
    // NOP
    // 0x4cd47c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4cd47cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_4cd480:
    // 0x4cd480: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x4cd480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_4cd484:
    // 0x4cd484: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4CD484u;
    SET_GPR_U32(ctx, 31, 0x4CD48Cu);
    ctx->pc = 0x4CD488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD484u;
    // 0x4cd488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4CD484u, 0x4CD48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD48Cu;
label_4cd48c:
    // 0x4cd48c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd490: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd494: 0x0  nop
    ctx->pc = 0x4cd494u;
    // NOP
    // 0x4cd498: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x4cd498u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd49c: 0x0  nop
    ctx->pc = 0x4cd49cu;
    // NOP
    // 0x4cd4a0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4CD4A0u;
    {
        const bool branch_taken_0x4cd4a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CD4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD4A0u;
        // 0x4cd4a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd4a0) {
            ctx->pc = 0x4CD4B4u;
            goto label_4cd4b4;
        }
    }
    ctx->pc = 0x4CD4A8u;
    // 0x4cd4a8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4CD4A8u;
    SET_GPR_U32(ctx, 31, 0x4CD4B0u);
    ctx->pc = 0x4CD4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD4A8u;
    // 0x4cd4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4CD4A8u, 0x4CD4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD4B0u;
label_4cd4b0:
    // 0x4cd4b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4cd4b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_4cd4b4:
    // 0x4cd4b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD4B4u;
    SET_GPR_U32(ctx, 31, 0x4CD4BCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD4B4u, 0x4CD4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD4BCu;
label_4cd4bc:
    // 0x4cd4bc: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x4CD4BCu;
    SET_GPR_U32(ctx, 31, 0x4CD4C4u);
    ctx->pc = 0x4CD4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD4BCu;
    // 0x4cd4c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x4CD4BCu, 0x4CD4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD4C4u;
label_4cd4c4:
    // 0x4cd4c4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4cd4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4cd4c8: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CD4C8u;
    {
        const bool branch_taken_0x4cd4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CD4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD4C8u;
        // 0x4cd4cc: 0xc7ac0074  lwc1        $f12, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd4c8) {
            ctx->pc = 0x4CD528u;
            goto label_4cd528;
        }
    }
    ctx->pc = 0x4CD4D0u;
    // 0x4cd4d0: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x4cd4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x4cd4d4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x4cd4d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x4cd4d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd4d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd4dc: 0x0  nop
    ctx->pc = 0x4cd4dcu;
    // NOP
    // 0x4cd4e0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4cd4e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd4e4: 0x0  nop
    ctx->pc = 0x4cd4e4u;
    // NOP
    // 0x4cd4e8: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4CD4E8u;
    {
        const bool branch_taken_0x4cd4e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd4e8) {
            ctx->pc = 0x4CD528u;
            goto label_4cd528;
        }
    }
    ctx->pc = 0x4CD4F0u;
    // 0x4cd4f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD4F0u;
    SET_GPR_U32(ctx, 31, 0x4CD4F8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD4F0u, 0x4CD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD4F8u;
label_4cd4f8:
    // 0x4cd4f8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4CD4F8u;
    SET_GPR_U32(ctx, 31, 0x4CD500u);
    ctx->pc = 0x4CD4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD4F8u;
    // 0x4cd4fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4CD4F8u, 0x4CD500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD500u;
label_4cd500:
    // 0x4cd500: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x4cd500u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4cd504: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x4cd504u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4cd508: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD508u;
    SET_GPR_U32(ctx, 31, 0x4CD510u);
    ctx->pc = 0x4CD50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD508u;
    // 0x4cd50c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD508u, 0x4CD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD510u;
label_4cd510:
    // 0x4cd510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cd510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd514: 0xc15c64e  jal         func_571938
    ctx->pc = 0x4CD514u;
    SET_GPR_U32(ctx, 31, 0x4CD51Cu);
    ctx->pc = 0x4CD518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD514u;
    // 0x4cd518: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571938u, 0x4CD514u, 0x4CD51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD51Cu;
label_4cd51c:
    // 0x4cd51c: 0x1440010b  bnez        $v0, . + 4 + (0x10B << 2)
    ctx->pc = 0x4CD51Cu;
    {
        const bool branch_taken_0x4cd51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD51Cu;
        // 0x4cd520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd51c) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD524u;
    // 0x4cd524: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4cd524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4cd528:
    // 0x4cd528: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4cd528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cd52c: 0x0  nop
    ctx->pc = 0x4cd52cu;
    // NOP
    // 0x4cd530: 0x46016032  c.eq.s      $f12, $f1
    ctx->pc = 0x4cd530u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd534: 0x0  nop
    ctx->pc = 0x4cd534u;
    // NOP
    // 0x4cd538: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4CD538u;
    {
        const bool branch_taken_0x4cd538 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD538u;
        // 0x4cd53c: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd538) {
            ctx->pc = 0x4CD550u;
            goto label_4cd550;
        }
    }
    ctx->pc = 0x4CD540u;
    // 0x4cd540: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4cd540u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd544: 0x0  nop
    ctx->pc = 0x4cd544u;
    // NOP
    // 0x4cd548: 0x4501006d  bc1t        . + 4 + (0x6D << 2)
    ctx->pc = 0x4CD548u;
    {
        const bool branch_taken_0x4cd548 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd548) {
            ctx->pc = 0x4CD700u;
            goto label_4cd700;
        }
    }
    ctx->pc = 0x4CD550u;
label_4cd550:
    // 0x4cd550: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cd550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd554: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x4cd554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4cd558: 0xc7ad0070  lwc1        $f13, 0x70($sp)
    ctx->pc = 0x4cd558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4cd55c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4cd55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4cd560: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cd560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cd564: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CD564u;
    SET_GPR_U32(ctx, 31, 0x4CD56Cu);
    ctx->pc = 0x4CD568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD564u;
    // 0x4cd568: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CD564u, 0x4CD56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD56Cu;
label_4cd56c:
    // 0x4cd56c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x4cd56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4cd570: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4CD570u;
    SET_GPR_U32(ctx, 31, 0x4CD578u);
    ctx->pc = 0x4CD574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD570u;
    // 0x4cd574: 0x438023  subu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4CD570u, 0x4CD578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD578u;
label_4cd578:
    // 0x4cd578: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CD578u;
    {
        const bool branch_taken_0x4cd578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD578u;
        // 0x4cd57c: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd578) {
            ctx->pc = 0x4CD584u;
            goto label_4cd584;
        }
    }
    ctx->pc = 0x4CD580u;
    // 0x4cd580: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4cd580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4cd584:
    // 0x4cd584: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4cd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4cd588: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4cd588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4cd58c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cd58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cd590: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x4cd590u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x4cd594: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CD594u;
    SET_GPR_U32(ctx, 31, 0x4CD59Cu);
    ctx->pc = 0x4CD598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD594u;
    // 0x4cd598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CD594u, 0x4CD59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD59Cu;
label_4cd59c:
    // 0x4cd59c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cd59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd5a0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x4cd5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x4cd5a4: 0x3442c16b  ori         $v0, $v0, 0xC16B
    ctx->pc = 0x4cd5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49515);
    // 0x4cd5a8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4cd5a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4cd5ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CD5ACu;
    {
        const bool branch_taken_0x4cd5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cd5ac) {
            ctx->pc = 0x4CD5D4u;
            goto label_4cd5d4;
        }
    }
    ctx->pc = 0x4CD5B4u;
    // 0x4cd5b4: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4cd5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4cd5b8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cd5b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cd5bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd5c0: 0x0  nop
    ctx->pc = 0x4cd5c0u;
    // NOP
    // 0x4cd5c4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cd5c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd5c8: 0x0  nop
    ctx->pc = 0x4cd5c8u;
    // NOP
    // 0x4cd5cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CD5CCu;
    {
        const bool branch_taken_0x4cd5cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd5cc) {
            ctx->pc = 0x4CD5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD5CCu;
            // 0x4cd5d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD5D4u;
            goto label_4cd5d4;
        }
    }
    ctx->pc = 0x4CD5D4u;
label_4cd5d4:
    // 0x4cd5d4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4cd5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4cd5d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cd5d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cd5dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cd5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cd5e0: 0x0  nop
    ctx->pc = 0x4cd5e0u;
    // NOP
    // 0x4cd5e4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4cd5e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd5e8: 0x0  nop
    ctx->pc = 0x4cd5e8u;
    // NOP
    // 0x4cd5ec: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4CD5ECu;
    {
        const bool branch_taken_0x4cd5ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CD5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD5ECu;
        // 0x4cd5f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd5ec) {
            ctx->pc = 0x4CD610u;
            goto label_4cd610;
        }
    }
    ctx->pc = 0x4CD5F4u;
    // 0x4cd5f4: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4cd5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4cd5f8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CD5F8u;
    {
        const bool branch_taken_0x4cd5f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD5F8u;
        // 0x4cd5fc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd5f8) {
            ctx->pc = 0x4CD604u;
            goto label_4cd604;
        }
    }
    ctx->pc = 0x4CD600u;
    // 0x4cd600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cd600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cd604:
    // 0x4cd604: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4cd604u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cd608: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4CD608u;
    {
        const bool branch_taken_0x4cd608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD608u;
        // 0x4cd60c: 0xae220210  sw          $v0, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd608) {
            ctx->pc = 0x4CD618u;
            goto label_4cd618;
        }
    }
    ctx->pc = 0x4CD610u;
label_4cd610:
    // 0x4cd610: 0xae300210  sw          $s0, 0x210($s1)
    ctx->pc = 0x4cd610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 16));
    // 0x4cd614: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4cd614u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
label_4cd618:
    // 0x4cd618: 0xae30020c  sw          $s0, 0x20C($s1)
    ctx->pc = 0x4cd618u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
    // 0x4cd61c: 0x3c02ffe0  lui         $v0, 0xFFE0
    ctx->pc = 0x4cd61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65504 << 16));
    // 0x4cd620: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4cd620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4cd624: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4cd624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4cd628: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4cd628u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4cd62c: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4CD62Cu;
    {
        const bool branch_taken_0x4cd62c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD62Cu;
        // 0x4cd630: 0xe6340208  swc1        $f20, 0x208($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd62c) {
            ctx->pc = 0x4CD6E8u;
            goto label_4cd6e8;
        }
    }
    ctx->pc = 0x4CD634u;
    // 0x4cd634: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CD634u;
    SET_GPR_U32(ctx, 31, 0x4CD63Cu);
    ctx->pc = 0x4CD638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD634u;
    // 0x4cd638: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CD634u, 0x4CD63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD63Cu;
label_4cd63c:
    // 0x4cd63c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4cd63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cd640: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4cd640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cd644: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CD644u;
    {
        const bool branch_taken_0x4cd644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CD648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD644u;
        // 0x4cd648: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd644) {
            ctx->pc = 0x4CD658u;
            goto label_4cd658;
        }
    }
    ctx->pc = 0x4CD64Cu;
    // 0x4cd64c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4cd64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4cd650: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CD650u;
    {
        const bool branch_taken_0x4cd650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CD654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD650u;
        // 0x4cd654: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd650) {
            ctx->pc = 0x4CD660u;
            goto label_4cd660;
        }
    }
    ctx->pc = 0x4CD658u;
label_4cd658:
    // 0x4cd658: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4cd658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cd65c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4cd65cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4cd660:
    // 0x4cd660: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CD660u;
    {
        const bool branch_taken_0x4cd660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD660u;
        // 0x4cd664: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd660) {
            ctx->pc = 0x4CD6C0u;
            goto label_4cd6c0;
        }
    }
    ctx->pc = 0x4CD668u;
    // 0x4cd668: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cd668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd66c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cd66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cd670: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CD670u;
    {
        const bool branch_taken_0x4cd670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4cd670) {
            ctx->pc = 0x4CD674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD670u;
            // 0x4cd674: 0x92420006  lbu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD6C4u;
            goto label_4cd6c4;
        }
    }
    ctx->pc = 0x4CD678u;
    // 0x4cd678: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x4cd678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x4cd67c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4cd67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4cd680: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4cd680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4cd684: 0x92440006  lbu         $a0, 0x6($s2)
    ctx->pc = 0x4cd684u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x4cd688: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4cd688u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4cd68c: 0x3c100080  lui         $s0, 0x80
    ctx->pc = 0x4cd68cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
    // 0x4cd690: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x4CD690u;
    {
        const bool branch_taken_0x4cd690 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD690u;
        // 0x4cd694: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd690) {
            ctx->pc = 0x4CD6CCu;
            goto label_4cd6cc;
        }
    }
    ctx->pc = 0x4CD698u;
    // 0x4cd698: 0x3c013f79  lui         $at, 0x3F79
    ctx->pc = 0x4cd698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16249 << 16));
    // 0x4cd69c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cd69cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cd6a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd6a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cd6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd6a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4cd6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd6ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4cd6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd6b0: 0xc133168  jal         func_4CC5A0
    ctx->pc = 0x4CD6B0u;
    SET_GPR_U32(ctx, 31, 0x4CD6B8u);
    ctx->pc = 0x4CD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD6B0u;
    // 0x4cd6b4: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CC5A0u, 0x4CD6B0u, 0x4CD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD6B8u;
label_4cd6b8:
    // 0x4cd6b8: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x4CD6B8u;
    {
        const bool branch_taken_0x4cd6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD6B8u;
        // 0x4cd6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd6b8) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD6C0u;
label_4cd6c0:
    // 0x4cd6c0: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x4cd6c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
label_4cd6c4:
    // 0x4cd6c4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CD6C4u;
    {
        const bool branch_taken_0x4cd6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cd6c4) {
            ctx->pc = 0x4CD6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD6C4u;
            // 0x4cd6c8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD6D4u;
            goto label_4cd6d4;
        }
    }
    ctx->pc = 0x4CD6CCu;
label_4cd6cc:
    // 0x4cd6cc: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x4CD6CCu;
    {
        const bool branch_taken_0x4cd6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD6CCu;
        // 0x4cd6d0: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd6cc) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD6D4u;
label_4cd6d4:
    // 0x4cd6d4: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4cd6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4cd6d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cd6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cd6dc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cd6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cd6e0: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x4CD6E0u;
    {
        const bool branch_taken_0x4cd6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD6E0u;
        // 0x4cd6e4: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd6e0) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD6E8u;
label_4cd6e8:
    // 0x4cd6e8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cd6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd6ec: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4cd6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4cd6f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cd6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cd6f4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cd6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cd6f8: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x4CD6F8u;
    {
        const bool branch_taken_0x4cd6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD6F8u;
        // 0x4cd6fc: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd6f8) {
            ctx->pc = 0x4CD944u;
            goto label_4cd944;
        }
    }
    ctx->pc = 0x4CD700u;
label_4cd700:
    // 0x4cd700: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CD700u;
    SET_GPR_U32(ctx, 31, 0x4CD708u);
    ctx->pc = 0x4CD704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD700u;
    // 0x4cd704: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CD700u, 0x4CD708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD708u;
label_4cd708:
    // 0x4cd708: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cd708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cd70c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4cd70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4cd710: 0x1443008e  bne         $v0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x4CD710u;
    {
        const bool branch_taken_0x4cd710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CD714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD710u;
        // 0x4cd714: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd710) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD718u;
    // 0x4cd718: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4cd718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd71c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4cd71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4cd720: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x4CD720u;
    {
        const bool branch_taken_0x4cd720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD720u;
        // 0x4cd724: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd720) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD728u;
    // 0x4cd728: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4cd728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4cd72c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cd72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cd730: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x4cd730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x4cd734: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CD734u;
    SET_GPR_U32(ctx, 31, 0x4CD73Cu);
    ctx->pc = 0x4CD738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD734u;
    // 0x4cd738: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CD734u, 0x4CD73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD73Cu;
label_4cd73c:
    // 0x4cd73c: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x4cd73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x4cd740: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4cd740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4cd744: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cd744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cd748: 0x14600061  bnez        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x4CD748u;
    {
        const bool branch_taken_0x4cd748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cd748) {
            ctx->pc = 0x4CD8D0u;
            goto label_4cd8d0;
        }
    }
    ctx->pc = 0x4CD750u;
    // 0x4cd750: 0xc132476  jal         func_4C91D8
    ctx->pc = 0x4CD750u;
    SET_GPR_U32(ctx, 31, 0x4CD758u);
    ctx->pc = 0x4CD754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD750u;
    // 0x4cd754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C91D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C91D8u, 0x4CD750u, 0x4CD758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD758u;
label_4cd758:
    // 0x4cd758: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CD758u;
    {
        const bool branch_taken_0x4cd758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD758u;
        // 0x4cd75c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd758) {
            ctx->pc = 0x4CD784u;
            goto label_4cd784;
        }
    }
    ctx->pc = 0x4CD760u;
    // 0x4cd760: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cd760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cd764: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd768: 0x24070056  addiu       $a3, $zero, 0x56
    ctx->pc = 0x4cd768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cd76c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd770: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd774: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD774u;
    SET_GPR_U32(ctx, 31, 0x4CD77Cu);
    ctx->pc = 0x4CD778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD774u;
    // 0x4cd778: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD774u, 0x4CD77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD77Cu;
label_4cd77c:
    // 0x4cd77c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x4CD77Cu;
    {
        const bool branch_taken_0x4cd77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD77Cu;
        // 0x4cd780: 0xa2400006  sb          $zero, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd77c) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD784u;
label_4cd784:
    // 0x4cd784: 0xc1324c0  jal         func_4C9300
    ctx->pc = 0x4CD784u;
    SET_GPR_U32(ctx, 31, 0x4CD78Cu);
    ctx->pc = 0x4CD788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD784u;
    // 0x4cd788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9300u, 0x4CD784u, 0x4CD78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD78Cu;
label_4cd78c:
    // 0x4cd78c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CD78Cu;
    {
        const bool branch_taken_0x4cd78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD78Cu;
        // 0x4cd790: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd78c) {
            ctx->pc = 0x4CD7B8u;
            goto label_4cd7b8;
        }
    }
    ctx->pc = 0x4CD794u;
    // 0x4cd794: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cd794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cd798: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd79c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x4cd79cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4cd7a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd7a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd7a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd7a8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD7A8u;
    SET_GPR_U32(ctx, 31, 0x4CD7B0u);
    ctx->pc = 0x4CD7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD7A8u;
    // 0x4cd7ac: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD7A8u, 0x4CD7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD7B0u;
label_4cd7b0:
    // 0x4cd7b0: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x4CD7B0u;
    {
        const bool branch_taken_0x4cd7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD7B0u;
        // 0x4cd7b4: 0xa2400006  sb          $zero, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd7b0) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD7B8u;
label_4cd7b8:
    // 0x4cd7b8: 0xa2400006  sb          $zero, 0x6($s2)
    ctx->pc = 0x4cd7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cd7bc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CD7BCu;
    SET_GPR_U32(ctx, 31, 0x4CD7C4u);
    ctx->pc = 0x4CD7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD7BCu;
    // 0x4cd7c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CD7BCu, 0x4CD7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD7C4u;
label_4cd7c4:
    // 0x4cd7c4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cd7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cd7c8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4cd7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4cd7cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cd7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cd7d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cd7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cd7d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cd7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cd7d8: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x4cd7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x4cd7dc: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x4cd7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x4cd7e0: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x4cd7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cd7e4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4cd7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cd7e8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cd7e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cd7ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cd7ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd7f0: 0x0  nop
    ctx->pc = 0x4cd7f0u;
    // NOP
    // 0x4cd7f4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4CD7F4u;
    {
        const bool branch_taken_0x4cd7f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd7f4) {
            ctx->pc = 0x4CD840u;
            goto label_4cd840;
        }
    }
    ctx->pc = 0x4CD7FCu;
    // 0x4cd7fc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CD7FCu;
    SET_GPR_U32(ctx, 31, 0x4CD804u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CD7FCu, 0x4CD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD804u;
label_4cd804:
    // 0x4cd804: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cd804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cd808: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4cd808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cd80c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cd80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cd810: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cd810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cd814: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x4cd814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x4cd818: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x4cd818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x4cd81c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4cd81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4cd820: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cd820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cd824: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x4cd824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cd828: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4cd828u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4cd82c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4cd82cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4cd830: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4cd830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cd834: 0x0  nop
    ctx->pc = 0x4cd834u;
    // NOP
    // 0x4cd838: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CD838u;
    {
        const bool branch_taken_0x4cd838 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cd838) {
            ctx->pc = 0x4CD83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD838u;
            // 0x4cd83c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD840u;
            goto label_4cd840;
        }
    }
    ctx->pc = 0x4CD840u;
label_4cd840:
    // 0x4cd840: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CD840u;
    {
        const bool branch_taken_0x4cd840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD840u;
        // 0x4cd844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd840) {
            ctx->pc = 0x4CD858u;
            goto label_4cd858;
        }
    }
    ctx->pc = 0x4CD848u;
    // 0x4cd848: 0xc132f48  jal         func_4CBD20
    ctx->pc = 0x4CD848u;
    SET_GPR_U32(ctx, 31, 0x4CD850u);
    ctx->pc = 0x4CD84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD848u;
    // 0x4cd84c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBD20u, 0x4CD848u, 0x4CD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD850u;
label_4cd850:
    // 0x4cd850: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x4CD850u;
    {
        const bool branch_taken_0x4cd850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD850u;
        // 0x4cd854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd850) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD858u;
label_4cd858:
    // 0x4cd858: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CD858u;
    SET_GPR_U32(ctx, 31, 0x4CD860u);
    ctx->pc = 0x4CD85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD858u;
    // 0x4cd85c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CD858u, 0x4CD860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD860u;
label_4cd860:
    // 0x4cd860: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x4cd860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cd864: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x4cd864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x4cd868: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cd868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cd86c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cd86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cd870: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CD870u;
    {
        const bool branch_taken_0x4cd870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CD874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD870u;
        // 0x4cd874: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd870) {
            ctx->pc = 0x4CD884u;
            goto label_4cd884;
        }
    }
    ctx->pc = 0x4CD878u;
    // 0x4cd878: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x4cd878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4cd87c: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4CD87Cu;
    {
        const bool branch_taken_0x4cd87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CD880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD87Cu;
        // 0x4cd880: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd87c) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD884u;
label_4cd884:
    // 0x4cd884: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CD884u;
    {
        const bool branch_taken_0x4cd884 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD884u;
        // 0x4cd888: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd884) {
            ctx->pc = 0x4CD8ACu;
            goto label_4cd8ac;
        }
    }
    ctx->pc = 0x4CD88Cu;
    // 0x4cd88c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4cd88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4cd890: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd894: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cd894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd898: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd89c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd8a0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD8A0u;
    SET_GPR_U32(ctx, 31, 0x4CD8A8u);
    ctx->pc = 0x4CD8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD8A0u;
    // 0x4cd8a4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD8A0u, 0x4CD8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD8A8u;
label_4cd8a8:
    // 0x4cd8a8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cd8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_4cd8ac:
    // 0x4cd8ac: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4cd8acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd8b0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd8b4: 0x24070055  addiu       $a3, $zero, 0x55
    ctx->pc = 0x4cd8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4cd8b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd8bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd8c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD8C0u;
    SET_GPR_U32(ctx, 31, 0x4CD8C8u);
    ctx->pc = 0x4CD8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD8C0u;
    // 0x4cd8c4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD8C0u, 0x4CD8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD8C8u;
label_4cd8c8:
    // 0x4cd8c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4CD8C8u;
    {
        const bool branch_taken_0x4cd8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD8C8u;
        // 0x4cd8cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd8c8) {
            ctx->pc = 0x4CD94Cu;
            goto label_4cd94c;
        }
    }
    ctx->pc = 0x4CD8D0u;
label_4cd8d0:
    // 0x4cd8d0: 0xc132476  jal         func_4C91D8
    ctx->pc = 0x4CD8D0u;
    SET_GPR_U32(ctx, 31, 0x4CD8D8u);
    ctx->pc = 0x4CD8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD8D0u;
    // 0x4cd8d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C91D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C91D8u, 0x4CD8D0u, 0x4CD8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD8D8u;
label_4cd8d8:
    // 0x4cd8d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CD8D8u;
    {
        const bool branch_taken_0x4cd8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD8D8u;
        // 0x4cd8dc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd8d8) {
            ctx->pc = 0x4CD904u;
            goto label_4cd904;
        }
    }
    ctx->pc = 0x4CD8E0u;
    // 0x4cd8e0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cd8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cd8e4: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd8e8: 0x24070056  addiu       $a3, $zero, 0x56
    ctx->pc = 0x4cd8e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cd8ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd8f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd8f4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD8F4u;
    SET_GPR_U32(ctx, 31, 0x4CD8FCu);
    ctx->pc = 0x4CD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD8F4u;
    // 0x4cd8f8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD8F4u, 0x4CD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD8FCu;
label_4cd8fc:
    // 0x4cd8fc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4CD8FCu;
    {
        const bool branch_taken_0x4cd8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD8FCu;
        // 0x4cd900: 0xa2400006  sb          $zero, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd8fc) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD904u;
label_4cd904:
    // 0x4cd904: 0xc1324c0  jal         func_4C9300
    ctx->pc = 0x4CD904u;
    SET_GPR_U32(ctx, 31, 0x4CD90Cu);
    ctx->pc = 0x4CD908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD904u;
    // 0x4cd908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9300u, 0x4CD904u, 0x4CD90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD90Cu;
label_4cd90c:
    // 0x4cd90c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CD90Cu;
    {
        const bool branch_taken_0x4cd90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD90Cu;
        // 0x4cd910: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd90c) {
            ctx->pc = 0x4CD938u;
            goto label_4cd938;
        }
    }
    ctx->pc = 0x4CD914u;
    // 0x4cd914: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4cd914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4cd918: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4cd918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4cd91c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x4cd91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4cd920: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cd920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cd924: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cd924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cd928: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CD928u;
    SET_GPR_U32(ctx, 31, 0x4CD930u);
    ctx->pc = 0x4CD92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD928u;
    // 0x4cd92c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CD928u, 0x4CD930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD930u;
label_4cd930:
    // 0x4cd930: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CD930u;
    {
        const bool branch_taken_0x4cd930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CD934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD930u;
        // 0x4cd934: 0xa2400006  sb          $zero, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd930) {
            ctx->pc = 0x4CD948u;
            goto label_4cd948;
        }
    }
    ctx->pc = 0x4CD938u;
label_4cd938:
    // 0x4cd938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cd938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd93c: 0xc132f48  jal         func_4CBD20
    ctx->pc = 0x4CD93Cu;
    SET_GPR_U32(ctx, 31, 0x4CD944u);
    ctx->pc = 0x4CD940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD93Cu;
    // 0x4cd940: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBD20u, 0x4CD93Cu, 0x4CD944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD944u;
label_4cd944:
    // 0x4cd944: 0xa2400006  sb          $zero, 0x6($s2)
    ctx->pc = 0x4cd944u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
label_4cd948:
    // 0x4cd948: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cd948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cd94c:
    // 0x4cd94c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4cd94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4cd950: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4cd950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4cd954: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4cd954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4cd958: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x4cd958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4cd95c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4cd95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cd960: 0x3e00008  jr          $ra
    ctx->pc = 0x4CD960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CD964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD960u;
        // 0x4cd964: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CD960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CD968u;
}
