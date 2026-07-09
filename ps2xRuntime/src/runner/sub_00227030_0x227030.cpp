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

// Function: sub_00227030
// Address: 0x227030 - 0x2270b0
void sub_00227030_0x227030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227030_0x227030");
#endif

    switch (ctx->pc) {
        case 0x227090u: goto label_227090;
        case 0x22709cu: goto label_22709c;
        default: break;
    }

    ctx->pc = 0x227030u;

    // 0x227030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x227034: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x227034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227038: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22703c: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x22703cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x227040: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227040u;
    {
        const bool branch_taken_0x227040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227040u;
        // 0x227044: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227040) {
            ctx->pc = 0x22705Cu;
            goto label_22705c;
        }
    }
    ctx->pc = 0x227048u;
    // 0x227048: 0x2cc20006  sltiu       $v0, $a2, 0x6
    ctx->pc = 0x227048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x22704c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22704Cu;
    {
        const bool branch_taken_0x22704c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22704Cu;
        // 0x227050: 0x2cc20003  sltiu       $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22704c) {
            ctx->pc = 0x227090u;
            goto label_227090;
        }
    }
    ctx->pc = 0x227054u;
    // 0x227054: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x227054u;
    {
        const bool branch_taken_0x227054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227054u;
        // 0x227058: 0x2404004d  addiu       $a0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227054) {
            ctx->pc = 0x227094u;
            goto label_227094;
        }
    }
    ctx->pc = 0x22705Cu;
label_22705c:
    // 0x22705c: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x22705cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x227060: 0x24a4fffe  addiu       $a0, $a1, -0x2
    ctx->pc = 0x227060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x227064: 0x24a8ffff  addiu       $t0, $a1, -0x1
    ctx->pc = 0x227064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x227068: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x227068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x22706c: 0x24470002  addiu       $a3, $v0, 0x2
    ctx->pc = 0x22706cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x227070: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x227070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x227074: 0x82380b  movn        $a3, $a0, $v0
    ctx->pc = 0x227074u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x227078: 0xe8182a  slt         $v1, $a3, $t0
    ctx->pc = 0x227078u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x22707c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22707Cu;
    {
        const bool branch_taken_0x22707c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x227080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22707Cu;
        // 0x227080: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22707c) {
            ctx->pc = 0x227090u;
            goto label_227090;
        }
    }
    ctx->pc = 0x227084u;
    // 0x227084: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x227084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x227088: 0xc08835a  jal         func_220D68
    ctx->pc = 0x227088u;
    SET_GPR_U32(ctx, 31, 0x227090u);
    ctx->pc = 0x22708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227088u;
    // 0x22708c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x227088u, 0x227090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227090u;
label_227090:
    // 0x227090: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x227090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_227094:
    // 0x227094: 0xc197a10  jal         func_65E840
    ctx->pc = 0x227094u;
    SET_GPR_U32(ctx, 31, 0x22709Cu);
    ctx->pc = 0x227098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227094u;
    // 0x227098: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x227094u, 0x22709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22709Cu;
label_22709c:
    // 0x22709c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22709cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2270a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2270a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2270a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2270A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2270A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270A4u;
        // 0x2270a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2270A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2270ACu;
    // 0x2270ac: 0x0  nop
    ctx->pc = 0x2270acu;
    // NOP
}
