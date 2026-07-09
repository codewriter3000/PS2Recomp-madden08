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

// Function: sub_006325E0
// Address: 0x6325e0 - 0x632668
void sub_006325E0_0x6325e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006325E0_0x6325e0");
#endif

    switch (ctx->pc) {
        case 0x6325fcu: goto label_6325fc;
        default: break;
    }

    ctx->pc = 0x6325e0u;

    // 0x6325e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6325e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6325e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6325e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6325e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6325e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6325ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6325ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6325f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6325f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6325f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6325F4u;
    SET_GPR_U32(ctx, 31, 0x6325FCu);
    ctx->pc = 0x6325F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6325F4u;
    // 0x6325f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6325F4u, 0x6325FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6325FCu;
label_6325fc:
    // 0x6325fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6325fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x632600: 0x90430044  lbu         $v1, 0x44($v0)
    ctx->pc = 0x632600u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x632604: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x632604u;
    {
        const bool branch_taken_0x632604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x632604) {
            ctx->pc = 0x632608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632604u;
            // 0x632608: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63264Cu;
            goto label_63264c;
        }
    }
    ctx->pc = 0x63260Cu;
    // 0x63260c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x63260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x632610: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x632610u;
    {
        const bool branch_taken_0x632610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632610u;
        // 0x632614: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632610) {
            ctx->pc = 0x632650u;
            goto label_632650;
        }
    }
    ctx->pc = 0x632618u;
    // 0x632618: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x632618u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x63261c: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x63261Cu;
    {
        const bool branch_taken_0x63261c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63261c) {
            ctx->pc = 0x632620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63261Cu;
            // 0x632620: 0x92020046  lbu         $v0, 0x46($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632638u;
            goto label_632638;
        }
    }
    ctx->pc = 0x632624u;
    // 0x632624: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x632624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x632628: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x632628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x63262c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63262Cu;
    {
        const bool branch_taken_0x63262c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63262c) {
            ctx->pc = 0x632630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63262Cu;
            // 0x632630: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63264Cu;
            goto label_63264c;
        }
    }
    ctx->pc = 0x632634u;
    // 0x632634: 0x92020046  lbu         $v0, 0x46($s0)
    ctx->pc = 0x632634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
label_632638:
    // 0x632638: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x632638u;
    {
        const bool branch_taken_0x632638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632638u;
        // 0x63263c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632638) {
            ctx->pc = 0x632650u;
            goto label_632650;
        }
    }
    ctx->pc = 0x632640u;
    // 0x632640: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x632640u;
    {
        const bool branch_taken_0x632640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x632644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632640u;
        // 0x632644: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632640) {
            ctx->pc = 0x632654u;
            goto label_632654;
        }
    }
    ctx->pc = 0x632648u;
    // 0x632648: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x632648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63264c:
    // 0x63264c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x63264cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_632650:
    // 0x632650: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x632650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_632654:
    // 0x632654: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x632654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63265c: 0x3e00008  jr          $ra
    ctx->pc = 0x63265Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63265Cu;
        // 0x632660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63265Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632664u;
    // 0x632664: 0x0  nop
    ctx->pc = 0x632664u;
    // NOP
}
