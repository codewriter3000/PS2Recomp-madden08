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

// Function: sub_007426E0
// Address: 0x7426e0 - 0x742750
void sub_007426E0_0x7426e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007426E0_0x7426e0");
#endif

    switch (ctx->pc) {
        case 0x7426e0u: goto label_7426e0;
        case 0x7426e4u: goto label_7426e4;
        case 0x7426e8u: goto label_7426e8;
        case 0x7426ecu: goto label_7426ec;
        case 0x7426f0u: goto label_7426f0;
        case 0x7426f4u: goto label_7426f4;
        case 0x7426f8u: goto label_7426f8;
        case 0x7426fcu: goto label_7426fc;
        case 0x742700u: goto label_742700;
        case 0x742704u: goto label_742704;
        case 0x742708u: goto label_742708;
        case 0x74270cu: goto label_74270c;
        case 0x742710u: goto label_742710;
        case 0x742714u: goto label_742714;
        case 0x742718u: goto label_742718;
        case 0x74271cu: goto label_74271c;
        case 0x742720u: goto label_742720;
        case 0x742724u: goto label_742724;
        case 0x742728u: goto label_742728;
        case 0x74272cu: goto label_74272c;
        case 0x742730u: goto label_742730;
        case 0x742734u: goto label_742734;
        case 0x742738u: goto label_742738;
        case 0x74273cu: goto label_74273c;
        case 0x742740u: goto label_742740;
        case 0x742744u: goto label_742744;
        case 0x742748u: goto label_742748;
        case 0x74274cu: goto label_74274c;
        default: break;
    }

    ctx->pc = 0x7426e0u;

label_7426e0:
    // 0x7426e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7426e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7426e4:
    // 0x7426e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7426e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7426e8:
    // 0x7426e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7426e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7426ec:
    // 0x7426ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7426ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7426f0:
    // 0x7426f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7426f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7426f4:
    // 0x7426f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7426f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7426f8:
    // 0x7426f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7426f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7426fc:
    // 0x7426fc: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_742700:
    if (ctx->pc == 0x742700u) {
        ctx->pc = 0x742700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7426FCu;
        // 0x742700: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742704u;
        goto label_742704;
    }
    ctx->pc = 0x7426FCu;
    {
        const bool branch_taken_0x7426fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x742700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7426FCu;
        // 0x742700: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7426fc) {
            ctx->pc = 0x742734u;
            goto label_742734;
        }
    }
    ctx->pc = 0x742704u;
label_742704:
    // 0x742704: 0x8e04009c  lw          $a0, 0x9C($s0)
    ctx->pc = 0x742704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_742708:
    // 0x742708: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_74270c:
    if (ctx->pc == 0x74270Cu) {
        ctx->pc = 0x74270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742708u;
        // 0x74270c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742710u;
        goto label_742710;
    }
    ctx->pc = 0x742708u;
    {
        const bool branch_taken_0x742708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x74270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742708u;
        // 0x74270c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742708) {
            ctx->pc = 0x742734u;
            goto label_742734;
        }
    }
    ctx->pc = 0x742710u;
label_742710:
    // 0x742710: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742714:
    // 0x742714: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x742714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742718:
    // 0x742718: 0x40f809  jalr        $v0
label_74271c:
    if (ctx->pc == 0x74271Cu) {
        ctx->pc = 0x74271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742718u;
        // 0x74271c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742720u;
        goto label_742720;
    }
    ctx->pc = 0x742718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742720u);
        ctx->pc = 0x74271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742718u;
        // 0x74271c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742718u, 0x742720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742720u;
label_742720:
    // 0x742720: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_742724:
    if (ctx->pc == 0x742724u) {
        ctx->pc = 0x742724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742720u;
        // 0x742724: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742728u;
        goto label_742728;
    }
    ctx->pc = 0x742720u;
    {
        const bool branch_taken_0x742720 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x742724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742720u;
        // 0x742724: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742720) {
            ctx->pc = 0x742738u;
            goto label_742738;
        }
    }
    ctx->pc = 0x742728u;
label_742728:
    // 0x742728: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x742728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_74272c:
    // 0x74272c: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x74272cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_742730:
    // 0x742730: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x742730u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_742734:
    // 0x742734: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x742734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742738:
    // 0x742738: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x742738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_74273c:
    // 0x74273c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74273cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742740:
    // 0x742740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742744:
    // 0x742744: 0x3e00008  jr          $ra
label_742748:
    if (ctx->pc == 0x742748u) {
        ctx->pc = 0x742748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742744u;
        // 0x742748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74274Cu;
        goto label_74274c;
    }
    ctx->pc = 0x742744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742744u;
        // 0x742748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74274Cu;
label_74274c:
    // 0x74274c: 0x0  nop
    ctx->pc = 0x74274cu;
    // NOP
}
