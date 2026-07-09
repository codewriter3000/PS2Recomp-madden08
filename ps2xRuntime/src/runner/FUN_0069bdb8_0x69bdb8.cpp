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

// Function: FUN_0069bdb8
// Address: 0x69bdb8 - 0x69beb0
void FUN_0069bdb8_0x69bdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069bdb8_0x69bdb8");
#endif

    switch (ctx->pc) {
        case 0x69be00u: goto label_69be00;
        case 0x69be08u: goto label_69be08;
        case 0x69be10u: goto label_69be10;
        case 0x69be20u: goto label_69be20;
        case 0x69be38u: goto label_69be38;
        case 0x69be5cu: goto label_69be5c;
        case 0x69be6cu: goto label_69be6c;
        case 0x69be7cu: goto label_69be7c;
        case 0x69be8cu: goto label_69be8c;
        default: break;
    }

    ctx->pc = 0x69bdb8u;

    // 0x69bdb8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69bdbc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69bdbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69bdc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69bdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69bdc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69bdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69bdc8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69bdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69bdcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69bdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69bdd0: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x69bdd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x69bdd4: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x69BDD4u;
    {
        const bool branch_taken_0x69bdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BDD4u;
        // 0x69bdd8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bdd4) {
            ctx->pc = 0x69BE94u;
            goto label_69be94;
        }
    }
    ctx->pc = 0x69BDDCu;
    // 0x69bddc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69bde0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69bde0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69bde4: 0x2442f970  addiu       $v0, $v0, -0x690
    ctx->pc = 0x69bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965616));
    // 0x69bde8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69bdec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69bdecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69bdf0: 0x800008  jr          $a0
    ctx->pc = 0x69BDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69BDF8u: goto label_69bdf8;
            case 0x69BE18u: goto label_69be18;
            case 0x69BE28u: goto label_69be28;
            case 0x69BE40u: goto label_69be40;
            case 0x69BE64u: goto label_69be64;
            case 0x69BE74u: goto label_69be74;
            case 0x69BE84u: goto label_69be84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BDF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69BDF8u;
label_69bdf8:
    // 0x69bdf8: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x69BDF8u;
    SET_GPR_U32(ctx, 31, 0x69BE00u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x69BDF8u, 0x69BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE00u;
label_69be00:
    // 0x69be00: 0xc14eab0  jal         func_53AAC0
    ctx->pc = 0x69BE00u;
    SET_GPR_U32(ctx, 31, 0x69BE08u);
    ctx->pc = 0x53AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AAC0u, 0x69BE00u, 0x69BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE08u;
label_69be08:
    // 0x69be08: 0xc1a6ea0  jal         func_69BA80
    ctx->pc = 0x69BE08u;
    SET_GPR_U32(ctx, 31, 0x69BE10u);
    ctx->pc = 0x69BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BA80u, 0x69BE08u, 0x69BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE10u;
label_69be10:
    // 0x69be10: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x69BE10u;
    {
        const bool branch_taken_0x69be10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE10u;
        // 0x69be14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be10) {
            ctx->pc = 0x69BEA0u;
            goto label_69bea0;
        }
    }
    ctx->pc = 0x69BE18u;
label_69be18:
    // 0x69be18: 0xc1a6ef6  jal         func_69BBD8
    ctx->pc = 0x69BE18u;
    SET_GPR_U32(ctx, 31, 0x69BE20u);
    ctx->pc = 0x69BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BBD8u, 0x69BE18u, 0x69BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE20u;
label_69be20:
    // 0x69be20: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x69BE20u;
    {
        const bool branch_taken_0x69be20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE20u;
        // 0x69be24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be20) {
            ctx->pc = 0x69BEA0u;
            goto label_69bea0;
        }
    }
    ctx->pc = 0x69BE28u;
label_69be28:
    // 0x69be28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69be28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69be2c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69be2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69be30: 0xc1a6f00  jal         func_69BC00
    ctx->pc = 0x69BE30u;
    SET_GPR_U32(ctx, 31, 0x69BE38u);
    ctx->pc = 0x69BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BE30u;
    // 0x69be34: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69BC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BC00u, 0x69BE30u, 0x69BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE38u;
label_69be38:
    // 0x69be38: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x69BE38u;
    {
        const bool branch_taken_0x69be38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE38u;
        // 0x69be3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be38) {
            ctx->pc = 0x69BEA0u;
            goto label_69bea0;
        }
    }
    ctx->pc = 0x69BE40u;
label_69be40:
    // 0x69be40: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x69be40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x69be44: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69be44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69be48: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x69be48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69be4c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69be50: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x69be50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69be54: 0xc1a6f1c  jal         func_69BC70
    ctx->pc = 0x69BE54u;
    SET_GPR_U32(ctx, 31, 0x69BE5Cu);
    ctx->pc = 0x69BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BE54u;
    // 0x69be58: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69BC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BC70u, 0x69BE54u, 0x69BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE5Cu;
label_69be5c:
    // 0x69be5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x69BE5Cu;
    {
        const bool branch_taken_0x69be5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE5Cu;
        // 0x69be60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be5c) {
            ctx->pc = 0x69BE9Cu;
            goto label_69be9c;
        }
    }
    ctx->pc = 0x69BE64u;
label_69be64:
    // 0x69be64: 0xc1a6f44  jal         func_69BD10
    ctx->pc = 0x69BE64u;
    SET_GPR_U32(ctx, 31, 0x69BE6Cu);
    ctx->pc = 0x69BD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BD10u, 0x69BE64u, 0x69BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE6Cu;
label_69be6c:
    // 0x69be6c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69BE6Cu;
    {
        const bool branch_taken_0x69be6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE6Cu;
        // 0x69be70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be6c) {
            ctx->pc = 0x69BE9Cu;
            goto label_69be9c;
        }
    }
    ctx->pc = 0x69BE74u;
label_69be74:
    // 0x69be74: 0xc1a6f54  jal         func_69BD50
    ctx->pc = 0x69BE74u;
    SET_GPR_U32(ctx, 31, 0x69BE7Cu);
    ctx->pc = 0x69BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BD50u, 0x69BE74u, 0x69BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE7Cu;
label_69be7c:
    // 0x69be7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69BE7Cu;
    {
        const bool branch_taken_0x69be7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE7Cu;
        // 0x69be80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be7c) {
            ctx->pc = 0x69BE9Cu;
            goto label_69be9c;
        }
    }
    ctx->pc = 0x69BE84u;
label_69be84:
    // 0x69be84: 0xc1a6f66  jal         func_69BD98
    ctx->pc = 0x69BE84u;
    SET_GPR_U32(ctx, 31, 0x69BE8Cu);
    ctx->pc = 0x69BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BD98u, 0x69BE84u, 0x69BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BE8Cu;
label_69be8c:
    // 0x69be8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69BE8Cu;
    {
        const bool branch_taken_0x69be8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE8Cu;
        // 0x69be90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be8c) {
            ctx->pc = 0x69BE9Cu;
            goto label_69be9c;
        }
    }
    ctx->pc = 0x69BE94u;
label_69be94:
    // 0x69be94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69BE94u;
    {
        const bool branch_taken_0x69be94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BE94u;
        // 0x69be98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69be94) {
            ctx->pc = 0x69BEA0u;
            goto label_69bea0;
        }
    }
    ctx->pc = 0x69BE9Cu;
label_69be9c:
    // 0x69be9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69be9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69bea0:
    // 0x69bea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69bea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69bea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69bea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69bea8: 0x3e00008  jr          $ra
    ctx->pc = 0x69BEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BEA8u;
        // 0x69beac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BEB0u;
}
