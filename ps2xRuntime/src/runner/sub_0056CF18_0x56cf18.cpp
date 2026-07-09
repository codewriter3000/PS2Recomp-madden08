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

// Function: sub_0056CF18
// Address: 0x56cf18 - 0x56cfc8
void sub_0056CF18_0x56cf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056CF18_0x56cf18");
#endif

    switch (ctx->pc) {
        case 0x56cf48u: goto label_56cf48;
        case 0x56cf58u: goto label_56cf58;
        case 0x56cf60u: goto label_56cf60;
        case 0x56cfb0u: goto label_56cfb0;
        default: break;
    }

    ctx->pc = 0x56cf18u;

    // 0x56cf18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56cf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56cf1c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56cf20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56cf24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56cf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56cf28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x56cf28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cf2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56cf2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56cf30: 0x8c620264  lw          $v0, 0x264($v1)
    ctx->pc = 0x56cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x56cf34: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x56cf34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x56cf38: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56CF38u;
    {
        const bool branch_taken_0x56cf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF38u;
        // 0x56cf3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cf38) {
            ctx->pc = 0x56CF58u;
            goto label_56cf58;
        }
    }
    ctx->pc = 0x56CF40u;
    // 0x56cf40: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56CF40u;
    SET_GPR_U32(ctx, 31, 0x56CF48u);
    ctx->pc = 0x56CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CF40u;
    // 0x56cf44: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56CF40u, 0x56CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CF48u;
label_56cf48:
    // 0x56cf48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56cf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cf4c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x56cf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x56cf50: 0xc148c42  jal         func_523108
    ctx->pc = 0x56CF50u;
    SET_GPR_U32(ctx, 31, 0x56CF58u);
    ctx->pc = 0x56CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CF50u;
    // 0x56cf54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x56CF50u, 0x56CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CF58u;
label_56cf58:
    // 0x56cf58: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56CF58u;
    SET_GPR_U32(ctx, 31, 0x56CF60u);
    ctx->pc = 0x56CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CF58u;
    // 0x56cf5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56CF58u, 0x56CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CF60u;
label_56cf60:
    // 0x56cf60: 0x54510014  bnel        $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x56CF60u;
    {
        const bool branch_taken_0x56cf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x56cf60) {
            ctx->pc = 0x56CF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56CF60u;
            // 0x56cf64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56CFB4u;
            goto label_56cfb4;
        }
    }
    ctx->pc = 0x56CF68u;
    // 0x56cf68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56cf6c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56CF6Cu;
    {
        const bool branch_taken_0x56cf6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF6Cu;
        // 0x56cf70: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cf6c) {
            ctx->pc = 0x56CF90u;
            goto label_56cf90;
        }
    }
    ctx->pc = 0x56CF74u;
    // 0x56cf74: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x56CF74u;
    {
        const bool branch_taken_0x56cf74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF74u;
        // 0x56cf78: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cf74) {
            ctx->pc = 0x56CFA8u;
            goto label_56cfa8;
        }
    }
    ctx->pc = 0x56CF7Cu;
    // 0x56cf7c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x56CF7Cu;
    {
        const bool branch_taken_0x56cf7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF7Cu;
        // 0x56cf80: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cf7c) {
            ctx->pc = 0x56CFB0u;
            goto label_56cfb0;
        }
    }
    ctx->pc = 0x56CF84u;
    // 0x56cf84: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56CF84u;
    {
        const bool branch_taken_0x56cf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF84u;
        // 0x56cf88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cf84) {
            ctx->pc = 0x56CFB4u;
            goto label_56cfb4;
        }
    }
    ctx->pc = 0x56CF8Cu;
    // 0x56cf8c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56cf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56cf90:
    // 0x56cf90: 0x8c620264  lw          $v0, 0x264($v1)
    ctx->pc = 0x56cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x56cf94: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x56cf94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x56cf98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CF98u;
    {
        const bool branch_taken_0x56cf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF98u;
        // 0x56cf9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cf98) {
            ctx->pc = 0x56CFB0u;
            goto label_56cfb0;
        }
    }
    ctx->pc = 0x56CFA0u;
    // 0x56cfa0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56CFA0u;
    {
        const bool branch_taken_0x56cfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CFA0u;
        // 0x56cfa4: 0xac620264  sw          $v0, 0x264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cfa0) {
            ctx->pc = 0x56CFB0u;
            goto label_56cfb0;
        }
    }
    ctx->pc = 0x56CFA8u;
label_56cfa8:
    // 0x56cfa8: 0xc15c698  jal         func_571A60
    ctx->pc = 0x56CFA8u;
    SET_GPR_U32(ctx, 31, 0x56CFB0u);
    ctx->pc = 0x571A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571A60u, 0x56CFA8u, 0x56CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CFB0u;
label_56cfb0:
    // 0x56cfb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56cfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_56cfb4:
    // 0x56cfb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56cfb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56cfb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56cfb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56cfbc: 0x3e00008  jr          $ra
    ctx->pc = 0x56CFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CFBCu;
        // 0x56cfc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56CFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56CFC4u;
    // 0x56cfc4: 0x0  nop
    ctx->pc = 0x56cfc4u;
    // NOP
}
