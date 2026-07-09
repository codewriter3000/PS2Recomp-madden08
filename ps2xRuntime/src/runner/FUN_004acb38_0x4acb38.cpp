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

// Function: FUN_004acb38
// Address: 0x4acb38 - 0x4ace38
void FUN_004acb38_0x4acb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004acb38_0x4acb38");
#endif

    switch (ctx->pc) {
        case 0x4acb84u: goto label_4acb84;
        case 0x4acb90u: goto label_4acb90;
        case 0x4acba4u: goto label_4acba4;
        case 0x4acbb4u: goto label_4acbb4;
        case 0x4acbe4u: goto label_4acbe4;
        case 0x4acc14u: goto label_4acc14;
        case 0x4acc24u: goto label_4acc24;
        case 0x4acc78u: goto label_4acc78;
        case 0x4acdc0u: goto label_4acdc0;
        default: break;
    }

    ctx->pc = 0x4acb38u;

    // 0x4acb38: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4acb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4acb3c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4acb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4acb40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4acb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acb44: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4acb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4acb48: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4acb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4acb4c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x4acb4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acb50: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4acb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4acb54: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4acb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4acb58: 0x26130218  addiu       $s3, $s0, 0x218
    ctx->pc = 0x4acb58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x4acb5c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4acb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4acb60: 0x261401b0  addiu       $s4, $s0, 0x1B0
    ctx->pc = 0x4acb60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4acb64: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4acb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4acb68: 0x261103fc  addiu       $s1, $s0, 0x3FC
    ctx->pc = 0x4acb68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    // 0x4acb6c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4acb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4acb70: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4acb70u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acb74: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4acb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4acb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4acb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4acb7c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4ACB7Cu;
    SET_GPR_U32(ctx, 31, 0x4ACB84u);
    ctx->pc = 0x4ACB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACB7Cu;
    // 0x4acb80: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4ACB7Cu, 0x4ACB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACB84u;
label_4acb84:
    // 0x4acb84: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x4acb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x4acb88: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ACB88u;
    SET_GPR_U32(ctx, 31, 0x4ACB90u);
    ctx->pc = 0x4ACB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACB88u;
    // 0x4acb8c: 0x8e850018  lw          $a1, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ACB88u, 0x4ACB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACB90u;
label_4acb90:
    // 0x4acb90: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x4acb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x4acb94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4acb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acb98: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4acb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4acb9c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4ACB9Cu;
    SET_GPR_U32(ctx, 31, 0x4ACBA4u);
    ctx->pc = 0x4ACBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACB9Cu;
    // 0x4acba0: 0x62a82a  slt         $s5, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4ACB9Cu, 0x4ACBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACBA4u;
label_4acba4:
    // 0x4acba4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4ACBA4u;
    {
        const bool branch_taken_0x4acba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACBA4u;
        // 0x4acba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acba4) {
            ctx->pc = 0x4ACC64u;
            goto label_4acc64;
        }
    }
    ctx->pc = 0x4ACBACu;
    // 0x4acbac: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4ACBACu;
    SET_GPR_U32(ctx, 31, 0x4ACBB4u);
    ctx->pc = 0x4ACBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACBACu;
    // 0x4acbb0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4ACBACu, 0x4ACBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACBB4u;
label_4acbb4:
    // 0x4acbb4: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x4ACBB4u;
    {
        const bool branch_taken_0x4acbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4acbb4) {
            ctx->pc = 0x4ACBDCu;
            goto label_4acbdc;
        }
    }
    ctx->pc = 0x4ACBBCu;
    // 0x4acbbc: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4acbbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4acbc0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ACBC0u;
    {
        const bool branch_taken_0x4acbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ACBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACBC0u;
        // 0x4acbc4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acbc0) {
            ctx->pc = 0x4ACBD4u;
            goto label_4acbd4;
        }
    }
    ctx->pc = 0x4ACBC8u;
    // 0x4acbc8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x4acbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4acbcc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4ACBCCu;
    {
        const bool branch_taken_0x4acbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACBCCu;
        // 0x4acbd0: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acbcc) {
            ctx->pc = 0x4ACC84u;
            goto label_4acc84;
        }
    }
    ctx->pc = 0x4ACBD4u;
label_4acbd4:
    // 0x4acbd4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4ACBD4u;
    {
        const bool branch_taken_0x4acbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACBD4u;
        // 0x4acbd8: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acbd4) {
            ctx->pc = 0x4ACC84u;
            goto label_4acc84;
        }
    }
    ctx->pc = 0x4ACBDCu;
label_4acbdc:
    // 0x4acbdc: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4ACBDCu;
    SET_GPR_U32(ctx, 31, 0x4ACBE4u);
    ctx->pc = 0x4ACBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACBDCu;
    // 0x4acbe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4ACBDCu, 0x4ACBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACBE4u;
label_4acbe4:
    // 0x4acbe4: 0x14520011  bne         $v0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x4ACBE4u;
    {
        const bool branch_taken_0x4acbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4acbe4) {
            ctx->pc = 0x4ACC2Cu;
            goto label_4acc2c;
        }
    }
    ctx->pc = 0x4ACBECu;
    // 0x4acbec: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4acbecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4acbf0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ACBF0u;
    {
        const bool branch_taken_0x4acbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ACBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACBF0u;
        // 0x4acbf4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acbf0) {
            ctx->pc = 0x4ACBFCu;
            goto label_4acbfc;
        }
    }
    ctx->pc = 0x4ACBF8u;
    // 0x4acbf8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4acbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4acbfc:
    // 0x4acbfc: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4acbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4acc00: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x4acc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acc04: 0x3c100047  lui         $s0, 0x47
    ctx->pc = 0x4acc04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)71 << 16));
    // 0x4acc08: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x4acc08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4acc0c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ACC0Cu;
    SET_GPR_U32(ctx, 31, 0x4ACC14u);
    ctx->pc = 0x4ACC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACC0Cu;
    // 0x4acc10: 0x36101c72  ori         $s0, $s0, 0x1C72 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7282);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ACC0Cu, 0x4ACC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACC14u;
label_4acc14:
    // 0x4acc14: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x4acc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acc18: 0x202a82a  slt         $s5, $s0, $v0
    ctx->pc = 0x4acc18u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4acc1c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ACC1Cu;
    SET_GPR_U32(ctx, 31, 0x4ACC24u);
    ctx->pc = 0x4ACC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACC1Cu;
    // 0x4acc20: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ACC1Cu, 0x4ACC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACC24u;
label_4acc24:
    // 0x4acc24: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4ACC24u;
    {
        const bool branch_taken_0x4acc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACC24u;
        // 0x4acc28: 0x202b02a  slt         $s6, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acc24) {
            ctx->pc = 0x4ACC84u;
            goto label_4acc84;
        }
    }
    ctx->pc = 0x4ACC2Cu;
label_4acc2c:
    // 0x4acc2c: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x4ACC2Cu;
    {
        const bool branch_taken_0x4acc2c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACC2Cu;
        // 0x4acc30: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acc2c) {
            ctx->pc = 0x4ACC58u;
            goto label_4acc58;
        }
    }
    ctx->pc = 0x4ACC34u;
    // 0x4acc34: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4acc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4acc38: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4acc38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4acc3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4acc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4acc40: 0xc682001c  lwc1        $f2, 0x1C($s4)
    ctx->pc = 0x4acc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4acc44: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4acc44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4acc48: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4acc48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acc4c: 0x0  nop
    ctx->pc = 0x4acc4cu;
    // NOP
    // 0x4acc50: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4ACC50u;
    {
        const bool branch_taken_0x4acc50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4acc50) {
            ctx->pc = 0x4ACC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACC50u;
            // 0x4acc54: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ACC58u;
            goto label_4acc58;
        }
    }
    ctx->pc = 0x4ACC58u;
label_4acc58:
    // 0x4acc58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4acc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4acc5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4ACC5Cu;
    {
        const bool branch_taken_0x4acc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACC5Cu;
        // 0x4acc60: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acc5c) {
            ctx->pc = 0x4ACC84u;
            goto label_4acc84;
        }
    }
    ctx->pc = 0x4ACC64u;
label_4acc64:
    // 0x4acc64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4acc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4acc68: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4acc68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4acc6c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x4acc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acc70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ACC70u;
    SET_GPR_U32(ctx, 31, 0x4ACC78u);
    ctx->pc = 0x4ACC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACC70u;
    // 0x4acc74: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ACC70u, 0x4ACC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACC78u;
label_4acc78:
    // 0x4acc78: 0x3c030071  lui         $v1, 0x71
    ctx->pc = 0x4acc78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)113 << 16));
    // 0x4acc7c: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4acc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4acc80: 0x62b02a  slt         $s6, $v1, $v0
    ctx->pc = 0x4acc80u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4acc84:
    // 0x4acc84: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4acc84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4acc88: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4acc88u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4acc8c: 0x27828b88  addiu       $v0, $gp, -0x7478
    ctx->pc = 0x4acc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937480));
    // 0x4acc90: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4acc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4acc94: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4acc94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4acc98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acc98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acc9c: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x4acc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4acca0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4acca0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4acca4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4acca4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acca8: 0x0  nop
    ctx->pc = 0x4acca8u;
    // NOP
    // 0x4accac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4ACCACu;
    {
        const bool branch_taken_0x4accac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4accac) {
            ctx->pc = 0x4ACCB8u;
            goto label_4accb8;
        }
    }
    ctx->pc = 0x4ACCB4u;
    // 0x4accb4: 0x27828b80  addiu       $v0, $gp, -0x7480
    ctx->pc = 0x4accb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937472));
label_4accb8:
    // 0x4accb8: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x4ACCB8u;
    {
        const bool branch_taken_0x4accb8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4accb8) {
            ctx->pc = 0x4ACCD4u;
            goto label_4accd4;
        }
    }
    ctx->pc = 0x4ACCC0u;
    // 0x4accc0: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x4accc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4accc4: 0x12c00018  beqz        $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x4ACCC4u;
    {
        const bool branch_taken_0x4accc4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACCC4u;
        // 0x4accc8: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4accc4) {
            ctx->pc = 0x4ACD28u;
            goto label_4acd28;
        }
    }
    ctx->pc = 0x4ACCCCu;
    // 0x4acccc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4ACCCCu;
    {
        const bool branch_taken_0x4acccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACCCCu;
        // 0x4accd0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acccc) {
            ctx->pc = 0x4ACD24u;
            goto label_4acd24;
        }
    }
    ctx->pc = 0x4ACCD4u;
label_4accd4:
    // 0x4accd4: 0x52c00003  beql        $s6, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ACCD4u;
    {
        const bool branch_taken_0x4accd4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4accd4) {
            ctx->pc = 0x4ACCD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACCD4u;
            // 0x4accd8: 0xc6810024  lwc1        $f1, 0x24($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ACCE4u;
            goto label_4acce4;
        }
    }
    ctx->pc = 0x4ACCDCu;
    // 0x4accdc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4ACCDCu;
    {
        const bool branch_taken_0x4accdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACCDCu;
        // 0x4acce0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4accdc) {
            ctx->pc = 0x4ACD24u;
            goto label_4acd24;
        }
    }
    ctx->pc = 0x4ACCE4u;
label_4acce4:
    // 0x4acce4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4acce4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acce8: 0x0  nop
    ctx->pc = 0x4acce8u;
    // NOP
    // 0x4accec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4ACCECu;
    {
        const bool branch_taken_0x4accec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4accec) {
            ctx->pc = 0x4ACCFCu;
            goto label_4accfc;
        }
    }
    ctx->pc = 0x4ACCF4u;
    // 0x4accf4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4ACCF4u;
    {
        const bool branch_taken_0x4accf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACCF4u;
        // 0x4accf8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4accf4) {
            ctx->pc = 0x4ACD24u;
            goto label_4acd24;
        }
    }
    ctx->pc = 0x4ACCFCu;
label_4accfc:
    // 0x4accfc: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x4accfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x4acd00: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x4acd00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x4acd04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4acd04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4acd08: 0x0  nop
    ctx->pc = 0x4acd08u;
    // NOP
    // 0x4acd0c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4acd0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4acd10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4acd10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4acd14: 0x0  nop
    ctx->pc = 0x4acd14u;
    // NOP
    // 0x4acd18: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4ACD18u;
    {
        const bool branch_taken_0x4acd18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4acd18) {
            ctx->pc = 0x4ACD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACD18u;
            // 0x4acd1c: 0x90420002  lbu         $v0, 0x2($v0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ACD24u;
            goto label_4acd24;
        }
    }
    ctx->pc = 0x4ACD20u;
    // 0x4acd20: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x4acd20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_4acd24:
    // 0x4acd24: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x4acd24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
label_4acd28:
    // 0x4acd28: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x4acd28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4acd2c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4acd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4acd30: 0xa2e20008  sb          $v0, 0x8($s7)
    ctx->pc = 0x4acd30u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x4acd34: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x4acd34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4acd38: 0x10640032  beq         $v1, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4ACD38u;
    {
        const bool branch_taken_0x4acd38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4ACD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACD38u;
        // 0x4acd3c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acd38) {
            ctx->pc = 0x4ACE04u;
            goto label_4ace04;
        }
    }
    ctx->pc = 0x4ACD40u;
    // 0x4acd40: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x4acd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acd44: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4acd44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4acd48: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4acd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4acd4c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4acd4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4acd50: 0x27868b70  addiu       $a2, $gp, -0x7490
    ctx->pc = 0x4acd50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937456));
    // 0x4acd54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4acd54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4acd58: 0x27878b78  addiu       $a3, $gp, -0x7488
    ctx->pc = 0x4acd58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937464));
    // 0x4acd5c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4acd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4acd60: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x4acd60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4acd64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4acd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4acd68: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x4acd68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x4acd6c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4acd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4acd70: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4acd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4acd74: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4acd74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4acd78: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x4acd78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4acd7c: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x4acd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4acd80: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4acd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acd84: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4acd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4acd88: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4acd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4acd8c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x4acd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4acd90: 0x42543  sra         $a0, $a0, 21
    ctx->pc = 0x4acd90u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 21));
    // 0x4acd94: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x4acd94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x4acd98: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x4acd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x4acd9c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4acd9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4acda0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4acda0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acda4: 0x1468000d  bne         $v1, $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x4ACDA4u;
    {
        const bool branch_taken_0x4acda4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x4ACDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACDA4u;
        // 0x4acda8: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acda4) {
            ctx->pc = 0x4ACDDCu;
            goto label_4acddc;
        }
    }
    ctx->pc = 0x4ACDACu;
    // 0x4acdac: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x4acdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4acdb0: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4acdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4acdb4: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x4acdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acdb8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ACDB8u;
    SET_GPR_U32(ctx, 31, 0x4ACDC0u);
    ctx->pc = 0x4ACDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACDB8u;
    // 0x4acdbc: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ACDB8u, 0x4ACDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACDC0u;
label_4acdc0:
    // 0x4acdc0: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4acdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4acdc4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4acdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4acdc8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4acdc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4acdcc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ACDCCu;
    {
        const bool branch_taken_0x4acdcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ACDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACDCCu;
        // 0x4acdd0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acdcc) {
            ctx->pc = 0x4ACDD8u;
            goto label_4acdd8;
        }
    }
    ctx->pc = 0x4ACDD4u;
    // 0x4acdd4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4acdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4acdd8:
    // 0x4acdd8: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x4acdd8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_4acddc:
    // 0x4acddc: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4acddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4acde0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4acde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4acde4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4ACDE4u;
    {
        const bool branch_taken_0x4acde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4ACDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACDE4u;
        // 0x4acde8: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acde4) {
            ctx->pc = 0x4ACE08u;
            goto label_4ace08;
        }
    }
    ctx->pc = 0x4ACDECu;
    // 0x4acdec: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4acdecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4acdf0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4ACDF0u;
    {
        const bool branch_taken_0x4acdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4ACDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACDF0u;
        // 0x4acdf4: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acdf0) {
            ctx->pc = 0x4ACE08u;
            goto label_4ace08;
        }
    }
    ctx->pc = 0x4ACDF8u;
    // 0x4acdf8: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4acdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4acdfc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4acdfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ace00: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x4ace00u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
label_4ace04:
    // 0x4ace04: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x4ace04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4ace08:
    // 0x4ace08: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ace08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ace0c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ace0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ace10: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ace10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ace14: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ace14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ace18: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ace18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ace1c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ace1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ace20: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4ace20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ace24: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4ace24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ace28: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4ace28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ace2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ace2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ace30: 0x3e00008  jr          $ra
    ctx->pc = 0x4ACE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ACE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACE30u;
        // 0x4ace34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ACE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ACE38u;
}
