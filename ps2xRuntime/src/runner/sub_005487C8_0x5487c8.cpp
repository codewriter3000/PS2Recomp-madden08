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

// Function: sub_005487C8
// Address: 0x5487c8 - 0x5488a0
void sub_005487C8_0x5487c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005487C8_0x5487c8");
#endif

    switch (ctx->pc) {
        case 0x5487f0u: goto label_5487f0;
        case 0x548808u: goto label_548808;
        case 0x548818u: goto label_548818;
        case 0x548820u: goto label_548820;
        case 0x548838u: goto label_548838;
        case 0x548860u: goto label_548860;
        default: break;
    }

    ctx->pc = 0x5487c8u;

    // 0x5487c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5487c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5487cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5487ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5487d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5487d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5487d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5487d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5487d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5487d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5487dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5487dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5487e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5487e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5487e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5487e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5487e8: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5487E8u;
    SET_GPR_U32(ctx, 31, 0x5487F0u);
    ctx->pc = 0x5487ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5487E8u;
    // 0x5487ec: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5487E8u, 0x5487F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5487F0u;
label_5487f0:
    // 0x5487f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5487F0u;
    {
        const bool branch_taken_0x5487f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5487F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5487F0u;
        // 0x5487f4: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5487f0) {
            ctx->pc = 0x548810u;
            goto label_548810;
        }
    }
    ctx->pc = 0x5487F8u;
    // 0x5487f8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5487F8u;
    {
        const bool branch_taken_0x5487f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5487f8) {
            ctx->pc = 0x5487FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5487F8u;
            // 0x5487fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548810u;
            goto label_548810;
        }
    }
    ctx->pc = 0x548800u;
    // 0x548800: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x548800u;
    SET_GPR_U32(ctx, 31, 0x548808u);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x548800u, 0x548808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548808u;
label_548808:
    // 0x548808: 0x54510001  bnel        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x548808u;
    {
        const bool branch_taken_0x548808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x548808) {
            ctx->pc = 0x54880Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548808u;
            // 0x54880c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548810u;
            goto label_548810;
        }
    }
    ctx->pc = 0x548810u;
label_548810:
    // 0x548810: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x548810u;
    SET_GPR_U32(ctx, 31, 0x548818u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x548810u, 0x548818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548818u;
label_548818:
    // 0x548818: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x548818u;
    SET_GPR_U32(ctx, 31, 0x548820u);
    ctx->pc = 0x54881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548818u;
    // 0x54881c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x548818u, 0x548820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548820u;
label_548820:
    // 0x548820: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x548820u;
    {
        const bool branch_taken_0x548820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548820u;
        // 0x548824: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548820) {
            ctx->pc = 0x548848u;
            goto label_548848;
        }
    }
    ctx->pc = 0x548828u;
    // 0x548828: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x548828u;
    {
        const bool branch_taken_0x548828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x548828) {
            ctx->pc = 0x54882Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548828u;
            // 0x54882c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54887Cu;
            goto label_54887c;
        }
    }
    ctx->pc = 0x548830u;
    // 0x548830: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x548830u;
    SET_GPR_U32(ctx, 31, 0x548838u);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x548830u, 0x548838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548838u;
label_548838:
    // 0x548838: 0x50510004  beql        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x548838u;
    {
        const bool branch_taken_0x548838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x548838) {
            ctx->pc = 0x54883Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548838u;
            // 0x54883c: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54884Cu;
            goto label_54884c;
        }
    }
    ctx->pc = 0x548840u;
    // 0x548840: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x548840u;
    {
        const bool branch_taken_0x548840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548840u;
        // 0x548844: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548840) {
            ctx->pc = 0x54887Cu;
            goto label_54887c;
        }
    }
    ctx->pc = 0x548848u;
label_548848:
    // 0x548848: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x548848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_54884c:
    // 0x54884c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x54884cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x548850: 0x5052000a  beql        $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x548850u;
    {
        const bool branch_taken_0x548850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x548850) {
            ctx->pc = 0x548854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548850u;
            // 0x548854: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54887Cu;
            goto label_54887c;
        }
    }
    ctx->pc = 0x548858u;
    // 0x548858: 0xc15709a  jal         func_55C268
    ctx->pc = 0x548858u;
    SET_GPR_U32(ctx, 31, 0x548860u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x548858u, 0x548860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548860u;
label_548860:
    // 0x548860: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x548860u;
    {
        const bool branch_taken_0x548860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x548860) {
            ctx->pc = 0x548864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548860u;
            // 0x548864: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548870u;
            goto label_548870;
        }
    }
    ctx->pc = 0x548868u;
    // 0x548868: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x548868u;
    {
        const bool branch_taken_0x548868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548868u;
        // 0x54886c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548868) {
            ctx->pc = 0x54887Cu;
            goto label_54887c;
        }
    }
    ctx->pc = 0x548870u;
label_548870:
    // 0x548870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x548870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548874: 0x213100b  movn        $v0, $s0, $s3
    ctx->pc = 0x548874u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x548878: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x548878u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_54887c:
    // 0x54887c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x54887cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548880: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x548880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x548884: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x548884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x548888: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x548888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54888c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54888cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548894: 0x3e00008  jr          $ra
    ctx->pc = 0x548894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548894u;
        // 0x548898: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54889Cu;
    // 0x54889c: 0x0  nop
    ctx->pc = 0x54889cu;
    // NOP
}
