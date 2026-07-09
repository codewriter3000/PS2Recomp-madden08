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

// Function: FUN_002892d0
// Address: 0x2892d0 - 0x289408
void FUN_002892d0_0x2892d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002892d0_0x2892d0");
#endif

    switch (ctx->pc) {
        case 0x28930cu: goto label_28930c;
        case 0x289380u: goto label_289380;
        case 0x289394u: goto label_289394;
        case 0x2893c8u: goto label_2893c8;
        case 0x2893e8u: goto label_2893e8;
        default: break;
    }

    ctx->pc = 0x2892d0u;

    // 0x2892d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2892d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2892d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2892d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2892d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2892d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2892dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2892dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2892e0: 0x245058b8  addiu       $s0, $v0, 0x58B8
    ctx->pc = 0x2892e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22712));
    // 0x2892e4: 0x8c4358b8  lw          $v1, 0x58B8($v0)
    ctx->pc = 0x2892e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8858B8u));
    // 0x2892e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2892e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2892ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2892ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2892f0: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2892F0u;
    {
        const bool branch_taken_0x2892f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2892F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2892F0u;
        // 0x2892f4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2892f0) {
            ctx->pc = 0x2893F0u;
            goto label_2893f0;
        }
    }
    ctx->pc = 0x2892F8u;
    // 0x2892f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2892f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2892fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2892fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289300: 0x24a55520  addiu       $a1, $a1, 0x5520
    ctx->pc = 0x289300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21792));
    // 0x289304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x289304u;
    SET_GPR_U32(ctx, 31, 0x28930Cu);
    ctx->pc = 0x289308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289304u;
    // 0x289308: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x289304u, 0x28930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28930Cu;
label_28930c:
    // 0x28930c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28930cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289310: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x289310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x289314: 0x8f84f7cc  lw          $a0, -0x834($gp)
    ctx->pc = 0x289314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965196)));
    // 0x289318: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x289318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28931c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x28931cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x289320: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x289320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x289324: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x289324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x289328: 0xae4058b8  sw          $zero, 0x58B8($s2)
    ctx->pc = 0x289328u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 22712), GPR_U32(ctx, 0));
    // 0x28932c: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x28932cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x289330: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x289330u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x289334: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x289334u;
    {
        const bool branch_taken_0x289334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x289338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289334u;
        // 0x289338: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289334) {
            ctx->pc = 0x289368u;
            goto label_289368;
        }
    }
    ctx->pc = 0x28933Cu;
    // 0x28933c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x289340: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x289340u;
    {
        const bool branch_taken_0x289340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x289344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289340u;
        // 0x289344: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289340) {
            ctx->pc = 0x289368u;
            goto label_289368;
        }
    }
    ctx->pc = 0x289348u;
    // 0x289348: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x289348u;
    {
        const bool branch_taken_0x289348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289348u;
        // 0x28934c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289348) {
            ctx->pc = 0x289368u;
            goto label_289368;
        }
    }
    ctx->pc = 0x289350u;
    // 0x289350: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x289350u;
    {
        const bool branch_taken_0x289350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x289354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289350u;
        // 0x289354: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289350) {
            ctx->pc = 0x289368u;
            goto label_289368;
        }
    }
    ctx->pc = 0x289358u;
    // 0x289358: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289358u;
    {
        const bool branch_taken_0x289358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289358u;
        // 0x28935c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289358) {
            ctx->pc = 0x289368u;
            goto label_289368;
        }
    }
    ctx->pc = 0x289360u;
    // 0x289360: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289360u;
    {
        const bool branch_taken_0x289360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x289364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289360u;
        // 0x289364: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289360) {
            ctx->pc = 0x289370u;
            goto label_289370;
        }
    }
    ctx->pc = 0x289368u;
label_289368:
    // 0x289368: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x289368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28936c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_289370:
    // 0x289370: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x289370u;
    {
        const bool branch_taken_0x289370 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x289374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289370u;
        // 0x289374: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289370) {
            ctx->pc = 0x2893D0u;
            goto label_2893d0;
        }
    }
    ctx->pc = 0x289378u;
    // 0x289378: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x289378u;
    SET_GPR_U32(ctx, 31, 0x289380u);
    ctx->pc = 0x28937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289378u;
    // 0x28937c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x289378u, 0x289380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289380u;
label_289380:
    // 0x289380: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x289380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x289384: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x289384u;
    {
        const bool branch_taken_0x289384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x289384) {
            ctx->pc = 0x2893A0u;
            goto label_2893a0;
        }
    }
    ctx->pc = 0x28938Cu;
    // 0x28938c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x28938Cu;
    SET_GPR_U32(ctx, 31, 0x289394u);
    ctx->pc = 0x289390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28938Cu;
    // 0x289390: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x28938Cu, 0x289394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289394u;
label_289394:
    // 0x289394: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x289394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x289398: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x289398u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28939c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x28939cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2893a0:
    // 0x2893a0: 0x1611000b  bne         $s0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x2893A0u;
    {
        const bool branch_taken_0x2893a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x2893A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2893A0u;
        // 0x2893a4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2893a0) {
            ctx->pc = 0x2893D0u;
            goto label_2893d0;
        }
    }
    ctx->pc = 0x2893A8u;
    // 0x2893a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2893a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2893ac: 0x264658b8  addiu       $a2, $s2, 0x58B8
    ctx->pc = 0x2893acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 22712));
    // 0x2893b0: 0x24a55548  addiu       $a1, $a1, 0x5548
    ctx->pc = 0x2893b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21832));
    // 0x2893b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2893b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2893b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2893b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2893bc: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x2893bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2893c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2893C0u;
    SET_GPR_U32(ctx, 31, 0x2893C8u);
    ctx->pc = 0x2893C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2893C0u;
    // 0x2893c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2893C0u, 0x2893C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2893C8u;
label_2893c8:
    // 0x2893c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2893C8u;
    {
        const bool branch_taken_0x2893c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2893CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2893C8u;
        // 0x2893cc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2893c8) {
            ctx->pc = 0x2893ECu;
            goto label_2893ec;
        }
    }
    ctx->pc = 0x2893D0u;
label_2893d0:
    // 0x2893d0: 0x264658b8  addiu       $a2, $s2, 0x58B8
    ctx->pc = 0x2893d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 22712));
    // 0x2893d4: 0x24a55610  addiu       $a1, $a1, 0x5610
    ctx->pc = 0x2893d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22032));
    // 0x2893d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2893d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2893dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2893dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2893e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2893E0u;
    SET_GPR_U32(ctx, 31, 0x2893E8u);
    ctx->pc = 0x2893E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2893E0u;
    // 0x2893e4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2893E0u, 0x2893E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2893E8u;
label_2893e8:
    // 0x2893e8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2893e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2893ec:
    // 0x2893ec: 0xa782f7c4  sh          $v0, -0x83C($gp)
    ctx->pc = 0x2893ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965188), (uint16_t)GPR_U32(ctx, 2));
label_2893f0:
    // 0x2893f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2893f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2893f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2893f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2893f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2893f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2893fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2893fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289400: 0x3e00008  jr          $ra
    ctx->pc = 0x289400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289400u;
        // 0x289404: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289408u;
}
