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

// Function: sub_002BE860
// Address: 0x2be860 - 0x2bebf8
void sub_002BE860_0x2be860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE860_0x2be860");
#endif

    switch (ctx->pc) {
        case 0x2be878u: goto label_2be878;
        case 0x2be880u: goto label_2be880;
        case 0x2be888u: goto label_2be888;
        case 0x2be914u: goto label_2be914;
        case 0x2be91cu: goto label_2be91c;
        case 0x2be92cu: goto label_2be92c;
        case 0x2be944u: goto label_2be944;
        case 0x2be94cu: goto label_2be94c;
        case 0x2be970u: goto label_2be970;
        case 0x2beac8u: goto label_2beac8;
        case 0x2bead0u: goto label_2bead0;
        case 0x2beaecu: goto label_2beaec;
        case 0x2beb04u: goto label_2beb04;
        case 0x2beb0cu: goto label_2beb0c;
        case 0x2beb44u: goto label_2beb44;
        case 0x2beb58u: goto label_2beb58;
        case 0x2beb6cu: goto label_2beb6c;
        case 0x2beb80u: goto label_2beb80;
        case 0x2beb94u: goto label_2beb94;
        case 0x2beba8u: goto label_2beba8;
        case 0x2bebbcu: goto label_2bebbc;
        case 0x2bebd8u: goto label_2bebd8;
        default: break;
    }

    ctx->pc = 0x2be860u;

    // 0x2be860: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2be860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2be864: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2be864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2be868: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x2be868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x2be86c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2be86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2be870: 0xc0afafe  jal         func_2BEBF8
    ctx->pc = 0x2BE870u;
    SET_GPR_U32(ctx, 31, 0x2BE878u);
    ctx->pc = 0x2BEBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BEBF8u, 0x2BE870u, 0x2BE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE878u;
label_2be878:
    // 0x2be878: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BE878u;
    SET_GPR_U32(ctx, 31, 0x2BE880u);
    ctx->pc = 0x2BE87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE878u;
    // 0x2be87c: 0x8384048c  lb          $a0, 0x48C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BE878u, 0x2BE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE880u;
label_2be880:
    // 0x2be880: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x2BE880u;
    SET_GPR_U32(ctx, 31, 0x2BE888u);
    ctx->pc = 0x2BE884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE880u;
    // 0x2be884: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x2BE880u, 0x2BE888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE888u;
label_2be888:
    // 0x2be888: 0x8383048d  lb          $v1, 0x48D($gp)
    ctx->pc = 0x2be888u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
    // 0x2be88c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2be88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2be890: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BE890u;
    {
        const bool branch_taken_0x2be890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE890u;
        // 0x2be894: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be890) {
            ctx->pc = 0x2BE8C8u;
            goto label_2be8c8;
        }
    }
    ctx->pc = 0x2BE898u;
    // 0x2be898: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BE898u;
    {
        const bool branch_taken_0x2be898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE898u;
        // 0x2be89c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be898) {
            ctx->pc = 0x2BE8B0u;
            goto label_2be8b0;
        }
    }
    ctx->pc = 0x2BE8A0u;
    // 0x2be8a0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2BE8A0u;
    {
        const bool branch_taken_0x2be8a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8A0u;
        // 0x2be8a4: 0x9382048d  lbu         $v0, 0x48D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8a0) {
            ctx->pc = 0x2BE8D8u;
            goto label_2be8d8;
        }
    }
    ctx->pc = 0x2BE8A8u;
    // 0x2be8a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BE8A8u;
    {
        const bool branch_taken_0x2be8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8A8u;
        // 0x2be8ac: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8a8) {
            ctx->pc = 0x2BE8ECu;
            goto label_2be8ec;
        }
    }
    ctx->pc = 0x2BE8B0u;
label_2be8b0:
    // 0x2be8b0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BE8B0u;
    {
        const bool branch_taken_0x2be8b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8B0u;
        // 0x2be8b4: 0x9382048d  lbu         $v0, 0x48D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8b0) {
            ctx->pc = 0x2BE8E8u;
            goto label_2be8e8;
        }
    }
    ctx->pc = 0x2BE8B8u;
    // 0x2be8b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2be8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2be8bc: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2be8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x2be8c0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BE8C0u;
    {
        const bool branch_taken_0x2be8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8C0u;
        // 0x2be8c4: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8c0) {
            ctx->pc = 0x2BE914u;
            goto label_2be914;
        }
    }
    ctx->pc = 0x2BE8C8u;
label_2be8c8:
    // 0x2be8c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2be8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2be8cc: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x2be8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x2be8d0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BE8D0u;
    {
        const bool branch_taken_0x2be8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8D0u;
        // 0x2be8d4: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8d0) {
            ctx->pc = 0x2BE914u;
            goto label_2be914;
        }
    }
    ctx->pc = 0x2BE8D8u;
label_2be8d8:
    // 0x2be8d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2be8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2be8dc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2be8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x2be8e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BE8E0u;
    {
        const bool branch_taken_0x2be8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE8E0u;
        // 0x2be8e4: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be8e0) {
            ctx->pc = 0x2BE914u;
            goto label_2be914;
        }
    }
    ctx->pc = 0x2BE8E8u;
label_2be8e8:
    // 0x2be8e8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2be8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_2be8ec:
    // 0x2be8ec: 0x24636450  addiu       $v1, $v1, 0x6450
    ctx->pc = 0x2be8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25680));
    // 0x2be8f0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2be8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2be8f4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2be8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2be8f8: 0x24a55760  addiu       $a1, $a1, 0x5760
    ctx->pc = 0x2be8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22368));
    // 0x2be8fc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2be8fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2be900: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2be900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be904: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x2be904u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2be908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2be908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be90c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BE90Cu;
    SET_GPR_U32(ctx, 31, 0x2BE914u);
    ctx->pc = 0x2BE910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE90Cu;
    // 0x2be910: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BE90Cu, 0x2BE914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE914u;
label_2be914:
    // 0x2be914: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2BE914u;
    SET_GPR_U32(ctx, 31, 0x2BE91Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2BE914u, 0x2BE91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE91Cu;
label_2be91c:
    // 0x2be91c: 0x27a500e4  addiu       $a1, $sp, 0xE4
    ctx->pc = 0x2be91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2be920: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2be920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be924: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2BE924u;
    SET_GPR_U32(ctx, 31, 0x2BE92Cu);
    ctx->pc = 0x2BE928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE924u;
    // 0x2be928: 0xaf820490  sw          $v0, 0x490($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2BE924u, 0x2BE92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE92Cu;
label_2be92c:
    // 0x2be92c: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2be92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2be930: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2be930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2be934: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BE934u;
    {
        const bool branch_taken_0x2be934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE934u;
        // 0x2be938: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be934) {
            ctx->pc = 0x2BE978u;
            goto label_2be978;
        }
    }
    ctx->pc = 0x2BE93Cu;
    // 0x2be93c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BE93Cu;
    SET_GPR_U32(ctx, 31, 0x2BE944u);
    ctx->pc = 0x2BE940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE93Cu;
    // 0x2be940: 0x26105780  addiu       $s0, $s0, 0x5780 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BE93Cu, 0x2BE944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE944u;
label_2be944:
    // 0x2be944: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BE944u;
    SET_GPR_U32(ctx, 31, 0x2BE94Cu);
    ctx->pc = 0x2BE948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE944u;
    // 0x2be948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BE944u, 0x2BE94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE94Cu;
label_2be94c:
    // 0x2be94c: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2be94cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2be950: 0x8f880490  lw          $t0, 0x490($gp)
    ctx->pc = 0x2be950u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2be954: 0x8fa900e4  lw          $t1, 0xE4($sp)
    ctx->pc = 0x2be954u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2be958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2be958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be95c: 0x8faa00e0  lw          $t2, 0xE0($sp)
    ctx->pc = 0x2be95cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2be960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2be960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be964: 0x24e76460  addiu       $a3, $a3, 0x6460
    ctx->pc = 0x2be964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25696));
    // 0x2be968: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BE968u;
    SET_GPR_U32(ctx, 31, 0x2BE970u);
    ctx->pc = 0x2BE96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE968u;
    // 0x2be96c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BE968u, 0x2BE970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE970u;
label_2be970:
    // 0x2be970: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2BE970u;
    {
        const bool branch_taken_0x2be970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE970u;
        // 0x2be974: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be970) {
            ctx->pc = 0x2BEBDCu;
            goto label_2bebdc;
        }
    }
    ctx->pc = 0x2BE978u;
label_2be978:
    // 0x2be978: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BE978u;
    {
        const bool branch_taken_0x2be978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE978u;
        // 0x2be97c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be978) {
            ctx->pc = 0x2BE994u;
            goto label_2be994;
        }
    }
    ctx->pc = 0x2BE980u;
    // 0x2be980: 0x93830484  lbu         $v1, 0x484($gp)
    ctx->pc = 0x2be980u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    // 0x2be984: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2be984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2be988: 0x244267c8  addiu       $v0, $v0, 0x67C8
    ctx->pc = 0x2be988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26568));
    // 0x2be98c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE98Cu;
    {
        const bool branch_taken_0x2be98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE98Cu;
        // 0x2be990: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be98c) {
            ctx->pc = 0x2BE99Cu;
            goto label_2be99c;
        }
    }
    ctx->pc = 0x2BE994u;
label_2be994:
    // 0x2be994: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2be994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2be998: 0x244267d8  addiu       $v0, $v0, 0x67D8
    ctx->pc = 0x2be998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26584));
label_2be99c:
    // 0x2be99c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2be99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2be9a0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x2be9a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2be9a4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2be9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2be9a8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2be9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2be9ac: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x2be9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x2be9b0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2be9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2be9b4: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x2be9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x2be9b8: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x2be9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2be9bc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2be9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2be9c0: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x2be9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2be9c4: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x2be9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x2be9c8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2be9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2be9cc: 0xace20018  sw          $v0, 0x18($a3)
    ctx->pc = 0x2be9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
    // 0x2be9d0: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x2be9d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x2be9d4: 0xace30010  sw          $v1, 0x10($a3)
    ctx->pc = 0x2be9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
    // 0x2be9d8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2be9d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2be9dc: 0x340ea8a6  ori         $t6, $zero, 0xA8A6
    ctx->pc = 0x2be9dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2be9e0: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x2be9e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x2be9e4: 0x35cea0aa  ori         $t6, $t6, 0xA0AA
    ctx->pc = 0x2be9e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)41130);
    // 0x2be9e8: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x2be9e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x2be9ec: 0x35ce8892  ori         $t6, $t6, 0x8892
    ctx->pc = 0x2be9ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)34962);
    // 0x2be9f0: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x2be9f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x2be9f4: 0x35ce4755  ori         $t6, $t6, 0x4755
    ctx->pc = 0x2be9f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)18261);
    // 0x2be9f8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x2be9f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2be9fc: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x2be9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2bea00: 0x340ba8a6  ori         $t3, $zero, 0xA8A6
    ctx->pc = 0x2bea00u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2bea04: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x2bea04u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x2bea08: 0x356ba0aa  ori         $t3, $t3, 0xA0AA
    ctx->pc = 0x2bea08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)41130);
    // 0x2bea0c: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x2bea0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x2bea10: 0x356bc28c  ori         $t3, $t3, 0xC28C
    ctx->pc = 0x2bea10u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)49804);
    // 0x2bea14: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x2bea14u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x2bea18: 0x356b5355  ori         $t3, $t3, 0x5355
    ctx->pc = 0x2bea18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21333);
    // 0x2bea1c: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x2bea1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x2bea20: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2bea20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2bea24: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x2bea24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x2bea28: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x2bea28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x2bea2c: 0xffae0070  sd          $t6, 0x70($sp)
    ctx->pc = 0x2bea2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 14));
    // 0x2bea30: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x2bea30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x2bea34: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x2bea34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x2bea38: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x2bea38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bea3c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x2bea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x2bea40: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x2bea40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2bea44: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x2bea44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
    // 0x2bea48: 0x340ca686  ori         $t4, $zero, 0xA686
    ctx->pc = 0x2bea48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42630);
    // 0x2bea4c: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x2bea4cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x2bea50: 0x358ca6a0  ori         $t4, $t4, 0xA6A0
    ctx->pc = 0x2bea50u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)42656);
    // 0x2bea54: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x2bea54u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x2bea58: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x2bea58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x2bea5c: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x2bea5cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x2bea60: 0x358c4755  ori         $t4, $t4, 0x4755
    ctx->pc = 0x2bea60u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18261);
    // 0x2bea64: 0xafa80090  sw          $t0, 0x90($sp)
    ctx->pc = 0x2bea64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 8));
    // 0x2bea68: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x2bea68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2bea6c: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x2bea6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x2bea70: 0x3c035343  lui         $v1, 0x5343
    ctx->pc = 0x2bea70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21315 << 16));
    // 0x2bea74: 0xac490010  sw          $t1, 0x10($v0)
    ctx->pc = 0x2bea74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
    // 0x2bea78: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x2bea78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x2bea7c: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x2bea7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x2bea80: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2bea80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bea84: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x2bea84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x2bea88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bea88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bea8c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2bea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x2bea90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bea90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bea94: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x2bea94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x2bea98: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x2bea98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x2bea9c: 0xafa800b8  sw          $t0, 0xB8($sp)
    ctx->pc = 0x2bea9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 8));
    // 0x2beaa0: 0xffac00c0  sd          $t4, 0xC0($sp)
    ctx->pc = 0x2beaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 12));
    // 0x2beaa4: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x2beaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x2beaa8: 0xffae00d0  sd          $t6, 0xD0($sp)
    ctx->pc = 0x2beaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 14));
    // 0x2beaac: 0xad440008  sw          $a0, 0x8($t2)
    ctx->pc = 0x2beaacu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 4));
    // 0x2beab0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x2beab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x2beab4: 0xad490004  sw          $t1, 0x4($t2)
    ctx->pc = 0x2beab4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 9));
    // 0x2beab8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2beab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2beabc: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x2beabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
    // 0x2beac0: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BEAC0u;
    SET_GPR_U32(ctx, 31, 0x2BEAC8u);
    ctx->pc = 0x2BEAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEAC0u;
    // 0x2beac4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BEAC0u, 0x2BEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEAC8u;
label_2beac8:
    // 0x2beac8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BEAC8u;
    SET_GPR_U32(ctx, 31, 0x2BEAD0u);
    ctx->pc = 0x2BEACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEAC8u;
    // 0x2beacc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BEAC8u, 0x2BEAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEAD0u;
label_2bead0:
    // 0x2bead0: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x2bead0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2bead4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2bead4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bead8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bead8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beadc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2beadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beae0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2beae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beae4: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x2BEAE4u;
    SET_GPR_U32(ctx, 31, 0x2BEAECu);
    ctx->pc = 0x2BEAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEAE4u;
    // 0x2beae8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x2BEAE4u, 0x2BEAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEAECu;
label_2beaec:
    // 0x2beaec: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beaf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2beaf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beaf4: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x2beaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2beaf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2beaf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beafc: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x2BEAFCu;
    SET_GPR_U32(ctx, 31, 0x2BEB04u);
    ctx->pc = 0x2BEB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEAFCu;
    // 0x2beb00: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x2BEAFCu, 0x2BEB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB04u;
label_2beb04:
    // 0x2beb04: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x2BEB04u;
    SET_GPR_U32(ctx, 31, 0x2BEB0Cu);
    ctx->pc = 0x2BEB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB04u;
    // 0x2beb08: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x2BEB04u, 0x2BEB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB0Cu;
label_2beb0c:
    // 0x2beb0c: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2beb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2beb10: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x2beb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2beb14: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2BEB14u;
    {
        const bool branch_taken_0x2beb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB14u;
        // 0x2beb18: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb14) {
            ctx->pc = 0x2BEBBCu;
            goto label_2bebbc;
        }
    }
    ctx->pc = 0x2BEB1Cu;
    // 0x2beb1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2beb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2beb20: 0x24425800  addiu       $v0, $v0, 0x5800
    ctx->pc = 0x2beb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22528));
    // 0x2beb24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2beb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2beb28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2beb28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2beb2c: 0x800008  jr          $a0
    ctx->pc = 0x2BEB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BEB34u: goto label_2beb34;
            case 0x2BEB4Cu: goto label_2beb4c;
            case 0x2BEB60u: goto label_2beb60;
            case 0x2BEB74u: goto label_2beb74;
            case 0x2BEB88u: goto label_2beb88;
            case 0x2BEB9Cu: goto label_2beb9c;
            case 0x2BEBB0u: goto label_2bebb0;
            case 0x2BEBBCu: goto label_2bebbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEB2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BEB34u;
label_2beb34:
    // 0x2beb34: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beb38: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x2beb38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2beb3c: 0xc1b6514  jal         func_6D9450
    ctx->pc = 0x2BEB3Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB44u);
    ctx->pc = 0x2BEB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB3Cu;
    // 0x2beb40: 0x83860484  lb          $a2, 0x484($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9450u, 0x2BEB3Cu, 0x2BEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB44u;
label_2beb44:
    // 0x2beb44: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2BEB44u;
    {
        const bool branch_taken_0x2beb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB44u;
        // 0x2beb48: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb44) {
            ctx->pc = 0x2BEBC0u;
            goto label_2bebc0;
        }
    }
    ctx->pc = 0x2BEB4Cu;
label_2beb4c:
    // 0x2beb4c: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beb50: 0xc1b6566  jal         func_6D9598
    ctx->pc = 0x2BEB50u;
    SET_GPR_U32(ctx, 31, 0x2BEB58u);
    ctx->pc = 0x2BEB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB50u;
    // 0x2beb54: 0x8fa500e4  lw          $a1, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9598u, 0x2BEB50u, 0x2BEB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB58u;
label_2beb58:
    // 0x2beb58: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BEB58u;
    {
        const bool branch_taken_0x2beb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB58u;
        // 0x2beb5c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb58) {
            ctx->pc = 0x2BEBC0u;
            goto label_2bebc0;
        }
    }
    ctx->pc = 0x2BEB60u;
label_2beb60:
    // 0x2beb60: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beb64: 0xc1b65ac  jal         func_6D96B0
    ctx->pc = 0x2BEB64u;
    SET_GPR_U32(ctx, 31, 0x2BEB6Cu);
    ctx->pc = 0x2BEB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB64u;
    // 0x2beb68: 0x8fa500e4  lw          $a1, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D96B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D96B0u, 0x2BEB64u, 0x2BEB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB6Cu;
label_2beb6c:
    // 0x2beb6c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BEB6Cu;
    {
        const bool branch_taken_0x2beb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB6Cu;
        // 0x2beb70: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb6c) {
            ctx->pc = 0x2BEBC0u;
            goto label_2bebc0;
        }
    }
    ctx->pc = 0x2BEB74u;
label_2beb74:
    // 0x2beb74: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beb78: 0xc1b65fa  jal         func_6D97E8
    ctx->pc = 0x2BEB78u;
    SET_GPR_U32(ctx, 31, 0x2BEB80u);
    ctx->pc = 0x2BEB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB78u;
    // 0x2beb7c: 0x8fa500e4  lw          $a1, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D97E8u, 0x2BEB78u, 0x2BEB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB80u;
label_2beb80:
    // 0x2beb80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BEB80u;
    {
        const bool branch_taken_0x2beb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB80u;
        // 0x2beb84: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb80) {
            ctx->pc = 0x2BEBC0u;
            goto label_2bebc0;
        }
    }
    ctx->pc = 0x2BEB88u;
label_2beb88:
    // 0x2beb88: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beb8c: 0xc1b662a  jal         func_6D98A8
    ctx->pc = 0x2BEB8Cu;
    SET_GPR_U32(ctx, 31, 0x2BEB94u);
    ctx->pc = 0x2BEB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEB8Cu;
    // 0x2beb90: 0x8fa500e4  lw          $a1, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D98A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D98A8u, 0x2BEB8Cu, 0x2BEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEB94u;
label_2beb94:
    // 0x2beb94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BEB94u;
    {
        const bool branch_taken_0x2beb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEB94u;
        // 0x2beb98: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beb94) {
            ctx->pc = 0x2BEBC0u;
            goto label_2bebc0;
        }
    }
    ctx->pc = 0x2BEB9Cu;
label_2beb9c:
    // 0x2beb9c: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2beb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2beba0: 0xc1b66de  jal         func_6D9B78
    ctx->pc = 0x2BEBA0u;
    SET_GPR_U32(ctx, 31, 0x2BEBA8u);
    ctx->pc = 0x2BEBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEBA0u;
    // 0x2beba4: 0x8fa500e4  lw          $a1, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9B78u, 0x2BEBA0u, 0x2BEBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEBA8u;
label_2beba8:
    // 0x2beba8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BEBA8u;
    {
        const bool branch_taken_0x2beba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEBA8u;
        // 0x2bebac: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beba8) {
            ctx->pc = 0x2BEBC0u;
            goto label_2bebc0;
        }
    }
    ctx->pc = 0x2BEBB0u;
label_2bebb0:
    // 0x2bebb0: 0x8f840490  lw          $a0, 0x490($gp)
    ctx->pc = 0x2bebb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1168)));
    // 0x2bebb4: 0xc1b67a0  jal         func_6D9E80
    ctx->pc = 0x2BEBB4u;
    SET_GPR_U32(ctx, 31, 0x2BEBBCu);
    ctx->pc = 0x2BEBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEBB4u;
    // 0x2bebb8: 0x8fa500e4  lw          $a1, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9E80u, 0x2BEBB4u, 0x2BEBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEBBCu;
label_2bebbc:
    // 0x2bebbc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bebbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2bebc0:
    // 0x2bebc0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2bebc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2bebc4: 0x8fa700e4  lw          $a3, 0xE4($sp)
    ctx->pc = 0x2bebc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2bebc8: 0x24a557d0  addiu       $a1, $a1, 0x57D0
    ctx->pc = 0x2bebc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22480));
    // 0x2bebcc: 0x24c66460  addiu       $a2, $a2, 0x6460
    ctx->pc = 0x2bebccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25696));
    // 0x2bebd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BEBD0u;
    SET_GPR_U32(ctx, 31, 0x2BEBD8u);
    ctx->pc = 0x2BEBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEBD0u;
    // 0x2bebd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BEBD0u, 0x2BEBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEBD8u;
label_2bebd8:
    // 0x2bebd8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2bebd8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2bebdc:
    // 0x2bebdc: 0xa7830498  sh          $v1, 0x498($gp)
    ctx->pc = 0x2bebdcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 1176), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bebe0: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2bebe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2bebe4: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x2bebe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2bebe8: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2bebe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2bebec: 0x3e00008  jr          $ra
    ctx->pc = 0x2BEBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEBECu;
        // 0x2bebf0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEBF4u;
    // 0x2bebf4: 0x0  nop
    ctx->pc = 0x2bebf4u;
    // NOP
}
