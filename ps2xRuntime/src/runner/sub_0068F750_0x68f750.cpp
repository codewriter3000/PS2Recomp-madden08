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

// Function: sub_0068F750
// Address: 0x68f750 - 0x68f8f8
void sub_0068F750_0x68f750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F750_0x68f750");
#endif

    switch (ctx->pc) {
        case 0x68f7c0u: goto label_68f7c0;
        case 0x68f814u: goto label_68f814;
        case 0x68f830u: goto label_68f830;
        case 0x68f87cu: goto label_68f87c;
        case 0x68f88cu: goto label_68f88c;
        case 0x68f8d0u: goto label_68f8d0;
        default: break;
    }

    ctx->pc = 0x68f750u;

    // 0x68f750: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x68f750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x68f754: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68f754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68f758: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68f758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68f75c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68f75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68f760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68f760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68f764: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x68f764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68f768: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68f768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68f76c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x68f76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f770: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x68f770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f774: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x68f774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x68f778: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x68F778u;
    {
        const bool branch_taken_0x68f778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F778u;
        // 0x68f77c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f778) {
            ctx->pc = 0x68F8D8u;
            goto label_68f8d8;
        }
    }
    ctx->pc = 0x68F780u;
    // 0x68f780: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68f780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68f784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68f784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68f788: 0x2442d3e0  addiu       $v0, $v0, -0x2C20
    ctx->pc = 0x68f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956000));
    // 0x68f78c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68f790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68f790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68f794: 0x800008  jr          $a0
    ctx->pc = 0x68F794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68F79Cu: goto label_68f79c;
            case 0x68F7C8u: goto label_68f7c8;
            case 0x68F81Cu: goto label_68f81c;
            case 0x68F838u: goto label_68f838;
            case 0x68F884u: goto label_68f884;
            case 0x68F894u: goto label_68f894;
            case 0x68F8D8u: goto label_68f8d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68F79Cu;
label_68f79c:
    // 0x68f79c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x68f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x68f7a0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x68f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x68f7a4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x68f7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68f7a8: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x68f7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x68f7ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x68f7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68f7b0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x68f7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x68f7b4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x68f7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68f7b8: 0xc1a3b9e  jal         func_68EE78
    ctx->pc = 0x68F7B8u;
    SET_GPR_U32(ctx, 31, 0x68F7C0u);
    ctx->pc = 0x68F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F7B8u;
    // 0x68f7bc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EE78u, 0x68F7B8u, 0x68F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F7C0u;
label_68f7c0:
    // 0x68f7c0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x68F7C0u;
    {
        const bool branch_taken_0x68f7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F7C0u;
        // 0x68f7c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f7c0) {
            ctx->pc = 0x68F8E0u;
            goto label_68f8e0;
        }
    }
    ctx->pc = 0x68F7C8u;
label_68f7c8:
    // 0x68f7c8: 0x8cca0008  lw          $t2, 0x8($a2)
    ctx->pc = 0x68f7c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x68f7cc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x68f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x68f7d0: 0x8cc80004  lw          $t0, 0x4($a2)
    ctx->pc = 0x68f7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x68f7d4: 0x8ccc000c  lw          $t4, 0xC($a2)
    ctx->pc = 0x68f7d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x68f7d8: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x68f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x68f7dc: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x68f7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x68f7e0: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x68f7e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x68f7e4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x68f7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x68f7e8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x68f7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x68f7ec: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x68f7ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x68f7f0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x68f7f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x68f7f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x68f7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68f7f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x68f7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x68f7fc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x68f7fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x68f800: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x68f800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x68f804: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x68f804u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x68f808: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x68f808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68f80c: 0xc1a3d54  jal         func_68F550
    ctx->pc = 0x68F80Cu;
    SET_GPR_U32(ctx, 31, 0x68F814u);
    ctx->pc = 0x68F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F80Cu;
    // 0x68f810: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F550u, 0x68F80Cu, 0x68F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F814u;
label_68f814:
    // 0x68f814: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x68F814u;
    {
        const bool branch_taken_0x68f814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F814u;
        // 0x68f818: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f814) {
            ctx->pc = 0x68F8DCu;
            goto label_68f8dc;
        }
    }
    ctx->pc = 0x68F81Cu;
label_68f81c:
    // 0x68f81c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x68f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x68f820: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x68f820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68f824: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x68f824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68f828: 0xc1a3b94  jal         func_68EE50
    ctx->pc = 0x68F828u;
    SET_GPR_U32(ctx, 31, 0x68F830u);
    ctx->pc = 0x68F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F828u;
    // 0x68f82c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EE50u, 0x68F828u, 0x68F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F830u;
label_68f830:
    // 0x68f830: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x68F830u;
    {
        const bool branch_taken_0x68f830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F830u;
        // 0x68f834: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f830) {
            ctx->pc = 0x68F8DCu;
            goto label_68f8dc;
        }
    }
    ctx->pc = 0x68F838u;
label_68f838:
    // 0x68f838: 0x8cca0008  lw          $t2, 0x8($a2)
    ctx->pc = 0x68f838u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x68f83c: 0x8ccc000c  lw          $t4, 0xC($a2)
    ctx->pc = 0x68f83cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x68f840: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x68f840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x68f844: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x68f844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x68f848: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x68f848u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x68f84c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x68f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68f850: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x68f850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x68f854: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x68f854u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x68f858: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x68f858u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x68f85c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x68f85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x68f860: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x68f860u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x68f864: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x68f864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x68f868: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x68f868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68f86c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x68f86cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x68f870: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x68f870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68f874: 0xc1a3d1a  jal         func_68F468
    ctx->pc = 0x68F874u;
    SET_GPR_U32(ctx, 31, 0x68F87Cu);
    ctx->pc = 0x68F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F874u;
    // 0x68f878: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F468u, 0x68F874u, 0x68F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F87Cu;
label_68f87c:
    // 0x68f87c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x68F87Cu;
    {
        const bool branch_taken_0x68f87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F87Cu;
        // 0x68f880: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f87c) {
            ctx->pc = 0x68F8DCu;
            goto label_68f8dc;
        }
    }
    ctx->pc = 0x68F884u;
label_68f884:
    // 0x68f884: 0xc176bb6  jal         func_5DAED8
    ctx->pc = 0x68F884u;
    SET_GPR_U32(ctx, 31, 0x68F88Cu);
    ctx->pc = 0x5DAED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAED8u, 0x68F884u, 0x68F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F88Cu;
label_68f88c:
    // 0x68f88c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x68F88Cu;
    {
        const bool branch_taken_0x68f88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F88Cu;
        // 0x68f890: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f88c) {
            ctx->pc = 0x68F8DCu;
            goto label_68f8dc;
        }
    }
    ctx->pc = 0x68F894u;
label_68f894:
    // 0x68f894: 0x8ccc0008  lw          $t4, 0x8($a2)
    ctx->pc = 0x68f894u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x68f898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68f898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f89c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x68f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x68f8a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68f8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f8a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x68f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x68f8a8: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x68f8a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x68f8ac: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x68f8acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68f8b0: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x68f8b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x68f8b4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x68f8b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x68f8b8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x68f8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68f8bc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x68f8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x68f8c0: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x68f8c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68f8c4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x68f8c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x68f8c8: 0xc1a3aa4  jal         func_68EA90
    ctx->pc = 0x68F8C8u;
    SET_GPR_U32(ctx, 31, 0x68F8D0u);
    ctx->pc = 0x68F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F8C8u;
    // 0x68f8cc: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EA90u, 0x68F8C8u, 0x68F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F8D0u;
label_68f8d0:
    // 0x68f8d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68F8D0u;
    {
        const bool branch_taken_0x68f8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F8D0u;
        // 0x68f8d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f8d0) {
            ctx->pc = 0x68F8E0u;
            goto label_68f8e0;
        }
    }
    ctx->pc = 0x68F8D8u;
label_68f8d8:
    // 0x68f8d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x68f8d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68f8dc:
    // 0x68f8dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x68f8dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_68f8e0:
    // 0x68f8e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68f8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68f8e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68f8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f8e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68f8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x68F8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F8ECu;
        // 0x68f8f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F8F4u;
    // 0x68f8f4: 0x0  nop
    ctx->pc = 0x68f8f4u;
    // NOP
}
