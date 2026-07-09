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

// Function: FUN_0019f6e0
// Address: 0x19f6e0 - 0x19f9f0
void FUN_0019f6e0_0x19f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019f6e0_0x19f6e0");
#endif

    switch (ctx->pc) {
        case 0x19f738u: goto label_19f738;
        case 0x19f760u: goto label_19f760;
        case 0x19f778u: goto label_19f778;
        case 0x19f788u: goto label_19f788;
        case 0x19f7a0u: goto label_19f7a0;
        case 0x19f840u: goto label_19f840;
        case 0x19f858u: goto label_19f858;
        case 0x19f888u: goto label_19f888;
        case 0x19f8a0u: goto label_19f8a0;
        case 0x19f8b4u: goto label_19f8b4;
        case 0x19f8f8u: goto label_19f8f8;
        case 0x19f93cu: goto label_19f93c;
        case 0x19f98cu: goto label_19f98c;
        case 0x19f9a4u: goto label_19f9a4;
        case 0x19f9b4u: goto label_19f9b4;
        case 0x19f9c4u: goto label_19f9c4;
        default: break;
    }

    ctx->pc = 0x19f6e0u;

    // 0x19f6e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19f6e4: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x19f6e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x19f6e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19f6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19f6ec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19f6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19f6f0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x19f6f4: 0x24a58ff8  addiu       $a1, $a1, -0x7008
    ctx->pc = 0x19f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938616));
    // 0x19f6f8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x19f6fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19f700: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x19f700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x19f704: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f708: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19f708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x19f70c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19f70cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f710: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19f710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x19f714: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19f714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f718: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19f718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19f71c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x19f71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x19f720: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19f720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19f724: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19f724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19f728: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19f728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19f72c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19f72cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19f730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F730u;
    SET_GPR_U32(ctx, 31, 0x19F738u);
    ctx->pc = 0x19F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F730u;
    // 0x19f734: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F730u, 0x19F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F738u;
label_19f738:
    // 0x19f738: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f73c: 0x5620002f  bnel        $s1, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x19F73Cu;
    {
        const bool branch_taken_0x19f73c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f73c) {
            ctx->pc = 0x19F740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F73Cu;
            // 0x19f740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F7FCu;
            goto label_19f7fc;
        }
    }
    ctx->pc = 0x19F744u;
    // 0x19f744: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x19f744u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f748: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x19f748u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x19f74c: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x19f74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x19f750: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19f750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f754: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x19f754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19f758: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19F758u;
    SET_GPR_U32(ctx, 31, 0x19F760u);
    ctx->pc = 0x19F75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F758u;
    // 0x19f75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19F758u, 0x19F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F760u;
label_19f760:
    // 0x19f760: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x19f760u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f764: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19f764u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f76c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19f76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f770: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19F770u;
    SET_GPR_U32(ctx, 31, 0x19F778u);
    ctx->pc = 0x19F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F770u;
    // 0x19f774: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19F770u, 0x19F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F778u;
label_19f778:
    // 0x19f778: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19f778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f77c: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x19F77Cu;
    {
        const bool branch_taken_0x19f77c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F77Cu;
        // 0x19f780: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f77c) {
            ctx->pc = 0x19F7FCu;
            goto label_19f7fc;
        }
    }
    ctx->pc = 0x19F784u;
    // 0x19f784: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x19f784u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
label_19f788:
    // 0x19f788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f78c: 0x26859028  addiu       $a1, $s4, -0x6FD8
    ctx->pc = 0x19f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294938664));
    // 0x19f790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f794: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x19f794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19f798: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F798u;
    SET_GPR_U32(ctx, 31, 0x19F7A0u);
    ctx->pc = 0x19F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F798u;
    // 0x19f79c: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F798u, 0x19F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F7A0u;
label_19f7a0:
    // 0x19f7a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f7a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f7a4: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x19F7A4u;
    {
        const bool branch_taken_0x19f7a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7A4u;
        // 0x19f7a8: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7a4) {
            ctx->pc = 0x19F7D0u;
            goto label_19f7d0;
        }
    }
    ctx->pc = 0x19F7ACu;
    // 0x19f7ac: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x19f7acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f7b0: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x19f7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x19f7b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19f7b8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x19f7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x19f7bc: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x19f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x19f7c0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x19f7c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f7c4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x19f7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19f7c8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x19F7C8u;
    {
        const bool branch_taken_0x19f7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7C8u;
        // 0x19f7cc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7c8) {
            ctx->pc = 0x19F788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19f788;
        }
    }
    ctx->pc = 0x19F7D0u;
label_19f7d0:
    // 0x19f7d0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F7D0u;
    {
        const bool branch_taken_0x19f7d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7D0u;
        // 0x19f7d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7d0) {
            ctx->pc = 0x19F7F4u;
            goto label_19f7f4;
        }
    }
    ctx->pc = 0x19F7D8u;
    // 0x19f7d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19f7dc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F7DCu;
    {
        const bool branch_taken_0x19f7dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7DCu;
        // 0x19f7e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7dc) {
            ctx->pc = 0x19F7F4u;
            goto label_19f7f4;
        }
    }
    ctx->pc = 0x19F7E4u;
    // 0x19f7e4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F7E4u;
    {
        const bool branch_taken_0x19f7e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7E4u;
        // 0x19f7e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7e4) {
            ctx->pc = 0x19F7F4u;
            goto label_19f7f4;
        }
    }
    ctx->pc = 0x19F7ECu;
    // 0x19f7ec: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F7ECu;
    {
        const bool branch_taken_0x19f7ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f7ec) {
            ctx->pc = 0x19F7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F7ECu;
            // 0x19f7f0: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F7FCu;
            goto label_19f7fc;
        }
    }
    ctx->pc = 0x19F7F4u;
label_19f7f4:
    // 0x19f7f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f7f8: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x19f7f8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_19f7fc:
    // 0x19f7fc: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F7FCu;
    {
        const bool branch_taken_0x19f7fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7FCu;
        // 0x19f800: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f7fc) {
            ctx->pc = 0x19F820u;
            goto label_19f820;
        }
    }
    ctx->pc = 0x19F804u;
    // 0x19f804: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19f804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19f808: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F808u;
    {
        const bool branch_taken_0x19f808 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F808u;
        // 0x19f80c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f808) {
            ctx->pc = 0x19F820u;
            goto label_19f820;
        }
    }
    ctx->pc = 0x19F810u;
    // 0x19f810: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F810u;
    {
        const bool branch_taken_0x19f810 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F810u;
        // 0x19f814: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f810) {
            ctx->pc = 0x19F820u;
            goto label_19f820;
        }
    }
    ctx->pc = 0x19F818u;
    // 0x19f818: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F818u;
    {
        const bool branch_taken_0x19f818 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F818u;
        // 0x19f81c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f818) {
            ctx->pc = 0x19F828u;
            goto label_19f828;
        }
    }
    ctx->pc = 0x19F820u;
label_19f820:
    // 0x19f820: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19f828:
    // 0x19f828: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F828u;
    {
        const bool branch_taken_0x19f828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F828u;
        // 0x19f82c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f828) {
            ctx->pc = 0x19F848u;
            goto label_19f848;
        }
    }
    ctx->pc = 0x19F830u;
    // 0x19f830: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F830u;
    {
        const bool branch_taken_0x19f830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F830u;
        // 0x19f834: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f830) {
            ctx->pc = 0x19F858u;
            goto label_19f858;
        }
    }
    ctx->pc = 0x19F838u;
    // 0x19f838: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19F838u;
    SET_GPR_U32(ctx, 31, 0x19F840u);
    ctx->pc = 0x19F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F838u;
    // 0x19f83c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19F838u, 0x19F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F840u;
label_19f840:
    // 0x19f840: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19F840u;
    {
        const bool branch_taken_0x19f840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F840u;
        // 0x19f844: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f840) {
            ctx->pc = 0x19F858u;
            goto label_19f858;
        }
    }
    ctx->pc = 0x19F848u;
label_19f848:
    // 0x19f848: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F848u;
    {
        const bool branch_taken_0x19f848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f848) {
            ctx->pc = 0x19F858u;
            goto label_19f858;
        }
    }
    ctx->pc = 0x19F850u;
    // 0x19f850: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19F850u;
    SET_GPR_U32(ctx, 31, 0x19F858u);
    ctx->pc = 0x19F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F850u;
    // 0x19f854: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19F850u, 0x19F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F858u;
label_19f858:
    // 0x19f858: 0x16200052  bnez        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x19F858u;
    {
        const bool branch_taken_0x19f858 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F858u;
        // 0x19f85c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f858) {
            ctx->pc = 0x19F9A4u;
            goto label_19f9a4;
        }
    }
    ctx->pc = 0x19F860u;
    // 0x19f860: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19f860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19f864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19f864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19f868: 0x24a59058  addiu       $a1, $a1, -0x6FA8
    ctx->pc = 0x19f868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938712));
    // 0x19f86c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19f86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19f870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f874: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19f874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19f878: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f87c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19f87cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19f880: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F880u;
    SET_GPR_U32(ctx, 31, 0x19F888u);
    ctx->pc = 0x19F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F880u;
    // 0x19f884: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F880u, 0x19F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F888u;
label_19f888:
    // 0x19f888: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f88c: 0x1620002e  bnez        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x19F88Cu;
    {
        const bool branch_taken_0x19f88c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F88Cu;
        // 0x19f890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f88c) {
            ctx->pc = 0x19F948u;
            goto label_19f948;
        }
    }
    ctx->pc = 0x19F894u;
    // 0x19f894: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x19f894u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x19f898: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x19f898u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19f89c: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x19f89cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
label_19f8a0:
    // 0x19f8a0: 0x26c59088  addiu       $a1, $s6, -0x6F78
    ctx->pc = 0x19f8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294938760));
    // 0x19f8a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f8a8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x19f8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19f8ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F8ACu;
    SET_GPR_U32(ctx, 31, 0x19F8B4u);
    ctx->pc = 0x19F8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8ACu;
    // 0x19f8b0: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F8ACu, 0x19F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8B4u;
label_19f8b4:
    // 0x19f8b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f8b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f8b8: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x19F8B8u;
    {
        const bool branch_taken_0x19f8b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8B8u;
        // 0x19f8bc: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8b8) {
            ctx->pc = 0x19F948u;
            goto label_19f948;
        }
    }
    ctx->pc = 0x19F8C0u;
    // 0x19f8c0: 0x2462fc1f  addiu       $v0, $v1, -0x3E1
    ctx->pc = 0x19f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966303));
    // 0x19f8c4: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x19f8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x19f8c8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x19F8C8u;
    {
        const bool branch_taken_0x19f8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8C8u;
        // 0x19f8cc: 0x230102b  sltu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8c8) {
            ctx->pc = 0x19F940u;
            goto label_19f940;
        }
    }
    ctx->pc = 0x19F8D0u;
    // 0x19f8d0: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x19f8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x19f8d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19F8D4u;
    {
        const bool branch_taken_0x19f8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8D4u;
        // 0x19f8d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8d4) {
            ctx->pc = 0x19F924u;
            goto label_19f924;
        }
    }
    ctx->pc = 0x19F8DCu;
    // 0x19f8dc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x19f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19f8e0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x19f8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f8e4: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F8E4u;
    {
        const bool branch_taken_0x19f8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x19F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8E4u;
        // 0x19f8e8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8e4) {
            ctx->pc = 0x19F8F8u;
            goto label_19f8f8;
        }
    }
    ctx->pc = 0x19F8ECu;
    // 0x19f8ec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x19f8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19f8f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19F8F0u;
    {
        const bool branch_taken_0x19f8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8F0u;
        // 0x19f8f4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8f0) {
            ctx->pc = 0x19F924u;
            goto label_19f924;
        }
    }
    ctx->pc = 0x19F8F8u;
label_19f8f8:
    // 0x19f8f8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x19f8f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19f8fc: 0xb0182b  sltu        $v1, $a1, $s0
    ctx->pc = 0x19f8fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x19f900: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F900u;
    {
        const bool branch_taken_0x19f900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F900u;
        // 0x19f904: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f900) {
            ctx->pc = 0x19F924u;
            goto label_19f924;
        }
    }
    ctx->pc = 0x19F908u;
    // 0x19f908: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x19f908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x19f90c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19f910: 0x1466fff9  bne         $v1, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19F910u;
    {
        const bool branch_taken_0x19f910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x19F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F910u;
        // 0x19f914: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f910) {
            ctx->pc = 0x19F8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19f8f8;
        }
    }
    ctx->pc = 0x19F918u;
    // 0x19f918: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x19f918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x19f91c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19f920: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x19f920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_19f924:
    // 0x19f924: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F924u;
    {
        const bool branch_taken_0x19f924 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F924u;
        // 0x19f928: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f924) {
            ctx->pc = 0x19F948u;
            goto label_19f948;
        }
    }
    ctx->pc = 0x19F92Cu;
    // 0x19f92c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f930: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x19f930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19f934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19F934u;
    SET_GPR_U32(ctx, 31, 0x19F93Cu);
    ctx->pc = 0x19F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F934u;
    // 0x19f938: 0x268590b8  addiu       $a1, $s4, -0x6F48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294938808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19F934u, 0x19F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F93Cu;
label_19f93c:
    // 0x19f93c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f940:
    // 0x19f940: 0x1220ffd7  beqz        $s1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x19F940u;
    {
        const bool branch_taken_0x19f940 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F940u;
        // 0x19f944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f940) {
            ctx->pc = 0x19F8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19f8a0;
        }
    }
    ctx->pc = 0x19F948u;
label_19f948:
    // 0x19f948: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F948u;
    {
        const bool branch_taken_0x19f948 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F948u;
        // 0x19f94c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f948) {
            ctx->pc = 0x19F96Cu;
            goto label_19f96c;
        }
    }
    ctx->pc = 0x19F950u;
    // 0x19f950: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19f950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19f954: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F954u;
    {
        const bool branch_taken_0x19f954 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F954u;
        // 0x19f958: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f954) {
            ctx->pc = 0x19F96Cu;
            goto label_19f96c;
        }
    }
    ctx->pc = 0x19F95Cu;
    // 0x19f95c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F95Cu;
    {
        const bool branch_taken_0x19f95c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F95Cu;
        // 0x19f960: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f95c) {
            ctx->pc = 0x19F96Cu;
            goto label_19f96c;
        }
    }
    ctx->pc = 0x19F964u;
    // 0x19f964: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F964u;
    {
        const bool branch_taken_0x19f964 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F964u;
        // 0x19f968: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f964) {
            ctx->pc = 0x19F974u;
            goto label_19f974;
        }
    }
    ctx->pc = 0x19F96Cu;
label_19f96c:
    // 0x19f96c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19f974:
    // 0x19f974: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F974u;
    {
        const bool branch_taken_0x19f974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F974u;
        // 0x19f978: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f974) {
            ctx->pc = 0x19F994u;
            goto label_19f994;
        }
    }
    ctx->pc = 0x19F97Cu;
    // 0x19f97c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F97Cu;
    {
        const bool branch_taken_0x19f97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F97Cu;
        // 0x19f980: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f97c) {
            ctx->pc = 0x19F9A4u;
            goto label_19f9a4;
        }
    }
    ctx->pc = 0x19F984u;
    // 0x19f984: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19F984u;
    SET_GPR_U32(ctx, 31, 0x19F98Cu);
    ctx->pc = 0x19F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F984u;
    // 0x19f988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19F984u, 0x19F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F98Cu;
label_19f98c:
    // 0x19f98c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19F98Cu;
    {
        const bool branch_taken_0x19f98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F98Cu;
        // 0x19f990: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f98c) {
            ctx->pc = 0x19F9A4u;
            goto label_19f9a4;
        }
    }
    ctx->pc = 0x19F994u;
label_19f994:
    // 0x19f994: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F994u;
    {
        const bool branch_taken_0x19f994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f994) {
            ctx->pc = 0x19F9A4u;
            goto label_19f9a4;
        }
    }
    ctx->pc = 0x19F99Cu;
    // 0x19f99c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19F99Cu;
    SET_GPR_U32(ctx, 31, 0x19F9A4u);
    ctx->pc = 0x19F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F99Cu;
    // 0x19f9a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19F99Cu, 0x19F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9A4u;
label_19f9a4:
    // 0x19f9a4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F9A4u;
    {
        const bool branch_taken_0x19f9a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f9a4) {
            ctx->pc = 0x19F9B4u;
            goto label_19f9b4;
        }
    }
    ctx->pc = 0x19F9ACu;
    // 0x19f9ac: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19F9ACu;
    SET_GPR_U32(ctx, 31, 0x19F9B4u);
    ctx->pc = 0x19F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9ACu;
    // 0x19f9b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19F9ACu, 0x19F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9B4u;
label_19f9b4:
    // 0x19f9b4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F9B4u;
    {
        const bool branch_taken_0x19f9b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9B4u;
        // 0x19f9b8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f9b4) {
            ctx->pc = 0x19F9C8u;
            goto label_19f9c8;
        }
    }
    ctx->pc = 0x19F9BCu;
    // 0x19f9bc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19F9BCu;
    SET_GPR_U32(ctx, 31, 0x19F9C4u);
    ctx->pc = 0x19F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9BCu;
    // 0x19f9c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19F9BCu, 0x19F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9C4u;
label_19f9c4:
    // 0x19f9c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19f9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19f9c8:
    // 0x19f9c8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19f9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19f9cc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x19f9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19f9d0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19f9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19f9d4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x19f9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19f9d8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x19f9d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19f9dc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19f9dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19f9e0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x19f9e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19f9e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19f9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9E8u;
        // 0x19f9ec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F9F0u;
}
