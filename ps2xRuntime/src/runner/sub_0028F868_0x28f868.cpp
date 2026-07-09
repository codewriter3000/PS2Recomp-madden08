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

// Function: sub_0028F868
// Address: 0x28f868 - 0x28fab0
void sub_0028F868_0x28f868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F868_0x28f868");
#endif

    switch (ctx->pc) {
        case 0x28f8b4u: goto label_28f8b4;
        case 0x28f8dcu: goto label_28f8dc;
        case 0x28f8f8u: goto label_28f8f8;
        case 0x28f944u: goto label_28f944;
        case 0x28f97cu: goto label_28f97c;
        case 0x28f9a4u: goto label_28f9a4;
        case 0x28f9e0u: goto label_28f9e0;
        case 0x28f9e8u: goto label_28f9e8;
        case 0x28f9fcu: goto label_28f9fc;
        case 0x28fa0cu: goto label_28fa0c;
        case 0x28fa28u: goto label_28fa28;
        case 0x28fa44u: goto label_28fa44;
        case 0x28fa88u: goto label_28fa88;
        default: break;
    }

    ctx->pc = 0x28f868u;

    // 0x28f868: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28f868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28f86c: 0x8f82f8b0  lw          $v0, -0x750($gp)
    ctx->pc = 0x28f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
    // 0x28f870: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28f874: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28f874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28f878: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x28f878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f87c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28f87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28f880: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x28f880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f884: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x28f884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x28f888: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28f888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f88c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x28f88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x28f890: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x28f890u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28f894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28f898: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28F898u;
    {
        const bool branch_taken_0x28f898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x28F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F898u;
        // 0x28f89c: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f898) {
            ctx->pc = 0x28F8B4u;
            goto label_28f8b4;
        }
    }
    ctx->pc = 0x28F8A0u;
    // 0x28f8a0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x28f8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28f8a4: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x28f8a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28f8a8: 0x248469b8  addiu       $a0, $a0, 0x69B8
    ctx->pc = 0x28f8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27064));
    // 0x28f8ac: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28F8ACu;
    SET_GPR_U32(ctx, 31, 0x28F8B4u);
    ctx->pc = 0x28F8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F8ACu;
    // 0x28f8b0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28F8ACu, 0x28F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F8B4u;
label_28f8b4:
    // 0x28f8b4: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x28F8B4u;
    {
        const bool branch_taken_0x28f8b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8B4u;
        // 0x28f8b8: 0x9782f8d2  lhu         $v0, -0x72E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965458)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8b4) {
            ctx->pc = 0x28F91Cu;
            goto label_28f91c;
        }
    }
    ctx->pc = 0x28F8BCu;
    // 0x28f8bc: 0x5040003b  beql        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x28F8BCu;
    {
        const bool branch_taken_0x28f8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f8bc) {
            ctx->pc = 0x28F8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F8BCu;
            // 0x28f8c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F9ACu;
            goto label_28f9ac;
        }
    }
    ctx->pc = 0x28F8C4u;
    // 0x28f8c4: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F8C4u;
    {
        const bool branch_taken_0x28f8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x28F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8C4u;
        // 0x28f8c8: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8c4) {
            ctx->pc = 0x28F8E4u;
            goto label_28f8e4;
        }
    }
    ctx->pc = 0x28F8CCu;
    // 0x28f8cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f8d0: 0x24845be8  addiu       $a0, $a0, 0x5BE8
    ctx->pc = 0x28f8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x28f8d4: 0xc07534c  jal         func_1D4D30
    ctx->pc = 0x28F8D4u;
    SET_GPR_U32(ctx, 31, 0x28F8DCu);
    ctx->pc = 0x28F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F8D4u;
    // 0x28f8d8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D30u, 0x28F8D4u, 0x28F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F8DCu;
label_28f8dc:
    // 0x28f8dc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x28F8DCu;
    {
        const bool branch_taken_0x28f8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8DCu;
        // 0x28f8e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8dc) {
            ctx->pc = 0x28F9ACu;
            goto label_28f9ac;
        }
    }
    ctx->pc = 0x28F8E4u;
label_28f8e4:
    // 0x28f8e4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28F8E4u;
    {
        const bool branch_taken_0x28f8e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8E4u;
        // 0x28f8e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8e4) {
            ctx->pc = 0x28F900u;
            goto label_28f900;
        }
    }
    ctx->pc = 0x28F8ECu;
    // 0x28f8ec: 0x24845be8  addiu       $a0, $a0, 0x5BE8
    ctx->pc = 0x28f8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x28f8f0: 0xc0753a0  jal         func_1D4E80
    ctx->pc = 0x28F8F0u;
    SET_GPR_U32(ctx, 31, 0x28F8F8u);
    ctx->pc = 0x28F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F8F0u;
    // 0x28f8f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E80u, 0x28F8F0u, 0x28F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F8F8u;
label_28f8f8:
    // 0x28f8f8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x28F8F8u;
    {
        const bool branch_taken_0x28f8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8F8u;
        // 0x28f8fc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8f8) {
            ctx->pc = 0x28F9A8u;
            goto label_28f9a8;
        }
    }
    ctx->pc = 0x28F900u;
label_28f900:
    // 0x28f900: 0x1611002a  bne         $s0, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x28F900u;
    {
        const bool branch_taken_0x28f900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x28F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F900u;
        // 0x28f904: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f900) {
            ctx->pc = 0x28F9ACu;
            goto label_28f9ac;
        }
    }
    ctx->pc = 0x28F908u;
    // 0x28f908: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28f908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28f90c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x28f90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f910: 0x24845be8  addiu       $a0, $a0, 0x5BE8
    ctx->pc = 0x28f910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x28f914: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x28F914u;
    {
        const bool branch_taken_0x28f914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F914u;
        // 0x28f918: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f914) {
            ctx->pc = 0x28F99Cu;
            goto label_28f99c;
        }
    }
    ctx->pc = 0x28F91Cu;
label_28f91c:
    // 0x28f91c: 0x16510023  bne         $s2, $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x28F91Cu;
    {
        const bool branch_taken_0x28f91c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x28F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F91Cu;
        // 0x28f920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f91c) {
            ctx->pc = 0x28F9ACu;
            goto label_28f9ac;
        }
    }
    ctx->pc = 0x28F924u;
    // 0x28f924: 0x9782f8d0  lhu         $v0, -0x730($gp)
    ctx->pc = 0x28f924u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965456)));
    // 0x28f928: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x28F928u;
    {
        const bool branch_taken_0x28f928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f928) {
            ctx->pc = 0x28F92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F928u;
            // 0x28f92c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F9ACu;
            goto label_28f9ac;
        }
    }
    ctx->pc = 0x28F930u;
    // 0x28f930: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x28F930u;
    {
        const bool branch_taken_0x28f930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x28F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F930u;
        // 0x28f934: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f930) {
            ctx->pc = 0x28F968u;
            goto label_28f968;
        }
    }
    ctx->pc = 0x28F938u;
    // 0x28f938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28f938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f93c: 0xc07534c  jal         func_1D4D30
    ctx->pc = 0x28F93Cu;
    SET_GPR_U32(ctx, 31, 0x28F944u);
    ctx->pc = 0x28F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F93Cu;
    // 0x28f940: 0x24845be8  addiu       $a0, $a0, 0x5BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D30u, 0x28F93Cu, 0x28F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F944u;
label_28f944:
    // 0x28f944: 0x8f83f8bc  lw          $v1, -0x744($gp)
    ctx->pc = 0x28f944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x28f948: 0x8f82f8c8  lw          $v0, -0x738($gp)
    ctx->pc = 0x28f948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28f94c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x28F94Cu;
    {
        const bool branch_taken_0x28f94c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F94Cu;
        // 0x28f950: 0x8f82f8cc  lw          $v0, -0x734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f94c) {
            ctx->pc = 0x28F9A4u;
            goto label_28f9a4;
        }
    }
    ctx->pc = 0x28F954u;
    // 0x28f954: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x28F954u;
    {
        const bool branch_taken_0x28f954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28f954) {
            ctx->pc = 0x28F958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F954u;
            // 0x28f958: 0xaf83f8c8  sw          $v1, -0x738($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965448), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F9A4u;
            goto label_28f9a4;
        }
    }
    ctx->pc = 0x28F95Cu;
    // 0x28f95c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28f960: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x28F960u;
    {
        const bool branch_taken_0x28f960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F960u;
        // 0x28f964: 0xaf82f8c8  sw          $v0, -0x738($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f960) {
            ctx->pc = 0x28F9A4u;
            goto label_28f9a4;
        }
    }
    ctx->pc = 0x28F968u;
label_28f968:
    // 0x28f968: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28F968u;
    {
        const bool branch_taken_0x28f968 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F968u;
        // 0x28f96c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f968) {
            ctx->pc = 0x28F984u;
            goto label_28f984;
        }
    }
    ctx->pc = 0x28F970u;
    // 0x28f970: 0x24845be8  addiu       $a0, $a0, 0x5BE8
    ctx->pc = 0x28f970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x28f974: 0xc0753a0  jal         func_1D4E80
    ctx->pc = 0x28F974u;
    SET_GPR_U32(ctx, 31, 0x28F97Cu);
    ctx->pc = 0x28F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F974u;
    // 0x28f978: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E80u, 0x28F974u, 0x28F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F97Cu;
label_28f97c:
    // 0x28f97c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28F97Cu;
    {
        const bool branch_taken_0x28f97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F97Cu;
        // 0x28f980: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f97c) {
            ctx->pc = 0x28F9A8u;
            goto label_28f9a8;
        }
    }
    ctx->pc = 0x28F984u;
label_28f984:
    // 0x28f984: 0x16120009  bne         $s0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F984u;
    {
        const bool branch_taken_0x28f984 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x28F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F984u;
        // 0x28f988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f984) {
            ctx->pc = 0x28F9ACu;
            goto label_28f9ac;
        }
    }
    ctx->pc = 0x28F98Cu;
    // 0x28f98c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28f98cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28f990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x28f990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f994: 0x24845be8  addiu       $a0, $a0, 0x5BE8
    ctx->pc = 0x28f994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x28f998: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28f998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28f99c:
    // 0x28f99c: 0xc0753f8  jal         func_1D4FE0
    ctx->pc = 0x28F99Cu;
    SET_GPR_U32(ctx, 31, 0x28F9A4u);
    ctx->pc = 0x1D4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4FE0u, 0x28F99Cu, 0x28F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F9A4u;
label_28f9a4:
    // 0x28f9a4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x28f9a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28f9a8:
    // 0x28f9a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28f9ac:
    // 0x28f9ac: 0x16820037  bne         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x28F9ACu;
    {
        const bool branch_taken_0x28f9ac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9ACu;
        // 0x28f9b0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f9ac) {
            ctx->pc = 0x28FA8Cu;
            goto label_28fa8c;
        }
    }
    ctx->pc = 0x28F9B4u;
    // 0x28f9b4: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x28F9B4u;
    {
        const bool branch_taken_0x28f9b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9B4u;
        // 0x28f9b8: 0x9782f8d2  lhu         $v0, -0x72E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965458)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f9b4) {
            ctx->pc = 0x28F9C8u;
            goto label_28f9c8;
        }
    }
    ctx->pc = 0x28F9BCu;
    // 0x28f9bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x28f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x28f9c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28F9C0u;
    {
        const bool branch_taken_0x28f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9C0u;
        // 0x28f9c4: 0xa782f8d2  sh          $v0, -0x72E($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294965458), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f9c0) {
            ctx->pc = 0x28F9D8u;
            goto label_28f9d8;
        }
    }
    ctx->pc = 0x28F9C8u;
label_28f9c8:
    // 0x28f9c8: 0x16540003  bne         $s2, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F9C8u;
    {
        const bool branch_taken_0x28f9c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x28F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9C8u;
        // 0x28f9cc: 0x9782f8d0  lhu         $v0, -0x730($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f9c8) {
            ctx->pc = 0x28F9D8u;
            goto label_28f9d8;
        }
    }
    ctx->pc = 0x28F9D0u;
    // 0x28f9d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x28f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x28f9d4: 0xa782f8d0  sh          $v0, -0x730($gp)
    ctx->pc = 0x28f9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965456), (uint16_t)GPR_U32(ctx, 2));
label_28f9d8:
    // 0x28f9d8: 0xc0a4264  jal         func_290990
    ctx->pc = 0x28F9D8u;
    SET_GPR_U32(ctx, 31, 0x28F9E0u);
    ctx->pc = 0x290990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290990u, 0x28F9D8u, 0x28F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F9E0u;
label_28f9e0:
    // 0x28f9e0: 0xc075802  jal         func_1D6008
    ctx->pc = 0x28F9E0u;
    SET_GPR_U32(ctx, 31, 0x28F9E8u);
    ctx->pc = 0x1D6008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6008u, 0x28F9E0u, 0x28F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F9E8u;
label_28f9e8:
    // 0x28f9e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f9ec: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28F9ECu;
    {
        const bool branch_taken_0x28f9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9ECu;
        // 0x28f9f0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f9ec) {
            ctx->pc = 0x28FA00u;
            goto label_28fa00;
        }
    }
    ctx->pc = 0x28F9F4u;
    // 0x28f9f4: 0xc0757da  jal         func_1D5F68
    ctx->pc = 0x28F9F4u;
    SET_GPR_U32(ctx, 31, 0x28F9FCu);
    ctx->pc = 0x28F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F9F4u;
    // 0x28f9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F68u, 0x28F9F4u, 0x28F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F9FCu;
label_28f9fc:
    // 0x28f9fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_28fa00:
    // 0x28fa00: 0x24505be8  addiu       $s0, $v0, 0x5BE8
    ctx->pc = 0x28fa00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28fa04: 0xc0754e0  jal         func_1D5380
    ctx->pc = 0x28FA04u;
    SET_GPR_U32(ctx, 31, 0x28FA0Cu);
    ctx->pc = 0x28FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FA04u;
    // 0x28fa08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5380u, 0x28FA04u, 0x28FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FA0Cu;
label_28fa0c:
    // 0x28fa0c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x28fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28fa10: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x28fa10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x28fa14: 0x24721f00  addiu       $s2, $v1, 0x1F00
    ctx->pc = 0x28fa14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 7936));
    // 0x28fa18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28fa18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fa1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28fa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fa20: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x28FA20u;
    SET_GPR_U32(ctx, 31, 0x28FA28u);
    ctx->pc = 0x28FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FA20u;
    // 0x28fa24: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x28FA20u, 0x28FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FA28u;
label_28fa28:
    // 0x28fa28: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x28fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28fa2c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x28fa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x28fa30: 0x24711f10  addiu       $s1, $v1, 0x1F10
    ctx->pc = 0x28fa30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 7952));
    // 0x28fa34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28fa34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fa38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28fa38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fa3c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x28FA3Cu;
    SET_GPR_U32(ctx, 31, 0x28FA44u);
    ctx->pc = 0x28FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FA3Cu;
    // 0x28fa40: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x28FA3Cu, 0x28FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FA44u;
label_28fa44:
    // 0x28fa44: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x28fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x28fa48: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x28fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28fa4c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x28FA4Cu;
    {
        const bool branch_taken_0x28fa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x28FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FA4Cu;
        // 0x28fa50: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fa4c) {
            ctx->pc = 0x28FA8Cu;
            goto label_28fa8c;
        }
    }
    ctx->pc = 0x28FA54u;
    // 0x28fa54: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x28fa54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x28fa58: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x28FA58u;
    {
        const bool branch_taken_0x28fa58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x28FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FA58u;
        // 0x28fa5c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fa58) {
            ctx->pc = 0x28FA88u;
            goto label_28fa88;
        }
    }
    ctx->pc = 0x28FA60u;
    // 0x28fa60: 0x92070044  lbu         $a3, 0x44($s0)
    ctx->pc = 0x28fa60u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x28fa64: 0x92090046  lbu         $t1, 0x46($s0)
    ctx->pc = 0x28fa64u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x28fa68: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x28fa68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fa6c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x28fa6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x28fa70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28fa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fa74: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x28fa74u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x28fa78: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x28fa78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x28fa7c: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x28fa7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x28fa80: 0xc075e70  jal         func_1D79C0
    ctx->pc = 0x28FA80u;
    SET_GPR_U32(ctx, 31, 0x28FA88u);
    ctx->pc = 0x28FA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FA80u;
    // 0x28fa84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D79C0u, 0x28FA80u, 0x28FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FA88u;
label_28fa88:
    // 0x28fa88: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x28fa88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_28fa8c:
    // 0x28fa8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28fa8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28fa90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28fa90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28fa94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28fa94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28fa98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28fa98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28fa9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x28fa9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28faa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28faa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28faa4: 0x3e00008  jr          $ra
    ctx->pc = 0x28FAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FAA4u;
        // 0x28faa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28FAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28FAACu;
    // 0x28faac: 0x0  nop
    ctx->pc = 0x28faacu;
    // NOP
}
