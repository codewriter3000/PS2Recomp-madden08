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

// Function: sub_0064F910
// Address: 0x64f910 - 0x64fa18
void sub_0064F910_0x64f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064F910_0x64f910");
#endif

    switch (ctx->pc) {
        case 0x64f938u: goto label_64f938;
        case 0x64f944u: goto label_64f944;
        case 0x64f94cu: goto label_64f94c;
        case 0x64f960u: goto label_64f960;
        case 0x64f968u: goto label_64f968;
        case 0x64f980u: goto label_64f980;
        case 0x64f9d4u: goto label_64f9d4;
        case 0x64f9dcu: goto label_64f9dc;
        case 0x64f9f4u: goto label_64f9f4;
        default: break;
    }

    ctx->pc = 0x64f910u;

    // 0x64f910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x64f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x64f914: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x64f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x64f918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x64f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x64f91c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64f91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f920: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x64f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x64f924: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x64f924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f928: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x64F928u;
    {
        const bool branch_taken_0x64f928 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F928u;
        // 0x64f92c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f928) {
            ctx->pc = 0x64F9F8u;
            goto label_64f9f8;
        }
    }
    ctx->pc = 0x64F930u;
    // 0x64f930: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64F930u;
    SET_GPR_U32(ctx, 31, 0x64F938u);
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64F930u, 0x64F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F938u;
label_64f938:
    // 0x64f938: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x64f938u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x64f93c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F93Cu;
    SET_GPR_U32(ctx, 31, 0x64F944u);
    ctx->pc = 0x64F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F93Cu;
    // 0x64f940: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F93Cu, 0x64F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F944u;
label_64f944:
    // 0x64f944: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F944u;
    SET_GPR_U32(ctx, 31, 0x64F94Cu);
    ctx->pc = 0x64F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F944u;
    // 0x64f948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F944u, 0x64F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F94Cu;
label_64f94c:
    // 0x64f94c: 0x1051002b  beq         $v0, $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x64F94Cu;
    {
        const bool branch_taken_0x64f94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x64F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F94Cu;
        // 0x64f950: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f94c) {
            ctx->pc = 0x64F9FCu;
            goto label_64f9fc;
        }
    }
    ctx->pc = 0x64F954u;
    // 0x64f954: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64f954u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64f958: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F958u;
    SET_GPR_U32(ctx, 31, 0x64F960u);
    ctx->pc = 0x64F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F958u;
    // 0x64f95c: 0x26107a08  addiu       $s0, $s0, 0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F958u, 0x64F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F960u;
label_64f960:
    // 0x64f960: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F960u;
    SET_GPR_U32(ctx, 31, 0x64F968u);
    ctx->pc = 0x64F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F960u;
    // 0x64f964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F960u, 0x64F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F968u;
label_64f968:
    // 0x64f968: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64f968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f96c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64f96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f974: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x64f974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F978u;
    SET_GPR_U32(ctx, 31, 0x64F980u);
    ctx->pc = 0x64F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F978u;
    // 0x64f97c: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F978u, 0x64F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F980u;
label_64f980:
    // 0x64f980: 0x121027  nor         $v0, $zero, $s2
    ctx->pc = 0x64f980u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
    // 0x64f984: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x64f984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64f988: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x64f988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f98c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x64f98cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64f990: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F990u;
    {
        const bool branch_taken_0x64f990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F990u;
        // 0x64f994: 0x721021  addu        $v0, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f990) {
            ctx->pc = 0x64F9A0u;
            goto label_64f9a0;
        }
    }
    ctx->pc = 0x64F998u;
    // 0x64f998: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64F998u;
    {
        const bool branch_taken_0x64f998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F998u;
        // 0x64f99c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f998) {
            ctx->pc = 0x64F9A4u;
            goto label_64f9a4;
        }
    }
    ctx->pc = 0x64F9A0u;
label_64f9a0:
    // 0x64f9a0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x64f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_64f9a4:
    // 0x64f9a4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x64f9a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64f9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64f9ac: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x64f9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x64f9b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64F9B0u;
    {
        const bool branch_taken_0x64f9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F9B0u;
        // 0x64f9b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f9b0) {
            ctx->pc = 0x64F9C4u;
            goto label_64f9c4;
        }
    }
    ctx->pc = 0x64F9B8u;
    // 0x64f9b8: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x64f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x64f9bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64F9BCu;
    {
        const bool branch_taken_0x64f9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F9BCu;
        // 0x64f9c0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f9bc) {
            ctx->pc = 0x64F9C8u;
            goto label_64f9c8;
        }
    }
    ctx->pc = 0x64F9C4u;
label_64f9c4:
    // 0x64f9c4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x64f9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_64f9c8:
    // 0x64f9c8: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64f9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64f9cc: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64F9CCu;
    SET_GPR_U32(ctx, 31, 0x64F9D4u);
    ctx->pc = 0x64F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F9CCu;
    // 0x64f9d0: 0x26107a48  addiu       $s0, $s0, 0x7A48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64F9CCu, 0x64F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F9D4u;
label_64f9d4:
    // 0x64f9d4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64F9D4u;
    SET_GPR_U32(ctx, 31, 0x64F9DCu);
    ctx->pc = 0x64F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F9D4u;
    // 0x64f9d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64F9D4u, 0x64F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F9DCu;
label_64f9dc:
    // 0x64f9dc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x64f9dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x64f9e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64f9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f9e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x64f9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64f9e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64f9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f9ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F9ECu;
    SET_GPR_U32(ctx, 31, 0x64F9F4u);
    ctx->pc = 0x64F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F9ECu;
    // 0x64f9f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F9ECu, 0x64F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F9F4u;
label_64f9f4:
    // 0x64f9f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f9f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64f9f8:
    // 0x64f9f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64f9f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64f9fc:
    // 0x64f9fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x64f9fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64fa00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x64fa00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64fa04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x64fa04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64fa08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x64fa08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64fa0c: 0x3e00008  jr          $ra
    ctx->pc = 0x64FA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FA0Cu;
        // 0x64fa10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64FA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64FA14u;
    // 0x64fa14: 0x0  nop
    ctx->pc = 0x64fa14u;
    // NOP
}
