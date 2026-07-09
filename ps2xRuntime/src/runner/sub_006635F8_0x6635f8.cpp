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

// Function: sub_006635F8
// Address: 0x6635f8 - 0x663648
void sub_006635F8_0x6635f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006635F8_0x6635f8");
#endif

    switch (ctx->pc) {
        case 0x6635f8u: goto label_6635f8;
        case 0x6635fcu: goto label_6635fc;
        case 0x663600u: goto label_663600;
        case 0x663604u: goto label_663604;
        case 0x663608u: goto label_663608;
        case 0x66360cu: goto label_66360c;
        case 0x663610u: goto label_663610;
        case 0x663614u: goto label_663614;
        case 0x663618u: goto label_663618;
        case 0x66361cu: goto label_66361c;
        case 0x663620u: goto label_663620;
        case 0x663624u: goto label_663624;
        case 0x663628u: goto label_663628;
        case 0x66362cu: goto label_66362c;
        case 0x663630u: goto label_663630;
        case 0x663634u: goto label_663634;
        case 0x663638u: goto label_663638;
        case 0x66363cu: goto label_66363c;
        case 0x663640u: goto label_663640;
        case 0x663644u: goto label_663644;
        default: break;
    }

    ctx->pc = 0x6635f8u;

label_6635f8:
    // 0x6635f8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6635f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6635fc:
    // 0x6635fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6635fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_663600:
    // 0x663600: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x663600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_663604:
    // 0x663604: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x663604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_663608:
    // 0x663608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x663608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66360c:
    // 0x66360c: 0x24421c60  addiu       $v0, $v0, 0x1C60
    ctx->pc = 0x66360cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
label_663610:
    // 0x663610: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x663610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_663614:
    // 0x663614: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x663614u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
label_663618:
    // 0x663618: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_66361c:
    if (ctx->pc == 0x66361Cu) {
        ctx->pc = 0x66361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663618u;
        // 0x66361c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663620u;
        goto label_663620;
    }
    ctx->pc = 0x663618u;
    {
        const bool branch_taken_0x663618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663618u;
        // 0x66361c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663618) {
            ctx->pc = 0x663634u;
            goto label_663634;
        }
    }
    ctx->pc = 0x663620u;
label_663620:
    // 0x663620: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x663620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_663624:
    // 0x663624: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x663624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_663628:
    // 0x663628: 0x40f809  jalr        $v0
label_66362c:
    if (ctx->pc == 0x66362Cu) {
        ctx->pc = 0x66362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663628u;
        // 0x66362c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663630u;
        goto label_663630;
    }
    ctx->pc = 0x663628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x663630u);
        ctx->pc = 0x66362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663628u;
        // 0x66362c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663628u, 0x663630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663630u;
label_663630:
    // 0x663630: 0x24440002  addiu       $a0, $v0, 0x2
    ctx->pc = 0x663630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_663634:
    // 0x663634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x663634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_663638:
    // 0x663638: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x663638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_66363c:
    // 0x66363c: 0x3e00008  jr          $ra
label_663640:
    if (ctx->pc == 0x663640u) {
        ctx->pc = 0x663640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66363Cu;
        // 0x663640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663644u;
        goto label_663644;
    }
    ctx->pc = 0x66363Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66363Cu;
        // 0x663640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66363Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x663644u;
label_663644:
    // 0x663644: 0x0  nop
    ctx->pc = 0x663644u;
    // NOP
}
