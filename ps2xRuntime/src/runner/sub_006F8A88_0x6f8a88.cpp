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

// Function: sub_006F8A88
// Address: 0x6f8a88 - 0x6f8f98
void sub_006F8A88_0x6f8a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F8A88_0x6f8a88");
#endif

    switch (ctx->pc) {
        case 0x6f8aecu: goto label_6f8aec;
        case 0x6f8b0cu: goto label_6f8b0c;
        case 0x6f8b54u: goto label_6f8b54;
        case 0x6f8b5cu: goto label_6f8b5c;
        case 0x6f8b6cu: goto label_6f8b6c;
        case 0x6f8ba4u: goto label_6f8ba4;
        case 0x6f8c08u: goto label_6f8c08;
        case 0x6f8c60u: goto label_6f8c60;
        case 0x6f8c80u: goto label_6f8c80;
        case 0x6f8cecu: goto label_6f8cec;
        case 0x6f8d0cu: goto label_6f8d0c;
        case 0x6f8d64u: goto label_6f8d64;
        case 0x6f8f18u: goto label_6f8f18;
        case 0x6f8f6cu: goto label_6f8f6c;
        case 0x6f8f7cu: goto label_6f8f7c;
        default: break;
    }

    ctx->pc = 0x6f8a88u;

label_6f8a88:
    // 0x6f8a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f8a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f8a8c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6f8a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6f8a90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f8a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f8a94: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6f8a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6f8a98: 0x9482dab0  lhu         $v0, -0x2550($a0)
    ctx->pc = 0x6f8a98u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DAB0u));
    // 0x6f8a9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f8a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f8aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8aa4: 0xaf80c7d0  sw          $zero, -0x3830($gp)
    ctx->pc = 0x6f8aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952912), GPR_U32(ctx, 0));
    // 0x6f8aa8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8aac: 0xac209f44  sw          $zero, -0x60BC($at)
    ctx->pc = 0x6f8aacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F44u, _value); } while (0);
    // 0x6f8ab0: 0xaf80c7d8  sw          $zero, -0x3828($gp)
    ctx->pc = 0x6f8ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952920), GPR_U32(ctx, 0));
    // 0x6f8ab4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8ab8: 0xac209f4c  sw          $zero, -0x60B4($at)
    ctx->pc = 0x6f8ab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F4Cu, _value); } while (0);
    // 0x6f8abc: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F8ABCu;
    {
        const bool branch_taken_0x6f8abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8ABCu;
        // 0x6f8ac0: 0x2491dab0  addiu       $s1, $a0, -0x2550 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8abc) {
            ctx->pc = 0x6F8B0Cu;
            goto label_6f8b0c;
        }
    }
    ctx->pc = 0x6F8AC4u;
    // 0x6f8ac4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6f8ac4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6f8ac8: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F8AC8u;
    {
        const bool branch_taken_0x6f8ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8AC8u;
        // 0x6f8acc: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8ac8) {
            ctx->pc = 0x6F8B0Cu;
            goto label_6f8b0c;
        }
    }
    ctx->pc = 0x6F8AD0u;
    // 0x6f8ad0: 0x9488dab0  lhu         $t0, -0x2550($a0)
    ctx->pc = 0x6f8ad0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294957744)));
    // 0x6f8ad4: 0x26102cc0  addiu       $s0, $s0, 0x2CC0
    ctx->pc = 0x6f8ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11456));
    // 0x6f8ad8: 0x2786c7d0  addiu       $a2, $gp, -0x3830
    ctx->pc = 0x6f8ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952912));
    // 0x6f8adc: 0x2787c7d8  addiu       $a3, $gp, -0x3828
    ctx->pc = 0x6f8adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952920));
    // 0x6f8ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ae4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8AE4u;
    SET_GPR_U32(ctx, 31, 0x6F8AECu);
    ctx->pc = 0x6F8AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8AE4u;
    // 0x6f8ae8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8AE4u, 0x6F8AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8AECu;
label_6f8aec:
    // 0x6f8aec: 0x96280002  lhu         $t0, 0x2($s1)
    ctx->pc = 0x6f8aecu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6f8af0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f8af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8af4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8af4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8af8: 0x24c69f44  addiu       $a2, $a2, -0x60BC
    ctx->pc = 0x6f8af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942532));
    // 0x6f8afc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6f8afcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6f8b00: 0x24e79f4c  addiu       $a3, $a3, -0x60B4
    ctx->pc = 0x6f8b00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942540));
    // 0x6f8b04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8B04u;
    SET_GPR_U32(ctx, 31, 0x6F8B0Cu);
    ctx->pc = 0x6F8B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8B04u;
    // 0x6f8b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8B04u, 0x6F8B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B0Cu;
label_6f8b0c:
    // 0x6f8b0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f8b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8b10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8b18: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B18u;
        // 0x6f8b1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8B20u;
    // 0x6f8b20: 0xaf80c7e0  sw          $zero, -0x3820($gp)
    ctx->pc = 0x6f8b20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952928), GPR_U32(ctx, 0));
    // 0x6f8b24: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8b28: 0xac209f54  sw          $zero, -0x60AC($at)
    ctx->pc = 0x6f8b28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F54u, _value); } while (0);
    // 0x6f8b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8B34u;
    // 0x6f8b34: 0x0  nop
    ctx->pc = 0x6f8b34u;
    // NOP
    // 0x6f8b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f8b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f8b3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f8b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f8b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f8b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f8b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f8b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8b4c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F8B4Cu;
    SET_GPR_U32(ctx, 31, 0x6F8B54u);
    ctx->pc = 0x6F8B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8B4Cu;
    // 0x6f8b50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F8B4Cu, 0x6F8B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B54u;
label_6f8b54:
    // 0x6f8b54: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F8B54u;
    SET_GPR_U32(ctx, 31, 0x6F8B5Cu);
    ctx->pc = 0x6F8B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8B54u;
    // 0x6f8b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F8B54u, 0x6F8B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B5Cu;
label_6f8b5c:
    // 0x6f8b5c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6F8B5Cu;
    {
        const bool branch_taken_0x6f8b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B5Cu;
        // 0x6f8b60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b5c) {
            ctx->pc = 0x6F8BD4u;
            goto label_6f8bd4;
        }
    }
    ctx->pc = 0x6F8B64u;
    // 0x6f8b64: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F8B64u;
    SET_GPR_U32(ctx, 31, 0x6F8B6Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F8B64u, 0x6F8B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8B6Cu;
label_6f8b6c:
    // 0x6f8b6c: 0x9204000e  lbu         $a0, 0xE($s0)
    ctx->pc = 0x6f8b6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x6f8b70: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8B70u;
    {
        const bool branch_taken_0x6f8b70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B70u;
        // 0x6f8b74: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b70) {
            ctx->pc = 0x6F8B84u;
            goto label_6f8b84;
        }
    }
    ctx->pc = 0x6F8B78u;
    // 0x6f8b78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f8b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8b7c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F8B7Cu;
    {
        const bool branch_taken_0x6f8b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f8b7c) {
            ctx->pc = 0x6F8B9Cu;
            goto label_6f8b9c;
        }
    }
    ctx->pc = 0x6F8B84u;
label_6f8b84:
    // 0x6f8b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f8b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8b88: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F8B88u;
    {
        const bool branch_taken_0x6f8b88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B88u;
        // 0x6f8b8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b88) {
            ctx->pc = 0x6F8BD4u;
            goto label_6f8bd4;
        }
    }
    ctx->pc = 0x6F8B90u;
    // 0x6f8b90: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6f8b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6f8b94: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F8B94u;
    {
        const bool branch_taken_0x6f8b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8B94u;
        // 0x6f8b98: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8b94) {
            ctx->pc = 0x6F8BD4u;
            goto label_6f8bd4;
        }
    }
    ctx->pc = 0x6F8B9Cu;
label_6f8b9c:
    // 0x6f8b9c: 0xc1be2a2  jal         func_6F8A88
    ctx->pc = 0x6F8B9Cu;
    SET_GPR_U32(ctx, 31, 0x6F8BA4u);
    ctx->pc = 0x6F8A88u;
    goto label_6f8a88;
    ctx->pc = 0x6F8BA4u;
label_6f8ba4:
    // 0x6f8ba4: 0x8f82c7d8  lw          $v0, -0x3828($gp)
    ctx->pc = 0x6f8ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952920)));
    // 0x6f8ba8: 0x8f83c7e0  lw          $v1, -0x3820($gp)
    ctx->pc = 0x6f8ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952928)));
    // 0x6f8bac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6f8bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6f8bb0: 0x8ca59f4c  lw          $a1, -0x60B4($a1)
    ctx->pc = 0x6f8bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x909F4Cu));
    // 0x6f8bb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6f8bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8bb8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f8bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f8bbc: 0x8c849f54  lw          $a0, -0x60AC($a0)
    ctx->pc = 0x6f8bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909F54u));
    // 0x6f8bc0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6f8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6f8bc4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x6f8bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f8bc8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6f8bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f8bcc: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x6f8bccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6f8bd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f8bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f8bd4:
    // 0x6f8bd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f8bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8bd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8be0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8BE0u;
        // 0x6f8be4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8BE8u;
    // 0x6f8be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f8be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f8bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f8becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8bf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f8bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f8bf4: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x6f8bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6f8bf8: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x6f8bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x6f8bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8c00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F8C00u;
    SET_GPR_U32(ctx, 31, 0x6F8C08u);
    ctx->pc = 0x6F8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8C00u;
    // 0x6f8c04: 0x26048080  addiu       $a0, $s0, -0x7F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F8C00u, 0x6F8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8C08u;
label_6f8c08:
    // 0x6f8c08: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6f8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f8c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8c10: 0xae038080  sw          $v1, -0x7F80($s0)
    ctx->pc = 0x6f8c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294934656), GPR_U32(ctx, 3));
    // 0x6f8c14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f8c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8c18: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C18u;
        // 0x6f8c1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8C20u;
    // 0x6f8c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8c24: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x6f8c24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x6f8c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8c2c: 0x24c68080  addiu       $a2, $a2, -0x7F80
    ctx->pc = 0x6f8c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934656));
    // 0x6f8c30: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6f8c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8c34: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x6f8c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6f8c38: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x6f8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938084u));
    // 0x6f8c3c: 0x24e40008  addiu       $a0, $a3, 0x8
    ctx->pc = 0x6f8c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x6f8c40: 0x24c6002c  addiu       $a2, $a2, 0x2C
    ctx->pc = 0x6f8c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
    // 0x6f8c44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f8c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f8c48: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x6f8c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6f8c4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6f8c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f8c50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f8c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f8c54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6f8c54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6f8c58: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F8C58u;
    SET_GPR_U32(ctx, 31, 0x6F8C60u);
    ctx->pc = 0x6F8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8C58u;
    // 0x6f8c5c: 0xa0e0000d  sb          $zero, 0xD($a3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F8C58u, 0x6F8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8C60u;
label_6f8c60:
    // 0x6f8c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f8c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8c68: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C68u;
        // 0x6f8c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8C70u;
    // 0x6f8c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8c78: 0xc1be3e6  jal         func_6F8F98
    ctx->pc = 0x6F8C78u;
    SET_GPR_U32(ctx, 31, 0x6F8C80u);
    ctx->pc = 0x6F8F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F8F98u, 0x6F8C78u, 0x6F8C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8C80u;
label_6f8c80:
    // 0x6f8c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8c84: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C84u;
        // 0x6f8c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8C8Cu;
    // 0x6f8c8c: 0x0  nop
    ctx->pc = 0x6f8c8cu;
    // NOP
    // 0x6f8c90: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f8c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f8c94: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6f8c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f8c98: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C98u;
        // 0x6f8c9c: 0xac628080  sw          $v0, -0x7F80($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294934656), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8CA0u;
    // 0x6f8ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8CA0u;
        // 0x6f8ca4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8CA8u;
    // 0x6f8ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8CA8u;
        // 0x6f8cac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8CB0u;
    // 0x6f8cb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f8cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6f8cb4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f8cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6f8cb8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f8cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6f8cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f8cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f8cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6f8cc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f8cc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cc8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f8cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6f8ccc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6f8cccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cd0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6f8cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6f8cd4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6f8cd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8cd8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6f8cdc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f8cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6f8ce0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f8ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f8ce4: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F8CE4u;
    SET_GPR_U32(ctx, 31, 0x6F8CECu);
    ctx->pc = 0x6F8CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8CE4u;
    // 0x6f8ce8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F8CE4u, 0x6F8CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8CECu;
label_6f8cec:
    // 0x6f8cec: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6F8CECu;
    {
        const bool branch_taken_0x6f8cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8CECu;
        // 0x6f8cf0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8cec) {
            ctx->pc = 0x6F8E34u;
            goto label_6f8e34;
        }
    }
    ctx->pc = 0x6F8CF4u;
    // 0x6f8cf4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x6f8cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6f8cf8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F8CF8u;
    {
        const bool branch_taken_0x6f8cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f8cf8) {
            ctx->pc = 0x6F8CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8CF8u;
            // 0x6f8cfc: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8D14u;
            goto label_6f8d14;
        }
    }
    ctx->pc = 0x6F8D00u;
    // 0x6f8d00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f8d04: 0xc1bd6ea  jal         func_6F5BA8
    ctx->pc = 0x6F8D04u;
    SET_GPR_U32(ctx, 31, 0x6F8D0Cu);
    ctx->pc = 0x6F8D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8D04u;
    // 0x6f8d08: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6F8D04u, 0x6F8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8D0Cu;
label_6f8d0c:
    // 0x6f8d0c: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x6f8d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f8d10: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_6f8d14:
    // 0x6f8d14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F8D14u;
    {
        const bool branch_taken_0x6f8d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8D14u;
        // 0x6f8d18: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8d14) {
            ctx->pc = 0x6F8D34u;
            goto label_6f8d34;
        }
    }
    ctx->pc = 0x6F8D1Cu;
    // 0x6f8d1c: 0x26438080  addiu       $v1, $s2, -0x7F80
    ctx->pc = 0x6f8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934656));
    // 0x6f8d20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f8d24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f8d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f8d28: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x6f8d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x6f8d2c: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F8D2Cu;
    {
        const bool branch_taken_0x6f8d2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f8d2c) {
            ctx->pc = 0x6F8D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8D2Cu;
            // 0x6f8d30: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8D34u;
            goto label_6f8d34;
        }
    }
    ctx->pc = 0x6F8D34u;
label_6f8d34:
    // 0x6f8d34: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8d34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8d38: 0x26518080  addiu       $s1, $s2, -0x7F80
    ctx->pc = 0x6f8d38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934656));
    // 0x6f8d3c: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6f8d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6f8d40: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f8d40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f8d44: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x6f8d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x6f8d48: 0x24c635e8  addiu       $a2, $a2, 0x35E8
    ctx->pc = 0x6f8d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13800));
    // 0x6f8d4c: 0x24e735f8  addiu       $a3, $a3, 0x35F8
    ctx->pc = 0x6f8d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13816));
    // 0x6f8d50: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f8d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8d54: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x6f8d54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f8d58: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x6f8d58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d5c: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6F8D5Cu;
    SET_GPR_U32(ctx, 31, 0x6F8D64u);
    ctx->pc = 0x6F8D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8D5Cu;
    // 0x6f8d60: 0x92050004  lbu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6F8D5Cu, 0x6F8D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8D64u;
label_6f8d64:
    // 0x6f8d64: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x6f8d64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f8d68: 0x8e428080  lw          $v0, -0x7F80($s2)
    ctx->pc = 0x6f8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294934656)));
    // 0x6f8d6c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F8D6Cu;
    {
        const bool branch_taken_0x6f8d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8D6Cu;
        // 0x6f8d70: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8d6c) {
            ctx->pc = 0x6F8D94u;
            goto label_6f8d94;
        }
    }
    ctx->pc = 0x6F8D74u;
    // 0x6f8d74: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8d74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8d78: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6f8d78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f8d7c: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x6f8d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6f8d80: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6f8d80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d84: 0x8c940010  lw          $s4, 0x10($a0)
    ctx->pc = 0x6f8d84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6f8d88: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f8d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d8c: 0x8c730008  lw          $s3, 0x8($v1)
    ctx->pc = 0x6f8d8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6f8d90: 0x8c55000c  lw          $s5, 0xC($v0)
    ctx->pc = 0x6f8d90u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_6f8d94:
    // 0x6f8d94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f8d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8d98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f8d98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8d9c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x6f8d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f8da0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F8DA0u;
    {
        const bool branch_taken_0x6f8da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DA0u;
        // 0x6f8da4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8da0) {
            ctx->pc = 0x6F8DC0u;
            goto label_6f8dc0;
        }
    }
    ctx->pc = 0x6F8DA8u;
    // 0x6f8da8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6f8da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8dac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8DACu;
    {
        const bool branch_taken_0x6f8dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DACu;
        // 0x6f8db0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8dac) {
            ctx->pc = 0x6F8DC0u;
            goto label_6f8dc0;
        }
    }
    ctx->pc = 0x6F8DB4u;
    // 0x6f8db4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6f8db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8db8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6F8DB8u;
    {
        const bool branch_taken_0x6f8db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DB8u;
        // 0x6f8dbc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8db8) {
            ctx->pc = 0x6F8E38u;
            goto label_6f8e38;
        }
    }
    ctx->pc = 0x6F8DC0u;
label_6f8dc0:
    // 0x6f8dc0: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x6f8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x6f8dc4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f8dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8dc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F8DC8u;
    {
        const bool branch_taken_0x6f8dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DC8u;
        // 0x6f8dcc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8dc8) {
            ctx->pc = 0x6F8DE4u;
            goto label_6f8de4;
        }
    }
    ctx->pc = 0x6F8DD0u;
    // 0x6f8dd0: 0x54550005  bnel        $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F8DD0u;
    {
        const bool branch_taken_0x6f8dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x6f8dd0) {
            ctx->pc = 0x6F8DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8DD0u;
            // 0x6f8dd4: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8DE8u;
            goto label_6f8de8;
        }
    }
    ctx->pc = 0x6F8DD8u;
    // 0x6f8dd8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6f8dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f8ddc: 0x10540016  beq         $v0, $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x6F8DDCu;
    {
        const bool branch_taken_0x6f8ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6F8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8DDCu;
        // 0x6f8de0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8ddc) {
            ctx->pc = 0x6F8E38u;
            goto label_6f8e38;
        }
    }
    ctx->pc = 0x6F8DE4u;
label_6f8de4:
    // 0x6f8de4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x6f8de4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_6f8de8:
    // 0x6f8de8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6f8de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6f8dec: 0x26448080  addiu       $a0, $s2, -0x7F80
    ctx->pc = 0x6f8decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934656));
    // 0x6f8df0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x6f8df0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8df4: 0xae428080  sw          $v0, -0x7F80($s2)
    ctx->pc = 0x6f8df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294934656), GPR_U32(ctx, 2));
    // 0x6f8df8: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x6f8df8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8dfc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6f8dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8e00: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6f8e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f8e04: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6f8e04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f8e08: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x6f8e08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f8e0c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6f8e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6f8e10: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x6f8e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x6f8e14: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x6f8e14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8e18: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x6f8e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f8e1c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6f8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6f8e20: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x6f8e20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
    // 0x6f8e24: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x6f8e24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f8e28: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x6f8e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f8e2c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6f8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f8e30: 0xac680010  sw          $t0, 0x10($v1)
    ctx->pc = 0x6f8e30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 8));
label_6f8e34:
    // 0x6f8e34: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x6f8e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6f8e38:
    // 0x6f8e38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f8e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f8e3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f8e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f8e40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f8e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f8e44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f8e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8e48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f8e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8e4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f8e4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8e50: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6f8e50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8e54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f8e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8e58: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8E58u;
        // 0x6f8e5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8E60u;
    // 0x6f8e60: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8E68u;
    // 0x6f8e68: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6f8e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8e6c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6f8e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f8e70: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F8E70u;
    {
        const bool branch_taken_0x6f8e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8E70u;
        // 0x6f8e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8e70) {
            ctx->pc = 0x6F8EA8u;
            goto label_6f8ea8;
        }
    }
    ctx->pc = 0x6F8E78u;
    // 0x6f8e78: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f8e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f8e7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f8e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f8e80: 0x24422d10  addiu       $v0, $v0, 0x2D10
    ctx->pc = 0x6f8e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11536));
    // 0x6f8e84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f8e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f8e88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f8e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f8e8c: 0x800008  jr          $a0
    ctx->pc = 0x6F8E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F8E94u: goto label_6f8e94;
            case 0x6F8EA0u: goto label_6f8ea0;
            case 0x6F8EA8u: goto label_6f8ea8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8E8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F8E94u;
label_6f8e94:
    // 0x6f8e94: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f8e98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F8E98u;
    {
        const bool branch_taken_0x6f8e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8E98u;
        // 0x6f8e9c: 0x8c458084  lw          $a1, -0x7F7C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8e98) {
            ctx->pc = 0x6F8EA8u;
            goto label_6f8ea8;
        }
    }
    ctx->pc = 0x6F8EA0u;
label_6f8ea0:
    // 0x6f8ea0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f8ea4: 0x8c458080  lw          $a1, -0x7F80($v0)
    ctx->pc = 0x6f8ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x938080u));
label_6f8ea8:
    // 0x6f8ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8EA8u;
        // 0x6f8eac: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8EB0u;
    // 0x6f8eb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f8eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f8eb4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f8eb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f8eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f8ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f8ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ec0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f8ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f8ec4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f8ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8ec8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f8ecc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6f8eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ed0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f8ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8ed4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f8ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8ed8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f8ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f8edc: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f8edcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8ee0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f8ee4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f8ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8ee8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f8eec: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f8eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8ef0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8ef0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f8ef4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f8ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8ef8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f8ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8efc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f8efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f8f00: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f8f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f8f04: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f8f04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f8f08: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f8f08u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f8f0c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f8f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f8f10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F8F10u;
    SET_GPR_U32(ctx, 31, 0x6F8F18u);
    ctx->pc = 0x6F8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8F10u;
    // 0x6f8f14: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F8F10u, 0x6F8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8F18u;
label_6f8f18:
    // 0x6f8f18: 0x6000014  bltz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6F8F18u;
    {
        const bool branch_taken_0x6f8f18 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6F8F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F18u;
        // 0x6f8f1c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8f18) {
            ctx->pc = 0x6F8F6Cu;
            goto label_6f8f6c;
        }
    }
    ctx->pc = 0x6F8F20u;
    // 0x6f8f20: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F8F20u;
    {
        const bool branch_taken_0x6f8f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F20u;
        // 0x6f8f24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8f20) {
            ctx->pc = 0x6F8F70u;
            goto label_6f8f70;
        }
    }
    ctx->pc = 0x6F8F28u;
    // 0x6f8f28: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x6f8f28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f8f2c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F8F2Cu;
    {
        const bool branch_taken_0x6f8f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F2Cu;
        // 0x6f8f30: 0x3c080094  lui         $t0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8f2c) {
            ctx->pc = 0x6F8F70u;
            goto label_6f8f70;
        }
    }
    ctx->pc = 0x6F8F34u;
    // 0x6f8f34: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6f8f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6f8f38: 0x25088080  addiu       $t0, $t0, -0x7F80
    ctx->pc = 0x6f8f38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294934656));
    // 0x6f8f3c: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x6f8f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x6f8f40: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x6f8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6f8f44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f8f48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8f48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8f4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8f50: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6f8f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f8f54: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8f58: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6f8f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6f8f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8f60: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6f8f60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6f8f64: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F8F64u;
    SET_GPR_U32(ctx, 31, 0x6F8F6Cu);
    ctx->pc = 0x6F8F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8F64u;
    // 0x6f8f68: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F8F64u, 0x6F8F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8F6Cu;
label_6f8f6c:
    // 0x6f8f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f8f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f8f70:
    // 0x6f8f70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f8f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F8F74u;
    SET_GPR_U32(ctx, 31, 0x6F8F7Cu);
    ctx->pc = 0x6F8F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8F74u;
    // 0x6f8f78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F8F74u, 0x6F8F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8F7Cu;
label_6f8f7c:
    // 0x6f8f7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f8f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8f80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f8f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8f84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f8f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8f88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f8f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8F8Cu;
        // 0x6f8f90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8F94u;
    // 0x6f8f94: 0x0  nop
    ctx->pc = 0x6f8f94u;
    // NOP
}
