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

// Function: sub_002AF418
// Address: 0x2af418 - 0x2af538
void sub_002AF418_0x2af418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AF418_0x2af418");
#endif

    switch (ctx->pc) {
        case 0x2af480u: goto label_2af480;
        case 0x2af4a0u: goto label_2af4a0;
        case 0x2af4b0u: goto label_2af4b0;
        case 0x2af4d8u: goto label_2af4d8;
        case 0x2af4f8u: goto label_2af4f8;
        case 0x2af510u: goto label_2af510;
        default: break;
    }

    ctx->pc = 0x2af418u;

    // 0x2af418: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2af418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2af41c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2af41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2af420: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2af420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af424: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2af424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2af428: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2af428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2af42c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2af42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af430: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2af430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2af434: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af438: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2af438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2af43c: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x2af43cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2af440: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2af440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2af444: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2af444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af448: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2af448u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af44c: 0x27b20008  addiu       $s2, $sp, 0x8
    ctx->pc = 0x2af44cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2af450: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2af450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2af454: 0x24a5f538  addiu       $a1, $a1, -0xAC8
    ctx->pc = 0x2af454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964536));
    // 0x2af458: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2af458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2af45c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af460: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2af460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2af464: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2af464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af468: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2af468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2af46c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2af46cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af470: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2af470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af474: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2af474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF478u;
    SET_GPR_U32(ctx, 31, 0x2AF480u);
    ctx->pc = 0x2AF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF478u;
    // 0x2af47c: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF478u, 0x2AF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF480u;
label_2af480:
    // 0x2af480: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AF480u;
    {
        const bool branch_taken_0x2af480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF480u;
        // 0x2af484: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af480) {
            ctx->pc = 0x2AF4A8u;
            goto label_2af4a8;
        }
    }
    ctx->pc = 0x2AF488u;
    // 0x2af488: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2af488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2af48c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x2af48cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2af490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2af490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af494: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2af494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af498: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AF498u;
    SET_GPR_U32(ctx, 31, 0x2AF4A0u);
    ctx->pc = 0x2AF49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF498u;
    // 0x2af49c: 0x24a5fc28  addiu       $a1, $a1, -0x3D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AF498u, 0x2AF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF4A0u;
label_2af4a0:
    // 0x2af4a0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2AF4A0u;
    {
        const bool branch_taken_0x2af4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF4A0u;
        // 0x2af4a4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af4a0) {
            ctx->pc = 0x2AF514u;
            goto label_2af514;
        }
    }
    ctx->pc = 0x2AF4A8u;
label_2af4a8:
    // 0x2af4a8: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2AF4A8u;
    SET_GPR_U32(ctx, 31, 0x2AF4B0u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2AF4A8u, 0x2AF4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF4B0u;
label_2af4b0:
    // 0x2af4b0: 0x16620013  bne         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AF4B0u;
    {
        const bool branch_taken_0x2af4b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF4B0u;
        // 0x2af4b4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af4b0) {
            ctx->pc = 0x2AF500u;
            goto label_2af500;
        }
    }
    ctx->pc = 0x2AF4B8u;
    // 0x2af4b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af4bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2af4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af4c0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2af4c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af4c4: 0x24a5fc38  addiu       $a1, $a1, -0x3C8
    ctx->pc = 0x2af4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966328));
    // 0x2af4c8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2af4c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af4cc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2af4ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af4d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF4D0u;
    SET_GPR_U32(ctx, 31, 0x2AF4D8u);
    ctx->pc = 0x2AF4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF4D0u;
    // 0x2af4d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF4D0u, 0x2AF4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF4D8u;
label_2af4d8:
    // 0x2af4d8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2af4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2af4dc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2af4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2af4e0: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x2af4e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2af4e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2af4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af4e8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2af4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af4ec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2af4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af4f0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AF4F0u;
    SET_GPR_U32(ctx, 31, 0x2AF4F8u);
    ctx->pc = 0x2AF4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF4F0u;
    // 0x2af4f4: 0x24c6fc28  addiu       $a2, $a2, -0x3D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AF4F0u, 0x2AF4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF4F8u;
label_2af4f8:
    // 0x2af4f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AF4F8u;
    {
        const bool branch_taken_0x2af4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF4F8u;
        // 0x2af4fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af4f8) {
            ctx->pc = 0x2AF514u;
            goto label_2af514;
        }
    }
    ctx->pc = 0x2AF500u;
label_2af500:
    // 0x2af500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2af500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af504: 0x24a5d8c0  addiu       $a1, $a1, -0x2740
    ctx->pc = 0x2af504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957248));
    // 0x2af508: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AF508u;
    SET_GPR_U32(ctx, 31, 0x2AF510u);
    ctx->pc = 0x2AF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF508u;
    // 0x2af50c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AF508u, 0x2AF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF510u;
label_2af510:
    // 0x2af510: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2af510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2af514:
    // 0x2af514: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2af514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2af518: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2af518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2af51c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2af51cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2af520: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2af520u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af524: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2af524u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af528: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2af528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af52c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF52Cu;
        // 0x2af530: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF534u;
    // 0x2af534: 0x0  nop
    ctx->pc = 0x2af534u;
    // NOP
}
