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

// Function: sub_00794700
// Address: 0x794700 - 0x794770
void sub_00794700_0x794700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794700_0x794700");
#endif

    ctx->pc = 0x794700u;

    // 0x794700: 0x3c080095  lui         $t0, 0x95
    ctx->pc = 0x794700u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)149 << 16));
    // 0x794704: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x794704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x794708: 0x25090440  addiu       $t1, $t0, 0x440
    ctx->pc = 0x794708u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1088));
    // 0x79470c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x79470cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x794710: 0x8c670304  lw          $a3, 0x304($v1)
    ctx->pc = 0x794710u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 772)));
    // 0x794714: 0x90e20042  lbu         $v0, 0x42($a3)
    ctx->pc = 0x794714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 66)));
    // 0x794718: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x794718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x79471c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x79471cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x794720: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x794720u;
    {
        const bool branch_taken_0x794720 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x794720) {
            ctx->pc = 0x794764u;
            goto label_794764;
        }
    }
    ctx->pc = 0x794728u;
    // 0x794728: 0x8ce2004c  lw          $v0, 0x4C($a3)
    ctx->pc = 0x794728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 76)));
    // 0x79472c: 0x8ce30058  lw          $v1, 0x58($a3)
    ctx->pc = 0x79472cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 88)));
    // 0x794730: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x794730u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x794734: 0xace2004c  sw          $v0, 0x4C($a3)
    ctx->pc = 0x794734u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 76), GPR_U32(ctx, 2));
    // 0x794738: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x794738u;
    {
        const bool branch_taken_0x794738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794738u;
        // 0x79473c: 0x8d020440  lw          $v0, 0x440($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 1088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794738) {
            ctx->pc = 0x794764u;
            goto label_794764;
        }
    }
    ctx->pc = 0x794740u;
    // 0x794740: 0x25230004  addiu       $v1, $t1, 0x4
    ctx->pc = 0x794740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x794744: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x794744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x794748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x794748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79474c: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x79474cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x794750: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x794750u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x794754: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x794754u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x794758: 0x8d030440  lw          $v1, 0x440($t0)
    ctx->pc = 0x794758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 1088)));
    // 0x79475c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x79475cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x794760: 0xad030440  sw          $v1, 0x440($t0)
    ctx->pc = 0x794760u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 1088), GPR_U32(ctx, 3));
label_794764:
    // 0x794764: 0x3e00008  jr          $ra
    ctx->pc = 0x794764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79476Cu;
    // 0x79476c: 0x0  nop
    ctx->pc = 0x79476cu;
    // NOP
}
