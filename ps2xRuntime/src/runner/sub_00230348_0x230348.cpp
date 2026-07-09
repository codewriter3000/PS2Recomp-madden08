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

// Function: sub_00230348
// Address: 0x230348 - 0x230948
void sub_00230348_0x230348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230348_0x230348");
#endif

    switch (ctx->pc) {
        case 0x2303f4u: goto label_2303f4;
        case 0x2303fcu: goto label_2303fc;
        case 0x230410u: goto label_230410;
        case 0x23042cu: goto label_23042c;
        case 0x230444u: goto label_230444;
        case 0x230454u: goto label_230454;
        case 0x23045cu: goto label_23045c;
        case 0x2304e0u: goto label_2304e0;
        case 0x230500u: goto label_230500;
        case 0x230524u: goto label_230524;
        case 0x23053cu: goto label_23053c;
        case 0x230578u: goto label_230578;
        case 0x2305a0u: goto label_2305a0;
        case 0x2305b0u: goto label_2305b0;
        case 0x23064cu: goto label_23064c;
        case 0x230798u: goto label_230798;
        case 0x2307dcu: goto label_2307dc;
        case 0x23080cu: goto label_23080c;
        case 0x23081cu: goto label_23081c;
        default: break;
    }

    ctx->pc = 0x230348u;

    // 0x230348: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x230348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x23034c: 0x8f82dbdc  lw          $v0, -0x2424($gp)
    ctx->pc = 0x23034cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x230350: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x230350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x230354: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x230354u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230358: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x230358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x23035c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23035cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230360: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x230360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x230364: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x230364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230368: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x230368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x23036c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x23036cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230370: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x230370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x230374: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x230374u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230378: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x230378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x23037c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x23037cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230380: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x230380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x230384: 0x182102b  sltu        $v0, $t4, $v0
    ctx->pc = 0x230384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x230388: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x230388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x23038c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x23038cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x230390: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x230390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x230394: 0xafa90034  sw          $t1, 0x34($sp)
    ctx->pc = 0x230394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 9));
    // 0x230398: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x230398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x23039c: 0x8fbe00e0  lw          $fp, 0xE0($sp)
    ctx->pc = 0x23039cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2303a0: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x2303a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x2303a4: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x2303a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x2303a8: 0x1040012a  beqz        $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x2303A8u;
    {
        const bool branch_taken_0x2303a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2303ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2303A8u;
        // 0x2303ac: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2303a8) {
            ctx->pc = 0x230854u;
            goto label_230854;
        }
    }
    ctx->pc = 0x2303B0u;
    // 0x2303b0: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x2303b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2303b4: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x2303b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2303b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2303b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2303bc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2303bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2303c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2303c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2303c4: 0x244247a8  addiu       $v0, $v0, 0x47A8
    ctx->pc = 0x2303c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18344));
    // 0x2303c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2303c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2303cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2303ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2303d0: 0x24a58830  addiu       $a1, $a1, -0x77D0
    ctx->pc = 0x2303d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936624));
    // 0x2303d4: 0xa44c0004  sh          $t4, 0x4($v0)
    ctx->pc = 0x2303d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x2303d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2303d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2303dc: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x2303dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2303e0: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x2303e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2303e4: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x2303e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2303e8: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x2303e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2303ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2303ECu;
    SET_GPR_U32(ctx, 31, 0x2303F4u);
    ctx->pc = 0x2303F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2303ECu;
    // 0x2303f0: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2303ECu, 0x2303F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2303F4u;
label_2303f4:
    // 0x2303f4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x2303F4u;
    SET_GPR_U32(ctx, 31, 0x2303FCu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x2303F4u, 0x2303FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2303FCu;
label_2303fc:
    // 0x2303fc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2303fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x230400: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x230400u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x230404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230408: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x230408u;
    SET_GPR_U32(ctx, 31, 0x230410u);
    ctx->pc = 0x23040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230408u;
    // 0x23040c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x230408u, 0x230410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230410u;
label_230410:
    // 0x230410: 0x2e62007d  sltiu       $v0, $s3, 0x7D
    ctx->pc = 0x230410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x230414: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x230414u;
    {
        const bool branch_taken_0x230414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x230418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230414u;
        // 0x230418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230414) {
            ctx->pc = 0x230434u;
            goto label_230434;
        }
    }
    ctx->pc = 0x23041Cu;
    // 0x23041c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23041cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x230420: 0x24a5b360  addiu       $a1, $a1, -0x4CA0
    ctx->pc = 0x230420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947680));
    // 0x230424: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x230424u;
    SET_GPR_U32(ctx, 31, 0x23042Cu);
    ctx->pc = 0x230428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230424u;
    // 0x230428: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x230424u, 0x23042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23042Cu;
label_23042c:
    // 0x23042c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23042Cu;
    {
        const bool branch_taken_0x23042c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23042Cu;
        // 0x230430: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23042c) {
            ctx->pc = 0x230448u;
            goto label_230448;
        }
    }
    ctx->pc = 0x230434u;
label_230434:
    // 0x230434: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x230434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x230438: 0x24a5b368  addiu       $a1, $a1, -0x4C98
    ctx->pc = 0x230438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947688));
    // 0x23043c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23043Cu;
    SET_GPR_U32(ctx, 31, 0x230444u);
    ctx->pc = 0x230440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23043Cu;
    // 0x230440: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23043Cu, 0x230444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230444u;
label_230444:
    // 0x230444: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x230444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_230448:
    // 0x230448: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x230448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23044c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x23044Cu;
    SET_GPR_U32(ctx, 31, 0x230454u);
    ctx->pc = 0x230450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23044Cu;
    // 0x230450: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x23044Cu, 0x230454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230454u;
label_230454:
    // 0x230454: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x230454u;
    SET_GPR_U32(ctx, 31, 0x23045Cu);
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x230454u, 0x23045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23045Cu;
label_23045c:
    // 0x23045c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23045cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230460: 0x2e620019  sltiu       $v0, $s3, 0x19
    ctx->pc = 0x230460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x230464: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x230464u;
    {
        const bool branch_taken_0x230464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x230468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230464u;
        // 0x230468: 0x27b00012  addiu       $s0, $sp, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230464) {
            ctx->pc = 0x2304B4u;
            goto label_2304b4;
        }
    }
    ctx->pc = 0x23046Cu;
    // 0x23046c: 0x8f82dbd8  lw          $v0, -0x2428($gp)
    ctx->pc = 0x23046cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958040)));
    // 0x230470: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x230470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x230474: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x230474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x230478: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x230478u;
    {
        const bool branch_taken_0x230478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230478u;
        // 0x23047c: 0x27b20014  addiu       $s2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230478) {
            ctx->pc = 0x2304B8u;
            goto label_2304b8;
        }
    }
    ctx->pc = 0x230480u;
    // 0x230480: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230484: 0x2446b278  addiu       $a2, $v0, -0x4D88
    ctx->pc = 0x230484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x230488: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x230488u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B278u));
    // 0x23048c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x23048cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B279u));
    // 0x230490: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x230490u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x230494: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x230494u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x230498: 0x2445b278  addiu       $a1, $v0, -0x4D88
    ctx->pc = 0x230498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x23049c: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x23049cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B278u));
    // 0x2304a0: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x2304a0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B279u));
    // 0x2304a4: 0xa2a70000  sb          $a3, 0x0($s5)
    ctx->pc = 0x2304a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2304a8: 0xa2a30001  sb          $v1, 0x1($s5)
    ctx->pc = 0x2304a8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2304ac: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2304ACu;
    {
        const bool branch_taken_0x2304ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2304B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2304ACu;
        // 0x2304b0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2304ac) {
            ctx->pc = 0x23053Cu;
            goto label_23053c;
        }
    }
    ctx->pc = 0x2304B4u;
label_2304b4:
    // 0x2304b4: 0x27b20014  addiu       $s2, $sp, 0x14
    ctx->pc = 0x2304b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_2304b8:
    // 0x2304b8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2304b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2304bc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2304bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2304c0: 0x8f85dbd8  lw          $a1, -0x2428($gp)
    ctx->pc = 0x2304c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958040)));
    // 0x2304c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2304c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2304c8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x2304c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x2304cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2304ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2304d0: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x2304d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x2304d4: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x2304d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x2304d8: 0xc08c0a2  jal         func_230288
    ctx->pc = 0x2304D8u;
    SET_GPR_U32(ctx, 31, 0x2304E0u);
    ctx->pc = 0x2304DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304D8u;
    // 0x2304dc: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230288u, 0x2304D8u, 0x2304E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304E0u;
label_2304e0:
    // 0x2304e0: 0x3c110015  lui         $s1, 0x15
    ctx->pc = 0x2304e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
    // 0x2304e4: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x2304e4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2304e8: 0x263188b8  addiu       $s1, $s1, -0x7748
    ctx->pc = 0x2304e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936760));
    // 0x2304ec: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x2304ecu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x2304f0: 0x97a80014  lhu         $t0, 0x14($sp)
    ctx->pc = 0x2304f0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2304f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2304f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2304f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2304F8u;
    SET_GPR_U32(ctx, 31, 0x230500u);
    ctx->pc = 0x2304FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304F8u;
    // 0x2304fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2304F8u, 0x230500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230500u;
label_230500:
    // 0x230500: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x230500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x230504: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x230504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230508: 0x8f85dbd8  lw          $a1, -0x2428($gp)
    ctx->pc = 0x230508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958040)));
    // 0x23050c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x23050cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230510: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x230510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x230514: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x230514u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x230518: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x230518u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x23051c: 0xc08c0a2  jal         func_230288
    ctx->pc = 0x23051Cu;
    SET_GPR_U32(ctx, 31, 0x230524u);
    ctx->pc = 0x230520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23051Cu;
    // 0x230520: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230288u, 0x23051Cu, 0x230524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230524u;
label_230524:
    // 0x230524: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x230524u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230528: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x230528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23052c: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x23052cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x230530: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x230530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230534: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x230534u;
    SET_GPR_U32(ctx, 31, 0x23053Cu);
    ctx->pc = 0x230538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230534u;
    // 0x230538: 0x97a80014  lhu         $t0, 0x14($sp) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x230534u, 0x23053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23053Cu;
label_23053c:
    // 0x23053c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23053cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230540: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x230540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x230544: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x230544u;
    {
        const bool branch_taken_0x230544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x230544) {
            ctx->pc = 0x230548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230544u;
            // 0x230548: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23054Cu;
            goto label_23054c;
        }
    }
    ctx->pc = 0x23054Cu;
label_23054c:
    // 0x23054c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23054cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x230550: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x230550u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x230554: 0x26f1b278  addiu       $s1, $s7, -0x4D88
    ctx->pc = 0x230554u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947448));
    // 0x230558: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x230558u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23055c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x23055cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230560: 0x2810  mfhi        $a1
    ctx->pc = 0x230560u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x230564: 0xa812  mflo        $s5
    ctx->pc = 0x230564u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x230568: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x230568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
    // 0x23056c: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x23056cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230570: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x230570u;
    SET_GPR_U32(ctx, 31, 0x230578u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x230570u, 0x230578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230578u;
label_230578:
    // 0x230578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x230578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23057c: 0xa3a00016  sb          $zero, 0x16($sp)
    ctx->pc = 0x23057cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x230580: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x230580u;
    {
        const bool branch_taken_0x230580 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x230584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230580u;
        // 0x230584: 0xa3a00017  sb          $zero, 0x17($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 23), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230580) {
            ctx->pc = 0x230594u;
            goto label_230594;
        }
    }
    ctx->pc = 0x230588u;
    // 0x230588: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x230588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23058c: 0x56620006  bnel        $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23058Cu;
    {
        const bool branch_taken_0x23058c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x23058c) {
            ctx->pc = 0x230590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23058Cu;
            // 0x230590: 0x261007d7  addiu       $s0, $s0, 0x7D7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2305A8u;
            goto label_2305a8;
        }
    }
    ctx->pc = 0x230594u;
label_230594:
    // 0x230594: 0x261007d7  addiu       $s0, $s0, 0x7D7
    ctx->pc = 0x230594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
    // 0x230598: 0xc11aaee  jal         func_46ABB8
    ctx->pc = 0x230598u;
    SET_GPR_U32(ctx, 31, 0x2305A0u);
    ctx->pc = 0x23059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230598u;
    // 0x23059c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ABB8u, 0x230598u, 0x2305A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305A0u;
label_2305a0:
    // 0x2305a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2305A0u;
    {
        const bool branch_taken_0x2305a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2305A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305A0u;
        // 0x2305a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2305a0) {
            ctx->pc = 0x2305B4u;
            goto label_2305b4;
        }
    }
    ctx->pc = 0x2305A8u;
label_2305a8:
    // 0x2305a8: 0xc11aae4  jal         func_46AB90
    ctx->pc = 0x2305A8u;
    SET_GPR_U32(ctx, 31, 0x2305B0u);
    ctx->pc = 0x2305ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2305A8u;
    // 0x2305ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AB90u, 0x2305A8u, 0x2305B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305B0u;
label_2305b0:
    // 0x2305b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2305b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2305b4:
    // 0x2305b4: 0x8f82dbd8  lw          $v0, -0x2428($gp)
    ctx->pc = 0x2305b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958040)));
    // 0x2305b8: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x2305b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x2305bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2305bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2305c0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2305c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2305c4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2305c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2305c8: 0x12640004  beq         $s3, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2305C8u;
    {
        const bool branch_taken_0x2305c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x2305CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305C8u;
        // 0x2305cc: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2305c8) {
            ctx->pc = 0x2305DCu;
            goto label_2305dc;
        }
    }
    ctx->pc = 0x2305D0u;
    // 0x2305d0: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x2305d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x2305d4: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2305D4u;
    {
        const bool branch_taken_0x2305d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2305D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305D4u;
        // 0x2305d8: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2305d4) {
            ctx->pc = 0x2305E8u;
            goto label_2305e8;
        }
    }
    ctx->pc = 0x2305DCu;
label_2305dc:
    // 0x2305dc: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x2305dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2305e0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2305e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2305e4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2305e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2305e8:
    // 0x2305e8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x2305e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2305ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2305ECu;
    {
        const bool branch_taken_0x2305ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2305F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305ECu;
        // 0x2305f0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2305ec) {
            ctx->pc = 0x23063Cu;
            goto label_23063c;
        }
    }
    ctx->pc = 0x2305F4u;
    // 0x2305f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2305f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2305f8: 0x24428900  addiu       $v0, $v0, -0x7700
    ctx->pc = 0x2305f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936832));
    // 0x2305fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2305fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x230600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x230604: 0x800008  jr          $a0
    ctx->pc = 0x230604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23060Cu: goto label_23060c;
            case 0x230614u: goto label_230614;
            case 0x23061Cu: goto label_23061c;
            case 0x230624u: goto label_230624;
            case 0x23062Cu: goto label_23062c;
            case 0x230634u: goto label_230634;
            case 0x23063Cu: goto label_23063c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23060Cu;
label_23060c:
    // 0x23060c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23060Cu;
    {
        const bool branch_taken_0x23060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23060Cu;
        // 0x230610: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23060c) {
            ctx->pc = 0x230638u;
            goto label_230638;
        }
    }
    ctx->pc = 0x230614u;
label_230614:
    // 0x230614: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x230614u;
    {
        const bool branch_taken_0x230614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230614u;
        // 0x230618: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230614) {
            ctx->pc = 0x230638u;
            goto label_230638;
        }
    }
    ctx->pc = 0x23061Cu;
label_23061c:
    // 0x23061c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23061Cu;
    {
        const bool branch_taken_0x23061c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23061Cu;
        // 0x230620: 0x24a20003  addiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23061c) {
            ctx->pc = 0x230638u;
            goto label_230638;
        }
    }
    ctx->pc = 0x230624u;
label_230624:
    // 0x230624: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x230624u;
    {
        const bool branch_taken_0x230624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230624u;
        // 0x230628: 0x24a20004  addiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230624) {
            ctx->pc = 0x230638u;
            goto label_230638;
        }
    }
    ctx->pc = 0x23062Cu;
label_23062c:
    // 0x23062c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23062Cu;
    {
        const bool branch_taken_0x23062c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23062Cu;
        // 0x230630: 0x24a20005  addiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23062c) {
            ctx->pc = 0x230638u;
            goto label_230638;
        }
    }
    ctx->pc = 0x230634u;
label_230634:
    // 0x230634: 0x24a20006  addiu       $v0, $a1, 0x6
    ctx->pc = 0x230634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_230638:
    // 0x230638: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x230638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_23063c:
    // 0x23063c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23063cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230640: 0x27a60016  addiu       $a2, $sp, 0x16
    ctx->pc = 0x230640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 22));
    // 0x230644: 0xc11aaaa  jal         func_46AAA8
    ctx->pc = 0x230644u;
    SET_GPR_U32(ctx, 31, 0x23064Cu);
    ctx->pc = 0x230648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230644u;
    // 0x230648: 0x27a70017  addiu       $a3, $sp, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AAA8u, 0x230644u, 0x23064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23064Cu;
label_23064c:
    // 0x23064c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x23064cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x230650: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x230650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x230654: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x230654u;
    {
        const bool branch_taken_0x230654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230654u;
        // 0x230658: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230654) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x23065Cu;
    // 0x23065c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23065cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x230660: 0x24428920  addiu       $v0, $v0, -0x76E0
    ctx->pc = 0x230660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936864));
    // 0x230664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x230664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230668: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x230668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23066c: 0x800008  jr          $a0
    ctx->pc = 0x23066Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x230674u: goto label_230674;
            case 0x230680u: goto label_230680;
            case 0x23068Cu: goto label_23068c;
            case 0x230698u: goto label_230698;
            case 0x2306A4u: goto label_2306a4;
            case 0x2306B0u: goto label_2306b0;
            case 0x2306BCu: goto label_2306bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23066Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x230674u;
label_230674:
    // 0x230674: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230678: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x230678u;
    {
        const bool branch_taken_0x230678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230678u;
        // 0x23067c: 0x2452b370  addiu       $s2, $v0, -0x4C90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230678) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x230680u;
label_230680:
    // 0x230680: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230684: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x230684u;
    {
        const bool branch_taken_0x230684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230684u;
        // 0x230688: 0x2452b378  addiu       $s2, $v0, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230684) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x23068Cu;
label_23068c:
    // 0x23068c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23068cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230690: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x230690u;
    {
        const bool branch_taken_0x230690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230690u;
        // 0x230694: 0x2452b380  addiu       $s2, $v0, -0x4C80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230690) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x230698u;
label_230698:
    // 0x230698: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23069c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23069Cu;
    {
        const bool branch_taken_0x23069c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23069Cu;
        // 0x2306a0: 0x2452b388  addiu       $s2, $v0, -0x4C78 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23069c) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x2306A4u;
label_2306a4:
    // 0x2306a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2306a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2306a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2306A8u;
    {
        const bool branch_taken_0x2306a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306A8u;
        // 0x2306ac: 0x2452b390  addiu       $s2, $v0, -0x4C70 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306a8) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x2306B0u;
label_2306b0:
    // 0x2306b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2306b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2306b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2306B4u;
    {
        const bool branch_taken_0x2306b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306B4u;
        // 0x2306b8: 0x2452b398  addiu       $s2, $v0, -0x4C68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306b4) {
            ctx->pc = 0x2306C4u;
            goto label_2306c4;
        }
    }
    ctx->pc = 0x2306BCu;
label_2306bc:
    // 0x2306bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2306bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2306c0: 0x2452b3a0  addiu       $s2, $v0, -0x4C60
    ctx->pc = 0x2306c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947744));
label_2306c4:
    // 0x2306c4: 0x93a20016  lbu         $v0, 0x16($sp)
    ctx->pc = 0x2306c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x2306c8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x2306c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2306cc: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x2306ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2306d0: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2306D0u;
    {
        const bool branch_taken_0x2306d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306D0u;
        // 0x2306d4: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306d0) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x2306D8u;
    // 0x2306d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2306d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2306dc: 0x24428940  addiu       $v0, $v0, -0x76C0
    ctx->pc = 0x2306dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x2306e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2306e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2306e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2306e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2306e8: 0x800008  jr          $a0
    ctx->pc = 0x2306E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2306F0u: goto label_2306f0;
            case 0x2306FCu: goto label_2306fc;
            case 0x230708u: goto label_230708;
            case 0x230714u: goto label_230714;
            case 0x230720u: goto label_230720;
            case 0x23072Cu: goto label_23072c;
            case 0x230738u: goto label_230738;
            case 0x230744u: goto label_230744;
            case 0x230750u: goto label_230750;
            case 0x23075Cu: goto label_23075c;
            case 0x230768u: goto label_230768;
            case 0x230774u: goto label_230774;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2306E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2306F0u;
label_2306f0:
    // 0x2306f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2306f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2306f4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2306F4u;
    {
        const bool branch_taken_0x2306f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306F4u;
        // 0x2306f8: 0x2451b3a8  addiu       $s1, $v0, -0x4C58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306f4) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x2306FCu;
label_2306fc:
    // 0x2306fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2306fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230700: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x230700u;
    {
        const bool branch_taken_0x230700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230700u;
        // 0x230704: 0x2451b3b0  addiu       $s1, $v0, -0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230700) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230708u;
label_230708:
    // 0x230708: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23070c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23070Cu;
    {
        const bool branch_taken_0x23070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23070Cu;
        // 0x230710: 0x2451b3b8  addiu       $s1, $v0, -0x4C48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23070c) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230714u;
label_230714:
    // 0x230714: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230718: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x230718u;
    {
        const bool branch_taken_0x230718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230718u;
        // 0x23071c: 0x2451b3c0  addiu       $s1, $v0, -0x4C40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230718) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230720u;
label_230720:
    // 0x230720: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230724: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x230724u;
    {
        const bool branch_taken_0x230724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230724u;
        // 0x230728: 0x2451b3c8  addiu       $s1, $v0, -0x4C38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230724) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x23072Cu;
label_23072c:
    // 0x23072c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23072cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230730: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x230730u;
    {
        const bool branch_taken_0x230730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230730u;
        // 0x230734: 0x2451b3d0  addiu       $s1, $v0, -0x4C30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230730) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230738u;
label_230738:
    // 0x230738: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23073c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23073Cu;
    {
        const bool branch_taken_0x23073c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23073Cu;
        // 0x230740: 0x2451b3d8  addiu       $s1, $v0, -0x4C28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23073c) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230744u;
label_230744:
    // 0x230744: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230748: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x230748u;
    {
        const bool branch_taken_0x230748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230748u;
        // 0x23074c: 0x2451b3e0  addiu       $s1, $v0, -0x4C20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230748) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230750u;
label_230750:
    // 0x230750: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230754: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x230754u;
    {
        const bool branch_taken_0x230754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230754u;
        // 0x230758: 0x2451b3e8  addiu       $s1, $v0, -0x4C18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230754) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x23075Cu;
label_23075c:
    // 0x23075c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23075cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230760: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x230760u;
    {
        const bool branch_taken_0x230760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230760u;
        // 0x230764: 0x2451b3f0  addiu       $s1, $v0, -0x4C10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230760) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230768u;
label_230768:
    // 0x230768: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23076c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23076Cu;
    {
        const bool branch_taken_0x23076c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23076Cu;
        // 0x230770: 0x2451b3f8  addiu       $s1, $v0, -0x4C08 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23076c) {
            ctx->pc = 0x23077Cu;
            goto label_23077c;
        }
    }
    ctx->pc = 0x230774u;
label_230774:
    // 0x230774: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x230778: 0x2451b400  addiu       $s1, $v0, -0x4C00
    ctx->pc = 0x230778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947840));
label_23077c:
    // 0x23077c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23077cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230780: 0x93a80017  lbu         $t0, 0x17($sp)
    ctx->pc = 0x230780u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 23)));
    // 0x230784: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x230784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x230788: 0x24a588c8  addiu       $a1, $a1, -0x7738
    ctx->pc = 0x230788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936776));
    // 0x23078c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23078cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230790: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x230790u;
    SET_GPR_U32(ctx, 31, 0x230798u);
    ctx->pc = 0x230794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230790u;
    // 0x230794: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x230790u, 0x230798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230798u;
label_230798:
    // 0x230798: 0x2ea3000c  sltiu       $v1, $s5, 0xC
    ctx->pc = 0x230798u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x23079c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23079Cu;
    {
        const bool branch_taken_0x23079c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2307A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23079Cu;
        // 0x2307a0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23079c) {
            ctx->pc = 0x2307ACu;
            goto label_2307ac;
        }
    }
    ctx->pc = 0x2307A4u;
    // 0x2307a4: 0x26b4fff4  addiu       $s4, $s5, -0xC
    ctx->pc = 0x2307a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967284));
    // 0x2307a8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2307a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2307ac:
    // 0x2307ac: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2307acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2307b0: 0x244588d8  addiu       $a1, $v0, -0x7728
    ctx->pc = 0x2307b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936792));
    // 0x2307b4: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2307B4u;
    {
        const bool branch_taken_0x2307b4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2307B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307B4u;
        // 0x2307b8: 0x294300b  movn        $a2, $s4, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2307b4) {
            ctx->pc = 0x2307C8u;
            goto label_2307c8;
        }
    }
    ctx->pc = 0x2307BCu;
    // 0x2307bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2307bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2307c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2307C0u;
    {
        const bool branch_taken_0x2307c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2307C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307C0u;
        // 0x2307c4: 0x2448b408  addiu       $t0, $v0, -0x4BF8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2307c0) {
            ctx->pc = 0x2307D0u;
            goto label_2307d0;
        }
    }
    ctx->pc = 0x2307C8u;
label_2307c8:
    // 0x2307c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2307c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2307cc: 0x2448b410  addiu       $t0, $v0, -0x4BF0
    ctx->pc = 0x2307ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947856));
label_2307d0:
    // 0x2307d0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2307d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2307d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2307D4u;
    SET_GPR_U32(ctx, 31, 0x2307DCu);
    ctx->pc = 0x2307D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2307D4u;
    // 0x2307d8: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2307D4u, 0x2307DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2307DCu;
label_2307dc:
    // 0x2307dc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2307dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2307e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2307e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2307e4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2307e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2307e8: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x2307e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2307ec: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2307ECu;
    {
        const bool branch_taken_0x2307ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2307F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307ECu;
        // 0x2307f0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2307ec) {
            ctx->pc = 0x230824u;
            goto label_230824;
        }
    }
    ctx->pc = 0x2307F4u;
    // 0x2307f4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2307f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2307f8: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x2307f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2307fc: 0x2610b2b0  addiu       $s0, $s0, -0x4D50
    ctx->pc = 0x2307fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947504));
    // 0x230800: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x230800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230804: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x230804u;
    SET_GPR_U32(ctx, 31, 0x23080Cu);
    ctx->pc = 0x230808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230804u;
    // 0x230808: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x230804u, 0x23080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23080Cu;
label_23080c:
    // 0x23080c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x23080cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x230810: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x230810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230814: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x230814u;
    SET_GPR_U32(ctx, 31, 0x23081Cu);
    ctx->pc = 0x230818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230814u;
    // 0x230818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x230814u, 0x23081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23081Cu;
label_23081c:
    // 0x23081c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x23081Cu;
    {
        const bool branch_taken_0x23081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23081Cu;
        // 0x230820: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23081c) {
            ctx->pc = 0x230918u;
            goto label_230918;
        }
    }
    ctx->pc = 0x230824u;
label_230824:
    // 0x230824: 0x2444b418  addiu       $a0, $v0, -0x4BE8
    ctx->pc = 0x230824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947864));
    // 0x230828: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x230828u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23082c: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x23082cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x230830: 0xa2c60000  sb          $a2, 0x0($s6)
    ctx->pc = 0x230830u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x230834: 0xa2c70001  sb          $a3, 0x1($s6)
    ctx->pc = 0x230834u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x230838: 0x2443b418  addiu       $v1, $v0, -0x4BE8
    ctx->pc = 0x230838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947864));
    // 0x23083c: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x23083cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x230840: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x230840u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x230844: 0xa3c50000  sb          $a1, 0x0($fp)
    ctx->pc = 0x230844u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x230848: 0xa3c60001  sb          $a2, 0x1($fp)
    ctx->pc = 0x230848u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x23084c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23084Cu;
    {
        const bool branch_taken_0x23084c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23084Cu;
        // 0x230850: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23084c) {
            ctx->pc = 0x230918u;
            goto label_230918;
        }
    }
    ctx->pc = 0x230854u;
label_230854:
    // 0x230854: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x230854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x230858: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x230858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23085c: 0x246788e8  addiu       $a3, $v1, -0x7718
    ctx->pc = 0x23085cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936808));
    // 0x230860: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x230860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x230864: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x230864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x230868: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x230868u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x1488F0u));
    // 0x23086c: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x23086cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x1488F1u));
    // 0x230870: 0xb2040007  sdl         $a0, 0x7($s0)
    ctx->pc = 0x230870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x230874: 0xb6040000  sdr         $a0, 0x0($s0)
    ctx->pc = 0x230874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x230878: 0xa2050008  sb          $a1, 0x8($s0)
    ctx->pc = 0x230878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x23087c: 0xa2060009  sb          $a2, 0x9($s0)
    ctx->pc = 0x23087cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x230880: 0x2446b278  addiu       $a2, $v0, -0x4D88
    ctx->pc = 0x230880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x230884: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x230884u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B278u));
    // 0x230888: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x230888u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B279u));
    // 0x23088c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x23088cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x230890: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x230890u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x230894: 0x2445b278  addiu       $a1, $v0, -0x4D88
    ctx->pc = 0x230894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x230898: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x230898u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B278u));
    // 0x23089c: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x23089cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B279u));
    // 0x2308a0: 0xa2870000  sb          $a3, 0x0($s4)
    ctx->pc = 0x2308a0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2308a4: 0xa2830001  sb          $v1, 0x1($s4)
    ctx->pc = 0x2308a4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2308a8: 0x2444b278  addiu       $a0, $v0, -0x4D88
    ctx->pc = 0x2308a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2308ac: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x2308acu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B278u));
    // 0x2308b0: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x2308b0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B279u));
    // 0x2308b4: 0xa2a60000  sb          $a2, 0x0($s5)
    ctx->pc = 0x2308b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2308b8: 0xa2a70001  sb          $a3, 0x1($s5)
    ctx->pc = 0x2308b8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2308bc: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x2308bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2308c0: 0x2444b278  addiu       $a0, $v0, -0x4D88
    ctx->pc = 0x2308c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2308c4: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x2308c4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B278u));
    // 0x2308c8: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x2308c8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B279u));
    // 0x2308cc: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x2308ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2308d0: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x2308d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2308d4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x2308d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2308d8: 0x2444b278  addiu       $a0, $v0, -0x4D88
    ctx->pc = 0x2308d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2308dc: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x2308dcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B278u));
    // 0x2308e0: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x2308e0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B279u));
    // 0x2308e4: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x2308e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2308e8: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x2308e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2308ec: 0x2443b278  addiu       $v1, $v0, -0x4D88
    ctx->pc = 0x2308ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2308f0: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x2308f0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B278u));
    // 0x2308f4: 0x80660001  lb          $a2, 0x1($v1)
    ctx->pc = 0x2308f4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B279u));
    // 0x2308f8: 0xa2c50000  sb          $a1, 0x0($s6)
    ctx->pc = 0x2308f8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2308fc: 0xa2c60001  sb          $a2, 0x1($s6)
    ctx->pc = 0x2308fcu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x230900: 0x2447b278  addiu       $a3, $v0, -0x4D88
    ctx->pc = 0x230900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x230904: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x230904u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B278u));
    // 0x230908: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x230908u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B279u));
    // 0x23090c: 0xa3c40000  sb          $a0, 0x0($fp)
    ctx->pc = 0x23090cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x230910: 0xa3c50001  sb          $a1, 0x1($fp)
    ctx->pc = 0x230910u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x230914: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x230914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_230918:
    // 0x230918: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x230918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23091c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x23091cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x230920: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x230920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x230924: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x230924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x230928: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x230928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23092c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x23092cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x230930: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x230930u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x230934: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x230934u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x230938: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x230938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23093c: 0x3e00008  jr          $ra
    ctx->pc = 0x23093Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23093Cu;
        // 0x230940: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23093Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230944u;
    // 0x230944: 0x0  nop
    ctx->pc = 0x230944u;
    // NOP
}
