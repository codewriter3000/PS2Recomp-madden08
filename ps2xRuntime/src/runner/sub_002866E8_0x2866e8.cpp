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

// Function: sub_002866E8
// Address: 0x2866e8 - 0x286890
void sub_002866E8_0x2866e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002866E8_0x2866e8");
#endif

    switch (ctx->pc) {
        case 0x286744u: goto label_286744;
        case 0x286764u: goto label_286764;
        case 0x286780u: goto label_286780;
        case 0x28679cu: goto label_28679c;
        case 0x2867b8u: goto label_2867b8;
        case 0x2867e0u: goto label_2867e0;
        case 0x2867f4u: goto label_2867f4;
        case 0x28681cu: goto label_28681c;
        case 0x286844u: goto label_286844;
        case 0x28685cu: goto label_28685c;
        default: break;
    }

    ctx->pc = 0x2866e8u;

    // 0x2866e8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2866e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2866ec: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2866ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2866f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2866f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2866f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2866f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2866f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2866f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2866fc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2866fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x286700: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x286700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x286704: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x286704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286708: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x286708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28670c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x28670cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286714: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x286714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x286718: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x286718u;
    {
        const bool branch_taken_0x286718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286718u;
        // 0x28671c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286718) {
            ctx->pc = 0x286864u;
            goto label_286864;
        }
    }
    ctx->pc = 0x286720u;
    // 0x286720: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x286720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x286724: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x286724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x286728: 0x24424b70  addiu       $v0, $v0, 0x4B70
    ctx->pc = 0x286728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19312));
    // 0x28672c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28672cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286730: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x286730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x286734: 0x800008  jr          $a0
    ctx->pc = 0x286734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28673Cu: goto label_28673c;
            case 0x28674Cu: goto label_28674c;
            case 0x28675Cu: goto label_28675c;
            case 0x28676Cu: goto label_28676c;
            case 0x286778u: goto label_286778;
            case 0x286788u: goto label_286788;
            case 0x2867A4u: goto label_2867a4;
            case 0x2867C0u: goto label_2867c0;
            case 0x2867FCu: goto label_2867fc;
            case 0x286824u: goto label_286824;
            case 0x28684Cu: goto label_28684c;
            case 0x28686Cu: goto label_28686c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286734u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28673Cu;
label_28673c:
    // 0x28673c: 0xc0a1778  jal         func_285DE0
    ctx->pc = 0x28673Cu;
    SET_GPR_U32(ctx, 31, 0x286744u);
    ctx->pc = 0x286740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28673Cu;
    // 0x286740: 0xaf80578c  sw          $zero, 0x578C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22412), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285DE0u, 0x28673Cu, 0x286744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286744u;
label_286744:
    // 0x286744: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x286744u;
    {
        const bool branch_taken_0x286744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286744u;
        // 0x286748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286744) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x28674Cu;
label_28674c:
    // 0x28674c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28674cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x286750: 0x8c422efc  lw          $v0, 0x2EFC($v0)
    ctx->pc = 0x286750u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EFCu));
    // 0x286754: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x286754u;
    {
        const bool branch_taken_0x286754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286754u;
        // 0x286758: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286754) {
            ctx->pc = 0x28686Cu;
            goto label_28686c;
        }
    }
    ctx->pc = 0x28675Cu;
label_28675c:
    // 0x28675c: 0xc0a1920  jal         func_286480
    ctx->pc = 0x28675Cu;
    SET_GPR_U32(ctx, 31, 0x286764u);
    ctx->pc = 0x286480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286480u, 0x28675Cu, 0x286764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286764u;
label_286764:
    // 0x286764: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x286764u;
    {
        const bool branch_taken_0x286764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286764u;
        // 0x286768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286764) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x28676Cu;
label_28676c:
    // 0x28676c: 0x8f82f68c  lw          $v0, -0x974($gp)
    ctx->pc = 0x28676cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x286770: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x286770u;
    {
        const bool branch_taken_0x286770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286770u;
        // 0x286774: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286770) {
            ctx->pc = 0x28686Cu;
            goto label_28686c;
        }
    }
    ctx->pc = 0x286778u;
label_286778:
    // 0x286778: 0xc0a17c0  jal         func_285F00
    ctx->pc = 0x286778u;
    SET_GPR_U32(ctx, 31, 0x286780u);
    ctx->pc = 0x285F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285F00u, 0x286778u, 0x286780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286780u;
label_286780:
    // 0x286780: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x286780u;
    {
        const bool branch_taken_0x286780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286780u;
        // 0x286784: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286780) {
            ctx->pc = 0x28686Cu;
            goto label_28686c;
        }
    }
    ctx->pc = 0x286788u;
label_286788:
    // 0x286788: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x286788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x28678c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28678cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x286790: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x286790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x286794: 0xc0a17c8  jal         func_285F20
    ctx->pc = 0x286794u;
    SET_GPR_U32(ctx, 31, 0x28679Cu);
    ctx->pc = 0x286798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286794u;
    // 0x286798: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285F20u, 0x286794u, 0x28679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28679Cu;
label_28679c:
    // 0x28679c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x28679Cu;
    {
        const bool branch_taken_0x28679c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2867A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28679Cu;
        // 0x2867a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28679c) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x2867A4u;
label_2867a4:
    // 0x2867a4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2867a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2867a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2867a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2867ac: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2867acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2867b0: 0xc0a17d4  jal         func_285F50
    ctx->pc = 0x2867B0u;
    SET_GPR_U32(ctx, 31, 0x2867B8u);
    ctx->pc = 0x2867B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2867B0u;
    // 0x2867b4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285F50u, 0x2867B0u, 0x2867B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2867B8u;
label_2867b8:
    // 0x2867b8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2867B8u;
    {
        const bool branch_taken_0x2867b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2867BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867B8u;
        // 0x2867bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2867b8) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x2867C0u;
label_2867c0:
    // 0x2867c0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2867c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2867c4: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x2867c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2867c8: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x2867c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2867cc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2867ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2867d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2867d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2867d4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2867d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2867d8: 0xc0a17e8  jal         func_285FA0
    ctx->pc = 0x2867D8u;
    SET_GPR_U32(ctx, 31, 0x2867E0u);
    ctx->pc = 0x2867DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2867D8u;
    // 0x2867dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285FA0u, 0x2867D8u, 0x2867E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2867E0u;
label_2867e0:
    // 0x2867e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2867e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2867e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2867e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2867e8: 0x2646000c  addiu       $a2, $s2, 0xC
    ctx->pc = 0x2867e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x2867ec: 0xc0a1806  jal         func_286018
    ctx->pc = 0x2867ECu;
    SET_GPR_U32(ctx, 31, 0x2867F4u);
    ctx->pc = 0x2867F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2867ECu;
    // 0x2867f0: 0x2667fffd  addiu       $a3, $s3, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286018u, 0x2867ECu, 0x2867F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2867F4u;
label_2867f4:
    // 0x2867f4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2867F4u;
    {
        const bool branch_taken_0x2867f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2867F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2867F4u;
        // 0x2867f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2867f4) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x2867FCu;
label_2867fc:
    // 0x2867fc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2867fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x286800: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x286800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x286804: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x286804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x286808: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x286808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28680c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x28680cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x286810: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x286810u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x286814: 0xc0a1876  jal         func_2861D8
    ctx->pc = 0x286814u;
    SET_GPR_U32(ctx, 31, 0x28681Cu);
    ctx->pc = 0x286818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286814u;
    // 0x286818: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2861D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2861D8u, 0x286814u, 0x28681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28681Cu;
label_28681c:
    // 0x28681c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28681Cu;
    {
        const bool branch_taken_0x28681c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28681Cu;
        // 0x286820: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28681c) {
            ctx->pc = 0x28686Cu;
            goto label_28686c;
        }
    }
    ctx->pc = 0x286824u;
label_286824:
    // 0x286824: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x286824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x286828: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x286828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x28682c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x28682cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x286830: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x286830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x286834: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x286834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x286838: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x286838u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x28683c: 0xc0a18da  jal         func_286368
    ctx->pc = 0x28683Cu;
    SET_GPR_U32(ctx, 31, 0x286844u);
    ctx->pc = 0x286840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28683Cu;
    // 0x286840: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286368u, 0x28683Cu, 0x286844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286844u;
label_286844:
    // 0x286844: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x286844u;
    {
        const bool branch_taken_0x286844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286844u;
        // 0x286848: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286844) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x28684Cu;
label_28684c:
    // 0x28684c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x28684cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x286850: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x286850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x286854: 0xc0a197e  jal         func_2865F8
    ctx->pc = 0x286854u;
    SET_GPR_U32(ctx, 31, 0x28685Cu);
    ctx->pc = 0x286858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286854u;
    // 0x286858: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2865F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2865F8u, 0x286854u, 0x28685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28685Cu;
label_28685c:
    // 0x28685c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28685Cu;
    {
        const bool branch_taken_0x28685c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28685Cu;
        // 0x286860: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28685c) {
            ctx->pc = 0x28686Cu;
            goto label_28686c;
        }
    }
    ctx->pc = 0x286864u;
label_286864:
    // 0x286864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x286864u;
    {
        const bool branch_taken_0x286864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286864u;
        // 0x286868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286864) {
            ctx->pc = 0x286870u;
            goto label_286870;
        }
    }
    ctx->pc = 0x28686Cu;
label_28686c:
    // 0x28686c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_286870:
    // 0x286870: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x286870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286874: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x286874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286878: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x286878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28687c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x28687cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286884: 0x3e00008  jr          $ra
    ctx->pc = 0x286884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286884u;
        // 0x286888: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28688Cu;
    // 0x28688c: 0x0  nop
    ctx->pc = 0x28688cu;
    // NOP
}
