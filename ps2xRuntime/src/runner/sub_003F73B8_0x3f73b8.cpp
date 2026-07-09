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

// Function: sub_003F73B8
// Address: 0x3f73b8 - 0x3f7558
void sub_003F73B8_0x3f73b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F73B8_0x3f73b8");
#endif

    switch (ctx->pc) {
        case 0x3f748cu: goto label_3f748c;
        case 0x3f74a8u: goto label_3f74a8;
        case 0x3f74b8u: goto label_3f74b8;
        case 0x3f74ccu: goto label_3f74cc;
        case 0x3f74f8u: goto label_3f74f8;
        case 0x3f7510u: goto label_3f7510;
        case 0x3f7518u: goto label_3f7518;
        default: break;
    }

    ctx->pc = 0x3f73b8u;

    // 0x3f73b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f73b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f73bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f73bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f73c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3f73c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3f73c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f73c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f73c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f73c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f73cc: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x3f73ccu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x3f73d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f73d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f73d4: 0x3673ee80  ori         $s3, $s3, 0xEE80
    ctx->pc = 0x3f73d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)61056);
    // 0x3f73d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f73d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f73dc: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x3f73dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x3f73e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F73E0u;
    {
        const bool branch_taken_0x3f73e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F73E0u;
        // 0x3f73e4: 0xe7980b  movn        $s3, $a3, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f73e0) {
            ctx->pc = 0x3F73F4u;
            goto label_3f73f4;
        }
    }
    ctx->pc = 0x3F73E8u;
    // 0x3f73e8: 0x3c126175  lui         $s2, 0x6175
    ctx->pc = 0x3f73e8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24949 << 16));
    // 0x3f73ec: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x3F73ECu;
    {
        const bool branch_taken_0x3f73ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F73ECu;
        // 0x3f73f0: 0x36527468  ori         $s2, $s2, 0x7468 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)29800);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f73ec) {
            ctx->pc = 0x3F7534u;
            goto label_3f7534;
        }
    }
    ctx->pc = 0x3F73F4u;
label_3f73f4:
    // 0x3f73f4: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x3f73f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x3f73f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F73F8u;
    {
        const bool branch_taken_0x3f73f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F73F8u;
        // 0x3f73fc: 0x3c126275  lui         $s2, 0x6275 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25205 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f73f8) {
            ctx->pc = 0x3F7408u;
            goto label_3f7408;
        }
    }
    ctx->pc = 0x3F7400u;
    // 0x3f7400: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x3F7400u;
    {
        const bool branch_taken_0x3f7400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7400u;
        // 0x3f7404: 0x36527379  ori         $s2, $s2, 0x7379 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)29561);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7400) {
            ctx->pc = 0x3F7534u;
            goto label_3f7534;
        }
    }
    ctx->pc = 0x3F7408u;
label_3f7408:
    // 0x3f7408: 0x8e230104  lw          $v1, 0x104($s1)
    ctx->pc = 0x3f7408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x3f740c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F740Cu;
    {
        const bool branch_taken_0x3f740c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F740Cu;
        // 0x3f7410: 0x3c022363  lui         $v0, 0x2363 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9059 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f740c) {
            ctx->pc = 0x3F7420u;
            goto label_3f7420;
        }
    }
    ctx->pc = 0x3F7414u;
    // 0x3f7414: 0x3c12696e  lui         $s2, 0x696E
    ctx->pc = 0x3f7414u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26990 << 16));
    // 0x3f7418: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x3F7418u;
    {
        const bool branch_taken_0x3f7418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7418u;
        // 0x3f741c: 0x36526f70  ori         $s2, $s2, 0x6F70 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)28528);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7418) {
            ctx->pc = 0x3F7534u;
            goto label_3f7534;
        }
    }
    ctx->pc = 0x3F7420u;
label_3f7420:
    // 0x3f7420: 0xae25050c  sw          $a1, 0x50C($s1)
    ctx->pc = 0x3f7420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1292), GPR_U32(ctx, 5));
    // 0x3f7424: 0xae260510  sw          $a2, 0x510($s1)
    ctx->pc = 0x3f7424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1296), GPR_U32(ctx, 6));
    // 0x3f7428: 0x34427265  ori         $v0, $v0, 0x7265
    ctx->pc = 0x3f7428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29285);
    // 0x3f742c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F742Cu;
    {
        const bool branch_taken_0x3f742c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F742Cu;
        // 0x3f7430: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f742c) {
            ctx->pc = 0x3F744Cu;
            goto label_3f744c;
        }
    }
    ctx->pc = 0x3F7434u;
    // 0x3f7434: 0x3c02236e  lui         $v0, 0x236E
    ctx->pc = 0x3f7434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9070 << 16));
    // 0x3f7438: 0x34426577  ori         $v0, $v0, 0x6577
    ctx->pc = 0x3f7438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25975);
    // 0x3f743c: 0x54620028  bnel        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3F743Cu;
    {
        const bool branch_taken_0x3f743c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f743c) {
            ctx->pc = 0x3F7440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F743Cu;
            // 0x3f7440: 0x82220108  lb          $v0, 0x108($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F74E0u;
            goto label_3f74e0;
        }
    }
    ctx->pc = 0x3F7444u;
    // 0x3f7444: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3F7444u;
    {
        const bool branch_taken_0x3f7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7444u;
        // 0x3f7448: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7444) {
            ctx->pc = 0x3F746Cu;
            goto label_3f746c;
        }
    }
    ctx->pc = 0x3F744Cu;
label_3f744c:
    // 0x3f744c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f744cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f7450: 0x24461c48  addiu       $a2, $v0, 0x1C48
    ctx->pc = 0x3f7450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x3f7454: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3f7454u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x101C48u));
    // 0x3f7458: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x3f7458u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x101C4Cu));
    // 0x3f745c: 0xae23099c  sw          $v1, 0x99C($s1)
    ctx->pc = 0x3f745cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2460), GPR_U32(ctx, 3));
    // 0x3f7460: 0xa22409a0  sb          $a0, 0x9A0($s1)
    ctx->pc = 0x3f7460u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2464), (uint8_t)GPR_U32(ctx, 4));
    // 0x3f7464: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3F7464u;
    {
        const bool branch_taken_0x3f7464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7464u;
        // 0x3f7468: 0x26240108  addiu       $a0, $s1, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7464) {
            ctx->pc = 0x3F7484u;
            goto label_3f7484;
        }
    }
    ctx->pc = 0x3F746Cu;
label_3f746c:
    // 0x3f746c: 0x24461cd8  addiu       $a2, $v0, 0x1CD8
    ctx->pc = 0x3f746cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7384));
    // 0x3f7470: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3f7470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3f7474: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x3f7474u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3f7478: 0xae23099c  sw          $v1, 0x99C($s1)
    ctx->pc = 0x3f7478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2460), GPR_U32(ctx, 3));
    // 0x3f747c: 0xa22409a0  sb          $a0, 0x9A0($s1)
    ctx->pc = 0x3f747cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2464), (uint8_t)GPR_U32(ctx, 4));
    // 0x3f7480: 0x26240108  addiu       $a0, $s1, 0x108
    ctx->pc = 0x3f7480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
label_3f7484:
    // 0x3f7484: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F7484u;
    SET_GPR_U32(ctx, 31, 0x3F748Cu);
    ctx->pc = 0x3F7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7484u;
    // 0x3f7488: 0x2625099c  addiu       $a1, $s1, 0x99C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F7484u, 0x3F748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F748Cu;
label_3f748c:
    // 0x3f748c: 0x2630095c  addiu       $s0, $s1, 0x95C
    ctx->pc = 0x3f748cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2396));
    // 0x3f7490: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f7490u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3f7494: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f7494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7498: 0x24e71c40  addiu       $a3, $a3, 0x1C40
    ctx->pc = 0x3f7498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7232));
    // 0x3f749c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f749cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f74a0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F74A0u;
    SET_GPR_U32(ctx, 31, 0x3F74A8u);
    ctx->pc = 0x3F74A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F74A0u;
    // 0x3f74a4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F74A0u, 0x3F74A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F74A8u;
label_3f74a8:
    // 0x3f74a8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3f74a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3f74ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f74acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f74b0: 0xc0fe306  jal         func_3F8C18
    ctx->pc = 0x3F74B0u;
    SET_GPR_U32(ctx, 31, 0x3F74B8u);
    ctx->pc = 0x3F74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F74B0u;
    // 0x3f74b4: 0x26260958  addiu       $a2, $s1, 0x958 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8C18u, 0x3F74B0u, 0x3F74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F74B8u;
label_3f74b8:
    // 0x3f74b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3f74b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f74bc: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F74BCu;
    {
        const bool branch_taken_0x3f74bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f74bc) {
            ctx->pc = 0x3F74C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F74BCu;
            // 0x3f74c0: 0x3c126e73  lui         $s2, 0x6E73 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)28275 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F74D8u;
            goto label_3f74d8;
        }
    }
    ctx->pc = 0x3F74C4u;
    // 0x3f74c4: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x3F74C4u;
    SET_GPR_U32(ctx, 31, 0x3F74CCu);
    ctx->pc = 0x3F74C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F74C4u;
    // 0x3f74c8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3F74C4u, 0x3F74CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F74CCu;
label_3f74cc:
    // 0x3f74cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x3f74ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x3f74d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3F74D0u;
    {
        const bool branch_taken_0x3f74d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F74D0u;
        // 0x3f74d4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f74d0) {
            ctx->pc = 0x3F7520u;
            goto label_3f7520;
        }
    }
    ctx->pc = 0x3F74D8u;
label_3f74d8:
    // 0x3f74d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3F74D8u;
    {
        const bool branch_taken_0x3f74d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F74D8u;
        // 0x3f74dc: 0x36527063  ori         $s2, $s2, 0x7063 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)28771);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f74d8) {
            ctx->pc = 0x3F7534u;
            goto label_3f7534;
        }
    }
    ctx->pc = 0x3F74E0u;
label_3f74e0:
    // 0x3f74e0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3F74E0u;
    {
        const bool branch_taken_0x3f74e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F74E0u;
        // 0x3f74e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f74e0) {
            ctx->pc = 0x3F752Cu;
            goto label_3f752c;
        }
    }
    ctx->pc = 0x3F74E8u;
    // 0x3f74e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f74e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f74ec: 0x8e2600f8  lw          $a2, 0xF8($s1)
    ctx->pc = 0x3f74ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x3f74f0: 0xc0f7c32  jal         func_3DF0C8
    ctx->pc = 0x3F74F0u;
    SET_GPR_U32(ctx, 31, 0x3F74F8u);
    ctx->pc = 0x3F74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F74F0u;
    // 0x3f74f4: 0x8e2700fc  lw          $a3, 0xFC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x3F74F0u, 0x3F74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F74F8u;
label_3f74f8:
    // 0x3f74f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f74f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f74fc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x3f74fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f7500: 0x8e250104  lw          $a1, 0x104($s1)
    ctx->pc = 0x3f7500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x3f7504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f7504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7508: 0xc0f7d12  jal         func_3DF448
    ctx->pc = 0x3F7508u;
    SET_GPR_U32(ctx, 31, 0x3F7510u);
    ctx->pc = 0x3F750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7508u;
    // 0x3f750c: 0x26270108  addiu       $a3, $s1, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3F7508u, 0x3F7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7510u;
label_3f7510:
    // 0x3f7510: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x3F7510u;
    SET_GPR_U32(ctx, 31, 0x3F7518u);
    ctx->pc = 0x3F7514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7510u;
    // 0x3f7514: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3F7510u, 0x3F7518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7518u;
label_3f7518:
    // 0x3f7518: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x3f7518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x3f751c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f751cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f7520:
    // 0x3f7520: 0xae230100  sw          $v1, 0x100($s1)
    ctx->pc = 0x3f7520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 3));
    // 0x3f7524: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F7524u;
    {
        const bool branch_taken_0x3f7524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7524u;
        // 0x3f7528: 0xae220508  sw          $v0, 0x508($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7524) {
            ctx->pc = 0x3F7534u;
            goto label_3f7534;
        }
    }
    ctx->pc = 0x3F752Cu;
label_3f752c:
    // 0x3f752c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3f752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f7530: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3f7530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_3f7534:
    // 0x3f7534: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3f7534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7538: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f7538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f753c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f753cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f7540: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f7540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f7544: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3f7544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f7548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f7548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f754c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F754Cu;
        // 0x3f7550: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F754Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F7554u;
    // 0x3f7554: 0x0  nop
    ctx->pc = 0x3f7554u;
    // NOP
}
