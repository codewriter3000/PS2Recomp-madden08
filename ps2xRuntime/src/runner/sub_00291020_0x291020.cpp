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

// Function: sub_00291020
// Address: 0x291020 - 0x2910d8
void sub_00291020_0x291020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291020_0x291020");
#endif

    switch (ctx->pc) {
        case 0x2910b8u: goto label_2910b8;
        case 0x2910c4u: goto label_2910c4;
        default: break;
    }

    ctx->pc = 0x291020u;

    // 0x291020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x291020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x291024: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x291024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x291028: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x291028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29102c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x29102cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x291030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x291030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x291034: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x291034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291038: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x291038u;
    {
        const bool branch_taken_0x291038 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x29103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291038u;
        // 0x29103c: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291038) {
            ctx->pc = 0x291064u;
            goto label_291064;
        }
    }
    ctx->pc = 0x291040u;
    // 0x291040: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x291040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x291044: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x291044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x291048: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x291048u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x29104c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x29104cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x291050: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x291050u;
    {
        const bool branch_taken_0x291050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291050u;
        // 0x291054: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291050) {
            ctx->pc = 0x291090u;
            goto label_291090;
        }
    }
    ctx->pc = 0x291058u;
    // 0x291058: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x291058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29105c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x29105Cu;
    {
        const bool branch_taken_0x29105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29105Cu;
        // 0x291060: 0x8c470010  lw          $a3, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29105c) {
            ctx->pc = 0x291090u;
            goto label_291090;
        }
    }
    ctx->pc = 0x291064u;
label_291064:
    // 0x291064: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x291064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291068: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x291068u;
    {
        const bool branch_taken_0x291068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x29106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291068u;
        // 0x29106c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291068) {
            ctx->pc = 0x291094u;
            goto label_291094;
        }
    }
    ctx->pc = 0x291070u;
    // 0x291070: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x291070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x291074: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x291074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x291078: 0x90620046  lbu         $v0, 0x46($v1)
    ctx->pc = 0x291078u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Eu));
    // 0x29107c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x29107cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x291080: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x291080u;
    {
        const bool branch_taken_0x291080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291080u;
        // 0x291084: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291080) {
            ctx->pc = 0x291090u;
            goto label_291090;
        }
    }
    ctx->pc = 0x291088u;
    // 0x291088: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x291088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29108c: 0x8c47002c  lw          $a3, 0x2C($v0)
    ctx->pc = 0x29108cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_291090:
    // 0x291090: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x291090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_291094:
    // 0x291094: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x291094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x291098: 0x9043cfe0  lbu         $v1, -0x3020($v0)
    ctx->pc = 0x291098u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954976)));
    // 0x29109c: 0x10e40009  beq         $a3, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x29109Cu;
    {
        const bool branch_taken_0x29109c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        ctx->pc = 0x2910A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29109Cu;
        // 0x2910a0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29109c) {
            ctx->pc = 0x2910C4u;
            goto label_2910c4;
        }
    }
    ctx->pc = 0x2910A4u;
    // 0x2910a4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2910a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2910a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2910a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2910ac: 0x24a570a0  addiu       $a1, $a1, 0x70A0
    ctx->pc = 0x2910acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28832));
    // 0x2910b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2910B0u;
    SET_GPR_U32(ctx, 31, 0x2910B8u);
    ctx->pc = 0x2910B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2910B0u;
    // 0x2910b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2910B0u, 0x2910B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2910B8u;
label_2910b8:
    // 0x2910b8: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x2910b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2910bc: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x2910BCu;
    SET_GPR_U32(ctx, 31, 0x2910C4u);
    ctx->pc = 0x2910C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2910BCu;
    // 0x2910c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x2910BCu, 0x2910C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2910C4u;
label_2910c4:
    // 0x2910c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2910c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2910c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2910c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2910cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2910CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2910D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2910CCu;
        // 0x2910d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2910CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2910D4u;
    // 0x2910d4: 0x0  nop
    ctx->pc = 0x2910d4u;
    // NOP
}
