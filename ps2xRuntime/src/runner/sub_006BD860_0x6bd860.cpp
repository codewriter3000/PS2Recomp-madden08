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

// Function: sub_006BD860
// Address: 0x6bd860 - 0x6bd910
void sub_006BD860_0x6bd860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BD860_0x6bd860");
#endif

    switch (ctx->pc) {
        case 0x6bd884u: goto label_6bd884;
        case 0x6bd8d4u: goto label_6bd8d4;
        case 0x6bd8f0u: goto label_6bd8f0;
        default: break;
    }

    ctx->pc = 0x6bd860u;

    // 0x6bd860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6bd860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6bd864: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd868: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6bd868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6bd86c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6bd86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6bd870: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bd870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bd874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bd878: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bd878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd87c: 0xc1af796  jal         func_6BDE58
    ctx->pc = 0x6BD87Cu;
    SET_GPR_U32(ctx, 31, 0x6BD884u);
    ctx->pc = 0x6BD880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD87Cu;
    // 0x6bd880: 0xac5001b8  sw          $s0, 0x1B8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 440), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDE58u, 0x6BD87Cu, 0x6BD884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD884u;
label_6bd884:
    // 0x6bd884: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BD884u;
    {
        const bool branch_taken_0x6bd884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD884u;
        // 0x6bd888: 0x240302a8  addiu       $v1, $zero, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd884) {
            ctx->pc = 0x6BD894u;
            goto label_6bd894;
        }
    }
    ctx->pc = 0x6BD88Cu;
    // 0x6bd88c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BD88Cu;
    {
        const bool branch_taken_0x6bd88c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD88Cu;
        // 0x6bd890: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd88c) {
            ctx->pc = 0x6BD8B8u;
            goto label_6bd8b8;
        }
    }
    ctx->pc = 0x6BD894u;
label_6bd894:
    // 0x6bd894: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x6bd894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6bd898: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x6bd898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bd89c: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x6bd89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bd8a0: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd8a4: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bd8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bd8a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bd8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bd8ac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6bd8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6bd8b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BD8B0u;
    {
        const bool branch_taken_0x6bd8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD8B0u;
        // 0x6bd8b4: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd8b0) {
            ctx->pc = 0x6BD8BCu;
            goto label_6bd8bc;
        }
    }
    ctx->pc = 0x6BD8B8u;
label_6bd8b8:
    // 0x6bd8b8: 0x2444208c  addiu       $a0, $v0, 0x208C
    ctx->pc = 0x6bd8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8332));
label_6bd8bc:
    // 0x6bd8bc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6bd8bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6bd8c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BD8C0u;
    {
        const bool branch_taken_0x6bd8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD8C0u;
        // 0x6bd8c4: 0x8f85b990  lw          $a1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd8c0) {
            ctx->pc = 0x6BD8DCu;
            goto label_6bd8dc;
        }
    }
    ctx->pc = 0x6BD8C8u;
    // 0x6bd8c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bd8c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd8cc: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6BD8CCu;
    SET_GPR_U32(ctx, 31, 0x6BD8D4u);
    ctx->pc = 0x6BD8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD8CCu;
    // 0x6bd8d0: 0x24a51ef4  addiu       $a1, $a1, 0x1EF4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6BD8CCu, 0x6BD8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD8D4u;
label_6bd8d4:
    // 0x6bd8d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6BD8D4u;
    {
        const bool branch_taken_0x6bd8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD8D4u;
        // 0x6bd8d8: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd8d4) {
            ctx->pc = 0x6BD8F4u;
            goto label_6bd8f4;
        }
    }
    ctx->pc = 0x6BD8DCu;
label_6bd8dc:
    // 0x6bd8dc: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bd8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd8e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd8e4: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x6bd8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x6bd8e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD8E8u;
    SET_GPR_U32(ctx, 31, 0x6BD8F0u);
    ctx->pc = 0x6BD8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD8E8u;
    // 0x6bd8ec: 0x24841ef4  addiu       $a0, $a0, 0x1EF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD8E8u, 0x6BD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD8F0u;
label_6bd8f0:
    // 0x6bd8f0: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bd8f4:
    // 0x6bd8f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6bd8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bd8f8: 0x8c621ef4  lw          $v0, 0x1EF4($v1)
    ctx->pc = 0x6bd8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7924)));
    // 0x6bd8fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6bd8fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bd900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bd900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bd904: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD904u;
        // 0x6bd908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD90Cu;
    // 0x6bd90c: 0x0  nop
    ctx->pc = 0x6bd90cu;
    // NOP
}
