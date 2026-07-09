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

// Function: sub_0053BEA8
// Address: 0x53bea8 - 0x53bfc8
void sub_0053BEA8_0x53bea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053BEA8_0x53bea8");
#endif

    switch (ctx->pc) {
        case 0x53bf10u: goto label_53bf10;
        case 0x53bf34u: goto label_53bf34;
        case 0x53bf64u: goto label_53bf64;
        case 0x53bf98u: goto label_53bf98;
        default: break;
    }

    ctx->pc = 0x53bea8u;

    // 0x53bea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53bea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53beac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53beacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53beb0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x53beb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53beb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53beb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53beb8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x53beb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53bebc: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x53BEBCu;
    {
        const bool branch_taken_0x53bebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x53BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BEBCu;
        // 0x53bec0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bebc) {
            ctx->pc = 0x53BFB0u;
            goto label_53bfb0;
        }
    }
    ctx->pc = 0x53BEC4u;
    // 0x53bec4: 0x3c024746  lui         $v0, 0x4746
    ctx->pc = 0x53bec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
    // 0x53bec8: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x53bec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x53becc: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x53BECCu;
    {
        const bool branch_taken_0x53becc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x53BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BECCu;
        // 0x53bed0: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53becc) {
            ctx->pc = 0x53BF50u;
            goto label_53bf50;
        }
    }
    ctx->pc = 0x53BED4u;
    // 0x53bed4: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x53BED4u;
    {
        const bool branch_taken_0x53bed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BED4u;
        // 0x53bed8: 0x3c024746  lui         $v0, 0x4746 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bed4) {
            ctx->pc = 0x53BFB0u;
            goto label_53bfb0;
        }
    }
    ctx->pc = 0x53BEDCu;
    // 0x53bedc: 0x34424e50  ori         $v0, $v0, 0x4E50
    ctx->pc = 0x53bedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20048);
    // 0x53bee0: 0x10a20028  beq         $a1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x53BEE0u;
    {
        const bool branch_taken_0x53bee0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x53BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BEE0u;
        // 0x53bee4: 0x3c025346  lui         $v0, 0x5346 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21318 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bee0) {
            ctx->pc = 0x53BF84u;
            goto label_53bf84;
        }
    }
    ctx->pc = 0x53BEE8u;
    // 0x53bee8: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x53bee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x53beec: 0x54a20031  bnel        $a1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x53BEECu;
    {
        const bool branch_taken_0x53beec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x53beec) {
            ctx->pc = 0x53BEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53BEECu;
            // 0x53bef0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53BFB4u;
            goto label_53bfb4;
        }
    }
    ctx->pc = 0x53BEF4u;
    // 0x53bef4: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53bef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bef8: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x53bef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x53befc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x53BEFCu;
    {
        const bool branch_taken_0x53befc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BEFCu;
        // 0x53bf00: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53befc) {
            ctx->pc = 0x53BF28u;
            goto label_53bf28;
        }
    }
    ctx->pc = 0x53BF04u;
    // 0x53bf04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x53bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53bf08: 0xc14ee32  jal         func_53B8C8
    ctx->pc = 0x53BF08u;
    SET_GPR_U32(ctx, 31, 0x53BF10u);
    ctx->pc = 0x53BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BF08u;
    // 0x53bf0c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B8C8u, 0x53BF08u, 0x53BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BF10u;
label_53bf10:
    // 0x53bf10: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53bf10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bf14: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x53bf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53bf18: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x53bf18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x53bf1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x53bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x53bf20: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x53BF20u;
    {
        const bool branch_taken_0x53bf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BF20u;
        // 0x53bf24: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bf20) {
            ctx->pc = 0x53BFB0u;
            goto label_53bfb0;
        }
    }
    ctx->pc = 0x53BF28u;
label_53bf28:
    // 0x53bf28: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x53bf28u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x53bf2c: 0xc14ee32  jal         func_53B8C8
    ctx->pc = 0x53BF2Cu;
    SET_GPR_U32(ctx, 31, 0x53BF34u);
    ctx->pc = 0x53BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BF2Cu;
    // 0x53bf30: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B8C8u, 0x53BF2Cu, 0x53BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BF34u;
label_53bf34:
    // 0x53bf34: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bf38: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x53bf38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x53bf3c: 0x32600  sll         $a0, $v1, 24
    ctx->pc = 0x53bf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x53bf40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x53bf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x53bf44: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x53bf44u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x53bf48: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x53BF48u;
    {
        const bool branch_taken_0x53bf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BF48u;
        // 0x53bf4c: 0xa0430002  sb          $v1, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bf48) {
            ctx->pc = 0x53BFB0u;
            goto label_53bfb0;
        }
    }
    ctx->pc = 0x53BF50u;
label_53bf50:
    // 0x53bf50: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bf54: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x53bf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bf58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53bf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bf5c: 0xc14ee32  jal         func_53B8C8
    ctx->pc = 0x53BF5Cu;
    SET_GPR_U32(ctx, 31, 0x53BF64u);
    ctx->pc = 0x53BF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BF5Cu;
    // 0x53bf60: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B8C8u, 0x53BF5Cu, 0x53BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BF64u;
label_53bf64:
    // 0x53bf64: 0x8f848e14  lw          $a0, -0x71EC($gp)
    ctx->pc = 0x53bf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bf68: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x53bf68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x53bf6c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x53bf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x53bf70: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x53bf70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x53bf74: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x53bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x53bf78: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x53bf78u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x53bf7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x53BF7Cu;
    {
        const bool branch_taken_0x53bf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BF7Cu;
        // 0x53bf80: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bf7c) {
            ctx->pc = 0x53BFB0u;
            goto label_53bfb0;
        }
    }
    ctx->pc = 0x53BF84u;
label_53bf84:
    // 0x53bf84: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bf88: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x53bf88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bf8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53bf8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bf90: 0xc14ee32  jal         func_53B8C8
    ctx->pc = 0x53BF90u;
    SET_GPR_U32(ctx, 31, 0x53BF98u);
    ctx->pc = 0x53BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BF90u;
    // 0x53bf94: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B8C8u, 0x53BF90u, 0x53BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BF98u;
label_53bf98:
    // 0x53bf98: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53bf9c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x53bf9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x53bfa0: 0x22600  sll         $a0, $v0, 24
    ctx->pc = 0x53bfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x53bfa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x53bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x53bfa8: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x53bfa8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x53bfac: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x53bfacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_53bfb0:
    // 0x53bfb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53bfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_53bfb4:
    // 0x53bfb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x53bfb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bfb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53bfb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53bfbc: 0x3e00008  jr          $ra
    ctx->pc = 0x53BFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BFBCu;
        // 0x53bfc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53BFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53BFC4u;
    // 0x53bfc4: 0x0  nop
    ctx->pc = 0x53bfc4u;
    // NOP
}
