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

// Function: sub_005466F0
// Address: 0x5466f0 - 0x546c90
void sub_005466F0_0x5466f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005466F0_0x5466f0");
#endif

    switch (ctx->pc) {
        case 0x54675cu: goto label_54675c;
        case 0x54676cu: goto label_54676c;
        case 0x546780u: goto label_546780;
        case 0x5467b8u: goto label_5467b8;
        case 0x5467c4u: goto label_5467c4;
        case 0x5467dcu: goto label_5467dc;
        case 0x5467e4u: goto label_5467e4;
        case 0x546810u: goto label_546810;
        case 0x5468e0u: goto label_5468e0;
        case 0x5468ecu: goto label_5468ec;
        case 0x546970u: goto label_546970;
        case 0x54698cu: goto label_54698c;
        case 0x5469c4u: goto label_5469c4;
        case 0x5469ccu: goto label_5469cc;
        case 0x5469fcu: goto label_5469fc;
        case 0x546accu: goto label_546acc;
        case 0x546ad8u: goto label_546ad8;
        case 0x546b5cu: goto label_546b5c;
        case 0x546b78u: goto label_546b78;
        case 0x546bb0u: goto label_546bb0;
        case 0x546bb8u: goto label_546bb8;
        case 0x546be8u: goto label_546be8;
        case 0x546bf8u: goto label_546bf8;
        case 0x546c14u: goto label_546c14;
        case 0x546c38u: goto label_546c38;
        case 0x546c40u: goto label_546c40;
        case 0x546c60u: goto label_546c60;
        default: break;
    }

    ctx->pc = 0x5466f0u;

    // 0x5466f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5466f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5466f4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5466f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5466f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5466f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5466fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5466fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546700: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x546700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x546704: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x546704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546708: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x546708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x54670c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x54670cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546710: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x546710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x546714: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x546714u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546718: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x546718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x54671c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x54671cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x546720: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x546720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x546724: 0x92220062  lbu         $v0, 0x62($s1)
    ctx->pc = 0x546724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 98)));
    // 0x546728: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x546728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x54672c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x54672Cu;
    {
        const bool branch_taken_0x54672c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54672Cu;
        // 0x546730: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54672c) {
            ctx->pc = 0x546798u;
            goto label_546798;
        }
    }
    ctx->pc = 0x546734u;
    // 0x546734: 0x8ea30400  lw          $v1, 0x400($s5)
    ctx->pc = 0x546734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1024)));
    // 0x546738: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x546738u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54673c: 0x1073001c  beq         $v1, $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x54673Cu;
    {
        const bool branch_taken_0x54673c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x546740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54673Cu;
        // 0x546740: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54673c) {
            ctx->pc = 0x5467B0u;
            goto label_5467b0;
        }
    }
    ctx->pc = 0x546744u;
    // 0x546744: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x546744u;
    {
        const bool branch_taken_0x546744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x546748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546744u;
        // 0x546748: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546744) {
            ctx->pc = 0x54679Cu;
            goto label_54679c;
        }
    }
    ctx->pc = 0x54674Cu;
    // 0x54674c: 0x10740013  beq         $v1, $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x54674Cu;
    {
        const bool branch_taken_0x54674c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x546750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54674Cu;
        // 0x546750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54674c) {
            ctx->pc = 0x54679Cu;
            goto label_54679c;
        }
    }
    ctx->pc = 0x546754u;
    // 0x546754: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x546754u;
    SET_GPR_U32(ctx, 31, 0x54675Cu);
    ctx->pc = 0x546758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546754u;
    // 0x546758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x546754u, 0x54675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54675Cu;
label_54675c:
    // 0x54675c: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x54675Cu;
    {
        const bool branch_taken_0x54675c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x546760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54675Cu;
        // 0x546760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54675c) {
            ctx->pc = 0x546774u;
            goto label_546774;
        }
    }
    ctx->pc = 0x546764u;
    // 0x546764: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x546764u;
    SET_GPR_U32(ctx, 31, 0x54676Cu);
    ctx->pc = 0x546768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546764u;
    // 0x546768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x546764u, 0x54676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54676Cu;
label_54676c:
    // 0x54676c: 0x5454000b  bnel        $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x54676Cu;
    {
        const bool branch_taken_0x54676c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x54676c) {
            ctx->pc = 0x546770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54676Cu;
            // 0x546770: 0x8ea30400  lw          $v1, 0x400($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54679Cu;
            goto label_54679c;
        }
    }
    ctx->pc = 0x546774u;
label_546774:
    // 0x546774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x546774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546778: 0xc1302a6  jal         func_4C0A98
    ctx->pc = 0x546778u;
    SET_GPR_U32(ctx, 31, 0x546780u);
    ctx->pc = 0x54677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546778u;
    // 0x54677c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0A98u, 0x546778u, 0x546780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546780u;
label_546780:
    // 0x546780: 0x10400137  beqz        $v0, . + 4 + (0x137 << 2)
    ctx->pc = 0x546780u;
    {
        const bool branch_taken_0x546780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546780u;
        // 0x546784: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546780) {
            ctx->pc = 0x546C60u;
            goto label_546c60;
        }
    }
    ctx->pc = 0x546788u;
    // 0x546788: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x546788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x54678c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x54678cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x546790: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x546790u;
    {
        const bool branch_taken_0x546790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546790u;
        // 0x546794: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546790) {
            ctx->pc = 0x546C64u;
            goto label_546c64;
        }
    }
    ctx->pc = 0x546798u;
label_546798:
    // 0x546798: 0x8ea30400  lw          $v1, 0x400($s5)
    ctx->pc = 0x546798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1024)));
label_54679c:
    // 0x54679c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x54679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5467a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5467A0u;
    {
        const bool branch_taken_0x5467a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5467A0u;
        // 0x5467a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5467a0) {
            ctx->pc = 0x5467B0u;
            goto label_5467b0;
        }
    }
    ctx->pc = 0x5467A8u;
    // 0x5467a8: 0x1462012e  bne         $v1, $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x5467A8u;
    {
        const bool branch_taken_0x5467a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5467ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5467A8u;
        // 0x5467ac: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5467a8) {
            ctx->pc = 0x546C64u;
            goto label_546c64;
        }
    }
    ctx->pc = 0x5467B0u;
label_5467b0:
    // 0x5467b0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5467B0u;
    SET_GPR_U32(ctx, 31, 0x5467B8u);
    ctx->pc = 0x5467B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5467B0u;
    // 0x5467b4: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5467B0u, 0x5467B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5467B8u;
label_5467b8:
    // 0x5467b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5467b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5467bc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5467BCu;
    SET_GPR_U32(ctx, 31, 0x5467C4u);
    ctx->pc = 0x5467C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5467BCu;
    // 0x5467c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5467BCu, 0x5467C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5467C4u;
label_5467c4:
    // 0x5467c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5467c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5467c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5467c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5467cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5467ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5467d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5467d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5467d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5467D4u;
    SET_GPR_U32(ctx, 31, 0x5467DCu);
    ctx->pc = 0x5467D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5467D4u;
    // 0x5467d8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5467D4u, 0x5467DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5467DCu;
label_5467dc:
    // 0x5467dc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5467DCu;
    SET_GPR_U32(ctx, 31, 0x5467E4u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5467DCu, 0x5467E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5467E4u;
label_5467e4:
    // 0x5467e4: 0x92230061  lbu         $v1, 0x61($s1)
    ctx->pc = 0x5467e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 97)));
    // 0x5467e8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5467e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5467ec: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x5467ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5467f0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5467F0u;
    {
        const bool branch_taken_0x5467f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5467F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5467F0u;
        // 0x5467f4: 0x82980b  movn        $s3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5467f0) {
            ctx->pc = 0x546818u;
            goto label_546818;
        }
    }
    ctx->pc = 0x5467F8u;
    // 0x5467f8: 0x92220063  lbu         $v0, 0x63($s1)
    ctx->pc = 0x5467f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 99)));
    // 0x5467fc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5467fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x546800: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x546800u;
    {
        const bool branch_taken_0x546800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546800) {
            ctx->pc = 0x5469CCu;
            goto label_5469cc;
        }
    }
    ctx->pc = 0x546808u;
    // 0x546808: 0xc18cd60  jal         func_633580
    ctx->pc = 0x546808u;
    SET_GPR_U32(ctx, 31, 0x546810u);
    ctx->pc = 0x54680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546808u;
    // 0x54680c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x546808u, 0x546810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546810u;
label_546810:
    // 0x546810: 0x1642006e  bne         $s2, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x546810u;
    {
        const bool branch_taken_0x546810 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x546810) {
            ctx->pc = 0x5469CCu;
            goto label_5469cc;
        }
    }
    ctx->pc = 0x546818u;
label_546818:
    // 0x546818: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x546818u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54681c: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x54681cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x546820: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x546820u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x546824: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x546824u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546828: 0x0  nop
    ctx->pc = 0x546828u;
    // NOP
    // 0x54682c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x54682Cu;
    {
        const bool branch_taken_0x54682c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x546830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54682Cu;
        // 0x546830: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54682c) {
            ctx->pc = 0x546848u;
            goto label_546848;
        }
    }
    ctx->pc = 0x546834u;
    // 0x546834: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x546834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546838: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x546838u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54683c: 0x0  nop
    ctx->pc = 0x54683cu;
    // NOP
    // 0x546840: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x546840u;
    {
        const bool branch_taken_0x546840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x546840) {
            ctx->pc = 0x546844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546840u;
            // 0x546844: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546858u;
            goto label_546858;
        }
    }
    ctx->pc = 0x546848u;
label_546848:
    // 0x546848: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x546848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54684c: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x54684cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x546850: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x546850u;
    {
        const bool branch_taken_0x546850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546850u;
        // 0x546854: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546850) {
            ctx->pc = 0x5468D4u;
            goto label_5468d4;
        }
    }
    ctx->pc = 0x546858u;
label_546858:
    // 0x546858: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x546858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x54685c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x54685Cu;
    {
        const bool branch_taken_0x54685c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54685c) {
            ctx->pc = 0x546860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54685Cu;
            // 0x546860: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546878u;
            goto label_546878;
        }
    }
    ctx->pc = 0x546864u;
    // 0x546864: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x546864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x546868: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546868u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54686c: 0x0  nop
    ctx->pc = 0x54686cu;
    // NOP
    // 0x546870: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x546870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x546874: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x546874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_546878:
    // 0x546878: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x546878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x54687c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x54687Cu;
    {
        const bool branch_taken_0x54687c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54687c) {
            ctx->pc = 0x546880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54687Cu;
            // 0x546880: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546898u;
            goto label_546898;
        }
    }
    ctx->pc = 0x546884u;
    // 0x546884: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x546884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x546888: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54688c: 0x0  nop
    ctx->pc = 0x54688cu;
    // NOP
    // 0x546890: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x546890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x546894: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x546894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_546898:
    // 0x546898: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x546898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x54689c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x54689Cu;
    {
        const bool branch_taken_0x54689c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54689c) {
            ctx->pc = 0x5468A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54689Cu;
            // 0x5468a0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5468B8u;
            goto label_5468b8;
        }
    }
    ctx->pc = 0x5468A4u;
    // 0x5468a4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5468a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5468a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5468a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5468ac: 0x0  nop
    ctx->pc = 0x5468acu;
    // NOP
    // 0x5468b0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5468b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5468b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5468b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5468b8:
    // 0x5468b8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5468b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5468bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5468BCu;
    {
        const bool branch_taken_0x5468bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5468C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5468BCu;
        // 0x5468c0: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5468bc) {
            ctx->pc = 0x5468D8u;
            goto label_5468d8;
        }
    }
    ctx->pc = 0x5468C4u;
    // 0x5468c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5468c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5468c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5468c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5468cc: 0x0  nop
    ctx->pc = 0x5468ccu;
    // NOP
    // 0x5468d0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5468d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_5468d4:
    // 0x5468d4: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x5468d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5468d8:
    // 0x5468d8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5468D8u;
    SET_GPR_U32(ctx, 31, 0x5468E0u);
    ctx->pc = 0x5468DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5468D8u;
    // 0x5468dc: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5468D8u, 0x5468E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5468E0u;
label_5468e0:
    // 0x5468e0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5468e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5468e4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5468E4u;
    SET_GPR_U32(ctx, 31, 0x5468ECu);
    ctx->pc = 0x5468E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5468E4u;
    // 0x5468e8: 0x438023  subu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5468E4u, 0x5468ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5468ECu;
label_5468ec:
    // 0x5468ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5468ECu;
    {
        const bool branch_taken_0x5468ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5468F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5468ECu;
        // 0x5468f0: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5468ec) {
            ctx->pc = 0x5468F8u;
            goto label_5468f8;
        }
    }
    ctx->pc = 0x5468F4u;
    // 0x5468f4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5468f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_5468f8:
    // 0x5468f8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x5468f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x5468fc: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x5468fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x546900: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x546900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x546904: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x546904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x546908: 0x2058024  and         $s0, $s0, $a1
    ctx->pc = 0x546908u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 5));
    // 0x54690c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x54690cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x546910: 0x2061023  subu        $v0, $s0, $a2
    ctx->pc = 0x546910u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x546914: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x546914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x546918: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x546918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54691c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x54691Cu;
    {
        const bool branch_taken_0x54691c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x546920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54691Cu;
        // 0x546920: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54691c) {
            ctx->pc = 0x546948u;
            goto label_546948;
        }
    }
    ctx->pc = 0x546924u;
    // 0x546924: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x546924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x546928: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x546928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54692c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x54692cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x546930: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x546930u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x546934: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x546934u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x546938: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x546938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x54693c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x54693cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x546940: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x546940u;
    {
        const bool branch_taken_0x546940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546940u;
        // 0x546944: 0x83800b  movn        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546940) {
            ctx->pc = 0x546964u;
            goto label_546964;
        }
    }
    ctx->pc = 0x546948u;
label_546948:
    // 0x546948: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x546948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x54694c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x54694cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x546950: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x546950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x546954: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x546954u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x546958: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x546958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x54695c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x54695cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x546960: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x546960u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_546964:
    // 0x546964: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x546964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546968: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x546968u;
    SET_GPR_U32(ctx, 31, 0x546970u);
    ctx->pc = 0x54696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546968u;
    // 0x54696c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x546968u, 0x546970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546970u;
label_546970:
    // 0x546970: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x546970u;
    {
        const bool branch_taken_0x546970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546970) {
            ctx->pc = 0x5469CCu;
            goto label_5469cc;
        }
    }
    ctx->pc = 0x546978u;
    // 0x546978: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x546978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x54697c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x54697cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546980: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x546980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x546984: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x546984u;
    SET_GPR_U32(ctx, 31, 0x54698Cu);
    ctx->pc = 0x546988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546984u;
    // 0x546988: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x546984u, 0x54698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54698Cu;
label_54698c:
    // 0x54698c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x54698cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546990: 0x2602fffe  addiu       $v0, $s0, -0x2
    ctx->pc = 0x546990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x546994: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x546994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x546998: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x546998u;
    {
        const bool branch_taken_0x546998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546998u;
        // 0x54699c: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546998) {
            ctx->pc = 0x5469A4u;
            goto label_5469a4;
        }
    }
    ctx->pc = 0x5469A0u;
    // 0x5469a0: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x5469a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_5469a4:
    // 0x5469a4: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x5469a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5469a8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x5469a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5469ac: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5469acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5469b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5469b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5469b4: 0xe4610010  swc1        $f1, 0x10($v1)
    ctx->pc = 0x5469b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x5469b8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x5469b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5469bc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5469BCu;
    SET_GPR_U32(ctx, 31, 0x5469C4u);
    ctx->pc = 0x5469C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5469BCu;
    // 0x5469c0: 0xe4600014  swc1        $f0, 0x14($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5469BCu, 0x5469C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5469C4u;
label_5469c4:
    // 0x5469c4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5469C4u;
    SET_GPR_U32(ctx, 31, 0x5469CCu);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5469C4u, 0x5469CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5469CCu;
label_5469cc:
    // 0x5469cc: 0x16c000a5  bnez        $s6, . + 4 + (0xA5 << 2)
    ctx->pc = 0x5469CCu;
    {
        const bool branch_taken_0x5469cc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x5469D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5469CCu;
        // 0x5469d0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5469cc) {
            ctx->pc = 0x546C64u;
            goto label_546c64;
        }
    }
    ctx->pc = 0x5469D4u;
    // 0x5469d4: 0x92220061  lbu         $v0, 0x61($s1)
    ctx->pc = 0x5469d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 97)));
    // 0x5469d8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5469d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5469dc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5469DCu;
    {
        const bool branch_taken_0x5469dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5469dc) {
            ctx->pc = 0x546A04u;
            goto label_546a04;
        }
    }
    ctx->pc = 0x5469E4u;
    // 0x5469e4: 0x92220063  lbu         $v0, 0x63($s1)
    ctx->pc = 0x5469e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 99)));
    // 0x5469e8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5469e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5469ec: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x5469ECu;
    {
        const bool branch_taken_0x5469ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5469ec) {
            ctx->pc = 0x546BB8u;
            goto label_546bb8;
        }
    }
    ctx->pc = 0x5469F4u;
    // 0x5469f4: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5469F4u;
    SET_GPR_U32(ctx, 31, 0x5469FCu);
    ctx->pc = 0x5469F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5469F4u;
    // 0x5469f8: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5469F4u, 0x5469FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5469FCu;
label_5469fc:
    // 0x5469fc: 0x1642006e  bne         $s2, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x5469FCu;
    {
        const bool branch_taken_0x5469fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5469fc) {
            ctx->pc = 0x546BB8u;
            goto label_546bb8;
        }
    }
    ctx->pc = 0x546A04u;
label_546a04:
    // 0x546a04: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x546a04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x546a08: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x546a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x546a0c: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x546a0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x546a10: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x546a10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546a14: 0x0  nop
    ctx->pc = 0x546a14u;
    // NOP
    // 0x546a18: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x546A18u;
    {
        const bool branch_taken_0x546a18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x546A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546A18u;
        // 0x546a1c: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546a18) {
            ctx->pc = 0x546A34u;
            goto label_546a34;
        }
    }
    ctx->pc = 0x546A20u;
    // 0x546a20: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x546a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546a24: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x546a24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546a28: 0x0  nop
    ctx->pc = 0x546a28u;
    // NOP
    // 0x546a2c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x546A2Cu;
    {
        const bool branch_taken_0x546a2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x546a2c) {
            ctx->pc = 0x546A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546A2Cu;
            // 0x546a30: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546A44u;
            goto label_546a44;
        }
    }
    ctx->pc = 0x546A34u;
label_546a34:
    // 0x546a34: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x546a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546a38: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x546a38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x546a3c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x546A3Cu;
    {
        const bool branch_taken_0x546a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546A3Cu;
        // 0x546a40: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546a3c) {
            ctx->pc = 0x546AC0u;
            goto label_546ac0;
        }
    }
    ctx->pc = 0x546A44u;
label_546a44:
    // 0x546a44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x546a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x546a48: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x546A48u;
    {
        const bool branch_taken_0x546a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546a48) {
            ctx->pc = 0x546A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546A48u;
            // 0x546a4c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546A64u;
            goto label_546a64;
        }
    }
    ctx->pc = 0x546A50u;
    // 0x546a50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x546a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x546a54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546a54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546a58: 0x0  nop
    ctx->pc = 0x546a58u;
    // NOP
    // 0x546a5c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x546a5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x546a60: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x546a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_546a64:
    // 0x546a64: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x546a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x546a68: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x546A68u;
    {
        const bool branch_taken_0x546a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546a68) {
            ctx->pc = 0x546A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546A68u;
            // 0x546a6c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546A84u;
            goto label_546a84;
        }
    }
    ctx->pc = 0x546A70u;
    // 0x546a70: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x546a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x546a74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546a78: 0x0  nop
    ctx->pc = 0x546a78u;
    // NOP
    // 0x546a7c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x546a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x546a80: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x546a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_546a84:
    // 0x546a84: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x546a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x546a88: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x546A88u;
    {
        const bool branch_taken_0x546a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546a88) {
            ctx->pc = 0x546A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546A88u;
            // 0x546a8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546AA4u;
            goto label_546aa4;
        }
    }
    ctx->pc = 0x546A90u;
    // 0x546a90: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x546a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x546a94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546a98: 0x0  nop
    ctx->pc = 0x546a98u;
    // NOP
    // 0x546a9c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x546a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x546aa0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x546aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_546aa4:
    // 0x546aa4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x546aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x546aa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x546AA8u;
    {
        const bool branch_taken_0x546aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546AA8u;
        // 0x546aac: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546aa8) {
            ctx->pc = 0x546AC4u;
            goto label_546ac4;
        }
    }
    ctx->pc = 0x546AB0u;
    // 0x546ab0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x546ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x546ab4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546ab8: 0x0  nop
    ctx->pc = 0x546ab8u;
    // NOP
    // 0x546abc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x546abcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_546ac0:
    // 0x546ac0: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x546ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_546ac4:
    // 0x546ac4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x546AC4u;
    SET_GPR_U32(ctx, 31, 0x546ACCu);
    ctx->pc = 0x546AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546AC4u;
    // 0x546ac8: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x546AC4u, 0x546ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546ACCu;
label_546acc:
    // 0x546acc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x546accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x546ad0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x546AD0u;
    SET_GPR_U32(ctx, 31, 0x546AD8u);
    ctx->pc = 0x546AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546AD0u;
    // 0x546ad4: 0x438023  subu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x546AD0u, 0x546AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546AD8u;
label_546ad8:
    // 0x546ad8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x546AD8u;
    {
        const bool branch_taken_0x546ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546AD8u;
        // 0x546adc: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ad8) {
            ctx->pc = 0x546AE4u;
            goto label_546ae4;
        }
    }
    ctx->pc = 0x546AE0u;
    // 0x546ae0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x546ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_546ae4:
    // 0x546ae4: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x546ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x546ae8: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x546ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x546aec: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x546aecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x546af0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x546af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x546af4: 0x2058024  and         $s0, $s0, $a1
    ctx->pc = 0x546af4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 5));
    // 0x546af8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x546af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x546afc: 0x2061023  subu        $v0, $s0, $a2
    ctx->pc = 0x546afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x546b00: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x546b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x546b04: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x546b04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x546b08: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x546B08u;
    {
        const bool branch_taken_0x546b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x546B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546B08u;
        // 0x546b0c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546b08) {
            ctx->pc = 0x546B34u;
            goto label_546b34;
        }
    }
    ctx->pc = 0x546B10u;
    // 0x546b10: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x546b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x546b14: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x546b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x546b18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x546b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546b1c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x546b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x546b20: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x546b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x546b24: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x546b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x546b28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x546b28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x546b2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x546B2Cu;
    {
        const bool branch_taken_0x546b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546B2Cu;
        // 0x546b30: 0x83800b  movn        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546b2c) {
            ctx->pc = 0x546B50u;
            goto label_546b50;
        }
    }
    ctx->pc = 0x546B34u;
label_546b34:
    // 0x546b34: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x546b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x546b38: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x546b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x546b3c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x546b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x546b40: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x546b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x546b44: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x546b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x546b48: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x546b48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x546b4c: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x546b4cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_546b50:
    // 0x546b50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x546b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546b54: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x546B54u;
    SET_GPR_U32(ctx, 31, 0x546B5Cu);
    ctx->pc = 0x546B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546B54u;
    // 0x546b58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x546B54u, 0x546B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546B5Cu;
label_546b5c:
    // 0x546b5c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x546B5Cu;
    {
        const bool branch_taken_0x546b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546b5c) {
            ctx->pc = 0x546BB8u;
            goto label_546bb8;
        }
    }
    ctx->pc = 0x546B64u;
    // 0x546b64: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x546b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x546b68: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x546b68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546b6c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x546b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x546b70: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x546B70u;
    SET_GPR_U32(ctx, 31, 0x546B78u);
    ctx->pc = 0x546B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546B70u;
    // 0x546b74: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x546B70u, 0x546B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546B78u;
label_546b78:
    // 0x546b78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x546b78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546b7c: 0x2602fffe  addiu       $v0, $s0, -0x2
    ctx->pc = 0x546b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x546b80: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x546b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x546b84: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x546B84u;
    {
        const bool branch_taken_0x546b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x546B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546B84u;
        // 0x546b88: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546b84) {
            ctx->pc = 0x546B90u;
            goto label_546b90;
        }
    }
    ctx->pc = 0x546B8Cu;
    // 0x546b8c: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x546b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_546b90:
    // 0x546b90: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x546b90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x546b94: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x546b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x546b98: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x546b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546b9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x546b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546ba0: 0xe4610010  swc1        $f1, 0x10($v1)
    ctx->pc = 0x546ba0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x546ba4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x546ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546ba8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x546BA8u;
    SET_GPR_U32(ctx, 31, 0x546BB0u);
    ctx->pc = 0x546BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546BA8u;
    // 0x546bac: 0xe4600014  swc1        $f0, 0x14($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x546BA8u, 0x546BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546BB0u;
label_546bb0:
    // 0x546bb0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x546BB0u;
    SET_GPR_U32(ctx, 31, 0x546BB8u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x546BB0u, 0x546BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546BB8u;
label_546bb8:
    // 0x546bb8: 0x16c0002a  bnez        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x546BB8u;
    {
        const bool branch_taken_0x546bb8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x546BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546BB8u;
        // 0x546bbc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546bb8) {
            ctx->pc = 0x546C64u;
            goto label_546c64;
        }
    }
    ctx->pc = 0x546BC0u;
    // 0x546bc0: 0x92220061  lbu         $v0, 0x61($s1)
    ctx->pc = 0x546bc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 97)));
    // 0x546bc4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x546bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x546bc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x546BC8u;
    {
        const bool branch_taken_0x546bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x546BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546BC8u;
        // 0x546bcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546bc8) {
            ctx->pc = 0x546BF0u;
            goto label_546bf0;
        }
    }
    ctx->pc = 0x546BD0u;
    // 0x546bd0: 0x92220063  lbu         $v0, 0x63($s1)
    ctx->pc = 0x546bd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 99)));
    // 0x546bd4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x546bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x546bd8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x546BD8u;
    {
        const bool branch_taken_0x546bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546bd8) {
            ctx->pc = 0x546C40u;
            goto label_546c40;
        }
    }
    ctx->pc = 0x546BE0u;
    // 0x546be0: 0xc18cd60  jal         func_633580
    ctx->pc = 0x546BE0u;
    SET_GPR_U32(ctx, 31, 0x546BE8u);
    ctx->pc = 0x546BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546BE0u;
    // 0x546be4: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x546BE0u, 0x546BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546BE8u;
label_546be8:
    // 0x546be8: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x546BE8u;
    {
        const bool branch_taken_0x546be8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x546BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546BE8u;
        // 0x546bec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546be8) {
            ctx->pc = 0x546C40u;
            goto label_546c40;
        }
    }
    ctx->pc = 0x546BF0u;
label_546bf0:
    // 0x546bf0: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x546BF0u;
    SET_GPR_U32(ctx, 31, 0x546BF8u);
    ctx->pc = 0x546BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546BF0u;
    // 0x546bf4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x546BF0u, 0x546BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546BF8u;
label_546bf8:
    // 0x546bf8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x546BF8u;
    {
        const bool branch_taken_0x546bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546bf8) {
            ctx->pc = 0x546C40u;
            goto label_546c40;
        }
    }
    ctx->pc = 0x546C00u;
    // 0x546c00: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x546c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x546c04: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x546c04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546c08: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x546c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x546c0c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x546C0Cu;
    SET_GPR_U32(ctx, 31, 0x546C14u);
    ctx->pc = 0x546C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546C0Cu;
    // 0x546c10: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x546C0Cu, 0x546C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546C14u;
label_546c14:
    // 0x546c14: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x546c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x546c18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x546c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546c1c: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x546c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x546c20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x546c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546c24: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x546c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546c28: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x546c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x546c2c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x546c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x546c30: 0xc14df54  jal         func_537D50
    ctx->pc = 0x546C30u;
    SET_GPR_U32(ctx, 31, 0x546C38u);
    ctx->pc = 0x546C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546C30u;
    // 0x546c34: 0xe4410014  swc1        $f1, 0x14($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x546C30u, 0x546C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546C38u;
label_546c38:
    // 0x546c38: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x546C38u;
    SET_GPR_U32(ctx, 31, 0x546C40u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x546C38u, 0x546C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546C40u;
label_546c40:
    // 0x546c40: 0x16c00008  bnez        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x546C40u;
    {
        const bool branch_taken_0x546c40 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x546C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546C40u;
        // 0x546c44: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546c40) {
            ctx->pc = 0x546C64u;
            goto label_546c64;
        }
    }
    ctx->pc = 0x546C48u;
    // 0x546c48: 0x92220063  lbu         $v0, 0x63($s1)
    ctx->pc = 0x546c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 99)));
    // 0x546c4c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x546c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x546c50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x546C50u;
    {
        const bool branch_taken_0x546c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546C50u;
        // 0x546c54: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546c50) {
            ctx->pc = 0x546C64u;
            goto label_546c64;
        }
    }
    ctx->pc = 0x546C58u;
    // 0x546c58: 0xc181a68  jal         func_6069A0
    ctx->pc = 0x546C58u;
    SET_GPR_U32(ctx, 31, 0x546C60u);
    ctx->pc = 0x546C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546C58u;
    // 0x546c5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6069A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6069A0u, 0x546C58u, 0x546C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546C60u;
label_546c60:
    // 0x546c60: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x546c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_546c64:
    // 0x546c64: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x546c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x546c68: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x546c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x546c6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x546c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x546c70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x546c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x546c74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x546c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x546c78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x546c78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x546c7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x546c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x546c80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x546c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x546c84: 0x3e00008  jr          $ra
    ctx->pc = 0x546C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x546C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546C84u;
        // 0x546c88: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x546C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x546C8Cu;
    // 0x546c8c: 0x0  nop
    ctx->pc = 0x546c8cu;
    // NOP
}
