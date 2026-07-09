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

// Function: sub_008093C8
// Address: 0x8093c8 - 0x809688
void sub_008093C8_0x8093c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008093C8_0x8093c8");
#endif

    switch (ctx->pc) {
        case 0x809450u: goto label_809450;
        case 0x809458u: goto label_809458;
        case 0x809498u: goto label_809498;
        case 0x8094b8u: goto label_8094b8;
        case 0x80951cu: goto label_80951c;
        case 0x809548u: goto label_809548;
        case 0x809594u: goto label_809594;
        case 0x8095d8u: goto label_8095d8;
        case 0x8095e0u: goto label_8095e0;
        case 0x8095e8u: goto label_8095e8;
        case 0x8095fcu: goto label_8095fc;
        case 0x809620u: goto label_809620;
        case 0x80964cu: goto label_80964c;
        default: break;
    }

    ctx->pc = 0x8093c8u;

    // 0x8093c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8093c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8093cc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x8093ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x8093d0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x8093d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x8093d4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8093d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8093d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8093d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8093dc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8093dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x8093e0: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x8093e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x8093e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8093e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8093e8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x8093e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8093ec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x8093ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x8093f0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x8093f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8093f4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x8093f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x8093f8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x8093f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8093fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x8093fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x809400: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x809400u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x809404: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x809404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x809408: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x809408u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80940c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x80940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x809410: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x809410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x809414: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x809414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x809418: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x809418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x80941c: 0xae2000d0  sw          $zero, 0xD0($s1)
    ctx->pc = 0x80941cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 0));
    // 0x809420: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x809420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x809424: 0xae2000a8  sw          $zero, 0xA8($s1)
    ctx->pc = 0x809424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 0));
    // 0x809428: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x809428u;
    {
        const bool branch_taken_0x809428 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x80942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809428u;
        // 0x80942c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809428) {
            ctx->pc = 0x809474u;
            goto label_809474;
        }
    }
    ctx->pc = 0x809430u;
    // 0x809430: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x809430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x809434: 0x1053000f  beq         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x809434u;
    {
        const bool branch_taken_0x809434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x809438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809434u;
        // 0x809438: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809434) {
            ctx->pc = 0x809474u;
            goto label_809474;
        }
    }
    ctx->pc = 0x80943Cu;
    // 0x80943c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x80943cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x809440: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x809440u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x809444: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x809444u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x809448: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x809448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80944c: 0x0  nop
    ctx->pc = 0x80944cu;
    // NOP
label_809450:
    // 0x809450: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x809450u;
    SET_GPR_U32(ctx, 31, 0x809458u);
    ctx->pc = 0x809454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809450u;
    // 0x809454: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x809450u, 0x809458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809458u;
label_809458:
    // 0x809458: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x809458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80945c: 0x10760074  beq         $v1, $s6, . + 4 + (0x74 << 2)
    ctx->pc = 0x80945Cu;
    {
        const bool branch_taken_0x80945c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x809460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80945Cu;
        // 0x809460: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80945c) {
            ctx->pc = 0x809630u;
            goto label_809630;
        }
    }
    ctx->pc = 0x809464u;
    // 0x809464: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x809464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x809468: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x809468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80946c: 0x5452fff8  bnel        $v0, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x80946Cu;
    {
        const bool branch_taken_0x80946c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x80946c) {
            ctx->pc = 0x809470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80946Cu;
            // 0x809470: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809450;
        }
    }
    ctx->pc = 0x809474u;
label_809474:
    // 0x809474: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x809474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x809478: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x809478u;
    {
        const bool branch_taken_0x809478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x809478) {
            ctx->pc = 0x80947Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809478u;
            // 0x80947c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809490u;
            goto label_809490;
        }
    }
    ctx->pc = 0x809480u;
    // 0x809480: 0x56800003  bnel        $s4, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x809480u;
    {
        const bool branch_taken_0x809480 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x809480) {
            ctx->pc = 0x809484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809480u;
            // 0x809484: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809490u;
            goto label_809490;
        }
    }
    ctx->pc = 0x809488u;
    // 0x809488: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x809488u;
    {
        const bool branch_taken_0x809488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809488u;
        // 0x80948c: 0xa62000f8  sh          $zero, 0xF8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 248), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809488) {
            ctx->pc = 0x809650u;
            goto label_809650;
        }
    }
    ctx->pc = 0x809490u;
label_809490:
    // 0x809490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x809490u;
    {
        const bool branch_taken_0x809490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809490u;
        // 0x809494: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809490) {
            ctx->pc = 0x80949Cu;
            goto label_80949c;
        }
    }
    ctx->pc = 0x809498u;
label_809498:
    // 0x809498: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x809498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80949c:
    // 0x80949c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x80949cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x8094a0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x8094a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8094a4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x8094A4u;
    {
        const bool branch_taken_0x8094a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8094A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8094A4u;
        // 0x8094a8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8094a4) {
            ctx->pc = 0x8094E0u;
            goto label_8094e0;
        }
    }
    ctx->pc = 0x8094ACu;
    // 0x8094ac: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x8094acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x8094b0: 0xc201ede  jal         func_807B78
    ctx->pc = 0x8094B0u;
    SET_GPR_U32(ctx, 31, 0x8094B8u);
    ctx->pc = 0x8094B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8094B0u;
    // 0x8094b4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x807B78u, 0x8094B0u, 0x8094B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8094B8u;
label_8094b8:
    // 0x8094b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8094b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8094bc: 0x73102b  sltu        $v0, $v1, $s3
    ctx->pc = 0x8094bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x8094c0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x8094C0u;
    {
        const bool branch_taken_0x8094c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8094C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8094C0u;
        // 0x8094c4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8094c0) {
            ctx->pc = 0x809498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809498;
        }
    }
    ctx->pc = 0x8094C8u;
    // 0x8094c8: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x8094c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8094cc: 0x8fb70004  lw          $s7, 0x4($sp)
    ctx->pc = 0x8094ccu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8094d0: 0x1660fff1  bnez        $s3, . + 4 + (-0xF << 2)
    ctx->pc = 0x8094D0u;
    {
        const bool branch_taken_0x8094d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x8094D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8094D0u;
        // 0x8094d4: 0x8fbe0000  lw          $fp, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8094d0) {
            ctx->pc = 0x809498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809498;
        }
    }
    ctx->pc = 0x8094D8u;
    // 0x8094d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8094d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8094dc: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x8094dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_8094e0:
    // 0x8094e0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x8094e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x8094e4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8094E4u;
    {
        const bool branch_taken_0x8094e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8094e4) {
            ctx->pc = 0x8094E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8094E4u;
            // 0x8094e8: 0xae370058  sw          $s7, 0x58($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8094FCu;
            goto label_8094fc;
        }
    }
    ctx->pc = 0x8094ECu;
    // 0x8094ec: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x8094ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x8094f0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8094F0u;
    {
        const bool branch_taken_0x8094f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8094f0) {
            ctx->pc = 0x8094F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8094F0u;
            // 0x8094f4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809508u;
            goto label_809508;
        }
    }
    ctx->pc = 0x8094F8u;
    // 0x8094f8: 0xae370058  sw          $s7, 0x58($s1)
    ctx->pc = 0x8094f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 23));
label_8094fc:
    // 0x8094fc: 0xae3e0080  sw          $fp, 0x80($s1)
    ctx->pc = 0x8094fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 30));
    // 0x809500: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x809500u;
    {
        const bool branch_taken_0x809500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809500u;
        // 0x809504: 0xa62000f8  sh          $zero, 0xF8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 248), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809500) {
            ctx->pc = 0x809650u;
            goto label_809650;
        }
    }
    ctx->pc = 0x809508u;
label_809508:
    // 0x809508: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x809508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80950c: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x80950cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x809510: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x809510u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x809514: 0xc201f58  jal         func_807D60
    ctx->pc = 0x809514u;
    SET_GPR_U32(ctx, 31, 0x80951Cu);
    ctx->pc = 0x809518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809514u;
    // 0x809518: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x807D60u, 0x809514u, 0x80951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80951Cu;
label_80951c:
    // 0x80951c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x80951cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809520: 0x16a0004c  bnez        $s5, . + 4 + (0x4C << 2)
    ctx->pc = 0x809520u;
    {
        const bool branch_taken_0x809520 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x809524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809520u;
        // 0x809524: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809520) {
            ctx->pc = 0x809654u;
            goto label_809654;
        }
    }
    ctx->pc = 0x809528u;
    // 0x809528: 0x56e00026  bnel        $s7, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x809528u;
    {
        const bool branch_taken_0x809528 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x809528) {
            ctx->pc = 0x80952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809528u;
            // 0x80952c: 0xae370058  sw          $s7, 0x58($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8095C4u;
            goto label_8095c4;
        }
    }
    ctx->pc = 0x809530u;
    // 0x809530: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x809530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x809534: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x809534u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x809538: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x809538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80953c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x80953Cu;
    {
        const bool branch_taken_0x80953c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x809540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80953Cu;
        // 0x809540: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80953c) {
            ctx->pc = 0x809610u;
            goto label_809610;
        }
    }
    ctx->pc = 0x809544u;
    // 0x809544: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x809544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_809548:
    // 0x809548: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x809548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x80954c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x80954cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x809550: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x809550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x809554: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x809554u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x809558: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x809558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x80955c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80955cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x809560: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x809560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x809564: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x809564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x809568: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x809568u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x80956c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80956cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x809570: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x809570u;
    {
        const bool branch_taken_0x809570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x809574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809570u;
        // 0x809574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809570) {
            ctx->pc = 0x80957Cu;
            goto label_80957c;
        }
    }
    ctx->pc = 0x809578u;
    // 0x809578: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x809578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80957c:
    // 0x80957c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80957cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x809580: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x809580u;
    {
        const bool branch_taken_0x809580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x809580) {
            ctx->pc = 0x809584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809580u;
            // 0x809584: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8095A4u;
            goto label_8095a4;
        }
    }
    ctx->pc = 0x809588u;
    // 0x809588: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x809588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80958c: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x80958Cu;
    SET_GPR_U32(ctx, 31, 0x809594u);
    ctx->pc = 0x809590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80958Cu;
    // 0x809590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x80958Cu, 0x809594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809594u;
label_809594:
    // 0x809594: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x809594u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809598: 0x16a0001f  bnez        $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x809598u;
    {
        const bool branch_taken_0x809598 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x809598) {
            ctx->pc = 0x809618u;
            goto label_809618;
        }
    }
    ctx->pc = 0x8095A0u;
    // 0x8095a0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x8095a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8095a4:
    // 0x8095a4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x8095a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8095a8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x8095a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x8095ac: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x8095acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x8095b0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x8095b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8095b4: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x8095B4u;
    {
        const bool branch_taken_0x8095b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8095b4) {
            ctx->pc = 0x8095B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8095B4u;
            // 0x8095b8: 0x8ca20020  lw          $v0, 0x20($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809548;
        }
    }
    ctx->pc = 0x8095BCu;
    // 0x8095bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x8095BCu;
    {
        const bool branch_taken_0x8095bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8095bc) {
            ctx->pc = 0x809610u;
            goto label_809610;
        }
    }
    ctx->pc = 0x8095C4u;
label_8095c4:
    // 0x8095c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8095c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8095c8: 0xae3e0080  sw          $fp, 0x80($s1)
    ctx->pc = 0x8095c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 30));
    // 0x8095cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8095ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8095d0: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x8095D0u;
    SET_GPR_U32(ctx, 31, 0x8095D8u);
    ctx->pc = 0x8095D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8095D0u;
    // 0x8095d4: 0xa62000f8  sh          $zero, 0xF8($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 248), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x8095D0u, 0x8095D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8095D8u;
label_8095d8:
    // 0x8095d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8095D8u;
    {
        const bool branch_taken_0x8095d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8095DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8095D8u;
        // 0x8095dc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8095d8) {
            ctx->pc = 0x8095ECu;
            goto label_8095ec;
        }
    }
    ctx->pc = 0x8095E0u;
label_8095e0:
    // 0x8095e0: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x8095E0u;
    SET_GPR_U32(ctx, 31, 0x8095E8u);
    ctx->pc = 0x8095E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8095E0u;
    // 0x8095e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x8095E0u, 0x8095E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8095E8u;
label_8095e8:
    // 0x8095e8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8095e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8095ec:
    // 0x8095ec: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x8095ECu;
    {
        const bool branch_taken_0x8095ec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x8095F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8095ECu;
        // 0x8095f0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8095ec) {
            ctx->pc = 0x809608u;
            goto label_809608;
        }
    }
    ctx->pc = 0x8095F4u;
    // 0x8095f4: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x8095F4u;
    SET_GPR_U32(ctx, 31, 0x8095FCu);
    ctx->pc = 0x8095F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8095F4u;
    // 0x8095f8: 0x962500f8  lhu         $a1, 0xF8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x8095F4u, 0x8095FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8095FCu;
label_8095fc:
    // 0x8095fc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8095fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809600: 0x12a0fff7  beqz        $s5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x809600u;
    {
        const bool branch_taken_0x809600 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x809604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809600u;
        // 0x809604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809600) {
            ctx->pc = 0x8095E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8095e0;
        }
    }
    ctx->pc = 0x809608u;
label_809608:
    // 0x809608: 0x3aa20017  xori        $v0, $s5, 0x17
    ctx->pc = 0x809608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)23);
    // 0x80960c: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x80960cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_809610:
    // 0x809610: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x809610u;
    {
        const bool branch_taken_0x809610 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x809614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809610u;
        // 0x809614: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809610) {
            ctx->pc = 0x809638u;
            goto label_809638;
        }
    }
    ctx->pc = 0x809618u;
label_809618:
    // 0x809618: 0xc2011d4  jal         func_804750
    ctx->pc = 0x809618u;
    SET_GPR_U32(ctx, 31, 0x809620u);
    ctx->pc = 0x80961Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809618u;
    // 0x80961c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804750u, 0x809618u, 0x809620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809620u;
label_809620:
    // 0x809620: 0xae2000a8  sw          $zero, 0xA8($s1)
    ctx->pc = 0x809620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 0));
    // 0x809624: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x809624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x809628: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x809628u;
    {
        const bool branch_taken_0x809628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809628u;
        // 0x80962c: 0xa62000f8  sh          $zero, 0xF8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 248), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809628) {
            ctx->pc = 0x809650u;
            goto label_809650;
        }
    }
    ctx->pc = 0x809630u;
label_809630:
    // 0x809630: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x809630u;
    {
        const bool branch_taken_0x809630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809630u;
        // 0x809634: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809630) {
            ctx->pc = 0x809654u;
            goto label_809654;
        }
    }
    ctx->pc = 0x809638u;
label_809638:
    // 0x809638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x809638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80963c: 0xa62000f8  sh          $zero, 0xF8($s1)
    ctx->pc = 0x80963cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 248), (uint16_t)GPR_U32(ctx, 0));
    // 0x809640: 0x24440034  addiu       $a0, $v0, 0x34
    ctx->pc = 0x809640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x809644: 0xc200d4c  jal         func_803530
    ctx->pc = 0x809644u;
    SET_GPR_U32(ctx, 31, 0x80964Cu);
    ctx->pc = 0x809648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809644u;
    // 0x809648: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x809644u, 0x80964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80964Cu;
label_80964c:
    // 0x80964c: 0xae2200a8  sw          $v0, 0xA8($s1)
    ctx->pc = 0x80964cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
label_809650:
    // 0x809650: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x809650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_809654:
    // 0x809654: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x809654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x809658: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x809658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x80965c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x80965cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x809660: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x809660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x809664: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x809664u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x809668: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x809668u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80966c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x80966cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x809670: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x809670u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x809674: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x809674u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x809678: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x809678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80967c: 0x3e00008  jr          $ra
    ctx->pc = 0x80967Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80967Cu;
        // 0x809680: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80967Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x809684u;
    // 0x809684: 0x0  nop
    ctx->pc = 0x809684u;
    // NOP
}
