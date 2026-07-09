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

// Function: FUN_005226e0
// Address: 0x5226e0 - 0x522748
void FUN_005226e0_0x5226e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005226e0_0x5226e0");
#endif

    switch (ctx->pc) {
        case 0x522728u: goto label_522728;
        default: break;
    }

    ctx->pc = 0x5226e0u;

    // 0x5226e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5226e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5226e4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x5226e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5226e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5226e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5226ec: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5226ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5226f0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x5226f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x5226f4: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x5226f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x5226f8: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x5226f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x5226fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5226FCu;
    {
        const bool branch_taken_0x5226fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5226FCu;
        // 0x522700: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5226fc) {
            ctx->pc = 0x52273Cu;
            goto label_52273c;
        }
    }
    ctx->pc = 0x522704u;
    // 0x522704: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x522704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x522708: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x522708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52270c: 0x244223d0  addiu       $v0, $v0, 0x23D0
    ctx->pc = 0x52270cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9168));
    // 0x522710: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x522710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x522714: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x522714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x522718: 0x800008  jr          $a0
    ctx->pc = 0x522718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x522720u: goto label_522720;
            case 0x522730u: goto label_522730;
            case 0x52273Cu: goto label_52273c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522718u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x522720u;
label_522720:
    // 0x522720: 0xc14df20  jal         func_537C80
    ctx->pc = 0x522720u;
    SET_GPR_U32(ctx, 31, 0x522728u);
    ctx->pc = 0x522724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522720u;
    // 0x522724: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x522720u, 0x522728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522728u;
label_522728:
    // 0x522728: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x522728u;
    {
        const bool branch_taken_0x522728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522728u;
        // 0x52272c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522728) {
            ctx->pc = 0x522740u;
            goto label_522740;
        }
    }
    ctx->pc = 0x522730u;
label_522730:
    // 0x522730: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x522730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522734: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x522734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x522738: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x522738u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_52273c:
    // 0x52273c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_522740:
    // 0x522740: 0x3e00008  jr          $ra
    ctx->pc = 0x522740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522740u;
        // 0x522744: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522748u;
}
