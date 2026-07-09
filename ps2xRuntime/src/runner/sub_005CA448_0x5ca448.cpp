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

// Function: sub_005CA448
// Address: 0x5ca448 - 0x5ca4e0
void sub_005CA448_0x5ca448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CA448_0x5ca448");
#endif

    switch (ctx->pc) {
        case 0x5ca470u: goto label_5ca470;
        case 0x5ca49cu: goto label_5ca49c;
        default: break;
    }

    ctx->pc = 0x5ca448u;

    // 0x5ca448: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ca448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ca44c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ca44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ca450: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ca450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ca454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ca454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca458: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ca458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ca45c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5ca45cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca460: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ca460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ca464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ca464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ca468: 0xc140db8  jal         func_5036E0
    ctx->pc = 0x5CA468u;
    SET_GPR_U32(ctx, 31, 0x5CA470u);
    ctx->pc = 0x5CA46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA468u;
    // 0x5ca46c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5036E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036E0u, 0x5CA468u, 0x5CA470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA470u;
label_5ca470:
    // 0x5ca470: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5ca470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca474: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x5ca474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5ca478: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x5ca478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5ca47c: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x5ca47cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5ca480: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x5ca480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5ca484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ca484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca488: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5ca488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca48c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5ca48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca490: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5ca490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5ca494: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CA494u;
    SET_GPR_U32(ctx, 31, 0x5CA49Cu);
    ctx->pc = 0x5CA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA494u;
    // 0x5ca498: 0x518021  addu        $s0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CA494u, 0x5CA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA49Cu;
label_5ca49c:
    // 0x5ca49c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5ca49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca4a0: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CA4A0u;
    {
        const bool branch_taken_0x5ca4a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA4A0u;
        // 0x5ca4a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca4a0) {
            ctx->pc = 0x5CA4C0u;
            goto label_5ca4c0;
        }
    }
    ctx->pc = 0x5CA4A8u;
    // 0x5ca4a8: 0x56600006  bnel        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CA4A8u;
    {
        const bool branch_taken_0x5ca4a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ca4a8) {
            ctx->pc = 0x5CA4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA4A8u;
            // 0x5ca4ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA4C4u;
            goto label_5ca4c4;
        }
    }
    ctx->pc = 0x5CA4B0u;
    // 0x5ca4b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ca4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5ca4b4: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CA4B4u;
    {
        const bool branch_taken_0x5ca4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5CA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA4B4u;
        // 0x5ca4b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca4b4) {
            ctx->pc = 0x5CA4C0u;
            goto label_5ca4c0;
        }
    }
    ctx->pc = 0x5CA4BCu;
    // 0x5ca4bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5ca4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ca4c0:
    // 0x5ca4c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ca4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ca4c4:
    // 0x5ca4c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ca4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ca4c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ca4c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca4cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ca4ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca4d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ca4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ca4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA4D4u;
        // 0x5ca4d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA4DCu;
    // 0x5ca4dc: 0x0  nop
    ctx->pc = 0x5ca4dcu;
    // NOP
}
