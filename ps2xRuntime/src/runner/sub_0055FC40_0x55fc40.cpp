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

// Function: sub_0055FC40
// Address: 0x55fc40 - 0x55fcc0
void sub_0055FC40_0x55fc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055FC40_0x55fc40");
#endif

    switch (ctx->pc) {
        case 0x55fc9cu: goto label_55fc9c;
        case 0x55fcb0u: goto label_55fcb0;
        default: break;
    }

    ctx->pc = 0x55fc40u;

    // 0x55fc40: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x55fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x55fc44: 0x90620161  lbu         $v0, 0x161($v1)
    ctx->pc = 0x55fc44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 353)));
    // 0x55fc48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55FC48u;
    {
        const bool branch_taken_0x55fc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55fc48) {
            ctx->pc = 0x55FC74u;
            goto label_55fc74;
        }
    }
    ctx->pc = 0x55FC50u;
    // 0x55fc50: 0x9062015f  lbu         $v0, 0x15F($v1)
    ctx->pc = 0x55fc50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 351)));
    // 0x55fc54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x55fc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x55fc58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55FC58u;
    {
        const bool branch_taken_0x55fc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC58u;
        // 0x55fc5c: 0x3c040200  lui         $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fc58) {
            ctx->pc = 0x55FC7Cu;
            goto label_55fc7c;
        }
    }
    ctx->pc = 0x55FC60u;
    // 0x55fc60: 0x8c62015c  lw          $v0, 0x15C($v1)
    ctx->pc = 0x55fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 348)));
    // 0x55fc64: 0x3c030e00  lui         $v1, 0xE00
    ctx->pc = 0x55fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3584 << 16));
    // 0x55fc68: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x55fc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x55fc6c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55FC6Cu;
    {
        const bool branch_taken_0x55fc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x55fc6c) {
            ctx->pc = 0x55FC7Cu;
            goto label_55fc7c;
        }
    }
    ctx->pc = 0x55FC74u;
label_55fc74:
    // 0x55fc74: 0x3e00008  jr          $ra
    ctx->pc = 0x55FC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC74u;
        // 0x55fc78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FC7Cu;
label_55fc7c:
    // 0x55fc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x55FC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC7Cu;
        // 0x55fc80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FC84u;
    // 0x55fc84: 0x0  nop
    ctx->pc = 0x55fc84u;
    // NOP
    // 0x55fc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55fc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55fc8c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FC8Cu;
    {
        const bool branch_taken_0x55fc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC8Cu;
        // 0x55fc90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fc8c) {
            ctx->pc = 0x55FCA4u;
            goto label_55fca4;
        }
    }
    ctx->pc = 0x55FC94u;
    // 0x55fc94: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x55FC94u;
    SET_GPR_U32(ctx, 31, 0x55FC9Cu);
    ctx->pc = 0x55FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FC94u;
    // 0x55fc98: 0x24060164  addiu       $a2, $zero, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x55FC94u, 0x55FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FC9Cu;
label_55fc9c:
    // 0x55fc9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x55FC9Cu;
    {
        const bool branch_taken_0x55fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC9Cu;
        // 0x55fca0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fc9c) {
            ctx->pc = 0x55FCB4u;
            goto label_55fcb4;
        }
    }
    ctx->pc = 0x55FCA4u;
label_55fca4:
    // 0x55fca4: 0x24050164  addiu       $a1, $zero, 0x164
    ctx->pc = 0x55fca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x55fca8: 0xc206886  jal         func_81A218
    ctx->pc = 0x55FCA8u;
    SET_GPR_U32(ctx, 31, 0x55FCB0u);
    ctx->pc = 0x55FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FCA8u;
    // 0x55fcac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x55FCA8u, 0x55FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FCB0u;
label_55fcb0:
    // 0x55fcb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55fcb4:
    // 0x55fcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x55FCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FCB4u;
        // 0x55fcb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FCBCu;
    // 0x55fcbc: 0x0  nop
    ctx->pc = 0x55fcbcu;
    // NOP
}
