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

// Function: FUN_0039a108
// Address: 0x39a108 - 0x39a15c
void FUN_0039a108_0x39a108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a108_0x39a108");
#endif

    switch (ctx->pc) {
        case 0x39a108u: goto label_39a108;
        case 0x39a10cu: goto label_39a10c;
        case 0x39a110u: goto label_39a110;
        case 0x39a114u: goto label_39a114;
        case 0x39a118u: goto label_39a118;
        case 0x39a11cu: goto label_39a11c;
        case 0x39a120u: goto label_39a120;
        case 0x39a124u: goto label_39a124;
        case 0x39a128u: goto label_39a128;
        case 0x39a12cu: goto label_39a12c;
        case 0x39a130u: goto label_39a130;
        case 0x39a134u: goto label_39a134;
        case 0x39a138u: goto label_39a138;
        case 0x39a13cu: goto label_39a13c;
        case 0x39a140u: goto label_39a140;
        case 0x39a144u: goto label_39a144;
        case 0x39a148u: goto label_39a148;
        case 0x39a14cu: goto label_39a14c;
        case 0x39a150u: goto label_39a150;
        case 0x39a154u: goto label_39a154;
        case 0x39a158u: goto label_39a158;
        default: break;
    }

    ctx->pc = 0x39a108u;

label_39a108:
    // 0x39a108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a10c:
    // 0x39a10c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a110:
    // 0x39a110: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a114:
    if (ctx->pc == 0x39A114u) {
        ctx->pc = 0x39A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A110u;
        // 0x39a114: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A118u;
        goto label_39a118;
    }
    ctx->pc = 0x39A110u;
    {
        const bool branch_taken_0x39a110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A110u;
        // 0x39a114: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a110) {
            ctx->pc = 0x39A148u;
            goto label_39a148;
        }
    }
    ctx->pc = 0x39A118u;
label_39a118:
    // 0x39a118: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a11c:
    // 0x39a11c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a120:
    // 0x39a120: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a124:
    // 0x39a124: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a128:
    // 0x39a128: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x39a128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_39a12c:
    // 0x39a12c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x39a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_39a130:
    // 0x39a130: 0x40f809  jalr        $v0
label_39a134:
    if (ctx->pc == 0x39A134u) {
        ctx->pc = 0x39A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A130u;
        // 0x39a134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A138u;
        goto label_39a138;
    }
    ctx->pc = 0x39A130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A138u);
        ctx->pc = 0x39A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A130u;
        // 0x39a134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A130u, 0x39A138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A138u;
label_39a138:
    // 0x39a138: 0xc0e9506  jal         func_3A5418
label_39a13c:
    if (ctx->pc == 0x39A13Cu) {
        ctx->pc = 0x39A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A138u;
        // 0x39a13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A140u;
        goto label_39a140;
    }
    ctx->pc = 0x39A138u;
    SET_GPR_U32(ctx, 31, 0x39A140u);
    ctx->pc = 0x39A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A138u;
    // 0x39a13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A138u, 0x39A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A140u;
label_39a140:
    // 0x39a140: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a144:
    if (ctx->pc == 0x39A144u) {
        ctx->pc = 0x39A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A140u;
        // 0x39a144: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A148u;
        goto label_39a148;
    }
    ctx->pc = 0x39A140u;
    {
        const bool branch_taken_0x39a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A140u;
        // 0x39a144: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a140) {
            ctx->pc = 0x39A154u;
            goto label_39a154;
        }
    }
    ctx->pc = 0x39A148u;
label_39a148:
    // 0x39a148: 0xc0e94f0  jal         func_3A53C0
label_39a14c:
    if (ctx->pc == 0x39A14Cu) {
        ctx->pc = 0x39A150u;
        goto label_39a150;
    }
    ctx->pc = 0x39A148u;
    SET_GPR_U32(ctx, 31, 0x39A150u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A148u, 0x39A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A150u;
label_39a150:
    // 0x39a150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a154:
    // 0x39a154: 0x3e00008  jr          $ra
label_39a158:
    if (ctx->pc == 0x39A158u) {
        ctx->pc = 0x39A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A154u;
        // 0x39a158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A15Cu;
        goto label_fallthrough_0x39a154;
    }
    ctx->pc = 0x39A154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A154u;
        // 0x39a158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a154:
    ctx->pc = 0x39A15Cu;
}
