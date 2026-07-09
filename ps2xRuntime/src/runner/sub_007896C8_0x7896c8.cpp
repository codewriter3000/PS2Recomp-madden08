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

// Function: sub_007896C8
// Address: 0x7896c8 - 0x789718
void sub_007896C8_0x7896c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007896C8_0x7896c8");
#endif

    switch (ctx->pc) {
        case 0x7896c8u: goto label_7896c8;
        case 0x7896ccu: goto label_7896cc;
        case 0x7896d0u: goto label_7896d0;
        case 0x7896d4u: goto label_7896d4;
        case 0x7896d8u: goto label_7896d8;
        case 0x7896dcu: goto label_7896dc;
        case 0x7896e0u: goto label_7896e0;
        case 0x7896e4u: goto label_7896e4;
        case 0x7896e8u: goto label_7896e8;
        case 0x7896ecu: goto label_7896ec;
        case 0x7896f0u: goto label_7896f0;
        case 0x7896f4u: goto label_7896f4;
        case 0x7896f8u: goto label_7896f8;
        case 0x7896fcu: goto label_7896fc;
        case 0x789700u: goto label_789700;
        case 0x789704u: goto label_789704;
        case 0x789708u: goto label_789708;
        case 0x78970cu: goto label_78970c;
        case 0x789710u: goto label_789710;
        case 0x789714u: goto label_789714;
        default: break;
    }

    ctx->pc = 0x7896c8u;

label_7896c8:
    // 0x7896c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7896c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7896cc:
    // 0x7896cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7896ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7896d0:
    // 0x7896d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7896d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7896d4:
    // 0x7896d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7896d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7896d8:
    // 0x7896d8: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x7896d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7896dc:
    // 0x7896dc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_7896e0:
    if (ctx->pc == 0x7896E0u) {
        ctx->pc = 0x7896E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896DCu;
        // 0x7896e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7896E4u;
        goto label_7896e4;
    }
    ctx->pc = 0x7896DCu;
    {
        const bool branch_taken_0x7896dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7896E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896DCu;
        // 0x7896e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7896dc) {
            ctx->pc = 0x789700u;
            goto label_789700;
        }
    }
    ctx->pc = 0x7896E4u;
label_7896e4:
    // 0x7896e4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7896e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7896e8:
    // 0x7896e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7896e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7896ec:
    // 0x7896ec: 0x40f809  jalr        $v0
label_7896f0:
    if (ctx->pc == 0x7896F0u) {
        ctx->pc = 0x7896F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896ECu;
        // 0x7896f0: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7896F4u;
        goto label_7896f4;
    }
    ctx->pc = 0x7896ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7896F4u);
        ctx->pc = 0x7896F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896ECu;
        // 0x7896f0: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7896ECu, 0x7896F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7896F4u;
label_7896f4:
    // 0x7896f4: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x7896f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7896f8:
    // 0x7896f8: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_7896fc:
    if (ctx->pc == 0x7896FCu) {
        ctx->pc = 0x7896FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896F8u;
        // 0x7896fc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789700u;
        goto label_789700;
    }
    ctx->pc = 0x7896F8u;
    {
        const bool branch_taken_0x7896f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7896f8) {
            ctx->pc = 0x7896FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7896F8u;
            // 0x7896fc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7896E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7896e8;
        }
    }
    ctx->pc = 0x789700u;
label_789700:
    // 0x789700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_789704:
    // 0x789704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_789708:
    // 0x789708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78970c:
    // 0x78970c: 0x3e00008  jr          $ra
label_789710:
    if (ctx->pc == 0x789710u) {
        ctx->pc = 0x789710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78970Cu;
        // 0x789710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789714u;
        goto label_789714;
    }
    ctx->pc = 0x78970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78970Cu;
        // 0x789710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789714u;
label_789714:
    // 0x789714: 0x0  nop
    ctx->pc = 0x789714u;
    // NOP
}
