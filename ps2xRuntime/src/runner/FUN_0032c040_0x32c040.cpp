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

// Function: FUN_0032c040
// Address: 0x32c040 - 0x32c0e8
void FUN_0032c040_0x32c040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c040_0x32c040");
#endif

    switch (ctx->pc) {
        case 0x32c040u: goto label_32c040;
        case 0x32c044u: goto label_32c044;
        case 0x32c048u: goto label_32c048;
        case 0x32c04cu: goto label_32c04c;
        case 0x32c050u: goto label_32c050;
        case 0x32c054u: goto label_32c054;
        case 0x32c058u: goto label_32c058;
        case 0x32c05cu: goto label_32c05c;
        case 0x32c060u: goto label_32c060;
        case 0x32c064u: goto label_32c064;
        case 0x32c068u: goto label_32c068;
        case 0x32c06cu: goto label_32c06c;
        case 0x32c070u: goto label_32c070;
        case 0x32c074u: goto label_32c074;
        case 0x32c078u: goto label_32c078;
        case 0x32c07cu: goto label_32c07c;
        case 0x32c080u: goto label_32c080;
        case 0x32c084u: goto label_32c084;
        case 0x32c088u: goto label_32c088;
        case 0x32c08cu: goto label_32c08c;
        case 0x32c090u: goto label_32c090;
        case 0x32c094u: goto label_32c094;
        case 0x32c098u: goto label_32c098;
        case 0x32c09cu: goto label_32c09c;
        case 0x32c0a0u: goto label_32c0a0;
        case 0x32c0a4u: goto label_32c0a4;
        case 0x32c0a8u: goto label_32c0a8;
        case 0x32c0acu: goto label_32c0ac;
        case 0x32c0b0u: goto label_32c0b0;
        case 0x32c0b4u: goto label_32c0b4;
        case 0x32c0b8u: goto label_32c0b8;
        case 0x32c0bcu: goto label_32c0bc;
        case 0x32c0c0u: goto label_32c0c0;
        case 0x32c0c4u: goto label_32c0c4;
        case 0x32c0c8u: goto label_32c0c8;
        case 0x32c0ccu: goto label_32c0cc;
        case 0x32c0d0u: goto label_32c0d0;
        case 0x32c0d4u: goto label_32c0d4;
        case 0x32c0d8u: goto label_32c0d8;
        case 0x32c0dcu: goto label_32c0dc;
        case 0x32c0e0u: goto label_32c0e0;
        case 0x32c0e4u: goto label_32c0e4;
        default: break;
    }

    ctx->pc = 0x32c040u;

label_32c040:
    // 0x32c040: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32c040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_32c044:
    // 0x32c044: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32c044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_32c048:
    // 0x32c048: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_32c04c:
    // 0x32c04c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x32c04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32c050:
    // 0x32c050: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x32c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_32c054:
    // 0x32c054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32c054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32c058:
    // 0x32c058: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x32c058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_32c05c:
    // 0x32c05c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x32c05cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32c060:
    // 0x32c060: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32c060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_32c064:
    // 0x32c064: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x32c064u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32c068:
    // 0x32c068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32c06c:
    // 0x32c06c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x32c06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_32c070:
    // 0x32c070: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x32c070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_32c074:
    // 0x32c074: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x32c074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_32c078:
    // 0x32c078: 0x60f809  jalr        $v1
label_32c07c:
    if (ctx->pc == 0x32C07Cu) {
        ctx->pc = 0x32C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C078u;
        // 0x32c07c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C080u;
        goto label_32c080;
    }
    ctx->pc = 0x32C078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32C080u);
        ctx->pc = 0x32C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C078u;
        // 0x32c07c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C078u, 0x32C080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32C080u;
label_32c080:
    // 0x32c080: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x32c080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_32c084:
    // 0x32c084: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
label_32c088:
    if (ctx->pc == 0x32C088u) {
        ctx->pc = 0x32C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C084u;
        // 0x32c088: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C08Cu;
        goto label_32c08c;
    }
    ctx->pc = 0x32C084u;
    {
        const bool branch_taken_0x32c084 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x32C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C084u;
        // 0x32c088: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c084) {
            ctx->pc = 0x32C0C8u;
            goto label_32c0c8;
        }
    }
    ctx->pc = 0x32C08Cu;
label_32c08c:
    // 0x32c08c: 0x0  nop
    ctx->pc = 0x32c08cu;
    // NOP
label_32c090:
    // 0x32c090: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x32c090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_32c094:
    // 0x32c094: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x32c094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_32c098:
    // 0x32c098: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32c098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_32c09c:
    // 0x32c09c: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
label_32c0a0:
    if (ctx->pc == 0x32C0A0u) {
        ctx->pc = 0x32C0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C09Cu;
        // 0x32c0a0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C0A4u;
        goto label_32c0a4;
    }
    ctx->pc = 0x32C09Cu;
    {
        const bool branch_taken_0x32c09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c09c) {
            ctx->pc = 0x32C0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C09Cu;
            // 0x32c0a0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C0B8u;
            goto label_32c0b8;
        }
    }
    ctx->pc = 0x32C0A4u;
label_32c0a4:
    // 0x32c0a4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x32c0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_32c0a8:
    // 0x32c0a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32c0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32c0ac:
    // 0x32c0ac: 0xc0cbeb8  jal         func_32FAE0
label_32c0b0:
    if (ctx->pc == 0x32C0B0u) {
        ctx->pc = 0x32C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C0ACu;
        // 0x32c0b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C0B4u;
        goto label_32c0b4;
    }
    ctx->pc = 0x32C0ACu;
    SET_GPR_U32(ctx, 31, 0x32C0B4u);
    ctx->pc = 0x32C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C0ACu;
    // 0x32c0b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FAE0u, 0x32C0ACu, 0x32C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C0B4u;
label_32c0b4:
    // 0x32c0b4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x32c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_32c0b8:
    // 0x32c0b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x32c0b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_32c0bc:
    // 0x32c0bc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x32c0bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_32c0c0:
    // 0x32c0c0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_32c0c4:
    if (ctx->pc == 0x32C0C4u) {
        ctx->pc = 0x32C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C0C0u;
        // 0x32c0c4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C0C8u;
        goto label_32c0c8;
    }
    ctx->pc = 0x32C0C0u;
    {
        const bool branch_taken_0x32c0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C0C0u;
        // 0x32c0c4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c0c0) {
            ctx->pc = 0x32C090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c090;
        }
    }
    ctx->pc = 0x32C0C8u;
label_32c0c8:
    // 0x32c0c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32c0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32c0cc:
    // 0x32c0cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32c0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32c0d0:
    // 0x32c0d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32c0d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32c0d4:
    // 0x32c0d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x32c0d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c0d8:
    // 0x32c0d8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x32c0d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c0dc:
    // 0x32c0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32c0e0:
    // 0x32c0e0: 0x3e00008  jr          $ra
label_32c0e4:
    if (ctx->pc == 0x32C0E4u) {
        ctx->pc = 0x32C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C0E0u;
        // 0x32c0e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C0E8u;
        goto label_fallthrough_0x32c0e0;
    }
    ctx->pc = 0x32C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C0E0u;
        // 0x32c0e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32c0e0:
    ctx->pc = 0x32C0E8u;
}
