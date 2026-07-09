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

// Function: sub_006A6580
// Address: 0x6a6580 - 0x6a68e0
void sub_006A6580_0x6a6580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6580_0x6a6580");
#endif

    switch (ctx->pc) {
        case 0x6a65e8u: goto label_6a65e8;
        case 0x6a666cu: goto label_6a666c;
        case 0x6a6680u: goto label_6a6680;
        case 0x6a6690u: goto label_6a6690;
        case 0x6a66dcu: goto label_6a66dc;
        case 0x6a66ecu: goto label_6a66ec;
        case 0x6a6704u: goto label_6a6704;
        case 0x6a6720u: goto label_6a6720;
        case 0x6a6730u: goto label_6a6730;
        case 0x6a6748u: goto label_6a6748;
        case 0x6a6760u: goto label_6a6760;
        case 0x6a6770u: goto label_6a6770;
        case 0x6a6788u: goto label_6a6788;
        case 0x6a67a0u: goto label_6a67a0;
        case 0x6a67b0u: goto label_6a67b0;
        case 0x6a67c8u: goto label_6a67c8;
        case 0x6a67e0u: goto label_6a67e0;
        case 0x6a67f0u: goto label_6a67f0;
        case 0x6a6808u: goto label_6a6808;
        case 0x6a6818u: goto label_6a6818;
        case 0x6a6830u: goto label_6a6830;
        case 0x6a6858u: goto label_6a6858;
        case 0x6a6870u: goto label_6a6870;
        case 0x6a6880u: goto label_6a6880;
        case 0x6a689cu: goto label_6a689c;
        case 0x6a68acu: goto label_6a68ac;
        default: break;
    }

    ctx->pc = 0x6a6580u;

    // 0x6a6580: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6a6580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6a6584: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x6a6584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x6a6588: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6a6588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6a658c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a658cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a6590: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6a6590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6a6594: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6a6594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6598: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6a6598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6a659c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x6a659cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65a0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6a65a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6a65a4: 0x24a508a0  addiu       $a1, $a1, 0x8A0
    ctx->pc = 0x6a65a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2208));
    // 0x6a65a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6a65a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6a65ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a65acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65b0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6a65b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6a65b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a65b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6a65b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6a65bc: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x6a65bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6a65c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6a65c4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x6a65c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65c8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x6a65c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65cc: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6a65ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a65d0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6a65d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6a65d4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6a65d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6a65d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a65d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a65dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a65dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a65e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A65E0u;
    SET_GPR_U32(ctx, 31, 0x6A65E8u);
    ctx->pc = 0x6A65E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A65E0u;
    // 0x6a65e4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A65E0u, 0x6A65E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A65E8u;
label_6a65e8:
    // 0x6a65e8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6a65e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a65ec: 0x26068b90  addiu       $a2, $s0, -0x7470
    ctx->pc = 0x6a65ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937488));
    // 0x6a65f0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a65f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a65f4: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a65f4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a65f8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x6a65f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a65fc: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x6a65fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a6600: 0x26058b90  addiu       $a1, $s0, -0x7470
    ctx->pc = 0x6a6600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937488));
    // 0x6a6604: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x6a6604u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a6608: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x6a6608u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x6a660c: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x6a660cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a6610: 0xa3c30001  sb          $v1, 0x1($fp)
    ctx->pc = 0x6a6610u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a6614: 0x26048b90  addiu       $a0, $s0, -0x7470
    ctx->pc = 0x6a6614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937488));
    // 0x6a6618: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x6a6618u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a661c: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x6a661cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x6a6620: 0xa2e60000  sb          $a2, 0x0($s7)
    ctx->pc = 0x6a6620u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a6624: 0xa2e20001  sb          $v0, 0x1($s7)
    ctx->pc = 0x6a6624u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a6628: 0x26038b90  addiu       $v1, $s0, -0x7470
    ctx->pc = 0x6a6628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937488));
    // 0x6a662c: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x6a662cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6630: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x6a6630u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x6a6634: 0xa2a50000  sb          $a1, 0x0($s5)
    ctx->pc = 0x6a6634u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a6638: 0xa2a60001  sb          $a2, 0x1($s5)
    ctx->pc = 0x6a6638u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a663c: 0x26028b90  addiu       $v0, $s0, -0x7470
    ctx->pc = 0x6a663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937488));
    // 0x6a6640: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x6a6640u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a6644: 0x80450001  lb          $a1, 0x1($v0)
    ctx->pc = 0x6a6644u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x6a6648: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x6a6648u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a664c: 0xa2450001  sb          $a1, 0x1($s2)
    ctx->pc = 0x6a664cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a6650: 0x26068b90  addiu       $a2, $s0, -0x7470
    ctx->pc = 0x6a6650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937488));
    // 0x6a6654: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a6654u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a6658: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a6658u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a665c: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x6a665cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a6660: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x6a6660u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a6664: 0xc126888  jal         func_49A220
    ctx->pc = 0x6A6664u;
    SET_GPR_U32(ctx, 31, 0x6A666Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6A6664u, 0x6A666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A666Cu;
label_6a666c:
    // 0x6a666c: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x6a666cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x6a6670: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A6670u;
    {
        const bool branch_taken_0x6a6670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6670u;
        // 0x6a6674: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6670) {
            ctx->pc = 0x6A6688u;
            goto label_6a6688;
        }
    }
    ctx->pc = 0x6A6678u;
    // 0x6a6678: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x6A6678u;
    SET_GPR_U32(ctx, 31, 0x6A6680u);
    ctx->pc = 0x6A667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6678u;
    // 0x6a667c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x6A6678u, 0x6A6680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6680u;
label_6a6680:
    // 0x6a6680: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A6680u;
    {
        const bool branch_taken_0x6a6680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6680u;
        // 0x6a6684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6680) {
            ctx->pc = 0x6A6694u;
            goto label_6a6694;
        }
    }
    ctx->pc = 0x6A6688u;
label_6a6688:
    // 0x6a6688: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x6A6688u;
    SET_GPR_U32(ctx, 31, 0x6A6690u);
    ctx->pc = 0x6A668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6688u;
    // 0x6a668c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x6A6688u, 0x6A6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6690u;
label_6a6690:
    // 0x6a6690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a6690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a6694:
    // 0x6a6694: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6a6694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6698: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x6a6698u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x6a669c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6a669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6a66a0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6a66a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6a66a4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6A66A4u;
    {
        const bool branch_taken_0x6a66a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A66A4u;
        // 0x6a66a8: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a66a4) {
            ctx->pc = 0x6A6818u;
            goto label_6a6818;
        }
    }
    ctx->pc = 0x6A66ACu;
    // 0x6a66ac: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a66acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a66b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a66b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a66b4: 0x24421220  addiu       $v0, $v0, 0x1220
    ctx->pc = 0x6a66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4640));
    // 0x6a66b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a66b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a66bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a66bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a66c0: 0x800008  jr          $a0
    ctx->pc = 0x6A66C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A66C8u: goto label_6a66c8;
            case 0x6A670Cu: goto label_6a670c;
            case 0x6A674Cu: goto label_6a674c;
            case 0x6A678Cu: goto label_6a678c;
            case 0x6A67CCu: goto label_6a67cc;
            case 0x6A6808u: goto label_6a6808;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A66C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A66C8u;
label_6a66c8:
    // 0x6a66c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a66c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a66cc: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A66CCu;
    {
        const bool branch_taken_0x6a66cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a66cc) {
            ctx->pc = 0x6A66E4u;
            goto label_6a66e4;
        }
    }
    ctx->pc = 0x6A66D4u;
    // 0x6a66d4: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x6A66D4u;
    SET_GPR_U32(ctx, 31, 0x6A66DCu);
    ctx->pc = 0x6A66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A66D4u;
    // 0x6a66d8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x6A66D4u, 0x6A66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A66DCu;
label_6a66dc:
    // 0x6a66dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A66DCu;
    {
        const bool branch_taken_0x6a66dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A66E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A66DCu;
        // 0x6a66e0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a66dc) {
            ctx->pc = 0x6A66F0u;
            goto label_6a66f0;
        }
    }
    ctx->pc = 0x6A66E4u;
label_6a66e4:
    // 0x6a66e4: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x6A66E4u;
    SET_GPR_U32(ctx, 31, 0x6A66ECu);
    ctx->pc = 0x6A66E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A66E4u;
    // 0x6a66e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x6A66E4u, 0x6A66ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A66ECu;
label_6a66ec:
    // 0x6a66ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a66ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6a66f0:
    // 0x6a66f0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6a66f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6a66f4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a66f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a66f8: 0x26058b20  addiu       $a1, $s0, -0x74E0
    ctx->pc = 0x6a66f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937376));
    // 0x6a66fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A66FCu;
    SET_GPR_U32(ctx, 31, 0x6A6704u);
    ctx->pc = 0x6A6700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A66FCu;
    // 0x6a6700: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A66FCu, 0x6A6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6704u;
label_6a6704:
    // 0x6a6704: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x6a6704u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6708: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x6a6708u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6a670c:
    // 0x6a670c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6710: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A6710u;
    {
        const bool branch_taken_0x6a6710 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a6710) {
            ctx->pc = 0x6A6728u;
            goto label_6a6728;
        }
    }
    ctx->pc = 0x6A6718u;
    // 0x6a6718: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x6A6718u;
    SET_GPR_U32(ctx, 31, 0x6A6720u);
    ctx->pc = 0x6A671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6718u;
    // 0x6a671c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x6A6718u, 0x6A6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6720u;
label_6a6720:
    // 0x6a6720: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A6720u;
    {
        const bool branch_taken_0x6a6720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6720u;
        // 0x6a6724: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6720) {
            ctx->pc = 0x6A6734u;
            goto label_6a6734;
        }
    }
    ctx->pc = 0x6A6728u;
label_6a6728:
    // 0x6a6728: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x6A6728u;
    SET_GPR_U32(ctx, 31, 0x6A6730u);
    ctx->pc = 0x6A672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6728u;
    // 0x6a672c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x6A6728u, 0x6A6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6730u;
label_6a6730:
    // 0x6a6730: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a6730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6a6734:
    // 0x6a6734: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a6734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a6738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a6738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a673c: 0x26c58b20  addiu       $a1, $s6, -0x74E0
    ctx->pc = 0x6a673cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937376));
    // 0x6a6740: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A6740u;
    SET_GPR_U32(ctx, 31, 0x6A6748u);
    ctx->pc = 0x6A6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6740u;
    // 0x6a6744: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A6740u, 0x6A6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6748u;
label_6a6748:
    // 0x6a6748: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x6a6748u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6a674c:
    // 0x6a674c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6750: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A6750u;
    {
        const bool branch_taken_0x6a6750 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a6750) {
            ctx->pc = 0x6A6768u;
            goto label_6a6768;
        }
    }
    ctx->pc = 0x6A6758u;
    // 0x6a6758: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x6A6758u;
    SET_GPR_U32(ctx, 31, 0x6A6760u);
    ctx->pc = 0x6A675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6758u;
    // 0x6a675c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x6A6758u, 0x6A6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6760u;
label_6a6760:
    // 0x6a6760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A6760u;
    {
        const bool branch_taken_0x6a6760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6760u;
        // 0x6a6764: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6760) {
            ctx->pc = 0x6A6774u;
            goto label_6a6774;
        }
    }
    ctx->pc = 0x6A6768u;
label_6a6768:
    // 0x6a6768: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x6A6768u;
    SET_GPR_U32(ctx, 31, 0x6A6770u);
    ctx->pc = 0x6A676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6768u;
    // 0x6a676c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x6A6768u, 0x6A6770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6770u;
label_6a6770:
    // 0x6a6770: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a6770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6a6774:
    // 0x6a6774: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a6774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a6778: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6a6778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a677c: 0x26c58b20  addiu       $a1, $s6, -0x74E0
    ctx->pc = 0x6a677cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937376));
    // 0x6a6780: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A6780u;
    SET_GPR_U32(ctx, 31, 0x6A6788u);
    ctx->pc = 0x6A6784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6780u;
    // 0x6a6784: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A6780u, 0x6A6788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6788u;
label_6a6788:
    // 0x6a6788: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x6a6788u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6a678c:
    // 0x6a678c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6790: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A6790u;
    {
        const bool branch_taken_0x6a6790 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a6790) {
            ctx->pc = 0x6A67A8u;
            goto label_6a67a8;
        }
    }
    ctx->pc = 0x6A6798u;
    // 0x6a6798: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x6A6798u;
    SET_GPR_U32(ctx, 31, 0x6A67A0u);
    ctx->pc = 0x6A679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6798u;
    // 0x6a679c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x6A6798u, 0x6A67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A67A0u;
label_6a67a0:
    // 0x6a67a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A67A0u;
    {
        const bool branch_taken_0x6a67a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A67A0u;
        // 0x6a67a4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a67a0) {
            ctx->pc = 0x6A67B4u;
            goto label_6a67b4;
        }
    }
    ctx->pc = 0x6A67A8u;
label_6a67a8:
    // 0x6a67a8: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x6A67A8u;
    SET_GPR_U32(ctx, 31, 0x6A67B0u);
    ctx->pc = 0x6A67ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A67A8u;
    // 0x6a67ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x6A67A8u, 0x6A67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A67B0u;
label_6a67b0:
    // 0x6a67b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a67b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6a67b4:
    // 0x6a67b4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a67b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a67b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6a67b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a67bc: 0x26c58b20  addiu       $a1, $s6, -0x74E0
    ctx->pc = 0x6a67bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937376));
    // 0x6a67c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A67C0u;
    SET_GPR_U32(ctx, 31, 0x6A67C8u);
    ctx->pc = 0x6A67C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A67C0u;
    // 0x6a67c4: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A67C0u, 0x6A67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A67C8u;
label_6a67c8:
    // 0x6a67c8: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x6a67c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6a67cc:
    // 0x6a67cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a67ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a67d0: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A67D0u;
    {
        const bool branch_taken_0x6a67d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a67d0) {
            ctx->pc = 0x6A67E8u;
            goto label_6a67e8;
        }
    }
    ctx->pc = 0x6A67D8u;
    // 0x6a67d8: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x6A67D8u;
    SET_GPR_U32(ctx, 31, 0x6A67E0u);
    ctx->pc = 0x6A67DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A67D8u;
    // 0x6a67dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x6A67D8u, 0x6A67E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A67E0u;
label_6a67e0:
    // 0x6a67e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A67E0u;
    {
        const bool branch_taken_0x6a67e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A67E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A67E0u;
        // 0x6a67e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a67e0) {
            ctx->pc = 0x6A67F4u;
            goto label_6a67f4;
        }
    }
    ctx->pc = 0x6A67E8u;
label_6a67e8:
    // 0x6a67e8: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x6A67E8u;
    SET_GPR_U32(ctx, 31, 0x6A67F0u);
    ctx->pc = 0x6A67ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A67E8u;
    // 0x6a67ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x6A67E8u, 0x6A67F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A67F0u;
label_6a67f0:
    // 0x6a67f0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a67f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6a67f4:
    // 0x6a67f4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a67f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a67f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6a67f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a67fc: 0x26c58b20  addiu       $a1, $s6, -0x74E0
    ctx->pc = 0x6a67fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937376));
    // 0x6a6800: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A6800u;
    SET_GPR_U32(ctx, 31, 0x6A6808u);
    ctx->pc = 0x6A6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6800u;
    // 0x6a6804: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A6800u, 0x6A6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6808u;
label_6a6808:
    // 0x6a6808: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a6808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a680c: 0x26c58b20  addiu       $a1, $s6, -0x74E0
    ctx->pc = 0x6a680cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937376));
    // 0x6a6810: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A6810u;
    SET_GPR_U32(ctx, 31, 0x6A6818u);
    ctx->pc = 0x6A6814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6810u;
    // 0x6a6814: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A6810u, 0x6A6818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6818u;
label_6a6818:
    // 0x6a6818: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6a6818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a681c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6a681cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a6820: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A6820u;
    {
        const bool branch_taken_0x6a6820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a6820) {
            ctx->pc = 0x6A6850u;
            goto label_6a6850;
        }
    }
    ctx->pc = 0x6A6828u;
    // 0x6a6828: 0xc175738  jal         func_5D5CE0
    ctx->pc = 0x6A6828u;
    SET_GPR_U32(ctx, 31, 0x6A6830u);
    ctx->pc = 0x5D5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CE0u, 0x6A6828u, 0x6A6830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6830u;
label_6a6830:
    // 0x6a6830: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6a6830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a6834: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A6834u;
    {
        const bool branch_taken_0x6a6834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6834u;
        // 0x6a6838: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6834) {
            ctx->pc = 0x6A6850u;
            goto label_6a6850;
        }
    }
    ctx->pc = 0x6A683Cu;
    // 0x6a683c: 0x24468b90  addiu       $a2, $v0, -0x7470
    ctx->pc = 0x6a683cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937488));
    // 0x6a6840: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a6840u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a6844: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a6844u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a6848: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6a6848u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a684c: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x6a684cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
label_6a6850:
    // 0x6a6850: 0xc1a9948  jal         func_6A6520
    ctx->pc = 0x6A6850u;
    SET_GPR_U32(ctx, 31, 0x6A6858u);
    ctx->pc = 0x6A6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6520u, 0x6A6850u, 0x6A6858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6858u;
label_6a6858:
    // 0x6a6858: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A6858u;
    {
        const bool branch_taken_0x6a6858 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6858u;
        // 0x6a685c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6858) {
            ctx->pc = 0x6A6878u;
            goto label_6a6878;
        }
    }
    ctx->pc = 0x6A6860u;
    // 0x6a6860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a6860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6864: 0x24a511c8  addiu       $a1, $a1, 0x11C8
    ctx->pc = 0x6a6864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4552));
    // 0x6a6868: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A6868u;
    SET_GPR_U32(ctx, 31, 0x6A6870u);
    ctx->pc = 0x6A686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6868u;
    // 0x6a686c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A6868u, 0x6A6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6870u;
label_6a6870:
    // 0x6a6870: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A6870u;
    {
        const bool branch_taken_0x6a6870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6870u;
        // 0x6a6874: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6870) {
            ctx->pc = 0x6A68A0u;
            goto label_6a68a0;
        }
    }
    ctx->pc = 0x6A6878u;
label_6a6878:
    // 0x6a6878: 0xc1a993c  jal         func_6A64F0
    ctx->pc = 0x6A6878u;
    SET_GPR_U32(ctx, 31, 0x6A6880u);
    ctx->pc = 0x6A64F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A64F0u, 0x6A6878u, 0x6A6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6880u;
label_6a6880:
    // 0x6a6880: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A6880u;
    {
        const bool branch_taken_0x6a6880 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6880u;
        // 0x6a6884: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6880) {
            ctx->pc = 0x6A68A0u;
            goto label_6a68a0;
        }
    }
    ctx->pc = 0x6A6888u;
    // 0x6a6888: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a6888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a688c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a688cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6890: 0x24a511f0  addiu       $a1, $a1, 0x11F0
    ctx->pc = 0x6a6890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4592));
    // 0x6a6894: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A6894u;
    SET_GPR_U32(ctx, 31, 0x6A689Cu);
    ctx->pc = 0x6A6898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6894u;
    // 0x6a6898: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A6894u, 0x6A689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A689Cu;
label_6a689c:
    // 0x6a689c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6a689cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6a68a0:
    // 0x6a68a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a68a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a68a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A68A4u;
    SET_GPR_U32(ctx, 31, 0x6A68ACu);
    ctx->pc = 0x6A68A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A68A4u;
    // 0x6a68a8: 0x26c58b20  addiu       $a1, $s6, -0x74E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A68A4u, 0x6A68ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A68ACu;
label_6a68ac:
    // 0x6a68ac: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6a68acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a68b0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6a68b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a68b4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6a68b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a68b8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6a68b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a68bc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6a68bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a68c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6a68c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a68c4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6a68c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a68c8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6a68c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a68cc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6a68ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a68d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a68d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a68d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A68D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A68D4u;
        // 0x6a68d8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A68D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A68DCu;
    // 0x6a68dc: 0x0  nop
    ctx->pc = 0x6a68dcu;
    // NOP
}
