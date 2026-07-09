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

// Function: sub_0035E3E0
// Address: 0x35e3e0 - 0x35e4c8
void sub_0035E3E0_0x35e3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035E3E0_0x35e3e0");
#endif

    switch (ctx->pc) {
        case 0x35e3e0u: goto label_35e3e0;
        case 0x35e3e4u: goto label_35e3e4;
        case 0x35e3e8u: goto label_35e3e8;
        case 0x35e3ecu: goto label_35e3ec;
        case 0x35e3f0u: goto label_35e3f0;
        case 0x35e3f4u: goto label_35e3f4;
        case 0x35e3f8u: goto label_35e3f8;
        case 0x35e3fcu: goto label_35e3fc;
        case 0x35e400u: goto label_35e400;
        case 0x35e404u: goto label_35e404;
        case 0x35e408u: goto label_35e408;
        case 0x35e40cu: goto label_35e40c;
        case 0x35e410u: goto label_35e410;
        case 0x35e414u: goto label_35e414;
        case 0x35e418u: goto label_35e418;
        case 0x35e41cu: goto label_35e41c;
        case 0x35e420u: goto label_35e420;
        case 0x35e424u: goto label_35e424;
        case 0x35e428u: goto label_35e428;
        case 0x35e42cu: goto label_35e42c;
        case 0x35e430u: goto label_35e430;
        case 0x35e434u: goto label_35e434;
        case 0x35e438u: goto label_35e438;
        case 0x35e43cu: goto label_35e43c;
        case 0x35e440u: goto label_35e440;
        case 0x35e444u: goto label_35e444;
        case 0x35e448u: goto label_35e448;
        case 0x35e44cu: goto label_35e44c;
        case 0x35e450u: goto label_35e450;
        case 0x35e454u: goto label_35e454;
        case 0x35e458u: goto label_35e458;
        case 0x35e45cu: goto label_35e45c;
        case 0x35e460u: goto label_35e460;
        case 0x35e464u: goto label_35e464;
        case 0x35e468u: goto label_35e468;
        case 0x35e46cu: goto label_35e46c;
        case 0x35e470u: goto label_35e470;
        case 0x35e474u: goto label_35e474;
        case 0x35e478u: goto label_35e478;
        case 0x35e47cu: goto label_35e47c;
        case 0x35e480u: goto label_35e480;
        case 0x35e484u: goto label_35e484;
        case 0x35e488u: goto label_35e488;
        case 0x35e48cu: goto label_35e48c;
        case 0x35e490u: goto label_35e490;
        case 0x35e494u: goto label_35e494;
        case 0x35e498u: goto label_35e498;
        case 0x35e49cu: goto label_35e49c;
        case 0x35e4a0u: goto label_35e4a0;
        case 0x35e4a4u: goto label_35e4a4;
        case 0x35e4a8u: goto label_35e4a8;
        case 0x35e4acu: goto label_35e4ac;
        case 0x35e4b0u: goto label_35e4b0;
        case 0x35e4b4u: goto label_35e4b4;
        case 0x35e4b8u: goto label_35e4b8;
        case 0x35e4bcu: goto label_35e4bc;
        case 0x35e4c0u: goto label_35e4c0;
        case 0x35e4c4u: goto label_35e4c4;
        default: break;
    }

    ctx->pc = 0x35e3e0u;

label_35e3e0:
    // 0x35e3e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x35e3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_35e3e4:
    // 0x35e3e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x35e3e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e3e8:
    // 0x35e3e8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x35e3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_35e3ec:
    // 0x35e3ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x35e3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e3f0:
    // 0x35e3f0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x35e3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_35e3f4:
    // 0x35e3f4: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x35e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_35e3f8:
    // 0x35e3f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x35e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_35e3fc:
    // 0x35e3fc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x35e3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_35e400:
    // 0x35e400: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x35e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_35e404:
    // 0x35e404: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x35e404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_35e408:
    // 0x35e408: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x35e408u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_35e40c:
    // 0x35e40c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_35e410:
    if (ctx->pc == 0x35E410u) {
        ctx->pc = 0x35E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E40Cu;
        // 0x35e410: 0x90a70000  lbu         $a3, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E414u;
        goto label_35e414;
    }
    ctx->pc = 0x35E40Cu;
    {
        const bool branch_taken_0x35e40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E40Cu;
        // 0x35e410: 0x90a70000  lbu         $a3, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e40c) {
            ctx->pc = 0x35E444u;
            goto label_35e444;
        }
    }
    ctx->pc = 0x35E414u;
label_35e414:
    // 0x35e414: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x35e414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_35e418:
    // 0x35e418: 0xa0c70000  sb          $a3, 0x0($a2)
    ctx->pc = 0x35e418u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
label_35e41c:
    // 0x35e41c: 0x0  nop
    ctx->pc = 0x35e41cu;
    // NOP
label_35e420:
    // 0x35e420: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x35e420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_35e424:
    // 0x35e424: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x35e424u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_35e428:
    // 0x35e428: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x35e428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_35e42c:
    // 0x35e42c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x35e42cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_35e430:
    // 0x35e430: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
label_35e434:
    if (ctx->pc == 0x35E434u) {
        ctx->pc = 0x35E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E430u;
        // 0x35e434: 0x90a70000  lbu         $a3, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E438u;
        goto label_35e438;
    }
    ctx->pc = 0x35E430u;
    {
        const bool branch_taken_0x35e430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x35E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E430u;
        // 0x35e434: 0x90a70000  lbu         $a3, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e430) {
            ctx->pc = 0x35E444u;
            goto label_35e444;
        }
    }
    ctx->pc = 0x35E438u;
label_35e438:
    // 0x35e438: 0x2d02003f  sltiu       $v0, $t0, 0x3F
    ctx->pc = 0x35e438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
label_35e43c:
    // 0x35e43c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_35e440:
    if (ctx->pc == 0x35E440u) {
        ctx->pc = 0x35E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E43Cu;
        // 0x35e440: 0xa0c70000  sb          $a3, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E444u;
        goto label_35e444;
    }
    ctx->pc = 0x35E43Cu;
    {
        const bool branch_taken_0x35e43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35e43c) {
            ctx->pc = 0x35E440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E43Cu;
            // 0x35e440: 0xa0c70000  sb          $a3, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e420;
        }
    }
    ctx->pc = 0x35E444u;
label_35e444:
    // 0x35e444: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x35e444u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_35e448:
    // 0x35e448: 0x24820018  addiu       $v0, $a0, 0x18
    ctx->pc = 0x35e448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_35e44c:
    // 0x35e44c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x35e44cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e450:
    // 0x35e450: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35e450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e454:
    // 0x35e454: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x35e454u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35e458:
    // 0x35e458: 0x10000002  b           . + 4 + (0x2 << 2)
label_35e45c:
    if (ctx->pc == 0x35E45Cu) {
        ctx->pc = 0x35E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E458u;
        // 0x35e45c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E460u;
        goto label_35e460;
    }
    ctx->pc = 0x35E458u;
    {
        const bool branch_taken_0x35e458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E458u;
        // 0x35e45c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e458) {
            ctx->pc = 0x35E464u;
            goto label_35e464;
        }
    }
    ctx->pc = 0x35E460u;
label_35e460:
    // 0x35e460: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x35e460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_35e464:
    // 0x35e464: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x35e464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_35e468:
    // 0x35e468: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_35e46c:
    if (ctx->pc == 0x35E46Cu) {
        ctx->pc = 0x35E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E468u;
        // 0x35e46c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E470u;
        goto label_35e470;
    }
    ctx->pc = 0x35E468u;
    {
        const bool branch_taken_0x35e468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E468u;
        // 0x35e46c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e468) {
            ctx->pc = 0x35E4A4u;
            goto label_35e4a4;
        }
    }
    ctx->pc = 0x35E470u;
label_35e470:
    // 0x35e470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35e474:
    // 0x35e474: 0xc116efa  jal         func_45BBE8
label_35e478:
    if (ctx->pc == 0x35E478u) {
        ctx->pc = 0x35E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E474u;
        // 0x35e478: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E47Cu;
        goto label_35e47c;
    }
    ctx->pc = 0x35E474u;
    SET_GPR_U32(ctx, 31, 0x35E47Cu);
    ctx->pc = 0x35E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E474u;
    // 0x35e478: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35E474u, 0x35E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E47Cu;
label_35e47c:
    // 0x35e47c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35e47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e480:
    // 0x35e480: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35e480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e484:
    // 0x35e484: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35e484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35e488:
    // 0x35e488: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35e488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35e48c:
    // 0x35e48c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e490:
    // 0x35e490: 0x40f809  jalr        $v0
label_35e494:
    if (ctx->pc == 0x35E494u) {
        ctx->pc = 0x35E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E490u;
        // 0x35e494: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E498u;
        goto label_35e498;
    }
    ctx->pc = 0x35E490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E498u);
        ctx->pc = 0x35E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E490u;
        // 0x35e494: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E490u, 0x35E498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E498u;
label_35e498:
    // 0x35e498: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
label_35e49c:
    if (ctx->pc == 0x35E49Cu) {
        ctx->pc = 0x35E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E498u;
        // 0x35e49c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E4A0u;
        goto label_35e4a0;
    }
    ctx->pc = 0x35E498u;
    {
        const bool branch_taken_0x35e498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E498u;
        // 0x35e49c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e498) {
            ctx->pc = 0x35E460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e460;
        }
    }
    ctx->pc = 0x35E4A0u;
label_35e4a0:
    // 0x35e4a0: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x35e4a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e4a4:
    // 0x35e4a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x35e4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35e4a8:
    // 0x35e4a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x35e4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_35e4ac:
    // 0x35e4ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x35e4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35e4b0:
    // 0x35e4b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x35e4b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35e4b4:
    // 0x35e4b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x35e4b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35e4b8:
    // 0x35e4b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x35e4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_35e4bc:
    // 0x35e4bc: 0x3e00008  jr          $ra
label_35e4c0:
    if (ctx->pc == 0x35E4C0u) {
        ctx->pc = 0x35E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E4BCu;
        // 0x35e4c0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E4C4u;
        goto label_35e4c4;
    }
    ctx->pc = 0x35E4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E4BCu;
        // 0x35e4c0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E4C4u;
label_35e4c4:
    // 0x35e4c4: 0x0  nop
    ctx->pc = 0x35e4c4u;
    // NOP
}
