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

// Function: FUN_0071ba00
// Address: 0x71ba00 - 0x71bd00
void FUN_0071ba00_0x71ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071ba00_0x71ba00");
#endif

    switch (ctx->pc) {
        case 0x71ba1cu: goto label_71ba1c;
        case 0x71ba50u: goto label_71ba50;
        case 0x71ba58u: goto label_71ba58;
        case 0x71ba68u: goto label_71ba68;
        case 0x71ba74u: goto label_71ba74;
        case 0x71bc0cu: goto label_71bc0c;
        case 0x71bc1cu: goto label_71bc1c;
        case 0x71bc2cu: goto label_71bc2c;
        case 0x71bc40u: goto label_71bc40;
        default: break;
    }

    ctx->pc = 0x71ba00u;

    // 0x71ba00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x71ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x71ba04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x71ba08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x71ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x71ba0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x71ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x71ba10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71ba10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71ba14: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x71BA14u;
    SET_GPR_U32(ctx, 31, 0x71BA1Cu);
    ctx->pc = 0x71BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BA14u;
    // 0x71ba18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71BA14u, 0x71BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BA1Cu;
label_71ba1c:
    // 0x71ba1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71ba1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ba20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x71ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71ba24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x71ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x71ba28: 0x12030004  beq         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BA28u;
    {
        const bool branch_taken_0x71ba28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x71BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BA28u;
        // 0x71ba2c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ba28) {
            ctx->pc = 0x71BA3Cu;
            goto label_71ba3c;
        }
    }
    ctx->pc = 0x71BA30u;
    // 0x71ba30: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x71ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x71ba34: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71BA34u;
    {
        const bool branch_taken_0x71ba34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71ba34) {
            ctx->pc = 0x71BA50u;
            goto label_71ba50;
        }
    }
    ctx->pc = 0x71BA3Cu;
label_71ba3c:
    // 0x71ba3c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x71ba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x71ba40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71ba40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ba44: 0x24a56878  addiu       $a1, $a1, 0x6878
    ctx->pc = 0x71ba44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26744));
    // 0x71ba48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71BA48u;
    SET_GPR_U32(ctx, 31, 0x71BA50u);
    ctx->pc = 0x71BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BA48u;
    // 0x71ba4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71BA48u, 0x71BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BA50u;
label_71ba50:
    // 0x71ba50: 0xc176594  jal         func_5D9650
    ctx->pc = 0x71BA50u;
    SET_GPR_U32(ctx, 31, 0x71BA58u);
    ctx->pc = 0x5D9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9650u, 0x71BA50u, 0x71BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BA58u;
label_71ba58:
    // 0x71ba58: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x71BA58u;
    {
        const bool branch_taken_0x71ba58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ba58) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BA60u;
    // 0x71ba60: 0xc177e72  jal         func_5DF9C8
    ctx->pc = 0x71BA60u;
    SET_GPR_U32(ctx, 31, 0x71BA68u);
    ctx->pc = 0x5DF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9C8u, 0x71BA60u, 0x71BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BA68u;
label_71ba68:
    // 0x71ba68: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x71ba68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x71ba6c: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x71BA6Cu;
    SET_GPR_U32(ctx, 31, 0x71BA74u);
    ctx->pc = 0x71BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BA6Cu;
    // 0x71ba70: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x71BA6Cu, 0x71BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BA74u;
label_71ba74:
    // 0x71ba74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71ba74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ba78: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x71ba78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x71ba7c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x71BA7Cu;
    {
        const bool branch_taken_0x71ba7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BA7Cu;
        // 0x71ba80: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ba7c) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BA84u;
    // 0x71ba84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x71ba88: 0x24426ba0  addiu       $v0, $v0, 0x6BA0
    ctx->pc = 0x71ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27552));
    // 0x71ba8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71ba90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71ba94: 0x800008  jr          $a0
    ctx->pc = 0x71BA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71BA9Cu: goto label_71ba9c;
            case 0x71BAD4u: goto label_71bad4;
            case 0x71BB08u: goto label_71bb08;
            case 0x71BB40u: goto label_71bb40;
            case 0x71BB78u: goto label_71bb78;
            case 0x71BBBCu: goto label_71bbbc;
            case 0x71BC04u: goto label_71bc04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71BA94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71BA9Cu;
label_71ba9c:
    // 0x71ba9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71baa0: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BAA0u;
    {
        const bool branch_taken_0x71baa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BAA0u;
        // 0x71baa4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71baa0) {
            ctx->pc = 0x71BAB4u;
            goto label_71bab4;
        }
    }
    ctx->pc = 0x71BAA8u;
    // 0x71baa8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x71baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x71baac: 0x16020055  bne         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x71BAACu;
    {
        const bool branch_taken_0x71baac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71baac) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BAB4u;
label_71bab4:
    // 0x71bab4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71bab8: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x71bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71babc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BABCu;
    {
        const bool branch_taken_0x71babc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BABCu;
        // 0x71bac0: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71babc) {
            ctx->pc = 0x71BACCu;
            goto label_71bacc;
        }
    }
    ctx->pc = 0x71BAC4u;
    // 0x71bac4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x71BAC4u;
    {
        const bool branch_taken_0x71bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BAC4u;
        // 0x71bac8: 0x24110041  addiu       $s1, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bac4) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BACCu;
label_71bacc:
    // 0x71bacc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x71BACCu;
    {
        const bool branch_taken_0x71bacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BACCu;
        // 0x71bad0: 0x24040081  addiu       $a0, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bacc) {
            ctx->pc = 0x71BBACu;
            goto label_71bbac;
        }
    }
    ctx->pc = 0x71BAD4u;
label_71bad4:
    // 0x71bad4: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x71bad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71bad8: 0x12110003  beq         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BAD8u;
    {
        const bool branch_taken_0x71bad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x71BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BAD8u;
        // 0x71badc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bad8) {
            ctx->pc = 0x71BAE8u;
            goto label_71bae8;
        }
    }
    ctx->pc = 0x71BAE0u;
    // 0x71bae0: 0x16020048  bne         $s0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x71BAE0u;
    {
        const bool branch_taken_0x71bae0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71bae0) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BAE8u;
label_71bae8:
    // 0x71bae8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71bae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71baec: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x71baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71baf0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BAF0u;
    {
        const bool branch_taken_0x71baf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BAF0u;
        // 0x71baf4: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71baf0) {
            ctx->pc = 0x71BB00u;
            goto label_71bb00;
        }
    }
    ctx->pc = 0x71BAF8u;
    // 0x71baf8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x71BAF8u;
    {
        const bool branch_taken_0x71baf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BAF8u;
        // 0x71bafc: 0x24110102  addiu       $s1, $zero, 0x102 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71baf8) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BB00u;
label_71bb00:
    // 0x71bb00: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x71BB00u;
    {
        const bool branch_taken_0x71bb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB00u;
        // 0x71bb04: 0x24040202  addiu       $a0, $zero, 0x202 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb00) {
            ctx->pc = 0x71BBACu;
            goto label_71bbac;
        }
    }
    ctx->pc = 0x71BB08u;
label_71bb08:
    // 0x71bb08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71bb0c: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BB0Cu;
    {
        const bool branch_taken_0x71bb0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB0Cu;
        // 0x71bb10: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb0c) {
            ctx->pc = 0x71BB20u;
            goto label_71bb20;
        }
    }
    ctx->pc = 0x71BB14u;
    // 0x71bb14: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x71bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x71bb18: 0x1602003a  bne         $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x71BB18u;
    {
        const bool branch_taken_0x71bb18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71bb18) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BB20u;
label_71bb20:
    // 0x71bb20: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71bb24: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x71bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71bb28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BB28u;
    {
        const bool branch_taken_0x71bb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB28u;
        // 0x71bb2c: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb28) {
            ctx->pc = 0x71BB38u;
            goto label_71bb38;
        }
    }
    ctx->pc = 0x71BB30u;
    // 0x71bb30: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x71BB30u;
    {
        const bool branch_taken_0x71bb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB30u;
        // 0x71bb34: 0x24110404  addiu       $s1, $zero, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb30) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BB38u;
label_71bb38:
    // 0x71bb38: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x71BB38u;
    {
        const bool branch_taken_0x71bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB38u;
        // 0x71bb3c: 0x24040804  addiu       $a0, $zero, 0x804 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2052));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb38) {
            ctx->pc = 0x71BBACu;
            goto label_71bbac;
        }
    }
    ctx->pc = 0x71BB40u;
label_71bb40:
    // 0x71bb40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71bb44: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BB44u;
    {
        const bool branch_taken_0x71bb44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB44u;
        // 0x71bb48: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb44) {
            ctx->pc = 0x71BB58u;
            goto label_71bb58;
        }
    }
    ctx->pc = 0x71BB4Cu;
    // 0x71bb4c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x71bb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x71bb50: 0x1602002c  bne         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x71BB50u;
    {
        const bool branch_taken_0x71bb50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71bb50) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BB58u;
label_71bb58:
    // 0x71bb58: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71bb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71bb5c: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x71bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71bb60: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BB60u;
    {
        const bool branch_taken_0x71bb60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB60u;
        // 0x71bb64: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb60) {
            ctx->pc = 0x71BB70u;
            goto label_71bb70;
        }
    }
    ctx->pc = 0x71BB68u;
    // 0x71bb68: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x71BB68u;
    {
        const bool branch_taken_0x71bb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB68u;
        // 0x71bb6c: 0x24111008  addiu       $s1, $zero, 0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb68) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BB70u;
label_71bb70:
    // 0x71bb70: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x71BB70u;
    {
        const bool branch_taken_0x71bb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB70u;
        // 0x71bb74: 0x24042008  addiu       $a0, $zero, 0x2008 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb70) {
            ctx->pc = 0x71BBACu;
            goto label_71bbac;
        }
    }
    ctx->pc = 0x71BB78u;
label_71bb78:
    // 0x71bb78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71bb7c: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BB7Cu;
    {
        const bool branch_taken_0x71bb7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB7Cu;
        // 0x71bb80: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb7c) {
            ctx->pc = 0x71BB90u;
            goto label_71bb90;
        }
    }
    ctx->pc = 0x71BB84u;
    // 0x71bb84: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x71bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x71bb88: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x71BB88u;
    {
        const bool branch_taken_0x71bb88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71bb88) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BB90u;
label_71bb90:
    // 0x71bb90: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71bb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71bb94: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x71bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71bb98: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BB98u;
    {
        const bool branch_taken_0x71bb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BB98u;
        // 0x71bb9c: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bb98) {
            ctx->pc = 0x71BBA8u;
            goto label_71bba8;
        }
    }
    ctx->pc = 0x71BBA0u;
    // 0x71bba0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x71BBA0u;
    {
        const bool branch_taken_0x71bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BBA0u;
        // 0x71bba4: 0x24114010  addiu       $s1, $zero, 0x4010 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bba0) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BBA8u;
label_71bba8:
    // 0x71bba8: 0x34048010  ori         $a0, $zero, 0x8010
    ctx->pc = 0x71bba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
label_71bbac:
    // 0x71bbac: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x71bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x71bbb0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x71bbb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x71bbb4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x71BBB4u;
    {
        const bool branch_taken_0x71bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BBB4u;
        // 0x71bbb8: 0x83880a  movz        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bbb4) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BBBCu;
label_71bbbc:
    // 0x71bbbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71bbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71bbc0: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BBC0u;
    {
        const bool branch_taken_0x71bbc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BBC0u;
        // 0x71bbc4: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bbc0) {
            ctx->pc = 0x71BBD4u;
            goto label_71bbd4;
        }
    }
    ctx->pc = 0x71BBC8u;
    // 0x71bbc8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x71bbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x71bbcc: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x71BBCCu;
    {
        const bool branch_taken_0x71bbcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71bbcc) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BBD4u;
label_71bbd4:
    // 0x71bbd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x71bbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71bbd8: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x71bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71bbdc: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BBDCu;
    {
        const bool branch_taken_0x71bbdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x71BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BBDCu;
        // 0x71bbe0: 0x2484ffce  addiu       $a0, $a0, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bbdc) {
            ctx->pc = 0x71BBF0u;
            goto label_71bbf0;
        }
    }
    ctx->pc = 0x71BBE4u;
    // 0x71bbe4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x71bbe4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x71bbe8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x71BBE8u;
    {
        const bool branch_taken_0x71bbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BBE8u;
        // 0x71bbec: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bbe8) {
            ctx->pc = 0x71BC04u;
            goto label_71bc04;
        }
    }
    ctx->pc = 0x71BBF0u;
label_71bbf0:
    // 0x71bbf0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x71bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x71bbf4: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x71bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x71bbf8: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x71bbf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x71bbfc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x71bbfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x71bc00: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x71bc00u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_71bc04:
    // 0x71bc04: 0xc176594  jal         func_5D9650
    ctx->pc = 0x71BC04u;
    SET_GPR_U32(ctx, 31, 0x71BC0Cu);
    ctx->pc = 0x5D9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9650u, 0x71BC04u, 0x71BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BC0Cu;
label_71bc0c:
    // 0x71bc0c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x71BC0Cu;
    {
        const bool branch_taken_0x71bc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC0Cu;
        // 0x71bc10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc0c) {
            ctx->pc = 0x71BCE4u;
            goto label_71bce4;
        }
    }
    ctx->pc = 0x71BC14u;
    // 0x71bc14: 0xc176450  jal         func_5D9140
    ctx->pc = 0x71BC14u;
    SET_GPR_U32(ctx, 31, 0x71BC1Cu);
    ctx->pc = 0x71BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BC14u;
    // 0x71bc18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x71BC14u, 0x71BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BC1Cu;
label_71bc1c:
    // 0x71bc1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71bc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71bc20: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x71bc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x71bc24: 0xc176450  jal         func_5D9140
    ctx->pc = 0x71BC24u;
    SET_GPR_U32(ctx, 31, 0x71BC2Cu);
    ctx->pc = 0x71BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BC24u;
    // 0x71bc28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x71BC24u, 0x71BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BC2Cu;
label_71bc2c:
    // 0x71bc2c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x71bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x71bc30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71bc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71bc34: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x71bc34u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x71bc38: 0xc176450  jal         func_5D9140
    ctx->pc = 0x71BC38u;
    SET_GPR_U32(ctx, 31, 0x71BC40u);
    ctx->pc = 0x71BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BC38u;
    // 0x71bc3c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x71BC38u, 0x71BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BC40u;
label_71bc40:
    // 0x71bc40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71bc40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71bc44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71bc48: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x71BC48u;
    {
        const bool branch_taken_0x71bc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC48u;
        // 0x71bc4c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc48) {
            ctx->pc = 0x71BC84u;
            goto label_71bc84;
        }
    }
    ctx->pc = 0x71BC50u;
    // 0x71bc50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71BC50u;
    {
        const bool branch_taken_0x71bc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC50u;
        // 0x71bc54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc50) {
            ctx->pc = 0x71BC68u;
            goto label_71bc68;
        }
    }
    ctx->pc = 0x71BC58u;
    // 0x71bc58: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x71BC58u;
    {
        const bool branch_taken_0x71bc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC58u;
        // 0x71bc5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc58) {
            ctx->pc = 0x71BC9Cu;
            goto label_71bc9c;
        }
    }
    ctx->pc = 0x71BC60u;
    // 0x71bc60: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x71BC60u;
    {
        const bool branch_taken_0x71bc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC60u;
        // 0x71bc64: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc60) {
            ctx->pc = 0x71BCECu;
            goto label_71bcec;
        }
    }
    ctx->pc = 0x71BC68u;
label_71bc68:
    // 0x71bc68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x71bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x71bc6c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x71BC6Cu;
    {
        const bool branch_taken_0x71bc6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC6Cu;
        // 0x71bc70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc6c) {
            ctx->pc = 0x71BCB4u;
            goto label_71bcb4;
        }
    }
    ctx->pc = 0x71BC74u;
    // 0x71bc74: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x71BC74u;
    {
        const bool branch_taken_0x71bc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC74u;
        // 0x71bc78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc74) {
            ctx->pc = 0x71BCCCu;
            goto label_71bccc;
        }
    }
    ctx->pc = 0x71BC7Cu;
    // 0x71bc7c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x71BC7Cu;
    {
        const bool branch_taken_0x71bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC7Cu;
        // 0x71bc80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc7c) {
            ctx->pc = 0x71BCECu;
            goto label_71bcec;
        }
    }
    ctx->pc = 0x71BC84u;
label_71bc84:
    // 0x71bc84: 0x1a400017  blez        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x71BC84u;
    {
        const bool branch_taken_0x71bc84 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x71BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC84u;
        // 0x71bc88: 0x2a020015  slti        $v0, $s0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc84) {
            ctx->pc = 0x71BCE4u;
            goto label_71bce4;
        }
    }
    ctx->pc = 0x71BC8Cu;
    // 0x71bc8c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x71BC8Cu;
    {
        const bool branch_taken_0x71bc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC8Cu;
        // 0x71bc90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc8c) {
            ctx->pc = 0x71BCE8u;
            goto label_71bce8;
        }
    }
    ctx->pc = 0x71BC94u;
    // 0x71bc94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x71BC94u;
    {
        const bool branch_taken_0x71bc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC94u;
        // 0x71bc98: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc94) {
            ctx->pc = 0x71BCE0u;
            goto label_71bce0;
        }
    }
    ctx->pc = 0x71BC9Cu;
label_71bc9c:
    // 0x71bc9c: 0x1a400011  blez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x71BC9Cu;
    {
        const bool branch_taken_0x71bc9c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x71BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BC9Cu;
        // 0x71bca0: 0x2a020029  slti        $v0, $s0, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bc9c) {
            ctx->pc = 0x71BCE4u;
            goto label_71bce4;
        }
    }
    ctx->pc = 0x71BCA4u;
    // 0x71bca4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x71BCA4u;
    {
        const bool branch_taken_0x71bca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCA4u;
        // 0x71bca8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bca4) {
            ctx->pc = 0x71BCE8u;
            goto label_71bce8;
        }
    }
    ctx->pc = 0x71BCACu;
    // 0x71bcac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x71BCACu;
    {
        const bool branch_taken_0x71bcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCACu;
        // 0x71bcb0: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bcac) {
            ctx->pc = 0x71BCE0u;
            goto label_71bce0;
        }
    }
    ctx->pc = 0x71BCB4u;
label_71bcb4:
    // 0x71bcb4: 0x1a40000b  blez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x71BCB4u;
    {
        const bool branch_taken_0x71bcb4 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x71BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCB4u;
        // 0x71bcb8: 0x2a020015  slti        $v0, $s0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bcb4) {
            ctx->pc = 0x71BCE4u;
            goto label_71bce4;
        }
    }
    ctx->pc = 0x71BCBCu;
    // 0x71bcbc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x71BCBCu;
    {
        const bool branch_taken_0x71bcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCBCu;
        // 0x71bcc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bcbc) {
            ctx->pc = 0x71BCE8u;
            goto label_71bce8;
        }
    }
    ctx->pc = 0x71BCC4u;
    // 0x71bcc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x71BCC4u;
    {
        const bool branch_taken_0x71bcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCC4u;
        // 0x71bcc8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bcc4) {
            ctx->pc = 0x71BCE0u;
            goto label_71bce0;
        }
    }
    ctx->pc = 0x71BCCCu;
label_71bccc:
    // 0x71bccc: 0x1a400005  blez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x71BCCCu;
    {
        const bool branch_taken_0x71bccc = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x71BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCCCu;
        // 0x71bcd0: 0x2a020015  slti        $v0, $s0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bccc) {
            ctx->pc = 0x71BCE4u;
            goto label_71bce4;
        }
    }
    ctx->pc = 0x71BCD4u;
    // 0x71bcd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71BCD4u;
    {
        const bool branch_taken_0x71bcd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCD4u;
        // 0x71bcd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bcd4) {
            ctx->pc = 0x71BCE8u;
            goto label_71bce8;
        }
    }
    ctx->pc = 0x71BCDCu;
    // 0x71bcdc: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x71bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_71bce0:
    // 0x71bce0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x71bce0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_71bce4:
    // 0x71bce4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x71bce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71bce8:
    // 0x71bce8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x71bce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71bcec:
    // 0x71bcec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x71bcecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71bcf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71bcf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71bcf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71bcf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71bcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x71BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BCF8u;
        // 0x71bcfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71BCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71BD00u;
}
