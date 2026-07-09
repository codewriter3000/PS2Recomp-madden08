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

// Function: sub_007EBCA8
// Address: 0x7ebca8 - 0x7ebf98
void sub_007EBCA8_0x7ebca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EBCA8_0x7ebca8");
#endif

    switch (ctx->pc) {
        case 0x7ebd28u: goto label_7ebd28;
        case 0x7ebd90u: goto label_7ebd90;
        case 0x7ebda0u: goto label_7ebda0;
        case 0x7ebdacu: goto label_7ebdac;
        case 0x7ebdc4u: goto label_7ebdc4;
        case 0x7ebe00u: goto label_7ebe00;
        case 0x7ebe28u: goto label_7ebe28;
        case 0x7ebe54u: goto label_7ebe54;
        case 0x7ebe78u: goto label_7ebe78;
        case 0x7ebec4u: goto label_7ebec4;
        case 0x7ebef4u: goto label_7ebef4;
        case 0x7ebf20u: goto label_7ebf20;
        case 0x7ebf34u: goto label_7ebf34;
        default: break;
    }

    ctx->pc = 0x7ebca8u;

    // 0x7ebca8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7ebca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7ebcac: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7ebcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ebcb0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7ebcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7ebcb4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7ebcb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebcb8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7ebcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7ebcbc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7ebcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7ebcc0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7ebcc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ebcc4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7ebcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7ebcc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ebcc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebccc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7ebcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7ebcd0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7ebcd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebcd4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7ebcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7ebcd8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7ebcd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebcdc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7ebcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7ebce0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7ebce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7ebce4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7ebce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7ebce8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ebce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ebcec: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x7ebcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7ebcf0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x7ebcf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ebcf4: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7ebcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ebcf8: 0x1080009a  beqz        $a0, . + 4 + (0x9A << 2)
    ctx->pc = 0x7EBCF8u;
    {
        const bool branch_taken_0x7ebcf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBCF8u;
        // 0x7ebcfc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebcf8) {
            ctx->pc = 0x7EBF64u;
            goto label_7ebf64;
        }
    }
    ctx->pc = 0x7EBD00u;
    // 0x7ebd00: 0x26620002  addiu       $v0, $s3, 0x2
    ctx->pc = 0x7ebd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x7ebd04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7ebd04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7ebd08: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x7EBD08u;
    {
        const bool branch_taken_0x7ebd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBD08u;
        // 0x7ebd0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebd08) {
            ctx->pc = 0x7EBE8Cu;
            goto label_7ebe8c;
        }
    }
    ctx->pc = 0x7EBD10u;
    // 0x7ebd10: 0x8622001e  lh          $v0, 0x1E($s1)
    ctx->pc = 0x7ebd10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x7ebd14: 0x18400032  blez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x7EBD14u;
    {
        const bool branch_taken_0x7ebd14 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7EBD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBD14u;
        // 0x7ebd18: 0x9624001e  lhu         $a0, 0x1E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebd14) {
            ctx->pc = 0x7EBDE0u;
            goto label_7ebde0;
        }
    }
    ctx->pc = 0x7EBD1Cu;
    // 0x7ebd1c: 0x241efffe  addiu       $fp, $zero, -0x2
    ctx->pc = 0x7ebd1cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7ebd20: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7ebd20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ebd24: 0x0  nop
    ctx->pc = 0x7ebd24u;
    // NOP
label_7ebd28:
    // 0x7ebd28: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7ebd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ebd2c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x7ebd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ebd30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ebd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ebd34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7ebd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7ebd38: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7ebd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebd3c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7ebd3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ebd40: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7EBD40u;
    {
        const bool branch_taken_0x7ebd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ebd40) {
            ctx->pc = 0x7EBD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBD40u;
            // 0x7ebd44: 0x8622001e  lh          $v0, 0x1E($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBDD0u;
            goto label_7ebdd0;
        }
    }
    ctx->pc = 0x7EBD48u;
    // 0x7ebd48: 0x167e0003  bne         $s3, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EBD48u;
    {
        const bool branch_taken_0x7ebd48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 30));
        ctx->pc = 0x7EBD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBD48u;
        // 0x7ebd4c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebd48) {
            ctx->pc = 0x7EBD58u;
            goto label_7ebd58;
        }
    }
    ctx->pc = 0x7EBD50u;
    // 0x7ebd50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EBD50u;
    {
        const bool branch_taken_0x7ebd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBD50u;
        // 0x7ebd54: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebd50) {
            ctx->pc = 0x7EBD5Cu;
            goto label_7ebd5c;
        }
    }
    ctx->pc = 0x7EBD58u;
label_7ebd58:
    // 0x7ebd58: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x7ebd58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_7ebd5c:
    // 0x7ebd5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ebd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ebd60: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7ebd60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ebd64: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x7EBD64u;
    {
        const bool branch_taken_0x7ebd64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ebd64) {
            ctx->pc = 0x7EBD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBD64u;
            // 0x7ebd68: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBDCCu;
            goto label_7ebdcc;
        }
    }
    ctx->pc = 0x7EBD6Cu;
    // 0x7ebd6c: 0x56a00011  bnel        $s5, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7EBD6Cu;
    {
        const bool branch_taken_0x7ebd6c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ebd6c) {
            ctx->pc = 0x7EBD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBD6Cu;
            // 0x7ebd70: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBDB4u;
            goto label_7ebdb4;
        }
    }
    ctx->pc = 0x7EBD74u;
    // 0x7ebd74: 0x93821f90  lbu         $v0, 0x1F90($gp)
    ctx->pc = 0x7ebd74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8080)));
    // 0x7ebd78: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7EBD78u;
    {
        const bool branch_taken_0x7ebd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ebd78) {
            ctx->pc = 0x7EBD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBD78u;
            // 0x7ebd7c: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBDB4u;
            goto label_7ebdb4;
        }
    }
    ctx->pc = 0x7EBD80u;
    // 0x7ebd80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ebd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebd84: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7ebd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebd88: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x7EBD88u;
    SET_GPR_U32(ctx, 31, 0x7EBD90u);
    ctx->pc = 0x7EBD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBD88u;
    // 0x7ebd8c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x7EBD88u, 0x7EBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBD90u;
label_7ebd90:
    // 0x7ebd90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EBD90u;
    {
        const bool branch_taken_0x7ebd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBD90u;
        // 0x7ebd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebd90) {
            ctx->pc = 0x7EBDB0u;
            goto label_7ebdb0;
        }
    }
    ctx->pc = 0x7EBD98u;
    // 0x7ebd98: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x7EBD98u;
    SET_GPR_U32(ctx, 31, 0x7EBDA0u);
    ctx->pc = 0x7EBD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBD98u;
    // 0x7ebd9c: 0xa3971f90  sb          $s7, 0x1F90($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 8080), (uint8_t)GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7EBD98u, 0x7EBDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBDA0u;
label_7ebda0:
    // 0x7ebda0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7ebda0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ebda4: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x7EBDA4u;
    SET_GPR_U32(ctx, 31, 0x7EBDACu);
    ctx->pc = 0x7EBDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBDA4u;
    // 0x7ebda8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x7EBDA4u, 0x7EBDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBDACu;
label_7ebdac:
    // 0x7ebdac: 0xa3801f90  sb          $zero, 0x1F90($gp)
    ctx->pc = 0x7ebdacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8080), (uint8_t)GPR_U32(ctx, 0));
label_7ebdb0:
    // 0x7ebdb0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x7ebdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7ebdb4:
    // 0x7ebdb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ebdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebdb8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ebdb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebdbc: 0xc1fb066  jal         func_7EC198
    ctx->pc = 0x7EBDBCu;
    SET_GPR_U32(ctx, 31, 0x7EBDC4u);
    ctx->pc = 0x7EBDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBDBCu;
    // 0x7ebdc0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC198u, 0x7EBDBCu, 0x7EBDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBDC4u;
label_7ebdc4:
    // 0x7ebdc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EBDC4u;
    {
        const bool branch_taken_0x7ebdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBDC4u;
        // 0x7ebdc8: 0x8622001e  lh          $v0, 0x1E($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebdc4) {
            ctx->pc = 0x7EBDD0u;
            goto label_7ebdd0;
        }
    }
    ctx->pc = 0x7EBDCCu;
label_7ebdcc:
    // 0x7ebdcc: 0x8622001e  lh          $v0, 0x1E($s1)
    ctx->pc = 0x7ebdccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
label_7ebdd0:
    // 0x7ebdd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ebdd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ebdd4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7ebdd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ebdd8: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x7EBDD8u;
    {
        const bool branch_taken_0x7ebdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBDD8u;
        // 0x7ebddc: 0x9624001e  lhu         $a0, 0x1E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebdd8) {
            ctx->pc = 0x7EBD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ebd28;
        }
    }
    ctx->pc = 0x7EBDE0u;
label_7ebde0:
    // 0x7ebde0: 0x56c00061  bnel        $s6, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x7EBDE0u;
    {
        const bool branch_taken_0x7ebde0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ebde0) {
            ctx->pc = 0x7EBDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBDE0u;
            // 0x7ebde4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBF68u;
            goto label_7ebf68;
        }
    }
    ctx->pc = 0x7EBDE8u;
    // 0x7ebde8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7ebde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ebdec: 0x3062000a  andi        $v0, $v1, 0xA
    ctx->pc = 0x7ebdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)10);
    // 0x7ebdf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EBDF0u;
    {
        const bool branch_taken_0x7ebdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBDF0u;
        // 0x7ebdf4: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebdf0) {
            ctx->pc = 0x7EBE08u;
            goto label_7ebe08;
        }
    }
    ctx->pc = 0x7EBDF8u;
    // 0x7ebdf8: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x7EBDF8u;
    SET_GPR_U32(ctx, 31, 0x7EBE00u);
    ctx->pc = 0x7EBDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBDF8u;
    // 0x7ebdfc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x7EBDF8u, 0x7EBE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBE00u;
label_7ebe00:
    // 0x7ebe00: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7EBE00u;
    {
        const bool branch_taken_0x7ebe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBE00u;
        // 0x7ebe04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebe00) {
            ctx->pc = 0x7EBE6Cu;
            goto label_7ebe6c;
        }
    }
    ctx->pc = 0x7EBE08u;
label_7ebe08:
    // 0x7ebe08: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7EBE08u;
    {
        const bool branch_taken_0x7ebe08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBE08u;
        // 0x7ebe0c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebe08) {
            ctx->pc = 0x7EBE68u;
            goto label_7ebe68;
        }
    }
    ctx->pc = 0x7EBE10u;
    // 0x7ebe10: 0x56620016  bnel        $s3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7EBE10u;
    {
        const bool branch_taken_0x7ebe10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ebe10) {
            ctx->pc = 0x7EBE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBE10u;
            // 0x7ebe14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBE6Cu;
            goto label_7ebe6c;
        }
    }
    ctx->pc = 0x7EBE18u;
    // 0x7ebe18: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x7ebe18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7ebe1c: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EBE1Cu;
    {
        const bool branch_taken_0x7ebe1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7EBE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBE1Cu;
        // 0x7ebe20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebe1c) {
            ctx->pc = 0x7EBE68u;
            goto label_7ebe68;
        }
    }
    ctx->pc = 0x7EBE24u;
    // 0x7ebe24: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7ebe24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7ebe28:
    // 0x7ebe28: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7ebe28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ebe2c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7ebe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ebe30: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7ebe30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7ebe34: 0x80620003  lb          $v0, 0x3($v1)
    ctx->pc = 0x7ebe34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x7ebe38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EBE38u;
    {
        const bool branch_taken_0x7ebe38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBE38u;
        // 0x7ebe3c: 0x90640003  lbu         $a0, 0x3($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebe38) {
            ctx->pc = 0x7EBE54u;
            goto label_7ebe54;
        }
    }
    ctx->pc = 0x7EBE40u;
    // 0x7ebe40: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x7ebe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7ebe44: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x7ebe44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7ebe48: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x7ebe48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ebe4c: 0xc1fcc88  jal         func_7F3220
    ctx->pc = 0x7EBE4Cu;
    SET_GPR_U32(ctx, 31, 0x7EBE54u);
    ctx->pc = 0x7EBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBE4Cu;
    // 0x7ebe50: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3220u, 0x7EBE4Cu, 0x7EBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBE54u;
label_7ebe54:
    // 0x7ebe54: 0x8622001e  lh          $v0, 0x1E($s1)
    ctx->pc = 0x7ebe54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x7ebe58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ebe58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ebe5c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7ebe5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ebe60: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x7EBE60u;
    {
        const bool branch_taken_0x7ebe60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ebe60) {
            ctx->pc = 0x7EBE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBE60u;
            // 0x7ebe64: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBE28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ebe28;
        }
    }
    ctx->pc = 0x7EBE68u;
label_7ebe68:
    // 0x7ebe68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ebe68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7ebe6c:
    // 0x7ebe6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7ebe6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebe70: 0xc1fb018  jal         func_7EC060
    ctx->pc = 0x7EBE70u;
    SET_GPR_U32(ctx, 31, 0x7EBE78u);
    ctx->pc = 0x7EBE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBE70u;
    // 0x7ebe74: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC060u, 0x7EBE70u, 0x7EBE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBE78u;
label_7ebe78:
    // 0x7ebe78: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7ebe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7ebe7c: 0x52620039  beql        $s3, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x7EBE7Cu;
    {
        const bool branch_taken_0x7ebe7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ebe7c) {
            ctx->pc = 0x7EBE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBE7Cu;
            // 0x7ebe80: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBF64u;
            goto label_7ebf64;
        }
    }
    ctx->pc = 0x7EBE84u;
    // 0x7ebe84: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x7EBE84u;
    {
        const bool branch_taken_0x7ebe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBE84u;
        // 0x7ebe88: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebe84) {
            ctx->pc = 0x7EBF68u;
            goto label_7ebf68;
        }
    }
    ctx->pc = 0x7EBE8Cu;
label_7ebe8c:
    // 0x7ebe8c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x7ebe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x7ebe90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ebe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ebe94: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x7ebe94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ebe98: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7ebe98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ebe9c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x7ebe9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ebea0: 0x1483002d  bne         $a0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x7EBEA0u;
    {
        const bool branch_taken_0x7ebea0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7EBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBEA0u;
        // 0x7ebea4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebea0) {
            ctx->pc = 0x7EBF58u;
            goto label_7ebf58;
        }
    }
    ctx->pc = 0x7EBEA8u;
    // 0x7ebea8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7ebea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ebeac: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7ebeacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7ebeb0: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7EBEB0u;
    {
        const bool branch_taken_0x7ebeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ebeb0) {
            ctx->pc = 0x7EBEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBEB0u;
            // 0x7ebeb4: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBEE4u;
            goto label_7ebee4;
        }
    }
    ctx->pc = 0x7EBEB8u;
    // 0x7ebeb8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x7ebeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7ebebc: 0xc20f2ac  jal         func_83CAB0
    ctx->pc = 0x7EBEBCu;
    SET_GPR_U32(ctx, 31, 0x7EBEC4u);
    ctx->pc = 0x7EBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBEBCu;
    // 0x7ebec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CAB0u, 0x7EBEBCu, 0x7EBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBEC4u;
label_7ebec4:
    // 0x7ebec4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ebec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ebec8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EBEC8u;
    {
        const bool branch_taken_0x7ebec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7EBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBEC8u;
        // 0x7ebecc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebec8) {
            ctx->pc = 0x7EBEE0u;
            goto label_7ebee0;
        }
    }
    ctx->pc = 0x7EBED0u;
    // 0x7ebed0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7ebed0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7ebed4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7ebed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7ebed8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7EBED8u;
    {
        const bool branch_taken_0x7ebed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBED8u;
        // 0x7ebedc: 0xa0620002  sb          $v0, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebed8) {
            ctx->pc = 0x7EBF64u;
            goto label_7ebf64;
        }
    }
    ctx->pc = 0x7EBEE0u;
label_7ebee0:
    // 0x7ebee0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x7ebee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7ebee4:
    // 0x7ebee4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ebee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebee8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ebee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebeec: 0xc1fb066  jal         func_7EC198
    ctx->pc = 0x7EBEECu;
    SET_GPR_U32(ctx, 31, 0x7EBEF4u);
    ctx->pc = 0x7EBEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBEECu;
    // 0x7ebef0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC198u, 0x7EBEECu, 0x7EBEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBEF4u;
label_7ebef4:
    // 0x7ebef4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7ebef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ebef8: 0x3042000a  andi        $v0, $v0, 0xA
    ctx->pc = 0x7ebef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)10);
    // 0x7ebefc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7EBEFCu;
    {
        const bool branch_taken_0x7ebefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBEFCu;
        // 0x7ebf00: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebefc) {
            ctx->pc = 0x7EBF38u;
            goto label_7ebf38;
        }
    }
    ctx->pc = 0x7EBF04u;
    // 0x7ebf04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ebf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ebf08: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x7ebf08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x7ebf0c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7EBF0Cu;
    {
        const bool branch_taken_0x7ebf0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBF0Cu;
        // 0x7ebf10: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebf0c) {
            ctx->pc = 0x7EBF38u;
            goto label_7ebf38;
        }
    }
    ctx->pc = 0x7EBF14u;
    // 0x7ebf14: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ebf14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ebf18: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x7EBF18u;
    SET_GPR_U32(ctx, 31, 0x7EBF20u);
    ctx->pc = 0x7EBF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBF18u;
    // 0x7ebf1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x7EBF18u, 0x7EBF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBF20u;
label_7ebf20:
    // 0x7ebf20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EBF20u;
    {
        const bool branch_taken_0x7ebf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBF20u;
        // 0x7ebf24: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebf20) {
            ctx->pc = 0x7EBF38u;
            goto label_7ebf38;
        }
    }
    ctx->pc = 0x7EBF28u;
    // 0x7ebf28: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ebf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ebf2c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7EBF2Cu;
    SET_GPR_U32(ctx, 31, 0x7EBF34u);
    ctx->pc = 0x7EBF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBF2Cu;
    // 0x7ebf30: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7EBF2Cu, 0x7EBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBF34u;
label_7ebf34:
    // 0x7ebf34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ebf34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7ebf38:
    // 0x7ebf38: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7ebf38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ebf3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7ebf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7ebf40: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x7ebf40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ebf44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7ebf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ebf48: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7ebf48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7ebf4c: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x7ebf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x7ebf50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EBF50u;
    {
        const bool branch_taken_0x7ebf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBF50u;
        // 0x7ebf54: 0xa0820002  sb          $v0, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebf50) {
            ctx->pc = 0x7EBF64u;
            goto label_7ebf64;
        }
    }
    ctx->pc = 0x7EBF58u;
label_7ebf58:
    // 0x7ebf58: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EBF58u;
    {
        const bool branch_taken_0x7ebf58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBF58u;
        // 0x7ebf5c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebf58) {
            ctx->pc = 0x7EBF64u;
            goto label_7ebf64;
        }
    }
    ctx->pc = 0x7EBF60u;
    // 0x7ebf60: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x7ebf60u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_7ebf64:
    // 0x7ebf64: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7ebf64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7ebf68:
    // 0x7ebf68: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7ebf68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ebf6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7ebf6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ebf70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7ebf70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ebf74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7ebf74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ebf78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7ebf78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ebf7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7ebf7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ebf80: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7ebf80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ebf84: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7ebf84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ebf88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ebf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ebf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBF8Cu;
        // 0x7ebf90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBF94u;
    // 0x7ebf94: 0x0  nop
    ctx->pc = 0x7ebf94u;
    // NOP
}
