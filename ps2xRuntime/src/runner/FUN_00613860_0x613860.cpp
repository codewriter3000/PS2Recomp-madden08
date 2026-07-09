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

// Function: FUN_00613860
// Address: 0x613860 - 0x6139b8
void FUN_00613860_0x613860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613860_0x613860");
#endif

    switch (ctx->pc) {
        case 0x6138a8u: goto label_6138a8;
        case 0x6138c8u: goto label_6138c8;
        case 0x6138d0u: goto label_6138d0;
        case 0x6138d8u: goto label_6138d8;
        case 0x6138e4u: goto label_6138e4;
        case 0x613934u: goto label_613934;
        case 0x61394cu: goto label_61394c;
        case 0x613984u: goto label_613984;
        case 0x613998u: goto label_613998;
        default: break;
    }

    ctx->pc = 0x613860u;

    // 0x613860: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x613860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x613864: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x613864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613868: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x613868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x61386c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x61386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x613870: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x613870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x613874: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x613874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x613878: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x613878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x61387c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x61387cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x613880: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x613880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x613884: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x613884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613888: 0x1502001e  bne         $t0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x613888u;
    {
        const bool branch_taken_0x613888 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x61388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613888u;
        // 0x61388c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613888) {
            ctx->pc = 0x613904u;
            goto label_613904;
        }
    }
    ctx->pc = 0x613890u;
    // 0x613890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x613890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x613894: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x613894u;
    {
        const bool branch_taken_0x613894 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x613898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613894u;
        // 0x613898: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613894) {
            ctx->pc = 0x6138B4u;
            goto label_6138b4;
        }
    }
    ctx->pc = 0x61389Cu;
    // 0x61389c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61389cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6138a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6138A0u;
    SET_GPR_U32(ctx, 31, 0x6138A8u);
    ctx->pc = 0x6138A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6138A0u;
    // 0x6138a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6138A0u, 0x6138A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6138A8u;
label_6138a8:
    // 0x6138a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6138a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6138ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6138ACu;
    {
        const bool branch_taken_0x6138ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6138B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6138ACu;
        // 0x6138b0: 0x242400a  movz        $t0, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6138ac) {
            ctx->pc = 0x613904u;
            goto label_613904;
        }
    }
    ctx->pc = 0x6138B4u;
label_6138b4:
    // 0x6138b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6138b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6138b8: 0x24a50d30  addiu       $a1, $a1, 0xD30
    ctx->pc = 0x6138b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3376));
    // 0x6138bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6138bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6138c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6138C0u;
    SET_GPR_U32(ctx, 31, 0x6138C8u);
    ctx->pc = 0x6138C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6138C0u;
    // 0x6138c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6138C0u, 0x6138C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6138C8u;
label_6138c8:
    // 0x6138c8: 0xc18446a  jal         func_6111A8
    ctx->pc = 0x6138C8u;
    SET_GPR_U32(ctx, 31, 0x6138D0u);
    ctx->pc = 0x6138CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6138C8u;
    // 0x6138cc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6111A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6111A8u, 0x6138C8u, 0x6138D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6138D0u;
label_6138d0:
    // 0x6138d0: 0xc1845a4  jal         func_611690
    ctx->pc = 0x6138D0u;
    SET_GPR_U32(ctx, 31, 0x6138D8u);
    ctx->pc = 0x6138D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6138D0u;
    // 0x6138d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611690u, 0x6138D0u, 0x6138D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6138D8u;
label_6138d8:
    // 0x6138d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6138d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6138dc: 0xc1845fa  jal         func_6117E8
    ctx->pc = 0x6138DCu;
    SET_GPR_U32(ctx, 31, 0x6138E4u);
    ctx->pc = 0x6138E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6138DCu;
    // 0x6138e0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6117E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6117E8u, 0x6138DCu, 0x6138E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6138E4u;
label_6138e4:
    // 0x6138e4: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6138e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6138e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6138e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6138ec: 0x0  nop
    ctx->pc = 0x6138ecu;
    // NOP
    // 0x6138f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6138f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6138f4: 0x0  nop
    ctx->pc = 0x6138f4u;
    // NOP
    // 0x6138f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6138F8u;
    {
        const bool branch_taken_0x6138f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6138FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6138F8u;
        // 0x6138fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6138f8) {
            ctx->pc = 0x613904u;
            goto label_613904;
        }
    }
    ctx->pc = 0x613900u;
    // 0x613900: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x613900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_613904:
    // 0x613904: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x613904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x613908: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x613908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x61390c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61390cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x613910: 0x24a50d68  addiu       $a1, $a1, 0xD68
    ctx->pc = 0x613910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3432));
    // 0x613914: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x613914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x613918: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x613918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61391c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x61391cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x613920: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x613920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613924: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x613924u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x613928: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x613928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61392c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x61392Cu;
    SET_GPR_U32(ctx, 31, 0x613934u);
    ctx->pc = 0x613930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61392Cu;
    // 0x613930: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x61392Cu, 0x613934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613934u;
label_613934:
    // 0x613934: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x613934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x613938: 0x56430006  bnel        $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x613938u;
    {
        const bool branch_taken_0x613938 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x613938) {
            ctx->pc = 0x61393Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x613938u;
            // 0x61393c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x613954u;
            goto label_613954;
        }
    }
    ctx->pc = 0x613940u;
    // 0x613940: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x613940u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x613944: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x613944u;
    SET_GPR_U32(ctx, 31, 0x61394Cu);
    ctx->pc = 0x613948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613944u;
    // 0x613948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x613944u, 0x61394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61394Cu;
label_61394c:
    // 0x61394c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61394Cu;
    {
        const bool branch_taken_0x61394c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61394Cu;
        // 0x613950: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61394c) {
            ctx->pc = 0x613968u;
            goto label_613968;
        }
    }
    ctx->pc = 0x613954u;
label_613954:
    // 0x613954: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x613954u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x613958: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x613958u;
    {
        const bool branch_taken_0x613958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x613958) {
            ctx->pc = 0x61395Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x613958u;
            // 0x61395c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x613960u;
            goto label_613960;
        }
    }
    ctx->pc = 0x613960u;
label_613960:
    // 0x613960: 0x1810  mfhi        $v1
    ctx->pc = 0x613960u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x613964: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x613964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_613968:
    // 0x613968: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x613968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x61396c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x61396cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x613970: 0x24a50db8  addiu       $a1, $a1, 0xDB8
    ctx->pc = 0x613970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3512));
    // 0x613974: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x613974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x613978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61397c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x61397Cu;
    SET_GPR_U32(ctx, 31, 0x613984u);
    ctx->pc = 0x613980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61397Cu;
    // 0x613980: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x61397Cu, 0x613984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613984u;
label_613984:
    // 0x613984: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x613984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x613988: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x613988u;
    {
        const bool branch_taken_0x613988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613988u;
        // 0x61398c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613988) {
            ctx->pc = 0x61399Cu;
            goto label_61399c;
        }
    }
    ctx->pc = 0x613990u;
    // 0x613990: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x613990u;
    SET_GPR_U32(ctx, 31, 0x613998u);
    ctx->pc = 0x613994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613990u;
    // 0x613994: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x613990u, 0x613998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613998u;
label_613998:
    // 0x613998: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x613998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_61399c:
    // 0x61399c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x61399cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6139a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6139a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6139a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6139a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6139a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6139a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6139ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6139acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6139b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6139B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6139B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6139B0u;
        // 0x6139b4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6139B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6139B8u;
}
