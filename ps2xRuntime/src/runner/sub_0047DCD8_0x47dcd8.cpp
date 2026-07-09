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

// Function: sub_0047DCD8
// Address: 0x47dcd8 - 0x47dda8
void sub_0047DCD8_0x47dcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047DCD8_0x47dcd8");
#endif

    switch (ctx->pc) {
        case 0x47dd28u: goto label_47dd28;
        case 0x47dd98u: goto label_47dd98;
        default: break;
    }

    ctx->pc = 0x47dcd8u;

    // 0x47dcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47dcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47dcdc: 0x8f8c8378  lw          $t4, -0x7C88($gp)
    ctx->pc = 0x47dcdcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47dce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47dce4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x47dce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dce8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47dce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47dcec: 0x8ce31c2c  lw          $v1, 0x1C2C($a3)
    ctx->pc = 0x47dcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7212)));
    // 0x47dcf0: 0x1822821  addu        $a1, $t4, $v0
    ctx->pc = 0x47dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x47dcf4: 0x8d840f80  lw          $a0, 0xF80($t4)
    ctx->pc = 0x47dcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 3968)));
    // 0x47dcf8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x47dcf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x47dcfc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x47DCFCu;
    {
        const bool branch_taken_0x47dcfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DCFCu;
        // 0x47dd00: 0x90ab7d76  lbu         $t3, 0x7D76($a1) (Delay Slot)
        SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32118)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dcfc) {
            ctx->pc = 0x47DD0Cu;
            goto label_47dd0c;
        }
    }
    ctx->pc = 0x47DD04u;
    // 0x47dd04: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x47DD04u;
    {
        const bool branch_taken_0x47dd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD04u;
        // 0x47dd08: 0xa4a07d76  sh          $zero, 0x7D76($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 32118), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd04) {
            ctx->pc = 0x47DD78u;
            goto label_47dd78;
        }
    }
    ctx->pc = 0x47DD0Cu;
label_47dd0c:
    // 0x47dd0c: 0x84a27d74  lh          $v0, 0x7D74($a1)
    ctx->pc = 0x47dd0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32116)));
    // 0x47dd10: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x47DD10u;
    {
        const bool branch_taken_0x47dd10 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x47DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD10u;
        // 0x47dd14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd10) {
            ctx->pc = 0x47DD78u;
            goto label_47dd78;
        }
    }
    ctx->pc = 0x47DD18u;
    // 0x47dd18: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x47dd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dd1c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x47dd1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dd20: 0x2448ffff  addiu       $t0, $v0, -0x1
    ctx->pc = 0x47dd20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47dd24: 0x240a0f8c  addiu       $t2, $zero, 0xF8C
    ctx->pc = 0x47dd24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
label_47dd28:
    // 0x47dd28: 0x1088000d  beq         $a0, $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x47DD28u;
    {
        const bool branch_taken_0x47dd28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x47DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD28u;
        // 0x47dd2c: 0x8a1018  mult        $v0, $a0, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd28) {
            ctx->pc = 0x47DD60u;
            goto label_47dd60;
        }
    }
    ctx->pc = 0x47DD30u;
    // 0x47dd30: 0x8ce51c2c  lw          $a1, 0x1C2C($a3)
    ctx->pc = 0x47dd30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7212)));
    // 0x47dd34: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x47dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x47dd38: 0x8c620f80  lw          $v0, 0xF80($v1)
    ctx->pc = 0x47dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3968)));
    // 0x47dd3c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x47dd3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47dd40: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x47DD40u;
    {
        const bool branch_taken_0x47dd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD40u;
        // 0x47dd44: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd40) {
            ctx->pc = 0x47DD68u;
            goto label_47dd68;
        }
    }
    ctx->pc = 0x47DD48u;
    // 0x47dd48: 0x8c621f0c  lw          $v0, 0x1F0C($v1)
    ctx->pc = 0x47dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7948)));
    // 0x47dd4c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x47dd4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47dd50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47DD50u;
    {
        const bool branch_taken_0x47dd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD50u;
        // 0x47dd54: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd50) {
            ctx->pc = 0x47DD68u;
            goto label_47dd68;
        }
    }
    ctx->pc = 0x47DD58u;
    // 0x47dd58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x47DD58u;
    {
        const bool branch_taken_0x47dd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD58u;
        // 0x47dd5c: 0xa4c47d76  sh          $a0, 0x7D76($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 32118), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd58) {
            ctx->pc = 0x47DD78u;
            goto label_47dd78;
        }
    }
    ctx->pc = 0x47DD60u;
label_47dd60:
    // 0x47dd60: 0xa4c47d76  sh          $a0, 0x7D76($a2)
    ctx->pc = 0x47dd60u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32118), (uint16_t)GPR_U32(ctx, 4));
    // 0x47dd64: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x47dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_47dd68:
    // 0x47dd68: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x47dd68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x47dd6c: 0x89182a  slt         $v1, $a0, $t1
    ctx->pc = 0x47dd6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x47dd70: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x47DD70u;
    {
        const bool branch_taken_0x47dd70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x47dd70) {
            ctx->pc = 0x47DD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47dd28;
        }
    }
    ctx->pc = 0x47DD78u;
label_47dd78:
    // 0x47dd78: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47dd7c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47dd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47dd80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47dd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47dd84: 0x84447d76  lh          $a0, 0x7D76($v0)
    ctx->pc = 0x47dd84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x47dd88: 0x11640004  beq         $t3, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47DD88u;
    {
        const bool branch_taken_0x47dd88 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 4));
        ctx->pc = 0x47DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD88u;
        // 0x47dd8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dd88) {
            ctx->pc = 0x47DD9Cu;
            goto label_47dd9c;
        }
    }
    ctx->pc = 0x47DD90u;
    // 0x47dd90: 0xc11f6d8  jal         func_47DB60
    ctx->pc = 0x47DD90u;
    SET_GPR_U32(ctx, 31, 0x47DD98u);
    ctx->pc = 0x47DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DD90u;
    // 0x47dd94: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47DB60u, 0x47DD90u, 0x47DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DD98u;
label_47dd98:
    // 0x47dd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47dd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_47dd9c:
    // 0x47dd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x47DD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DD9Cu;
        // 0x47dda0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47DD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47DDA4u;
    // 0x47dda4: 0x0  nop
    ctx->pc = 0x47dda4u;
    // NOP
}
