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

// Function: FUN_006786b8
// Address: 0x6786b8 - 0x678850
void FUN_006786b8_0x6786b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006786b8_0x6786b8");
#endif

    switch (ctx->pc) {
        case 0x6786f8u: goto label_6786f8;
        case 0x678754u: goto label_678754;
        case 0x678758u: goto label_678758;
        case 0x67876cu: goto label_67876c;
        case 0x678788u: goto label_678788;
        case 0x6787b0u: goto label_6787b0;
        case 0x6787d0u: goto label_6787d0;
        case 0x678814u: goto label_678814;
        default: break;
    }

    ctx->pc = 0x6786b8u;

    // 0x6786b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6786b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6786bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6786bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6786c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6786c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6786c4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6786c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6786c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6786c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6786cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6786ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6786d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6786d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6786d4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6786d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6786d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6786d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6786dc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6786dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6786e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6786e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6786e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6786e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6786e8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x6786e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6786ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6786ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6786f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6786F0u;
    SET_GPR_U32(ctx, 31, 0x6786F8u);
    ctx->pc = 0x6786F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6786F0u;
    // 0x6786f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6786F0u, 0x6786F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6786F8u;
label_6786f8:
    // 0x6786f8: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x6786f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x6786fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6786fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x678700: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x678700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x678704: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x678704u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x678708: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x678708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67870c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x67870cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x678710: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x678710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x678714: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678718: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x678718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67871c: 0x24a57858  addiu       $a1, $a1, 0x7858
    ctx->pc = 0x67871cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30808));
    // 0x678720: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x678720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x678724: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x678724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x678728: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x678728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67872c: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x67872cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x678730: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x678730u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x678734: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x678734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x678738: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x678738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x67873c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x67873cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x678740: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x678740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x678744: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x678744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x678748: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x678748u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x67874c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67874Cu;
    SET_GPR_U32(ctx, 31, 0x678754u);
    ctx->pc = 0x678750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67874Cu;
    // 0x678750: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67874Cu, 0x678754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678754u;
label_678754:
    // 0x678754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x678754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_678758:
    // 0x678758: 0x54800027  bnel        $a0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x678758u;
    {
        const bool branch_taken_0x678758 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x678758) {
            ctx->pc = 0x67875Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x678758u;
            // 0x67875c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6787F8u;
            goto label_6787f8;
        }
    }
    ctx->pc = 0x678760u;
    // 0x678760: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x678760u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678764: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x678764u;
    SET_GPR_U32(ctx, 31, 0x67876Cu);
    ctx->pc = 0x678768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678764u;
    // 0x678768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x678764u, 0x67876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67876Cu;
label_67876c:
    // 0x67876c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67876cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678770: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x678770u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x678774: 0x26a57898  addiu       $a1, $s5, 0x7898
    ctx->pc = 0x678774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 30872));
    // 0x678778: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x678778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67877c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x67877cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x678780: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678780u;
    SET_GPR_U32(ctx, 31, 0x678788u);
    ctx->pc = 0x678784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678780u;
    // 0x678784: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678780u, 0x678788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678788u;
label_678788:
    // 0x678788: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x678788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67878c: 0x5480001a  bnel        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x67878Cu;
    {
        const bool branch_taken_0x67878c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67878c) {
            ctx->pc = 0x678790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67878Cu;
            // 0x678790: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6787F8u;
            goto label_6787f8;
        }
    }
    ctx->pc = 0x678794u;
    // 0x678794: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x678794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678798: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x678798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67879c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x67879cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6787a0: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x6787a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6787a4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x6787a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6787a8: 0xc087700  jal         func_21DC00
    ctx->pc = 0x6787A8u;
    SET_GPR_U32(ctx, 31, 0x6787B0u);
    ctx->pc = 0x6787ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6787A8u;
    // 0x6787ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x6787A8u, 0x6787B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6787B0u;
label_6787b0:
    // 0x6787b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6787b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6787b4: 0x54800010  bnel        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x6787B4u;
    {
        const bool branch_taken_0x6787b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6787b4) {
            ctx->pc = 0x6787B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6787B4u;
            // 0x6787b8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6787F8u;
            goto label_6787f8;
        }
    }
    ctx->pc = 0x6787BCu;
    // 0x6787bc: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x6787bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6787c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6787c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6787c4: 0x268578c8  addiu       $a1, $s4, 0x78C8
    ctx->pc = 0x6787c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 30920));
    // 0x6787c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6787C8u;
    SET_GPR_U32(ctx, 31, 0x6787D0u);
    ctx->pc = 0x6787CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6787C8u;
    // 0x6787cc: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6787C8u, 0x6787D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6787D0u;
label_6787d0:
    // 0x6787d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6787d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6787d4: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6787D4u;
    {
        const bool branch_taken_0x6787d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6787d4) {
            ctx->pc = 0x6787D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6787D4u;
            // 0x6787d8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6787F8u;
            goto label_6787f8;
        }
    }
    ctx->pc = 0x6787DCu;
    // 0x6787dc: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x6787dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6787e0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x6787e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6787e4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6787e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6787e8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6787E8u;
    {
        const bool branch_taken_0x6787e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6787e8) {
            ctx->pc = 0x6787ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6787E8u;
            // 0x6787ec: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6787F8u;
            goto label_6787f8;
        }
    }
    ctx->pc = 0x6787F0u;
    // 0x6787f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6787F0u;
    {
        const bool branch_taken_0x6787f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6787F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6787F0u;
        // 0x6787f4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6787f0) {
            ctx->pc = 0x678800u;
            goto label_678800;
        }
    }
    ctx->pc = 0x6787F8u;
label_6787f8:
    // 0x6787f8: 0x1e00ffd7  bgtz        $s0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x6787F8u;
    {
        const bool branch_taken_0x6787f8 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x6787f8) {
            ctx->pc = 0x678758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_678758;
        }
    }
    ctx->pc = 0x678800u;
label_678800:
    // 0x678800: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x678800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678804: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x678804u;
    {
        const bool branch_taken_0x678804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x678804) {
            ctx->pc = 0x678814u;
            goto label_678814;
        }
    }
    ctx->pc = 0x67880Cu;
    // 0x67880c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67880Cu;
    SET_GPR_U32(ctx, 31, 0x678814u);
    ctx->pc = 0x678810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67880Cu;
    // 0x678810: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67880Cu, 0x678814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678814u;
label_678814:
    // 0x678814: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x678814u;
    {
        const bool branch_taken_0x678814 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x678818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678814u;
        // 0x678818: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678814) {
            ctx->pc = 0x678828u;
            goto label_678828;
        }
    }
    ctx->pc = 0x67881Cu;
    // 0x67881c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x67881cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x678820: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x678820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x678824: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x678824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_678828:
    // 0x678828: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x678828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67882c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x67882cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x678830: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x678830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x678834: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x678834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x678838: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x678838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67883c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x67883cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x678840: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x678840u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x678844: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x678844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x678848: 0x3e00008  jr          $ra
    ctx->pc = 0x678848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678848u;
        // 0x67884c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678850u;
}
