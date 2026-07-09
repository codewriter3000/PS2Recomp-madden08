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

// Function: FUN_002287d0
// Address: 0x2287d0 - 0x228968
void FUN_002287d0_0x2287d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002287d0_0x2287d0");
#endif

    switch (ctx->pc) {
        case 0x228848u: goto label_228848;
        case 0x228850u: goto label_228850;
        case 0x228868u: goto label_228868;
        case 0x228884u: goto label_228884;
        case 0x2288a8u: goto label_2288a8;
        case 0x2288d4u: goto label_2288d4;
        case 0x2288f0u: goto label_2288f0;
        case 0x228908u: goto label_228908;
        default: break;
    }

    ctx->pc = 0x2287d0u;

    // 0x2287d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2287d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2287d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2287d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2287d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2287d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2287dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2287dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2287e0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2287e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2287e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2287e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2287e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2287e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2287ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2287ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2287f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2287f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2287f4: 0x24120060  addiu       $s2, $zero, 0x60
    ctx->pc = 0x2287f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x2287f8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2287f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2287fc: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2287fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228800: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x228800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x228804: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x228804u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x228808: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x228808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x22880c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x22880cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228810: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x228810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x228814: 0x3c170014  lui         $s7, 0x14
    ctx->pc = 0x228814u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)20 << 16));
    // 0x228818: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x228818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x22881c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x22881cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228820: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x228820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x228824: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x228824u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x228828: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x228828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22882c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x22882cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x228830: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x228830u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x228834: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x228834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x228838: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22883c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x22883cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x228840: 0xc08a3d2  jal         func_228F48
    ctx->pc = 0x228840u;
    SET_GPR_U32(ctx, 31, 0x228848u);
    ctx->pc = 0x228844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228840u;
    // 0x228844: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228F48u, 0x228840u, 0x228848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228848u;
label_228848:
    // 0x228848: 0x93a70010  lbu         $a3, 0x10($sp)
    ctx->pc = 0x228848u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22884c: 0x0  nop
    ctx->pc = 0x22884cu;
    // NOP
label_228850:
    // 0x228850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228854: 0x26e55b78  addiu       $a1, $s7, 0x5B78
    ctx->pc = 0x228854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23416));
    // 0x228858: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x228858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22885c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x22885cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x228860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228860u;
    SET_GPR_U32(ctx, 31, 0x228868u);
    ctx->pc = 0x228864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228860u;
    // 0x228864: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228860u, 0x228868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228868u;
label_228868:
    // 0x228868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22886c: 0x16150010  bne         $s0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x22886Cu;
    {
        const bool branch_taken_0x22886c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x228870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22886Cu;
        // 0x228870: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22886c) {
            ctx->pc = 0x2288B0u;
            goto label_2288b0;
        }
    }
    ctx->pc = 0x228874u;
    // 0x228874: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x228874u;
    {
        const bool branch_taken_0x228874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228874) {
            ctx->pc = 0x228878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228874u;
            // 0x228878: 0xa3b40011  sb          $s4, 0x11($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228888u;
            goto label_228888;
        }
    }
    ctx->pc = 0x22887Cu;
    // 0x22887c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22887Cu;
    SET_GPR_U32(ctx, 31, 0x228884u);
    ctx->pc = 0x228880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22887Cu;
    // 0x228880: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22887Cu, 0x228884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228884u;
label_228884:
    // 0x228884: 0xa3b40011  sb          $s4, 0x11($sp)
    ctx->pc = 0x228884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 20));
label_228888:
    // 0x228888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22888c: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x22888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x228890: 0x26655bf8  addiu       $a1, $s3, 0x5BF8
    ctx->pc = 0x228890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23544));
    // 0x228894: 0x328700ff  andi        $a3, $s4, 0xFF
    ctx->pc = 0x228894u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x228898: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x228898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22889c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x22889cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2288a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2288A0u;
    SET_GPR_U32(ctx, 31, 0x2288A8u);
    ctx->pc = 0x2288A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2288A0u;
    // 0x2288a4: 0x24100017  addiu       $s0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2288A0u, 0x2288A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2288A8u;
label_2288a8:
    // 0x2288a8: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x2288a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x2288ac: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2288acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_2288b0:
    // 0x2288b0: 0x1600ffe7  bnez        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2288B0u;
    {
        const bool branch_taken_0x2288b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2288B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288B0u;
        // 0x2288b4: 0x93a70010  lbu         $a3, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2288b0) {
            ctx->pc = 0x228850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_228850;
        }
    }
    ctx->pc = 0x2288B8u;
    // 0x2288b8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2288b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2288bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2288bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2288c0: 0x24a559e0  addiu       $a1, $a1, 0x59E0
    ctx->pc = 0x2288c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23008));
    // 0x2288c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2288c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2288c8: 0x27a70011  addiu       $a3, $sp, 0x11
    ctx->pc = 0x2288c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x2288cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2288CCu;
    SET_GPR_U32(ctx, 31, 0x2288D4u);
    ctx->pc = 0x2288D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2288CCu;
    // 0x2288d0: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2288CCu, 0x2288D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2288D4u;
label_2288d4:
    // 0x2288d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2288d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2288d8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2288D8u;
    {
        const bool branch_taken_0x2288d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2288DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288D8u;
        // 0x2288dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2288d8) {
            ctx->pc = 0x2288F8u;
            goto label_2288f8;
        }
    }
    ctx->pc = 0x2288E0u;
    // 0x2288e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2288E0u;
    {
        const bool branch_taken_0x2288e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2288e0) {
            ctx->pc = 0x228908u;
            goto label_228908;
        }
    }
    ctx->pc = 0x2288E8u;
    // 0x2288e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2288E8u;
    SET_GPR_U32(ctx, 31, 0x2288F0u);
    ctx->pc = 0x2288ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2288E8u;
    // 0x2288ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2288E8u, 0x2288F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2288F0u;
label_2288f0:
    // 0x2288f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2288F0u;
    {
        const bool branch_taken_0x2288f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2288F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288F0u;
        // 0x2288f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2288f0) {
            ctx->pc = 0x228908u;
            goto label_228908;
        }
    }
    ctx->pc = 0x2288F8u;
label_2288f8:
    // 0x2288f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2288F8u;
    {
        const bool branch_taken_0x2288f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2288f8) {
            ctx->pc = 0x228908u;
            goto label_228908;
        }
    }
    ctx->pc = 0x228900u;
    // 0x228900: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228900u;
    SET_GPR_U32(ctx, 31, 0x228908u);
    ctx->pc = 0x228904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228900u;
    // 0x228904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228900u, 0x228908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228908u;
label_228908:
    // 0x228908: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x228908u;
    {
        const bool branch_taken_0x228908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x228908) {
            ctx->pc = 0x22890Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228908u;
            // 0x22890c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22892Cu;
            goto label_22892c;
        }
    }
    ctx->pc = 0x228910u;
    // 0x228910: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x228910u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x228914: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x228914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x228918: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x228918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22891c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22891cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228920: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x228920u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x228924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x228924u;
    {
        const bool branch_taken_0x228924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228924u;
        // 0x228928: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228924) {
            ctx->pc = 0x228930u;
            goto label_228930;
        }
    }
    ctx->pc = 0x22892Cu;
label_22892c:
    // 0x22892c: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x22892cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
label_228930:
    // 0x228930: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x228930u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x228934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x228934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228938: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x228938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22893c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x22893cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x228940: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x228940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x228944: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x228944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x228948: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x228948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22894c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x22894cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228950: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x228950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x228954: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x228954u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228958: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x228958u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22895c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22895cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228960: 0x3e00008  jr          $ra
    ctx->pc = 0x228960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228960u;
        // 0x228964: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228968u;
}
