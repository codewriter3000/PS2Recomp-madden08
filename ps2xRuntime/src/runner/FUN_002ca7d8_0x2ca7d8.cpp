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

// Function: FUN_002ca7d8
// Address: 0x2ca7d8 - 0x2ca8a8
void FUN_002ca7d8_0x2ca7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ca7d8_0x2ca7d8");
#endif

    switch (ctx->pc) {
        case 0x2ca824u: goto label_2ca824;
        case 0x2ca870u: goto label_2ca870;
        case 0x2ca890u: goto label_2ca890;
        default: break;
    }

    ctx->pc = 0x2ca7d8u;

    // 0x2ca7d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ca7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ca7dc: 0x28a20080  slti        $v0, $a1, 0x80
    ctx->pc = 0x2ca7dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x2ca7e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ca7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2ca7e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ca7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2ca7e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ca7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca7ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ca7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ca7f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CA7F0u;
    {
        const bool branch_taken_0x2ca7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA7F0u;
        // 0x2ca7f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca7f0) {
            ctx->pc = 0x2CA838u;
            goto label_2ca838;
        }
    }
    ctx->pc = 0x2CA7F8u;
    // 0x2ca7f8: 0x24b0ffca  addiu       $s0, $a1, -0x36
    ctx->pc = 0x2ca7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967242));
    // 0x2ca7fc: 0x2402ffe3  addiu       $v0, $zero, -0x1D
    ctx->pc = 0x2ca7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967267));
    // 0x2ca800: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x2ca800u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2ca804: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x2ca804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2ca808: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CA808u;
    {
        const bool branch_taken_0x2ca808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca808) {
            ctx->pc = 0x2CA80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA808u;
            // 0x2ca80c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA810u;
            goto label_2ca810;
        }
    }
    ctx->pc = 0x2CA810u;
label_2ca810:
    // 0x2ca810: 0x26101630  addiu       $s0, $s0, 0x1630
    ctx->pc = 0x2ca810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5680));
    // 0x2ca814: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x2ca814u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ca818: 0x8012  mflo        $s0
    ctx->pc = 0x2ca818u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2ca81c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CA81Cu;
    SET_GPR_U32(ctx, 31, 0x2CA824u);
    ctx->pc = 0x2CA820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA81Cu;
    // 0x2ca820: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CA81Cu, 0x2CA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA824u;
label_2ca824:
    // 0x2ca824: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2ca824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ca828: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CA828u;
    {
        const bool branch_taken_0x2ca828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA828u;
        // 0x2ca82c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca828) {
            ctx->pc = 0x2CA880u;
            goto label_2ca880;
        }
    }
    ctx->pc = 0x2CA830u;
    // 0x2ca830: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2CA830u;
    {
        const bool branch_taken_0x2ca830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA830u;
        // 0x2ca834: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca830) {
            ctx->pc = 0x2CA880u;
            goto label_2ca880;
        }
    }
    ctx->pc = 0x2CA838u;
label_2ca838:
    // 0x2ca838: 0x28a20081  slti        $v0, $a1, 0x81
    ctx->pc = 0x2ca838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x2ca83c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CA83Cu;
    {
        const bool branch_taken_0x2ca83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA83Cu;
        // 0x2ca840: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca83c) {
            ctx->pc = 0x2CA884u;
            goto label_2ca884;
        }
    }
    ctx->pc = 0x2CA844u;
    // 0x2ca844: 0x24b0ff7d  addiu       $s0, $a1, -0x83
    ctx->pc = 0x2ca844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967165));
    // 0x2ca848: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x2ca848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2ca84c: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x2ca84cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2ca850: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x2ca850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2ca854: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CA854u;
    {
        const bool branch_taken_0x2ca854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca854) {
            ctx->pc = 0x2CA858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA854u;
            // 0x2ca858: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA85Cu;
            goto label_2ca85c;
        }
    }
    ctx->pc = 0x2CA85Cu;
label_2ca85c:
    // 0x2ca85c: 0x26100ebe  addiu       $s0, $s0, 0xEBE
    ctx->pc = 0x2ca85cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3774));
    // 0x2ca860: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x2ca860u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ca864: 0x8012  mflo        $s0
    ctx->pc = 0x2ca864u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2ca868: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CA868u;
    SET_GPR_U32(ctx, 31, 0x2CA870u);
    ctx->pc = 0x2CA86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA868u;
    // 0x2ca86c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CA868u, 0x2CA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA870u;
label_2ca870:
    // 0x2ca870: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2ca870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ca874: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CA874u;
    {
        const bool branch_taken_0x2ca874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA874u;
        // 0x2ca878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca874) {
            ctx->pc = 0x2CA880u;
            goto label_2ca880;
        }
    }
    ctx->pc = 0x2CA87Cu;
    // 0x2ca87c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ca87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2ca880:
    // 0x2ca880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ca880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ca884:
    // 0x2ca884: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ca884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca888: 0xc0b260a  jal         func_2C9828
    ctx->pc = 0x2CA888u;
    SET_GPR_U32(ctx, 31, 0x2CA890u);
    ctx->pc = 0x2CA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA888u;
    // 0x2ca88c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9828u, 0x2CA888u, 0x2CA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA890u;
label_2ca890:
    // 0x2ca890: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ca890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ca894: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ca894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ca898: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ca898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ca89c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ca89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ca8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA8A0u;
        // 0x2ca8a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA8A8u;
}
