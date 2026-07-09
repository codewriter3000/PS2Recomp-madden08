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

// Function: FUN_0021dcf0
// Address: 0x21dcf0 - 0x21ddb8
void FUN_0021dcf0_0x21dcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021dcf0_0x21dcf0");
#endif

    switch (ctx->pc) {
        case 0x21dd4cu: goto label_21dd4c;
        case 0x21dd7cu: goto label_21dd7c;
        case 0x21dd94u: goto label_21dd94;
        default: break;
    }

    ctx->pc = 0x21dcf0u;

    // 0x21dcf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21dcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21dcf4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x21dcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21dcf8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21dcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x21dcfc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x21dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21dd00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21dd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21dd04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21dd04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd08: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x21dd08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd0c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x21dd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21dd10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21dd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21dd14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21dd14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dd18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21dd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21dd1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21dd1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd20: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x21dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x21dd24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21dd24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd28: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x21dd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x21dd2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21dd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21dd30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21dd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21dd34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21dd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd38: 0xa2070000  sb          $a3, 0x0($s0)
    ctx->pc = 0x21dd38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x21dd3c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x21dd3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x21dd40: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x21dd40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21dd44: 0xc087700  jal         func_21DC00
    ctx->pc = 0x21DD44u;
    SET_GPR_U32(ctx, 31, 0x21DD4Cu);
    ctx->pc = 0x21DD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DD44u;
    // 0x21dd48: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x21DD44u, 0x21DD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD4Cu;
label_21dd4c:
    // 0x21dd4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21dd4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd50: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21DD50u;
    {
        const bool branch_taken_0x21dd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21dd50) {
            ctx->pc = 0x21DD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DD50u;
            // 0x21dd54: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DD58u;
            goto label_21dd58;
        }
    }
    ctx->pc = 0x21DD58u;
label_21dd58:
    // 0x21dd58: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21dd58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21dd5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21DD5Cu;
    {
        const bool branch_taken_0x21dd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD5Cu;
        // 0x21dd60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd5c) {
            ctx->pc = 0x21DD9Cu;
            goto label_21dd9c;
        }
    }
    ctx->pc = 0x21DD64u;
    // 0x21dd64: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21DD64u;
    {
        const bool branch_taken_0x21dd64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD64u;
        // 0x21dd68: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd64) {
            ctx->pc = 0x21DDA0u;
            goto label_21dda0;
        }
    }
    ctx->pc = 0x21DD6Cu;
    // 0x21dd6c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21dd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21dd70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21dd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd74: 0xc087564  jal         func_21D590
    ctx->pc = 0x21DD74u;
    SET_GPR_U32(ctx, 31, 0x21DD7Cu);
    ctx->pc = 0x21DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DD74u;
    // 0x21dd78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D590u, 0x21DD74u, 0x21DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD7Cu;
label_21dd7c:
    // 0x21dd7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21dd7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd80: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21DD80u;
    {
        const bool branch_taken_0x21dd80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD80u;
        // 0x21dd84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd80) {
            ctx->pc = 0x21DD9Cu;
            goto label_21dd9c;
        }
    }
    ctx->pc = 0x21DD88u;
    // 0x21dd88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21dd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd8c: 0xc0874a0  jal         func_21D280
    ctx->pc = 0x21DD8Cu;
    SET_GPR_U32(ctx, 31, 0x21DD94u);
    ctx->pc = 0x21DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DD8Cu;
    // 0x21dd90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D280u, 0x21DD8Cu, 0x21DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD94u;
label_21dd94:
    // 0x21dd94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21dd94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dd98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21dd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21dd9c:
    // 0x21dd9c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21dd9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21dda0:
    // 0x21dda0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21dda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21dda4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21dda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21dda8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21dda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ddac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ddacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ddb0: 0x3e00008  jr          $ra
    ctx->pc = 0x21DDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DDB0u;
        // 0x21ddb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DDB8u;
}
