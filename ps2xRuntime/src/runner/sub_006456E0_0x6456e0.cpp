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

// Function: sub_006456E0
// Address: 0x6456e0 - 0x645bb8
void sub_006456E0_0x6456e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006456E0_0x6456e0");
#endif

    switch (ctx->pc) {
        case 0x645724u: goto label_645724;
        case 0x645734u: goto label_645734;
        case 0x645740u: goto label_645740;
        case 0x645770u: goto label_645770;
        case 0x645788u: goto label_645788;
        case 0x6457a4u: goto label_6457a4;
        case 0x6457c8u: goto label_6457c8;
        case 0x6457e0u: goto label_6457e0;
        case 0x645860u: goto label_645860;
        case 0x645878u: goto label_645878;
        case 0x6458a8u: goto label_6458a8;
        case 0x6458c8u: goto label_6458c8;
        case 0x645908u: goto label_645908;
        case 0x645930u: goto label_645930;
        case 0x6459c8u: goto label_6459c8;
        case 0x6459e0u: goto label_6459e0;
        case 0x645a10u: goto label_645a10;
        case 0x645b28u: goto label_645b28;
        case 0x645b4cu: goto label_645b4c;
        default: break;
    }

    ctx->pc = 0x6456e0u;

    // 0x6456e0: 0x27bdfb60  addiu       $sp, $sp, -0x4A0
    ctx->pc = 0x6456e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966112));
    // 0x6456e4: 0xafa503e8  sw          $a1, 0x3E8($sp)
    ctx->pc = 0x6456e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1000), GPR_U32(ctx, 5));
    // 0x6456e8: 0xafa403e4  sw          $a0, 0x3E4($sp)
    ctx->pc = 0x6456e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 996), GPR_U32(ctx, 4));
    // 0x6456ec: 0x7fb00490  sq          $s0, 0x490($sp)
    ctx->pc = 0x6456ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 16));
    // 0x6456f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6456f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6456f4: 0x7fbe0410  sq          $fp, 0x410($sp)
    ctx->pc = 0x6456f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 30));
    // 0x6456f8: 0x7fb10480  sq          $s1, 0x480($sp)
    ctx->pc = 0x6456f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 17));
    // 0x6456fc: 0x7fb20470  sq          $s2, 0x470($sp)
    ctx->pc = 0x6456fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 18));
    // 0x645700: 0x7fb30460  sq          $s3, 0x460($sp)
    ctx->pc = 0x645700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 19));
    // 0x645704: 0x7fb40450  sq          $s4, 0x450($sp)
    ctx->pc = 0x645704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 20));
    // 0x645708: 0x7fb50440  sq          $s5, 0x440($sp)
    ctx->pc = 0x645708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 21));
    // 0x64570c: 0x7fb60430  sq          $s6, 0x430($sp)
    ctx->pc = 0x64570cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 22));
    // 0x645710: 0x7fb70420  sq          $s7, 0x420($sp)
    ctx->pc = 0x645710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 23));
    // 0x645714: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x645714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
    // 0x645718: 0xafa603ec  sw          $a2, 0x3EC($sp)
    ctx->pc = 0x645718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1004), GPR_U32(ctx, 6));
    // 0x64571c: 0xc18e808  jal         func_63A020
    ctx->pc = 0x64571Cu;
    SET_GPR_U32(ctx, 31, 0x645724u);
    ctx->pc = 0x645720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64571Cu;
    // 0x645720: 0xafa703f0  sw          $a3, 0x3F0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1008), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A020u, 0x64571Cu, 0x645724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645724u;
label_645724:
    // 0x645724: 0x8fa403e8  lw          $a0, 0x3E8($sp)
    ctx->pc = 0x645724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1000)));
    // 0x645728: 0x27a501d0  addiu       $a1, $sp, 0x1D0
    ctx->pc = 0x645728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x64572c: 0xc18e966  jal         func_63A598
    ctx->pc = 0x64572Cu;
    SET_GPR_U32(ctx, 31, 0x645734u);
    ctx->pc = 0x645730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64572Cu;
    // 0x645730: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A598u, 0x64572Cu, 0x645734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645734u;
label_645734:
    // 0x645734: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x645734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x645738: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x645738u;
    SET_GPR_U32(ctx, 31, 0x645740u);
    ctx->pc = 0x64573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645738u;
    // 0x64573c: 0x27a503d0  addiu       $a1, $sp, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x645738u, 0x645740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645740u;
label_645740:
    // 0x645740: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x645740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x645744: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x645744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645748: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x645748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64574c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64574cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x645750: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x645750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x645754: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x645754u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x645758: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x645758u;
    {
        const bool branch_taken_0x645758 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645758u;
        // 0x64575c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645758) {
            ctx->pc = 0x6457A8u;
            goto label_6457a8;
        }
    }
    ctx->pc = 0x645760u;
    // 0x645760: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x645760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x645764: 0x27a403d2  addiu       $a0, $sp, 0x3D2
    ctx->pc = 0x645764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 978));
    // 0x645768: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x645768u;
    SET_GPR_U32(ctx, 31, 0x645770u);
    ctx->pc = 0x64576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645768u;
    // 0x64576c: 0xafa203d4  sw          $v0, 0x3D4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x645768u, 0x645770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645770u;
label_645770:
    // 0x645770: 0x93a303d2  lbu         $v1, 0x3D2($sp)
    ctx->pc = 0x645770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 978)));
    // 0x645774: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x645774u;
    {
        const bool branch_taken_0x645774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x645778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645774u;
        // 0x645778: 0x27a403d4  addiu       $a0, $sp, 0x3D4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 980));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645774) {
            ctx->pc = 0x645788u;
            goto label_645788;
        }
    }
    ctx->pc = 0x64577Cu;
    // 0x64577c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64577cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645780: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x645780u;
    SET_GPR_U32(ctx, 31, 0x645788u);
    ctx->pc = 0x645784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645780u;
    // 0x645784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x645780u, 0x645788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645788u;
label_645788:
    // 0x645788: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x645788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64578c: 0x8fa803d4  lw          $t0, 0x3D4($sp)
    ctx->pc = 0x64578cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 980)));
    // 0x645790: 0x8fa703e4  lw          $a3, 0x3E4($sp)
    ctx->pc = 0x645790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 996)));
    // 0x645794: 0x24a55a18  addiu       $a1, $a1, 0x5A18
    ctx->pc = 0x645794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23064));
    // 0x645798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64579c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64579Cu;
    SET_GPR_U32(ctx, 31, 0x6457A4u);
    ctx->pc = 0x6457A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64579Cu;
    // 0x6457a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64579Cu, 0x6457A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6457A4u;
label_6457a4:
    // 0x6457a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6457a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6457a8:
    // 0x6457a8: 0x8fa203ec  lw          $v0, 0x3EC($sp)
    ctx->pc = 0x6457a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1004)));
    // 0x6457ac: 0xafa003f4  sw          $zero, 0x3F4($sp)
    ctx->pc = 0x6457acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1012), GPR_U32(ctx, 0));
    // 0x6457b0: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6457B0u;
    {
        const bool branch_taken_0x6457b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6457B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6457B0u;
        // 0x6457b4: 0x2a400  sll         $s4, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6457b0) {
            ctx->pc = 0x64581Cu;
            goto label_64581c;
        }
    }
    ctx->pc = 0x6457B8u;
    // 0x6457b8: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x6457b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x6457bc: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x6457bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6457c0: 0x27b102f0  addiu       $s1, $sp, 0x2F0
    ctx->pc = 0x6457c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x6457c4: 0x0  nop
    ctx->pc = 0x6457c4u;
    // NOP
label_6457c8:
    // 0x6457c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6457c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6457cc: 0x26655a80  addiu       $a1, $s3, 0x5A80
    ctx->pc = 0x6457ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23168));
    // 0x6457d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6457d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6457d4: 0x27a703d8  addiu       $a3, $sp, 0x3D8
    ctx->pc = 0x6457d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 984));
    // 0x6457d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6457D8u;
    SET_GPR_U32(ctx, 31, 0x6457E0u);
    ctx->pc = 0x6457DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6457D8u;
    // 0x6457dc: 0x27a803dc  addiu       $t0, $sp, 0x3DC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 988));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6457D8u, 0x6457E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6457E0u;
label_6457e0:
    // 0x6457e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6457e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6457e4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6457E4u;
    {
        const bool branch_taken_0x6457e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6457E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6457E4u;
        // 0x6457e8: 0x8fa303f4  lw          $v1, 0x3F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6457e4) {
            ctx->pc = 0x64581Cu;
            goto label_64581c;
        }
    }
    ctx->pc = 0x6457ECu;
    // 0x6457ec: 0x8fa503d8  lw          $a1, 0x3D8($sp)
    ctx->pc = 0x6457ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 984)));
    // 0x6457f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x6457f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6457f4: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x6457f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x6457f8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x6457f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x6457fc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x6457fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x645800: 0x8fa303f4  lw          $v1, 0x3F4($sp)
    ctx->pc = 0x645800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
    // 0x645804: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x645804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x645808: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x645808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x64580c: 0x8fa303dc  lw          $v1, 0x3DC($sp)
    ctx->pc = 0x64580cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 988)));
    // 0x645810: 0xafa203f4  sw          $v0, 0x3F4($sp)
    ctx->pc = 0x645810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1012), GPR_U32(ctx, 2));
    // 0x645814: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x645814u;
    {
        const bool branch_taken_0x645814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645814u;
        // 0x645818: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645814) {
            ctx->pc = 0x6457C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6457c8;
        }
    }
    ctx->pc = 0x64581Cu;
label_64581c:
    // 0x64581c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x64581Cu;
    {
        const bool branch_taken_0x64581c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x645820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64581Cu;
        // 0x645820: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64581c) {
            ctx->pc = 0x645840u;
            goto label_645840;
        }
    }
    ctx->pc = 0x645824u;
    // 0x645824: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x645824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x645828: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x645828u;
    {
        const bool branch_taken_0x645828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645828u;
        // 0x64582c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645828) {
            ctx->pc = 0x645840u;
            goto label_645840;
        }
    }
    ctx->pc = 0x645830u;
    // 0x645830: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645830u;
    {
        const bool branch_taken_0x645830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x645834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645830u;
        // 0x645834: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645830) {
            ctx->pc = 0x645840u;
            goto label_645840;
        }
    }
    ctx->pc = 0x645838u;
    // 0x645838: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645838u;
    {
        const bool branch_taken_0x645838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x64583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645838u;
        // 0x64583c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645838) {
            ctx->pc = 0x645848u;
            goto label_645848;
        }
    }
    ctx->pc = 0x645840u;
label_645840:
    // 0x645840: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x645840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x645844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_645848:
    // 0x645848: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x645848u;
    {
        const bool branch_taken_0x645848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645848u;
        // 0x64584c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645848) {
            ctx->pc = 0x645868u;
            goto label_645868;
        }
    }
    ctx->pc = 0x645850u;
    // 0x645850: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x645850u;
    {
        const bool branch_taken_0x645850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645850u;
        // 0x645854: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645850) {
            ctx->pc = 0x645878u;
            goto label_645878;
        }
    }
    ctx->pc = 0x645858u;
    // 0x645858: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x645858u;
    SET_GPR_U32(ctx, 31, 0x645860u);
    ctx->pc = 0x64585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645858u;
    // 0x64585c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x645858u, 0x645860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645860u;
label_645860:
    // 0x645860: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x645860u;
    {
        const bool branch_taken_0x645860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645860u;
        // 0x645864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645860) {
            ctx->pc = 0x645878u;
            goto label_645878;
        }
    }
    ctx->pc = 0x645868u;
label_645868:
    // 0x645868: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645868u;
    {
        const bool branch_taken_0x645868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x645868) {
            ctx->pc = 0x645878u;
            goto label_645878;
        }
    }
    ctx->pc = 0x645870u;
    // 0x645870: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x645870u;
    SET_GPR_U32(ctx, 31, 0x645878u);
    ctx->pc = 0x645874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645870u;
    // 0x645874: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x645870u, 0x645878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645878u;
label_645878:
    // 0x645878: 0x160000b7  bnez        $s0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x645878u;
    {
        const bool branch_taken_0x645878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645878u;
        // 0x64587c: 0x149c03  sra         $s3, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645878) {
            ctx->pc = 0x645B58u;
            goto label_645b58;
        }
    }
    ctx->pc = 0x645880u;
    // 0x645880: 0x27b10230  addiu       $s1, $sp, 0x230
    ctx->pc = 0x645880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x645884: 0x27b20290  addiu       $s2, $sp, 0x290
    ctx->pc = 0x645884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x645888: 0x8fa403e4  lw          $a0, 0x3E4($sp)
    ctx->pc = 0x645888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 996)));
    // 0x64588c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64588cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645890: 0x8fa503e8  lw          $a1, 0x3E8($sp)
    ctx->pc = 0x645890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1000)));
    // 0x645894: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x645894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645898: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x645898u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64589c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64589cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6458a0: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x6458A0u;
    SET_GPR_U32(ctx, 31, 0x6458A8u);
    ctx->pc = 0x6458A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6458A0u;
    // 0x6458a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x6458A0u, 0x6458A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6458A8u;
label_6458a8:
    // 0x6458a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6458a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6458ac: 0x160000aa  bnez        $s0, . + 4 + (0xAA << 2)
    ctx->pc = 0x6458ACu;
    {
        const bool branch_taken_0x6458ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6458B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6458ACu;
        // 0x6458b0: 0x149c03  sra         $s3, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6458ac) {
            ctx->pc = 0x645B58u;
            goto label_645b58;
        }
    }
    ctx->pc = 0x6458B4u;
    // 0x6458b4: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x6458b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6458b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6458B8u;
    {
        const bool branch_taken_0x6458b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6458BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6458B8u;
        // 0x6458bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6458b8) {
            ctx->pc = 0x6458F4u;
            goto label_6458f4;
        }
    }
    ctx->pc = 0x6458C0u;
    // 0x6458c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6458c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6458c4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6458c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6458c8:
    // 0x6458c8: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x6458c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6458cc: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x6458ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6458d0: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x6458d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x6458d4: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x6458d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6458d8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6458d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6458dc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x6458dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6458e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6458e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6458e4: 0x11e202b  sltu        $a0, $t0, $fp
    ctx->pc = 0x6458e4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6458e8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x6458e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6458ec: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6458ECu;
    {
        const bool branch_taken_0x6458ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6458F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6458ECu;
        // 0x6458f0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6458ec) {
            ctx->pc = 0x6458C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6458c8;
        }
    }
    ctx->pc = 0x6458F4u;
label_6458f4:
    // 0x6458f4: 0x16000098  bnez        $s0, . + 4 + (0x98 << 2)
    ctx->pc = 0x6458F4u;
    {
        const bool branch_taken_0x6458f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6458F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6458F4u;
        // 0x6458f8: 0x149c03  sra         $s3, $s4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6458f4) {
            ctx->pc = 0x645B58u;
            goto label_645b58;
        }
    }
    ctx->pc = 0x6458FCu;
    // 0x6458fc: 0x27a40230  addiu       $a0, $sp, 0x230
    ctx->pc = 0x6458fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x645900: 0xafa403f8  sw          $a0, 0x3F8($sp)
    ctx->pc = 0x645900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1016), GPR_U32(ctx, 4));
    // 0x645904: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x645904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_645908:
    // 0x645908: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x645908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64590c: 0xafa203d8  sw          $v0, 0x3D8($sp)
    ctx->pc = 0x64590cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 984), GPR_U32(ctx, 2));
    // 0x645910: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x645910u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x645914: 0x13c0001f  beqz        $fp, . + 4 + (0x1F << 2)
    ctx->pc = 0x645914u;
    {
        const bool branch_taken_0x645914 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x645918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645914u;
        // 0x645918: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645914) {
            ctx->pc = 0x645994u;
            goto label_645994;
        }
    }
    ctx->pc = 0x64591Cu;
    // 0x64591c: 0x27a90230  addiu       $t1, $sp, 0x230
    ctx->pc = 0x64591cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x645920: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x645920u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x645924: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x645924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x645928: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x645928u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64592c: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x64592cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_645930:
    // 0x645930: 0x1242821  addu        $a1, $t1, $a0
    ctx->pc = 0x645930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x645934: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x645934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x645938: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x645938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x64593c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x64593cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x645940: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x645940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x645944: 0x506a0001  beql        $v1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x645944u;
    {
        const bool branch_taken_0x645944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x645944) {
            ctx->pc = 0x645948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645944u;
            // 0x645948: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x64594Cu;
            goto label_64594c;
        }
    }
    ctx->pc = 0x64594Cu;
label_64594c:
    // 0x64594c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x64594cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x645950: 0x1012  mflo        $v0
    ctx->pc = 0x645950u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x645954: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x645954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x645958: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x645958u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64595c: 0x28830065  slti        $v1, $a0, 0x65
    ctx->pc = 0x64595cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x645960: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x645960u;
    {
        const bool branch_taken_0x645960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x645964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645960u;
        // 0x645964: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645960) {
            ctx->pc = 0x645984u;
            goto label_645984;
        }
    }
    ctx->pc = 0x645968u;
    // 0x645968: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x645968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x64596c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64596Cu;
    {
        const bool branch_taken_0x64596c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x645970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64596Cu;
        // 0x645970: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64596c) {
            ctx->pc = 0x645984u;
            goto label_645984;
        }
    }
    ctx->pc = 0x645974u;
    // 0x645974: 0x81400  sll         $v0, $t0, 16
    ctx->pc = 0x645974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x645978: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x645978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64597c: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x64597cu;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
    // 0x645980: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x645980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_645984:
    // 0x645984: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x645984u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x645988: 0x11e182b  sltu        $v1, $t0, $fp
    ctx->pc = 0x645988u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x64598c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x64598Cu;
    {
        const bool branch_taken_0x64598c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x645990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64598Cu;
        // 0x645990: 0x82080  sll         $a0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64598c) {
            ctx->pc = 0x645930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645930;
        }
    }
    ctx->pc = 0x645994u;
label_645994:
    // 0x645994: 0x6a0004d  bltz        $s5, . + 4 + (0x4D << 2)
    ctx->pc = 0x645994u;
    {
        const bool branch_taken_0x645994 = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x645998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645994u;
        // 0x645998: 0x8fa203f4  lw          $v0, 0x3F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645994) {
            ctx->pc = 0x645ACCu;
            goto label_645acc;
        }
    }
    ctx->pc = 0x64599Cu;
    // 0x64599c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x64599Cu;
    {
        const bool branch_taken_0x64599c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6459A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64599Cu;
        // 0x6459a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64599c) {
            ctx->pc = 0x645AE0u;
            goto label_645ae0;
        }
    }
    ctx->pc = 0x6459A4u;
    // 0x6459a4: 0x8fa403ec  lw          $a0, 0x3EC($sp)
    ctx->pc = 0x6459a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1004)));
    // 0x6459a8: 0x131400  sll         $v0, $s3, 16
    ctx->pc = 0x6459a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x6459ac: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x6459acu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x6459b0: 0x931823  subu        $v1, $a0, $s3
    ctx->pc = 0x6459b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x6459b4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6459b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6459b8: 0x3a080  sll         $s4, $v1, 2
    ctx->pc = 0x6459b8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6459bc: 0x44b021  addu        $s6, $v0, $a0
    ctx->pc = 0x6459bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6459c0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6459c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6459c4: 0x0  nop
    ctx->pc = 0x6459c4u;
    // NOP
label_6459c8:
    // 0x6459c8: 0x8fa603e8  lw          $a2, 0x3E8($sp)
    ctx->pc = 0x6459c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1000)));
    // 0x6459cc: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x6459ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6459d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6459d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6459d4: 0x8c4502f0  lw          $a1, 0x2F0($v0)
    ctx->pc = 0x6459d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 752)));
    // 0x6459d8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x6459D8u;
    SET_GPR_U32(ctx, 31, 0x6459E0u);
    ctx->pc = 0x6459DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6459D8u;
    // 0x6459dc: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x6459D8u, 0x6459E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6459E0u;
label_6459e0:
    // 0x6459e0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6459e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6459e4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6459e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6459e8: 0x1455002f  bne         $v0, $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x6459E8u;
    {
        const bool branch_taken_0x6459e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x6459ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6459E8u;
        // 0x6459ec: 0xafa203dc  sw          $v0, 0x3DC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 988), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6459e8) {
            ctx->pc = 0x645AA8u;
            goto label_645aa8;
        }
    }
    ctx->pc = 0x6459F0u;
    // 0x6459f0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6459f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6459f4: 0xafa003e0  sw          $zero, 0x3E0($sp)
    ctx->pc = 0x6459f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 992), GPR_U32(ctx, 0));
    // 0x6459f8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x6459f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x6459fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6459fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645a00: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x645a00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x645a04: 0x26e55ab0  addiu       $a1, $s7, 0x5AB0
    ctx->pc = 0x645a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23216));
    // 0x645a08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645A08u;
    SET_GPR_U32(ctx, 31, 0x645A10u);
    ctx->pc = 0x645A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645A08u;
    // 0x645a0c: 0x27a603e0  addiu       $a2, $sp, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645A08u, 0x645A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645A10u;
label_645a10:
    // 0x645a10: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x645a10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645a14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x645a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645a18: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x645A18u;
    {
        const bool branch_taken_0x645a18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x645A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645A18u;
        // 0x645a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645a18) {
            ctx->pc = 0x645A3Cu;
            goto label_645a3c;
        }
    }
    ctx->pc = 0x645A20u;
    // 0x645a20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x645a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x645a24: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x645A24u;
    {
        const bool branch_taken_0x645a24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x645A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645A24u;
        // 0x645a28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645a24) {
            ctx->pc = 0x645A3Cu;
            goto label_645a3c;
        }
    }
    ctx->pc = 0x645A2Cu;
    // 0x645a2c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645A2Cu;
    {
        const bool branch_taken_0x645a2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x645A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645A2Cu;
        // 0x645a30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645a2c) {
            ctx->pc = 0x645A3Cu;
            goto label_645a3c;
        }
    }
    ctx->pc = 0x645A34u;
    // 0x645a34: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645A34u;
    {
        const bool branch_taken_0x645a34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x645A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645A34u;
        // 0x645a38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645a34) {
            ctx->pc = 0x645A44u;
            goto label_645a44;
        }
    }
    ctx->pc = 0x645A3Cu;
label_645a3c:
    // 0x645a3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x645a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x645a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_645a44:
    // 0x645a44: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x645A44u;
    {
        const bool branch_taken_0x645a44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x645a44) {
            ctx->pc = 0x645AA8u;
            goto label_645aa8;
        }
    }
    ctx->pc = 0x645A4Cu;
    // 0x645a4c: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x645A4Cu;
    {
        const bool branch_taken_0x645a4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x645a4c) {
            ctx->pc = 0x645A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645A4Cu;
            // 0x645a50: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x645A70u;
            goto label_645a70;
        }
    }
    ctx->pc = 0x645A54u;
    // 0x645a54: 0x8fa203e0  lw          $v0, 0x3E0($sp)
    ctx->pc = 0x645a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x645a58: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x645A58u;
    {
        const bool branch_taken_0x645a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x645A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645A58u;
        // 0x645a5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645a58) {
            ctx->pc = 0x645AE0u;
            goto label_645ae0;
        }
    }
    ctx->pc = 0x645A60u;
    // 0x645a60: 0x97a203d0  lhu         $v0, 0x3D0($sp)
    ctx->pc = 0x645a60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x645a64: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x645a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x645a68: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x645A68u;
    {
        const bool branch_taken_0x645a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645A68u;
        // 0x645a6c: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645a68) {
            ctx->pc = 0x645AE0u;
            goto label_645ae0;
        }
    }
    ctx->pc = 0x645A70u;
label_645a70:
    // 0x645a70: 0x3b42021  addu        $a0, $sp, $s4
    ctx->pc = 0x645a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
    // 0x645a74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x645a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x645a78: 0x169c03  sra         $s3, $s6, 16
    ctx->pc = 0x645a78u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 22), 16));
    // 0x645a7c: 0xafa203d8  sw          $v0, 0x3D8($sp)
    ctx->pc = 0x645a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 984), GPR_U32(ctx, 2));
    // 0x645a80: 0xac8200f0  sw          $v0, 0xF0($a0)
    ctx->pc = 0x645a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 2));
    // 0x645a84: 0x8fa403f8  lw          $a0, 0x3F8($sp)
    ctx->pc = 0x645a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x645a88: 0x8fa303dc  lw          $v1, 0x3DC($sp)
    ctx->pc = 0x645a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 988)));
    // 0x645a8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x645a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x645a90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x645a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x645a94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x645a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x645a98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x645a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x645a9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x645a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x645aa0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x645AA0u;
    {
        const bool branch_taken_0x645aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645AA0u;
        // 0x645aa4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645aa0) {
            ctx->pc = 0x645AE0u;
            goto label_645ae0;
        }
    }
    ctx->pc = 0x645AA8u;
label_645aa8:
    // 0x645aa8: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x645AA8u;
    {
        const bool branch_taken_0x645aa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x645AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645AA8u;
        // 0x645aac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645aa8) {
            ctx->pc = 0x645B58u;
            goto label_645b58;
        }
    }
    ctx->pc = 0x645AB0u;
    // 0x645ab0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x645ab0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x645ab4: 0x8fa203f4  lw          $v0, 0x3F4($sp)
    ctx->pc = 0x645ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
    // 0x645ab8: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x645ab8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x645abc: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x645ABCu;
    {
        const bool branch_taken_0x645abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x645AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645ABCu;
        // 0x645ac0: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645abc) {
            ctx->pc = 0x6459C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6459c8;
        }
    }
    ctx->pc = 0x645AC4u;
    // 0x645ac4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x645AC4u;
    {
        const bool branch_taken_0x645ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x645ac4) {
            ctx->pc = 0x645AE0u;
            goto label_645ae0;
        }
    }
    ctx->pc = 0x645ACCu;
label_645acc:
    // 0x645acc: 0x8fa303f0  lw          $v1, 0x3F0($sp)
    ctx->pc = 0x645accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x645ad0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x645ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645ad4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x645ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645ad8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x645AD8u;
    {
        const bool branch_taken_0x645ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645AD8u;
        // 0x645adc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645ad8) {
            ctx->pc = 0x645B84u;
            goto label_645b84;
        }
    }
    ctx->pc = 0x645AE0u;
label_645ae0:
    // 0x645ae0: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x645AE0u;
    {
        const bool branch_taken_0x645ae0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x645AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645AE0u;
        // 0x645ae4: 0x8fa203d8  lw          $v0, 0x3D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645ae0) {
            ctx->pc = 0x645B58u;
            goto label_645b58;
        }
    }
    ctx->pc = 0x645AE8u;
    // 0x645ae8: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x645ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x645aec: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x645AECu;
    {
        const bool branch_taken_0x645aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x645AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645AECu;
        // 0x645af0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645aec) {
            ctx->pc = 0x645B08u;
            goto label_645b08;
        }
    }
    ctx->pc = 0x645AF4u;
    // 0x645af4: 0x12a20004  beq         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x645AF4u;
    {
        const bool branch_taken_0x645af4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x645AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645AF4u;
        // 0x645af8: 0x8fa403f8  lw          $a0, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645af4) {
            ctx->pc = 0x645B08u;
            goto label_645b08;
        }
    }
    ctx->pc = 0x645AFCu;
    // 0x645afc: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x645afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x645b00: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x645b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x645b04: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x645b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_645b08:
    // 0x645b08: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x645B08u;
    {
        const bool branch_taken_0x645b08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x645B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B08u;
        // 0x645b0c: 0x8fa403f0  lw          $a0, 0x3F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b08) {
            ctx->pc = 0x645B5Cu;
            goto label_645b5c;
        }
    }
    ctx->pc = 0x645B10u;
    // 0x645b10: 0x1e60ff7d  bgtz        $s3, . + 4 + (-0x83 << 2)
    ctx->pc = 0x645B10u;
    {
        const bool branch_taken_0x645b10 = (GPR_S32(ctx, 19) > 0);
        ctx->pc = 0x645B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B10u;
        // 0x645b14: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b10) {
            ctx->pc = 0x645908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645908;
        }
    }
    ctx->pc = 0x645B18u;
    // 0x645b18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x645b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645b1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x645B1Cu;
    {
        const bool branch_taken_0x645b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B1Cu;
        // 0x645b20: 0x27b200f0  addiu       $s2, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b1c) {
            ctx->pc = 0x645B2Cu;
            goto label_645b2c;
        }
    }
    ctx->pc = 0x645B24u;
    // 0x645b24: 0x0  nop
    ctx->pc = 0x645b24u;
    // NOP
label_645b28:
    // 0x645b28: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x645b28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_645b2c:
    // 0x645b2c: 0x8fa303ec  lw          $v1, 0x3EC($sp)
    ctx->pc = 0x645b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1004)));
    // 0x645b30: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x645b30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x645b34: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x645B34u;
    {
        const bool branch_taken_0x645b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B34u;
        // 0x645b38: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b34) {
            ctx->pc = 0x645B58u;
            goto label_645b58;
        }
    }
    ctx->pc = 0x645B3Cu;
    // 0x645b3c: 0x8fa503e4  lw          $a1, 0x3E4($sp)
    ctx->pc = 0x645b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 996)));
    // 0x645b40: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x645b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x645b44: 0xc074f6e  jal         func_1D3DB8
    ctx->pc = 0x645B44u;
    SET_GPR_U32(ctx, 31, 0x645B4Cu);
    ctx->pc = 0x645B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645B44u;
    // 0x645b48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x645B44u, 0x645B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645B4Cu;
label_645b4c:
    // 0x645b4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x645b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645b50: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x645B50u;
    {
        const bool branch_taken_0x645b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x645B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B50u;
        // 0x645b54: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b50) {
            ctx->pc = 0x645B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645b28;
        }
    }
    ctx->pc = 0x645B58u;
label_645b58:
    // 0x645b58: 0x8fa403f0  lw          $a0, 0x3F0($sp)
    ctx->pc = 0x645b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
label_645b5c:
    // 0x645b5c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x645B5Cu;
    {
        const bool branch_taken_0x645b5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x645B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B5Cu;
        // 0x645b60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b5c) {
            ctx->pc = 0x645B84u;
            goto label_645b84;
        }
    }
    ctx->pc = 0x645B64u;
    // 0x645b64: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x645B64u;
    {
        const bool branch_taken_0x645b64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x645b64) {
            ctx->pc = 0x645B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645B64u;
            // 0x645b68: 0x8fa403f0  lw          $a0, 0x3F0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x645B7Cu;
            goto label_645b7c;
        }
    }
    ctx->pc = 0x645B6Cu;
    // 0x645b6c: 0x8fa303ec  lw          $v1, 0x3EC($sp)
    ctx->pc = 0x645b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1004)));
    // 0x645b70: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x645b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x645b74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x645B74u;
    {
        const bool branch_taken_0x645b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645B74u;
        // 0x645b78: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645b74) {
            ctx->pc = 0x645B80u;
            goto label_645b80;
        }
    }
    ctx->pc = 0x645B7Cu;
label_645b7c:
    // 0x645b7c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x645b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_645b80:
    // 0x645b80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x645b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_645b84:
    // 0x645b84: 0x7bb00490  lq          $s0, 0x490($sp)
    ctx->pc = 0x645b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x645b88: 0x7bb10480  lq          $s1, 0x480($sp)
    ctx->pc = 0x645b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x645b8c: 0x7bb20470  lq          $s2, 0x470($sp)
    ctx->pc = 0x645b8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x645b90: 0x7bb30460  lq          $s3, 0x460($sp)
    ctx->pc = 0x645b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x645b94: 0x7bb40450  lq          $s4, 0x450($sp)
    ctx->pc = 0x645b94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x645b98: 0x7bb50440  lq          $s5, 0x440($sp)
    ctx->pc = 0x645b98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x645b9c: 0x7bb60430  lq          $s6, 0x430($sp)
    ctx->pc = 0x645b9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x645ba0: 0x7bb70420  lq          $s7, 0x420($sp)
    ctx->pc = 0x645ba0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x645ba4: 0x7bbe0410  lq          $fp, 0x410($sp)
    ctx->pc = 0x645ba4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x645ba8: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x645ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x645bac: 0x3e00008  jr          $ra
    ctx->pc = 0x645BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x645BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645BACu;
        // 0x645bb0: 0x27bd04a0  addiu       $sp, $sp, 0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x645BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x645BB4u;
    // 0x645bb4: 0x0  nop
    ctx->pc = 0x645bb4u;
    // NOP
}
