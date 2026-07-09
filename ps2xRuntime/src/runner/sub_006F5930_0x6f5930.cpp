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

// Function: sub_006F5930
// Address: 0x6f5930 - 0x6f5b38
void sub_006F5930_0x6f5930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F5930_0x6f5930");
#endif

    switch (ctx->pc) {
        case 0x6f5954u: goto label_6f5954;
        case 0x6f59a4u: goto label_6f59a4;
        case 0x6f59d4u: goto label_6f59d4;
        case 0x6f59ecu: goto label_6f59ec;
        case 0x6f5a0cu: goto label_6f5a0c;
        case 0x6f5a40u: goto label_6f5a40;
        case 0x6f5a5cu: goto label_6f5a5c;
        case 0x6f5a64u: goto label_6f5a64;
        case 0x6f5abcu: goto label_6f5abc;
        case 0x6f5ad4u: goto label_6f5ad4;
        case 0x6f5af0u: goto label_6f5af0;
        default: break;
    }

    ctx->pc = 0x6f5930u;

    // 0x6f5930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f5930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f5934: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f5934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f5938: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f5938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f593c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f593cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f5940: 0x2412001c  addiu       $s2, $zero, 0x1C
    ctx->pc = 0x6f5940u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f5944: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f5944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f5948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f5948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f594c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F594Cu;
    SET_GPR_U32(ctx, 31, 0x6F5954u);
    ctx->pc = 0x6F5950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F594Cu;
    // 0x6f5950: 0x8f908360  lw          $s0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F594Cu, 0x6F5954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5954u;
label_6f5954:
    // 0x6f5954: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x6f5954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6f5958: 0x50430070  beql        $v0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x6F5958u;
    {
        const bool branch_taken_0x6f5958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6f5958) {
            ctx->pc = 0x6F595Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5958u;
            // 0x6f595c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5B1Cu;
            goto label_6f5b1c;
        }
    }
    ctx->pc = 0x6F5960u;
    // 0x6f5960: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F5960u;
    {
        const bool branch_taken_0x6f5960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5960u;
        // 0x6f5964: 0x8f83c744  lw          $v1, -0x38BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5960) {
            ctx->pc = 0x6F597Cu;
            goto label_6f597c;
        }
    }
    ctx->pc = 0x6F5968u;
    // 0x6f5968: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x6f5968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x6f596c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x6f596cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x6f5970: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x6F5970u;
    {
        const bool branch_taken_0x6f5970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5970u;
        // 0x6f5974: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5970) {
            ctx->pc = 0x6F5B1Cu;
            goto label_6f5b1c;
        }
    }
    ctx->pc = 0x6F5978u;
    // 0x6f5978: 0x8f83c744  lw          $v1, -0x38BC($gp)
    ctx->pc = 0x6f5978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952772)));
label_6f597c:
    // 0x6f597c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f597cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6f5980: 0x24427ff0  addiu       $v0, $v0, 0x7FF0
    ctx->pc = 0x6f5980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32752));
    // 0x6f5984: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6f5984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f5988: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x6f5988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f598c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x6f598cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f5990: 0x96320018  lhu         $s2, 0x18($s1)
    ctx->pc = 0x6f5990u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x6f5994: 0x12440058  beq         $s2, $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x6F5994u;
    {
        const bool branch_taken_0x6f5994 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5994u;
        // 0x6f5998: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5994) {
            ctx->pc = 0x6F5AF8u;
            goto label_6f5af8;
        }
    }
    ctx->pc = 0x6F599Cu;
    // 0x6f599c: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x6F599Cu;
    SET_GPR_U32(ctx, 31, 0x6F59A4u);
    ctx->pc = 0x6F59A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F599Cu;
    // 0x6f59a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x6F599Cu, 0x6F59A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F59A4u;
label_6f59a4:
    // 0x6f59a4: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x6F59A4u;
    {
        const bool branch_taken_0x6f59a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F59A4u;
        // 0x6f59a8: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f59a4) {
            ctx->pc = 0x6F5AF8u;
            goto label_6f5af8;
        }
    }
    ctx->pc = 0x6F59ACu;
    // 0x6f59ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f59acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f59b0: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x6f59b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x6f59b4: 0x2442d890  addiu       $v0, $v0, -0x2770
    ctx->pc = 0x6f59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957200));
    // 0x6f59b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f59b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f59bc: 0x94730000  lhu         $s3, 0x0($v1)
    ctx->pc = 0x6f59bcu;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f59c0: 0x2e62001e  sltiu       $v0, $s3, 0x1E
    ctx->pc = 0x6f59c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x6f59c4: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x6F59C4u;
    {
        const bool branch_taken_0x6f59c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F59C4u;
        // 0x6f59c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f59c4) {
            ctx->pc = 0x6F5AF4u;
            goto label_6f5af4;
        }
    }
    ctx->pc = 0x6F59CCu;
    // 0x6f59cc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6F59CCu;
    SET_GPR_U32(ctx, 31, 0x6F59D4u);
    ctx->pc = 0x6F59D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F59CCu;
    // 0x6f59d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F59CCu, 0x6F59D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F59D4u;
label_6f59d4:
    // 0x6f59d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f59d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f59d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6f59d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f59dc: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F59DCu;
    {
        const bool branch_taken_0x6f59dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F59DCu;
        // 0x6f59e0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f59dc) {
            ctx->pc = 0x6F59F4u;
            goto label_6f59f4;
        }
    }
    ctx->pc = 0x6F59E4u;
    // 0x6f59e4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6F59E4u;
    SET_GPR_U32(ctx, 31, 0x6F59ECu);
    ctx->pc = 0x6F59E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F59E4u;
    // 0x6f59e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F59E4u, 0x6F59ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F59ECu;
label_6f59ec:
    // 0x6f59ec: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F59ECu;
    {
        const bool branch_taken_0x6f59ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6F59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F59ECu;
        // 0x6f59f0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f59ec) {
            ctx->pc = 0x6F59FCu;
            goto label_6f59fc;
        }
    }
    ctx->pc = 0x6F59F4u;
label_6f59f4:
    // 0x6f59f4: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F59F4u;
    {
        const bool branch_taken_0x6f59f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f59f4) {
            ctx->pc = 0x6F5A04u;
            goto label_6f5a04;
        }
    }
    ctx->pc = 0x6F59FCu;
label_6f59fc:
    // 0x6f59fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6F59FCu;
    {
        const bool branch_taken_0x6f59fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F59FCu;
        // 0x6f5a00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f59fc) {
            ctx->pc = 0x6F5A40u;
            goto label_6f5a40;
        }
    }
    ctx->pc = 0x6F5A04u;
label_6f5a04:
    // 0x6f5a04: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x6F5A04u;
    SET_GPR_U32(ctx, 31, 0x6F5A0Cu);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x6F5A04u, 0x6F5A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5A0Cu;
label_6f5a0c:
    // 0x6f5a0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f5a0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f5a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f5a14: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F5A14u;
    {
        const bool branch_taken_0x6f5a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f5a14) {
            ctx->pc = 0x6F5A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5A14u;
            // 0x6f5a18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5A40u;
            goto label_6f5a40;
        }
    }
    ctx->pc = 0x6F5A1Cu;
    // 0x6f5a1c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F5A1Cu;
    {
        const bool branch_taken_0x6f5a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5A1Cu;
        // 0x6f5a20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5a1c) {
            ctx->pc = 0x6F5A34u;
            goto label_6f5a34;
        }
    }
    ctx->pc = 0x6F5A24u;
    // 0x6f5a24: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F5A24u;
    {
        const bool branch_taken_0x6f5a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f5a24) {
            ctx->pc = 0x6F5A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5A24u;
            // 0x6f5a28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5A40u;
            goto label_6f5a40;
        }
    }
    ctx->pc = 0x6F5A2Cu;
    // 0x6f5a2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F5A2Cu;
    {
        const bool branch_taken_0x6f5a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5a2c) {
            ctx->pc = 0x6F5A40u;
            goto label_6f5a40;
        }
    }
    ctx->pc = 0x6F5A34u;
label_6f5a34:
    // 0x6f5a34: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6f5a34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f5a38: 0xc1bdb46  jal         func_6F6D18
    ctx->pc = 0x6F5A38u;
    SET_GPR_U32(ctx, 31, 0x6F5A40u);
    ctx->pc = 0x6F5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5A38u;
    // 0x6f5a3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D18u, 0x6F5A38u, 0x6F5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5A40u;
label_6f5a40:
    // 0x6f5a40: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x6F5A40u;
    {
        const bool branch_taken_0x6f5a40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5A40u;
        // 0x6f5a44: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5a40) {
            ctx->pc = 0x6F5AF4u;
            goto label_6f5af4;
        }
    }
    ctx->pc = 0x6F5A48u;
    // 0x6f5a48: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x6f5a48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x6f5a4c: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x6f5a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6f5a50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f5a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5a54: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x6F5A54u;
    SET_GPR_U32(ctx, 31, 0x6F5A5Cu);
    ctx->pc = 0x6F5A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5A54u;
    // 0x6f5a58: 0x8e280000  lw          $t0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x6F5A54u, 0x6F5A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5A5Cu;
label_6f5a5c:
    // 0x6f5a5c: 0xc1bd486  jal         func_6F5218
    ctx->pc = 0x6F5A5Cu;
    SET_GPR_U32(ctx, 31, 0x6F5A64u);
    ctx->pc = 0x6F5218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5218u, 0x6F5A5Cu, 0x6F5A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5A64u;
label_6f5a64:
    // 0x6f5a64: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x6f5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x6f5a68: 0x2462fffd  addiu       $v0, $v1, -0x3
    ctx->pc = 0x6f5a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x6f5a6c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f5a6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f5a70: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F5A70u;
    {
        const bool branch_taken_0x6f5a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5A70u;
        // 0x6f5a74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5a70) {
            ctx->pc = 0x6F5ADCu;
            goto label_6f5adc;
        }
    }
    ctx->pc = 0x6F5A78u;
    // 0x6f5a78: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F5A78u;
    {
        const bool branch_taken_0x6f5a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5A78u;
        // 0x6f5a7c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5a78) {
            ctx->pc = 0x6F5AACu;
            goto label_6f5aac;
        }
    }
    ctx->pc = 0x6F5A80u;
    // 0x6f5a80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F5A80u;
    {
        const bool branch_taken_0x6f5a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5A80u;
        // 0x6f5a84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5a80) {
            ctx->pc = 0x6F5A98u;
            goto label_6f5a98;
        }
    }
    ctx->pc = 0x6F5A88u;
    // 0x6f5a88: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F5A88u;
    {
        const bool branch_taken_0x6f5a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f5a88) {
            ctx->pc = 0x6F5A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5A88u;
            // 0x6f5a8c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5AB4u;
            goto label_6f5ab4;
        }
    }
    ctx->pc = 0x6F5A90u;
    // 0x6f5a90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6F5A90u;
    {
        const bool branch_taken_0x6f5a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5a90) {
            ctx->pc = 0x6F5AB4u;
            goto label_6f5ab4;
        }
    }
    ctx->pc = 0x6F5A98u;
label_6f5a98:
    // 0x6f5a98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6f5a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6f5a9c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F5A9Cu;
    {
        const bool branch_taken_0x6f5a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5A9Cu;
        // 0x6f5aa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5a9c) {
            ctx->pc = 0x6F5AB0u;
            goto label_6f5ab0;
        }
    }
    ctx->pc = 0x6F5AA4u;
    // 0x6f5aa4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F5AA4u;
    {
        const bool branch_taken_0x6f5aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5aa4) {
            ctx->pc = 0x6F5AB4u;
            goto label_6f5ab4;
        }
    }
    ctx->pc = 0x6F5AACu;
label_6f5aac:
    // 0x6f5aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f5aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5ab0:
    // 0x6f5ab0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f5ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6f5ab4:
    // 0x6f5ab4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6F5AB4u;
    SET_GPR_U32(ctx, 31, 0x6F5ABCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6F5AB4u, 0x6F5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5ABCu;
label_6f5abc:
    // 0x6f5abc: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x6f5abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x6f5ac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f5ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5ac4: 0x34a5005f  ori         $a1, $a1, 0x5F
    ctx->pc = 0x6f5ac4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)95);
    // 0x6f5ac8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f5ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f5acc: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x6F5ACCu;
    SET_GPR_U32(ctx, 31, 0x6F5AD4u);
    ctx->pc = 0x6F5AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5ACCu;
    // 0x6f5ad0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x6F5ACCu, 0x6F5AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5AD4u;
label_6f5ad4:
    // 0x6f5ad4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F5AD4u;
    {
        const bool branch_taken_0x6f5ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5AD4u;
        // 0x6f5ad8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5ad4) {
            ctx->pc = 0x6F5AF4u;
            goto label_6f5af4;
        }
    }
    ctx->pc = 0x6F5ADCu;
label_6f5adc:
    // 0x6f5adc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6f5adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5ae0: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x6f5ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6f5ae4: 0x24061964  addiu       $a2, $zero, 0x1964
    ctx->pc = 0x6f5ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6500));
    // 0x6f5ae8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x6F5AE8u;
    SET_GPR_U32(ctx, 31, 0x6F5AF0u);
    ctx->pc = 0x6F5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5AE8u;
    // 0x6f5aec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x6F5AE8u, 0x6F5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5AF0u;
label_6f5af0:
    // 0x6f5af0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x6f5af0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_6f5af4:
    // 0x6f5af4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6f5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f5af8:
    // 0x6f5af8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6f5af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f5afc: 0x240307d1  addiu       $v1, $zero, 0x7D1
    ctx->pc = 0x6f5afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2001));
    // 0x6f5b00: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x6f5b00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x6f5b04: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x6f5b04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x6f5b08: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x6f5b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x6f5b0c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x6f5b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x6f5b10: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x6f5b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x6f5b14: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x6f5b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x6f5b18: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f5b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6f5b1c:
    // 0x6f5b1c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f5b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f5b20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f5b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f5b24: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f5b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f5b28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f5b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5B2Cu;
        // 0x6f5b30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5B34u;
    // 0x6f5b34: 0x0  nop
    ctx->pc = 0x6f5b34u;
    // NOP
}
