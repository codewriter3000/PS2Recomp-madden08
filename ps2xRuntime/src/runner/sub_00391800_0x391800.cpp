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

// Function: sub_00391800
// Address: 0x391800 - 0x3918b8
void sub_00391800_0x391800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391800_0x391800");
#endif

    switch (ctx->pc) {
        case 0x391854u: goto label_391854;
        case 0x391884u: goto label_391884;
        case 0x3918a4u: goto label_3918a4;
        default: break;
    }

    ctx->pc = 0x391800u;

    // 0x391800: 0x3e00008  jr          $ra
    ctx->pc = 0x391800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391800u;
        // 0x391804: 0x8c820694  lw          $v0, 0x694($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1684)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391808u;
    // 0x391808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39180c: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x39180cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x391810: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x391814: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x391818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39181c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39181cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x391820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391824: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x391824u;
    {
        const bool branch_taken_0x391824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391824u;
        // 0x391828: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391824) {
            ctx->pc = 0x3918A4u;
            goto label_3918a4;
        }
    }
    ctx->pc = 0x39182Cu;
    // 0x39182c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x39182cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x391830: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x391830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x391834: 0x244211b0  addiu       $v0, $v0, 0x11B0
    ctx->pc = 0x391834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4528));
    // 0x391838: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x391838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x39183c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x39183cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x391840: 0x800008  jr          $a0
    ctx->pc = 0x391840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x391848u: goto label_391848;
            case 0x39186Cu: goto label_39186c;
            case 0x39188Cu: goto label_39188c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391840u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x391848u;
label_391848:
    // 0x391848: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x391848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x39184c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x39184Cu;
    SET_GPR_U32(ctx, 31, 0x391854u);
    ctx->pc = 0x391850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39184Cu;
    // 0x391850: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39184Cu, 0x391854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391854u;
label_391854:
    // 0x391854: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x391854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x391858: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391858u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x39185c: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x39185cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x391860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391864: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x391864u;
    {
        const bool branch_taken_0x391864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391864u;
        // 0x391868: 0x24a51178  addiu       $a1, $a1, 0x1178 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391864) {
            ctx->pc = 0x39187Cu;
            goto label_39187c;
        }
    }
    ctx->pc = 0x39186Cu;
label_39186c:
    // 0x39186c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39186cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x391870: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391878: 0x24a51188  addiu       $a1, $a1, 0x1188
    ctx->pc = 0x391878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4488));
label_39187c:
    // 0x39187c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x39187Cu;
    SET_GPR_U32(ctx, 31, 0x391884u);
    ctx->pc = 0x391880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39187Cu;
    // 0x391880: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39187Cu, 0x391884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391884u;
label_391884:
    // 0x391884: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x391884u;
    {
        const bool branch_taken_0x391884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x391888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391884u;
        // 0x391888: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391884) {
            ctx->pc = 0x3918A8u;
            goto label_3918a8;
        }
    }
    ctx->pc = 0x39188Cu;
label_39188c:
    // 0x39188c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39188cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x391890: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391890u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x391894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x391898: 0x24a51198  addiu       $a1, $a1, 0x1198
    ctx->pc = 0x391898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4504));
    // 0x39189c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x39189Cu;
    SET_GPR_U32(ctx, 31, 0x3918A4u);
    ctx->pc = 0x3918A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39189Cu;
    // 0x3918a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39189Cu, 0x3918A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3918A4u;
label_3918a4:
    // 0x3918a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3918a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3918a8:
    // 0x3918a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3918a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3918ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3918acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3918b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3918B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3918B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3918B0u;
        // 0x3918b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3918B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3918B8u;
}
