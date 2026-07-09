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

// Function: sub_008287E0
// Address: 0x8287e0 - 0x828998
void sub_008287E0_0x8287e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008287E0_0x8287e0");
#endif

    switch (ctx->pc) {
        case 0x828828u: goto label_828828;
        case 0x828844u: goto label_828844;
        case 0x82884cu: goto label_82884c;
        case 0x828854u: goto label_828854;
        case 0x828868u: goto label_828868;
        case 0x828870u: goto label_828870;
        case 0x828878u: goto label_828878;
        case 0x8288d0u: goto label_8288d0;
        case 0x8288f8u: goto label_8288f8;
        case 0x82891cu: goto label_82891c;
        case 0x828940u: goto label_828940;
        default: break;
    }

    ctx->pc = 0x8287e0u;

    // 0x8287e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8287e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8287e4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8287e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8287e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8287e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8287ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8287ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8287f0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8287f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8287f4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8287f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8287f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8287f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8287fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8287fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828800: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x828800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x828804: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x828804u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x828808: 0x8e0600ec  lw          $a2, 0xEC($s0)
    ctx->pc = 0x828808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x82880c: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x82880cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x828810: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x828810u;
    {
        const bool branch_taken_0x828810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828810u;
        // 0x828814: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828810) {
            ctx->pc = 0x828830u;
            goto label_828830;
        }
    }
    ctx->pc = 0x828818u;
    // 0x828818: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x828818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82881c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82881cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828820: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x828820u;
    SET_GPR_U32(ctx, 31, 0x828828u);
    ctx->pc = 0x828824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828820u;
    // 0x828824: 0x24a52c10  addiu       $a1, $a1, 0x2C10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x828820u, 0x828828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828828u;
label_828828:
    // 0x828828: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x828828u;
    {
        const bool branch_taken_0x828828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828828u;
        // 0x82882c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828828) {
            ctx->pc = 0x828978u;
            goto label_828978;
        }
    }
    ctx->pc = 0x828830u;
label_828830:
    // 0x828830: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x828830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x828834: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x828834u;
    {
        const bool branch_taken_0x828834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828834u;
        // 0x828838: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828834) {
            ctx->pc = 0x82885Cu;
            goto label_82885c;
        }
    }
    ctx->pc = 0x82883Cu;
    // 0x82883c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x82883Cu;
    SET_GPR_U32(ctx, 31, 0x828844u);
    ctx->pc = 0x828840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82883Cu;
    // 0x828840: 0x24842c50  addiu       $a0, $a0, 0x2C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x82883Cu, 0x828844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828844u;
label_828844:
    // 0x828844: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x828844u;
    {
        const bool branch_taken_0x828844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828844u;
        // 0x828848: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828844) {
            ctx->pc = 0x828978u;
            goto label_828978;
        }
    }
    ctx->pc = 0x82884Cu;
label_82884c:
    // 0x82884c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x82884Cu;
    SET_GPR_U32(ctx, 31, 0x828854u);
    ctx->pc = 0x828850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82884Cu;
    // 0x828850: 0x24842c90  addiu       $a0, $a0, 0x2C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x82884Cu, 0x828854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828854u;
label_828854:
    // 0x828854: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x828854u;
    {
        const bool branch_taken_0x828854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828854u;
        // 0x828858: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828854) {
            ctx->pc = 0x828978u;
            goto label_828978;
        }
    }
    ctx->pc = 0x82885Cu;
label_82885c:
    // 0x82885c: 0xae000834  sw          $zero, 0x834($s0)
    ctx->pc = 0x82885cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2100), GPR_U32(ctx, 0));
    // 0x828860: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x828860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x828864: 0x0  nop
    ctx->pc = 0x828864u;
    // NOP
label_828868:
    // 0x828868: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x828868u;
    {
        const bool branch_taken_0x828868 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x82886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828868u;
        // 0x82886c: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x828868) {
            ctx->pc = 0x8288A8u;
            goto label_8288a8;
        }
    }
    ctx->pc = 0x828870u;
label_828870:
    // 0x828870: 0xc20bd2e  jal         func_82F4B8
    ctx->pc = 0x828870u;
    SET_GPR_U32(ctx, 31, 0x828878u);
    ctx->pc = 0x828874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828870u;
    // 0x828874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B8u, 0x828870u, 0x828878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828878u;
label_828878:
    // 0x828878: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x828878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82887c: 0x640003e  bltz        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x82887Cu;
    {
        const bool branch_taken_0x82887c = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x828880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82887Cu;
        // 0x828880: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82887c) {
            ctx->pc = 0x828978u;
            goto label_828978;
        }
    }
    ctx->pc = 0x828884u;
    // 0x828884: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x828884u;
    {
        const bool branch_taken_0x828884 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x828888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828884u;
        // 0x828888: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x828884) {
            ctx->pc = 0x8288A8u;
            goto label_8288a8;
        }
    }
    ctx->pc = 0x82888Cu;
    // 0x82888c: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x82888cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x828890: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x828890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x828894: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x828894u;
    {
        const bool branch_taken_0x828894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x828898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828894u;
        // 0x828898: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x828894) {
            ctx->pc = 0x8288A8u;
            goto label_8288a8;
        }
    }
    ctx->pc = 0x82889Cu;
    // 0x82889c: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x82889cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
    // 0x8288a0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x8288A0u;
    {
        const bool branch_taken_0x8288a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8288A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8288A0u;
        // 0x8288a4: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8288a0) {
            ctx->pc = 0x828870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_828870;
        }
    }
    ctx->pc = 0x8288A8u;
label_8288a8:
    // 0x8288a8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x8288A8u;
    {
        const bool branch_taken_0x8288a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8288ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8288A8u;
        // 0x8288ac: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8288a8) {
            ctx->pc = 0x828950u;
            goto label_828950;
        }
    }
    ctx->pc = 0x8288B0u;
    // 0x8288b0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x8288b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x8288b4: 0x24422cb0  addiu       $v0, $v0, 0x2CB0
    ctx->pc = 0x8288b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11440));
    // 0x8288b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8288b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8288bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8288bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8288c0: 0x800008  jr          $a0
    ctx->pc = 0x8288C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8288C8u: goto label_8288c8;
            case 0x8288DCu: goto label_8288dc;
            case 0x82890Cu: goto label_82890c;
            case 0x828930u: goto label_828930;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8288C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8288C8u;
label_8288c8:
    // 0x8288c8: 0xc20a7a8  jal         func_829EA0
    ctx->pc = 0x8288C8u;
    SET_GPR_U32(ctx, 31, 0x8288D0u);
    ctx->pc = 0x8288CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8288C8u;
    // 0x8288cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829EA0u, 0x8288C8u, 0x8288D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8288D0u;
label_8288d0:
    // 0x8288d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8288d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8288d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x8288D4u;
    {
        const bool branch_taken_0x8288d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8288D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8288D4u;
        // 0x8288d8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8288d4) {
            ctx->pc = 0x828950u;
            goto label_828950;
        }
    }
    ctx->pc = 0x8288DCu;
label_8288dc:
    // 0x8288dc: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x8288dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x8288e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8288e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8288e4: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x8288e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x8288e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8288e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8288ec: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x8288ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    // 0x8288f0: 0xc20a4a8  jal         func_8292A0
    ctx->pc = 0x8288F0u;
    SET_GPR_U32(ctx, 31, 0x8288F8u);
    ctx->pc = 0x8288F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8288F0u;
    // 0x8288f4: 0x8e0600a8  lw          $a2, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8292A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8292A0u, 0x8288F0u, 0x8288F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8288F8u;
label_8288f8:
    // 0x8288f8: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x8288f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x8288fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8288fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828900: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x828900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x828904: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x828904u;
    {
        const bool branch_taken_0x828904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828904u;
        // 0x828908: 0xae0300b4  sw          $v1, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828904) {
            ctx->pc = 0x828950u;
            goto label_828950;
        }
    }
    ctx->pc = 0x82890Cu;
label_82890c:
    // 0x82890c: 0x8e0500b8  lw          $a1, 0xB8($s0)
    ctx->pc = 0x82890cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x828910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x828910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828914: 0xc20a4a8  jal         func_8292A0
    ctx->pc = 0x828914u;
    SET_GPR_U32(ctx, 31, 0x82891Cu);
    ctx->pc = 0x828918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828914u;
    // 0x828918: 0x8e0600ac  lw          $a2, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8292A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8292A0u, 0x828914u, 0x82891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82891Cu;
label_82891c:
    // 0x82891c: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x82891cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x828920: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x828920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828924: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x828924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x828928: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x828928u;
    {
        const bool branch_taken_0x828928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828928u;
        // 0x82892c: 0xae0300b8  sw          $v1, 0xB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828928) {
            ctx->pc = 0x828950u;
            goto label_828950;
        }
    }
    ctx->pc = 0x828930u;
label_828930:
    // 0x828930: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x828930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x828934: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x828934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828938: 0xc20a4a8  jal         func_8292A0
    ctx->pc = 0x828938u;
    SET_GPR_U32(ctx, 31, 0x828940u);
    ctx->pc = 0x82893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828938u;
    // 0x82893c: 0x8e0600b0  lw          $a2, 0xB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8292A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8292A0u, 0x828938u, 0x828940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828940u;
label_828940:
    // 0x828940: 0x8e0300bc  lw          $v1, 0xBC($s0)
    ctx->pc = 0x828940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x828944: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x828944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828948: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x828948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x82894c: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x82894cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
label_828950:
    // 0x828950: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x828950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x828954: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x828954u;
    {
        const bool branch_taken_0x828954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828954u;
        // 0x828958: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828954) {
            ctx->pc = 0x82884Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82884c;
        }
    }
    ctx->pc = 0x82895Cu;
    // 0x82895c: 0x8e020834  lw          $v0, 0x834($s0)
    ctx->pc = 0x82895cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2100)));
    // 0x828960: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x828960u;
    {
        const bool branch_taken_0x828960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828960u;
        // 0x828964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828960) {
            ctx->pc = 0x828978u;
            goto label_828978;
        }
    }
    ctx->pc = 0x828968u;
    // 0x828968: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x828968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x82896c: 0x1040ffbe  beqz        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x82896Cu;
    {
        const bool branch_taken_0x82896c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82896Cu;
        // 0x828970: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82896c) {
            ctx->pc = 0x828868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_828868;
        }
    }
    ctx->pc = 0x828974u;
    // 0x828974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x828974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828978:
    // 0x828978: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x828978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82897c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82897cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x828980: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x828980u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x828984: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x828984u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x828988: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x828988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82898c: 0x3e00008  jr          $ra
    ctx->pc = 0x82898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82898Cu;
        // 0x828990: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82898Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828994u;
    // 0x828994: 0x0  nop
    ctx->pc = 0x828994u;
    // NOP
}
