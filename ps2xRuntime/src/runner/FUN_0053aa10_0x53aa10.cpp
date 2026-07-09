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

// Function: FUN_0053aa10
// Address: 0x53aa10 - 0x53aac0
void FUN_0053aa10_0x53aa10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053aa10_0x53aa10");
#endif

    switch (ctx->pc) {
        case 0x53aa34u: goto label_53aa34;
        case 0x53aa48u: goto label_53aa48;
        case 0x53aa60u: goto label_53aa60;
        case 0x53aa88u: goto label_53aa88;
        default: break;
    }

    ctx->pc = 0x53aa10u;

    // 0x53aa10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53aa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53aa14: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53aa14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53aa18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53aa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53aa1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53aa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53aa20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53aa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53aa24: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53aa24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53aa28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53aa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53aa2c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x53AA2Cu;
    SET_GPR_U32(ctx, 31, 0x53AA34u);
    ctx->pc = 0x53AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AA2Cu;
    // 0x53aa30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x53AA2Cu, 0x53AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AA34u;
label_53aa34:
    // 0x53aa34: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x53AA34u;
    {
        const bool branch_taken_0x53aa34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AA34u;
        // 0x53aa38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53aa34) {
            ctx->pc = 0x53AAA0u;
            goto label_53aaa0;
        }
    }
    ctx->pc = 0x53AA3Cu;
    // 0x53aa3c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x53aa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53aa40: 0xc129814  jal         func_4A6050
    ctx->pc = 0x53AA40u;
    SET_GPR_U32(ctx, 31, 0x53AA48u);
    ctx->pc = 0x53AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AA40u;
    // 0x53aa44: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x53AA40u, 0x53AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AA48u;
label_53aa48:
    // 0x53aa48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53aa48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53aa4c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x53aa4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x53aa50: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x53AA50u;
    {
        const bool branch_taken_0x53aa50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AA50u;
        // 0x53aa54: 0x261000ec  addiu       $s0, $s0, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53aa50) {
            ctx->pc = 0x53AAA0u;
            goto label_53aaa0;
        }
    }
    ctx->pc = 0x53AA58u;
    // 0x53aa58: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x53aa58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53aa5c: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x53aa5cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
label_53aa60:
    // 0x53aa60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x53aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53aa64: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x53AA64u;
    {
        const bool branch_taken_0x53aa64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53aa64) {
            ctx->pc = 0x53AA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53AA64u;
            // 0x53aa68: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53AA90u;
            goto label_53aa90;
        }
    }
    ctx->pc = 0x53AA6Cu;
    // 0x53aa6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53aa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53aa70: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x53aa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53aa74: 0x54540006  bnel        $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x53AA74u;
    {
        const bool branch_taken_0x53aa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x53aa74) {
            ctx->pc = 0x53AA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53AA74u;
            // 0x53aa78: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53AA90u;
            goto label_53aa90;
        }
    }
    ctx->pc = 0x53AA7Cu;
    // 0x53aa7c: 0x932024  and         $a0, $a0, $s3
    ctx->pc = 0x53aa7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x53aa80: 0xc14ea74  jal         func_53A9D0
    ctx->pc = 0x53AA80u;
    SET_GPR_U32(ctx, 31, 0x53AA88u);
    ctx->pc = 0x53AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AA80u;
    // 0x53aa84: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A9D0u, 0x53AA80u, 0x53AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AA88u;
label_53aa88:
    // 0x53aa88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x53aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x53aa8c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x53aa8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_53aa90:
    // 0x53aa90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53aa90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53aa94: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x53aa94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53aa98: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x53AA98u;
    {
        const bool branch_taken_0x53aa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AA98u;
        // 0x53aa9c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53aa98) {
            ctx->pc = 0x53AA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53aa60;
        }
    }
    ctx->pc = 0x53AAA0u;
label_53aaa0:
    // 0x53aaa0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53aaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53aaa4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53aaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53aaa8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53aaa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53aaac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53aaacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53aab0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53aab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53aab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53aab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53aab8: 0x3e00008  jr          $ra
    ctx->pc = 0x53AAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AAB8u;
        // 0x53aabc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AAC0u;
}
