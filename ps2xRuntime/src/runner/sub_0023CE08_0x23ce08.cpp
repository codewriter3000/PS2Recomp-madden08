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

// Function: sub_0023CE08
// Address: 0x23ce08 - 0x23cf78
void sub_0023CE08_0x23ce08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CE08_0x23ce08");
#endif

    switch (ctx->pc) {
        case 0x23ce54u: goto label_23ce54;
        case 0x23ce64u: goto label_23ce64;
        case 0x23ce74u: goto label_23ce74;
        case 0x23ce8cu: goto label_23ce8c;
        case 0x23ceb0u: goto label_23ceb0;
        case 0x23cec4u: goto label_23cec4;
        case 0x23cedcu: goto label_23cedc;
        case 0x23ceecu: goto label_23ceec;
        case 0x23cefcu: goto label_23cefc;
        case 0x23cf0cu: goto label_23cf0c;
        case 0x23cf20u: goto label_23cf20;
        case 0x23cf30u: goto label_23cf30;
        case 0x23cf40u: goto label_23cf40;
        case 0x23cf50u: goto label_23cf50;
        default: break;
    }

    ctx->pc = 0x23ce08u;

    // 0x23ce08: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x23ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x23ce0c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23ce0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23ce10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23ce10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23ce14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23ce14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23ce18: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23ce18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23ce1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ce1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ce20: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x23ce20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ce24: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x23ce24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x23ce28: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x23CE28u;
    {
        const bool branch_taken_0x23ce28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE28u;
        // 0x23ce2c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce28) {
            ctx->pc = 0x23CF58u;
            goto label_23cf58;
        }
    }
    ctx->pc = 0x23CE30u;
    // 0x23ce30: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23ce34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23ce34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23ce38: 0x2442b010  addiu       $v0, $v0, -0x4FF0
    ctx->pc = 0x23ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946832));
    // 0x23ce3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23ce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23ce40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23ce40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23ce44: 0x800008  jr          $a0
    ctx->pc = 0x23CE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23CE4Cu: goto label_23ce4c;
            case 0x23CE5Cu: goto label_23ce5c;
            case 0x23CE6Cu: goto label_23ce6c;
            case 0x23CE7Cu: goto label_23ce7c;
            case 0x23CE94u: goto label_23ce94;
            case 0x23CEB8u: goto label_23ceb8;
            case 0x23CECCu: goto label_23cecc;
            case 0x23CEE4u: goto label_23cee4;
            case 0x23CEF4u: goto label_23cef4;
            case 0x23CF04u: goto label_23cf04;
            case 0x23CF14u: goto label_23cf14;
            case 0x23CF28u: goto label_23cf28;
            case 0x23CF38u: goto label_23cf38;
            case 0x23CF48u: goto label_23cf48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CE44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23CE4Cu;
label_23ce4c:
    // 0x23ce4c: 0xc08f152  jal         func_23C548
    ctx->pc = 0x23CE4Cu;
    SET_GPR_U32(ctx, 31, 0x23CE54u);
    ctx->pc = 0x23C548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C548u, 0x23CE4Cu, 0x23CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE54u;
label_23ce54:
    // 0x23ce54: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23CE54u;
    {
        const bool branch_taken_0x23ce54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE54u;
        // 0x23ce58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce54) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CE5Cu;
label_23ce5c:
    // 0x23ce5c: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x23CE5Cu;
    SET_GPR_U32(ctx, 31, 0x23CE64u);
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x23CE5Cu, 0x23CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE64u;
label_23ce64:
    // 0x23ce64: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x23CE64u;
    {
        const bool branch_taken_0x23ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE64u;
        // 0x23ce68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce64) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CE6Cu;
label_23ce6c:
    // 0x23ce6c: 0xc08f194  jal         func_23C650
    ctx->pc = 0x23CE6Cu;
    SET_GPR_U32(ctx, 31, 0x23CE74u);
    ctx->pc = 0x23C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C650u, 0x23CE6Cu, 0x23CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE74u;
label_23ce74:
    // 0x23ce74: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x23CE74u;
    {
        const bool branch_taken_0x23ce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE74u;
        // 0x23ce78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce74) {
            ctx->pc = 0x23CF60u;
            goto label_23cf60;
        }
    }
    ctx->pc = 0x23CE7Cu;
label_23ce7c:
    // 0x23ce7c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x23ce80: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x23ce80u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23ce84: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x23CE84u;
    SET_GPR_U32(ctx, 31, 0x23CE8Cu);
    ctx->pc = 0x23CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CE84u;
    // 0x23ce88: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x23CE84u, 0x23CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE8Cu;
label_23ce8c:
    // 0x23ce8c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x23CE8Cu;
    {
        const bool branch_taken_0x23ce8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE8Cu;
        // 0x23ce90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce8c) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CE94u;
label_23ce94:
    // 0x23ce94: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x23ce98: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x23ce98u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23ce9c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x23ce9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cea0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x23cea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x23cea4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23cea4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23cea8: 0xc08f1f2  jal         func_23C7C8
    ctx->pc = 0x23CEA8u;
    SET_GPR_U32(ctx, 31, 0x23CEB0u);
    ctx->pc = 0x23CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CEA8u;
    // 0x23ceac: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C7C8u, 0x23CEA8u, 0x23CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEB0u;
label_23ceb0:
    // 0x23ceb0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x23CEB0u;
    {
        const bool branch_taken_0x23ceb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEB0u;
        // 0x23ceb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ceb0) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CEB8u;
label_23ceb8:
    // 0x23ceb8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x23ceb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x23cebc: 0xc08f20e  jal         func_23C838
    ctx->pc = 0x23CEBCu;
    SET_GPR_U32(ctx, 31, 0x23CEC4u);
    ctx->pc = 0x23CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CEBCu;
    // 0x23cec0: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C838u, 0x23CEBCu, 0x23CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEC4u;
label_23cec4:
    // 0x23cec4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23CEC4u;
    {
        const bool branch_taken_0x23cec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEC4u;
        // 0x23cec8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cec4) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CECCu;
label_23cecc:
    // 0x23cecc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x23ced0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x23ced0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23ced4: 0xc08f24a  jal         func_23C928
    ctx->pc = 0x23CED4u;
    SET_GPR_U32(ctx, 31, 0x23CEDCu);
    ctx->pc = 0x23CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CED4u;
    // 0x23ced8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C928u, 0x23CED4u, 0x23CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEDCu;
label_23cedc:
    // 0x23cedc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x23CEDCu;
    {
        const bool branch_taken_0x23cedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEDCu;
        // 0x23cee0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cedc) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CEE4u;
label_23cee4:
    // 0x23cee4: 0xc08f26c  jal         func_23C9B0
    ctx->pc = 0x23CEE4u;
    SET_GPR_U32(ctx, 31, 0x23CEECu);
    ctx->pc = 0x23C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9B0u, 0x23CEE4u, 0x23CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEECu;
label_23ceec:
    // 0x23ceec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23CEECu;
    {
        const bool branch_taken_0x23ceec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEECu;
        // 0x23cef0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ceec) {
            ctx->pc = 0x23CF60u;
            goto label_23cf60;
        }
    }
    ctx->pc = 0x23CEF4u;
label_23cef4:
    // 0x23cef4: 0xc08f26e  jal         func_23C9B8
    ctx->pc = 0x23CEF4u;
    SET_GPR_U32(ctx, 31, 0x23CEFCu);
    ctx->pc = 0x23C9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9B8u, 0x23CEF4u, 0x23CEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEFCu;
label_23cefc:
    // 0x23cefc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23CEFCu;
    {
        const bool branch_taken_0x23cefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEFCu;
        // 0x23cf00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cefc) {
            ctx->pc = 0x23CF60u;
            goto label_23cf60;
        }
    }
    ctx->pc = 0x23CF04u;
label_23cf04:
    // 0x23cf04: 0xc08f270  jal         func_23C9C0
    ctx->pc = 0x23CF04u;
    SET_GPR_U32(ctx, 31, 0x23CF0Cu);
    ctx->pc = 0x23C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9C0u, 0x23CF04u, 0x23CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF0Cu;
label_23cf0c:
    // 0x23cf0c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23CF0Cu;
    {
        const bool branch_taken_0x23cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF0Cu;
        // 0x23cf10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf0c) {
            ctx->pc = 0x23CF60u;
            goto label_23cf60;
        }
    }
    ctx->pc = 0x23CF14u;
label_23cf14:
    // 0x23cf14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x23cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23cf18: 0xc08f274  jal         func_23C9D0
    ctx->pc = 0x23CF18u;
    SET_GPR_U32(ctx, 31, 0x23CF20u);
    ctx->pc = 0x23CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CF18u;
    // 0x23cf1c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9D0u, 0x23CF18u, 0x23CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF20u;
label_23cf20:
    // 0x23cf20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23CF20u;
    {
        const bool branch_taken_0x23cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF20u;
        // 0x23cf24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf20) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CF28u;
label_23cf28:
    // 0x23cf28: 0xc08f280  jal         func_23CA00
    ctx->pc = 0x23CF28u;
    SET_GPR_U32(ctx, 31, 0x23CF30u);
    ctx->pc = 0x23CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA00u, 0x23CF28u, 0x23CF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF30u;
label_23cf30:
    // 0x23cf30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23CF30u;
    {
        const bool branch_taken_0x23cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF30u;
        // 0x23cf34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf30) {
            ctx->pc = 0x23CF60u;
            goto label_23cf60;
        }
    }
    ctx->pc = 0x23CF38u;
label_23cf38:
    // 0x23cf38: 0xc08f2c8  jal         func_23CB20
    ctx->pc = 0x23CF38u;
    SET_GPR_U32(ctx, 31, 0x23CF40u);
    ctx->pc = 0x23CB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB20u, 0x23CF38u, 0x23CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF40u;
label_23cf40:
    // 0x23cf40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23CF40u;
    {
        const bool branch_taken_0x23cf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF40u;
        // 0x23cf44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf40) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CF48u;
label_23cf48:
    // 0x23cf48: 0xc08f37a  jal         func_23CDE8
    ctx->pc = 0x23CF48u;
    SET_GPR_U32(ctx, 31, 0x23CF50u);
    ctx->pc = 0x23CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CDE8u, 0x23CF48u, 0x23CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CF50u;
label_23cf50:
    // 0x23cf50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23CF50u;
    {
        const bool branch_taken_0x23cf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF50u;
        // 0x23cf54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf50) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CF58u;
label_23cf58:
    // 0x23cf58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23CF58u;
    {
        const bool branch_taken_0x23cf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF58u;
        // 0x23cf5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf58) {
            ctx->pc = 0x23CF64u;
            goto label_23cf64;
        }
    }
    ctx->pc = 0x23CF60u;
label_23cf60:
    // 0x23cf60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23cf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23cf64:
    // 0x23cf64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23cf64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cf68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x23CF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF6Cu;
        // 0x23cf70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CF74u;
    // 0x23cf74: 0x0  nop
    ctx->pc = 0x23cf74u;
    // NOP
}
