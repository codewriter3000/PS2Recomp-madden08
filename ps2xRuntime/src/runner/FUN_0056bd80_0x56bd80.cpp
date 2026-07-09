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

// Function: FUN_0056bd80
// Address: 0x56bd80 - 0x56c078
void FUN_0056bd80_0x56bd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056bd80_0x56bd80");
#endif

    switch (ctx->pc) {
        case 0x56bdb0u: goto label_56bdb0;
        case 0x56bdb8u: goto label_56bdb8;
        case 0x56bdc4u: goto label_56bdc4;
        case 0x56be48u: goto label_56be48;
        case 0x56be58u: goto label_56be58;
        case 0x56be68u: goto label_56be68;
        case 0x56be78u: goto label_56be78;
        case 0x56be88u: goto label_56be88;
        case 0x56be98u: goto label_56be98;
        case 0x56bea4u: goto label_56bea4;
        case 0x56beb4u: goto label_56beb4;
        case 0x56bebcu: goto label_56bebc;
        case 0x56bef8u: goto label_56bef8;
        case 0x56bf08u: goto label_56bf08;
        case 0x56bf18u: goto label_56bf18;
        case 0x56bf28u: goto label_56bf28;
        case 0x56bf4cu: goto label_56bf4c;
        case 0x56bf6cu: goto label_56bf6c;
        case 0x56bf80u: goto label_56bf80;
        case 0x56bf90u: goto label_56bf90;
        case 0x56bfa0u: goto label_56bfa0;
        case 0x56bfc4u: goto label_56bfc4;
        case 0x56c008u: goto label_56c008;
        case 0x56c020u: goto label_56c020;
        case 0x56c044u: goto label_56c044;
        case 0x56c04cu: goto label_56c04c;
        case 0x56c054u: goto label_56c054;
        default: break;
    }

    ctx->pc = 0x56bd80u;

    // 0x56bd80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x56bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x56bd84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x56bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x56bd88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x56bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x56bd8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x56bd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bd90: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x56bd90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x56bd94: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x56bd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x56bd98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x56bd98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bd9c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x56bd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x56bda0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x56bda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x56bda4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x56bda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x56bda8: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56BDA8u;
    SET_GPR_U32(ctx, 31, 0x56BDB0u);
    ctx->pc = 0x56BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BDA8u;
    // 0x56bdac: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56BDA8u, 0x56BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BDB0u;
label_56bdb0:
    // 0x56bdb0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56BDB0u;
    SET_GPR_U32(ctx, 31, 0x56BDB8u);
    ctx->pc = 0x56BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BDB0u;
    // 0x56bdb4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56BDB0u, 0x56BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BDB8u;
label_56bdb8:
    // 0x56bdb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56bdb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bdbc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56BDBCu;
    SET_GPR_U32(ctx, 31, 0x56BDC4u);
    ctx->pc = 0x56BDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BDBCu;
    // 0x56bdc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56BDBCu, 0x56BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BDC4u;
label_56bdc4:
    // 0x56bdc4: 0x545300a4  bnel        $v0, $s3, . + 4 + (0xA4 << 2)
    ctx->pc = 0x56BDC4u;
    {
        const bool branch_taken_0x56bdc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x56bdc4) {
            ctx->pc = 0x56BDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56BDC4u;
            // 0x56bdc8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C058u;
            goto label_56c058;
        }
    }
    ctx->pc = 0x56BDCCu;
    // 0x56bdcc: 0x165000a2  bne         $s2, $s0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x56BDCCu;
    {
        const bool branch_taken_0x56bdcc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x56BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BDCCu;
        // 0x56bdd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bdcc) {
            ctx->pc = 0x56C058u;
            goto label_56c058;
        }
    }
    ctx->pc = 0x56BDD4u;
    // 0x56bdd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56bdd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56bdd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56bdd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56bddc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x56bddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bde0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56bde0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56bde4: 0x0  nop
    ctx->pc = 0x56bde4u;
    // NOP
    // 0x56bde8: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x56BDE8u;
    {
        const bool branch_taken_0x56bde8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BDE8u;
        // 0x56bdec: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bde8) {
            ctx->pc = 0x56BF54u;
            goto label_56bf54;
        }
    }
    ctx->pc = 0x56BDF0u;
    // 0x56bdf0: 0x2623ff8e  addiu       $v1, $s1, -0x72
    ctx->pc = 0x56bdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967182));
    // 0x56bdf4: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x56bdf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x56bdf8: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x56BDF8u;
    {
        const bool branch_taken_0x56bdf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BDF8u;
        // 0x56bdfc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bdf8) {
            ctx->pc = 0x56BF34u;
            goto label_56bf34;
        }
    }
    ctx->pc = 0x56BE00u;
    // 0x56be00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56be00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56be04: 0x244266d0  addiu       $v0, $v0, 0x66D0
    ctx->pc = 0x56be04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26320));
    // 0x56be08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56be08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56be0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56be10: 0x800008  jr          $a0
    ctx->pc = 0x56BE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56BE18u: goto label_56be18;
            case 0x56BE20u: goto label_56be20;
            case 0x56BE28u: goto label_56be28;
            case 0x56BE30u: goto label_56be30;
            case 0x56BE38u: goto label_56be38;
            case 0x56BE40u: goto label_56be40;
            case 0x56BF28u: goto label_56bf28;
            case 0x56BF34u: goto label_56bf34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56BE10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56BE18u;
label_56be18:
    // 0x56be18: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x56BE18u;
    {
        const bool branch_taken_0x56be18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE18u;
        // 0x56be1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be18) {
            ctx->pc = 0x56BF6Cu;
            goto label_56bf6c;
        }
    }
    ctx->pc = 0x56BE20u;
label_56be20:
    // 0x56be20: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x56BE20u;
    {
        const bool branch_taken_0x56be20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE20u;
        // 0x56be24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be20) {
            ctx->pc = 0x56BF6Cu;
            goto label_56bf6c;
        }
    }
    ctx->pc = 0x56BE28u;
label_56be28:
    // 0x56be28: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x56BE28u;
    {
        const bool branch_taken_0x56be28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE28u;
        // 0x56be2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be28) {
            ctx->pc = 0x56BF6Cu;
            goto label_56bf6c;
        }
    }
    ctx->pc = 0x56BE30u;
label_56be30:
    // 0x56be30: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x56BE30u;
    {
        const bool branch_taken_0x56be30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE30u;
        // 0x56be34: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be30) {
            ctx->pc = 0x56BF6Cu;
            goto label_56bf6c;
        }
    }
    ctx->pc = 0x56BE38u;
label_56be38:
    // 0x56be38: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x56BE38u;
    {
        const bool branch_taken_0x56be38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE38u;
        // 0x56be3c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be38) {
            ctx->pc = 0x56BF6Cu;
            goto label_56bf6c;
        }
    }
    ctx->pc = 0x56BE40u;
label_56be40:
    // 0x56be40: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x56BE40u;
    SET_GPR_U32(ctx, 31, 0x56BE48u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x56BE40u, 0x56BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BE48u;
label_56be48:
    // 0x56be48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BE48u;
    {
        const bool branch_taken_0x56be48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56be48) {
            ctx->pc = 0x56BE60u;
            goto label_56be60;
        }
    }
    ctx->pc = 0x56BE50u;
    // 0x56be50: 0xc16dc9c  jal         func_5B7270
    ctx->pc = 0x56BE50u;
    SET_GPR_U32(ctx, 31, 0x56BE58u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x56BE50u, 0x56BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BE58u;
label_56be58:
    // 0x56be58: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x56BE58u;
    {
        const bool branch_taken_0x56be58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE58u;
        // 0x56be5c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be58) {
            ctx->pc = 0x56BF2Cu;
            goto label_56bf2c;
        }
    }
    ctx->pc = 0x56BE60u;
label_56be60:
    // 0x56be60: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56BE60u;
    SET_GPR_U32(ctx, 31, 0x56BE68u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56BE60u, 0x56BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BE68u;
label_56be68:
    // 0x56be68: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x56BE68u;
    {
        const bool branch_taken_0x56be68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE68u;
        // 0x56be6c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be68) {
            ctx->pc = 0x56BF2Cu;
            goto label_56bf2c;
        }
    }
    ctx->pc = 0x56BE70u;
    // 0x56be70: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x56BE70u;
    SET_GPR_U32(ctx, 31, 0x56BE78u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x56BE70u, 0x56BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BE78u;
label_56be78:
    // 0x56be78: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x56BE78u;
    {
        const bool branch_taken_0x56be78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE78u;
        // 0x56be7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be78) {
            ctx->pc = 0x56BF70u;
            goto label_56bf70;
        }
    }
    ctx->pc = 0x56BE80u;
    // 0x56be80: 0xc17308c  jal         func_5CC230
    ctx->pc = 0x56BE80u;
    SET_GPR_U32(ctx, 31, 0x56BE88u);
    ctx->pc = 0x5CC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC230u, 0x56BE80u, 0x56BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BE88u;
label_56be88:
    // 0x56be88: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x56BE88u;
    {
        const bool branch_taken_0x56be88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BE88u;
        // 0x56be8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56be88) {
            ctx->pc = 0x56BF70u;
            goto label_56bf70;
        }
    }
    ctx->pc = 0x56BE90u;
    // 0x56be90: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x56BE90u;
    SET_GPR_U32(ctx, 31, 0x56BE98u);
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x56BE90u, 0x56BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BE98u;
label_56be98:
    // 0x56be98: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x56be98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x56be9c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x56BE9Cu;
    SET_GPR_U32(ctx, 31, 0x56BEA4u);
    ctx->pc = 0x56BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BE9Cu;
    // 0x56bea0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x56BE9Cu, 0x56BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BEA4u;
label_56bea4:
    // 0x56bea4: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x56BEA4u;
    {
        const bool branch_taken_0x56bea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56bea4) {
            ctx->pc = 0x56BEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56BEA4u;
            // 0x56bea8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BF2Cu;
            goto label_56bf2c;
        }
    }
    ctx->pc = 0x56BEACu;
    // 0x56beac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56BEACu;
    SET_GPR_U32(ctx, 31, 0x56BEB4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56BEACu, 0x56BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BEB4u;
label_56beb4:
    // 0x56beb4: 0xc16a4be  jal         func_5A92F8
    ctx->pc = 0x56BEB4u;
    SET_GPR_U32(ctx, 31, 0x56BEBCu);
    ctx->pc = 0x56BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BEB4u;
    // 0x56beb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92F8u, 0x56BEB4u, 0x56BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BEBCu;
label_56bebc:
    // 0x56bebc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56bebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bec0: 0x8c8301e0  lw          $v1, 0x1E0($a0)
    ctx->pc = 0x56bec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x56bec4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56bec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56bec8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56BEC8u;
    {
        const bool branch_taken_0x56bec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BEC8u;
        // 0x56becc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bec8) {
            ctx->pc = 0x56BEE4u;
            goto label_56bee4;
        }
    }
    ctx->pc = 0x56BED0u;
    // 0x56bed0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x56bed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x56bed4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56BED4u;
    {
        const bool branch_taken_0x56bed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BED4u;
        // 0x56bed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bed4) {
            ctx->pc = 0x56BEE4u;
            goto label_56bee4;
        }
    }
    ctx->pc = 0x56BEDCu;
    // 0x56bedc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56BEDCu;
    {
        const bool branch_taken_0x56bedc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x56bedc) {
            ctx->pc = 0x56BEE8u;
            goto label_56bee8;
        }
    }
    ctx->pc = 0x56BEE4u;
label_56bee4:
    // 0x56bee4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56bee8:
    // 0x56bee8: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x56BEE8u;
    {
        const bool branch_taken_0x56bee8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BEE8u;
        // 0x56beec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bee8) {
            ctx->pc = 0x56BF2Cu;
            goto label_56bf2c;
        }
    }
    ctx->pc = 0x56BEF0u;
    // 0x56bef0: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x56BEF0u;
    SET_GPR_U32(ctx, 31, 0x56BEF8u);
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x56BEF0u, 0x56BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BEF8u;
label_56bef8:
    // 0x56bef8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x56BEF8u;
    {
        const bool branch_taken_0x56bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BEF8u;
        // 0x56befc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bef8) {
            ctx->pc = 0x56BF70u;
            goto label_56bf70;
        }
    }
    ctx->pc = 0x56BF00u;
    // 0x56bf00: 0xc16dc9c  jal         func_5B7270
    ctx->pc = 0x56BF00u;
    SET_GPR_U32(ctx, 31, 0x56BF08u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x56BF00u, 0x56BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF08u;
label_56bf08:
    // 0x56bf08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BF08u;
    {
        const bool branch_taken_0x56bf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bf08) {
            ctx->pc = 0x56BF20u;
            goto label_56bf20;
        }
    }
    ctx->pc = 0x56BF10u;
    // 0x56bf10: 0xc16b570  jal         func_5AD5C0
    ctx->pc = 0x56BF10u;
    SET_GPR_U32(ctx, 31, 0x56BF18u);
    ctx->pc = 0x5AD5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD5C0u, 0x56BF10u, 0x56BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF18u;
label_56bf18:
    // 0x56bf18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x56BF18u;
    {
        const bool branch_taken_0x56bf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BF18u;
        // 0x56bf1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bf18) {
            ctx->pc = 0x56BF70u;
            goto label_56bf70;
        }
    }
    ctx->pc = 0x56BF20u;
label_56bf20:
    // 0x56bf20: 0xc16b4c8  jal         func_5AD320
    ctx->pc = 0x56BF20u;
    SET_GPR_U32(ctx, 31, 0x56BF28u);
    ctx->pc = 0x5AD320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD320u, 0x56BF20u, 0x56BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF28u;
label_56bf28:
    // 0x56bf28: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x56bf28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56bf2c:
    // 0x56bf2c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x56BF2Cu;
    {
        const bool branch_taken_0x56bf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BF2Cu;
        // 0x56bf30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bf2c) {
            ctx->pc = 0x56BF70u;
            goto label_56bf70;
        }
    }
    ctx->pc = 0x56BF34u;
label_56bf34:
    // 0x56bf34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x56bf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bf38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x56bf38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56bf3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56bf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bf40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x56bf40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bf44: 0xc15b94a  jal         func_56E528
    ctx->pc = 0x56BF44u;
    SET_GPR_U32(ctx, 31, 0x56BF4Cu);
    ctx->pc = 0x56BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BF44u;
    // 0x56bf48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E528u, 0x56BF44u, 0x56BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF4Cu;
label_56bf4c:
    // 0x56bf4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x56BF4Cu;
    {
        const bool branch_taken_0x56bf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BF4Cu;
        // 0x56bf50: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bf4c) {
            ctx->pc = 0x56BF70u;
            goto label_56bf70;
        }
    }
    ctx->pc = 0x56BF54u;
label_56bf54:
    // 0x56bf54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x56bf54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bf58: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x56bf58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56bf5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56bf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bf60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x56bf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bf64: 0xc15b94a  jal         func_56E528
    ctx->pc = 0x56BF64u;
    SET_GPR_U32(ctx, 31, 0x56BF6Cu);
    ctx->pc = 0x56BF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BF64u;
    // 0x56bf68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E528u, 0x56BF64u, 0x56BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF6Cu;
label_56bf6c:
    // 0x56bf6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x56bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_56bf70:
    // 0x56bf70: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56BF70u;
    {
        const bool branch_taken_0x56bf70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56bf70) {
            ctx->pc = 0x56BFD8u;
            goto label_56bfd8;
        }
    }
    ctx->pc = 0x56BF78u;
    // 0x56bf78: 0xc171af2  jal         func_5C6BC8
    ctx->pc = 0x56BF78u;
    SET_GPR_U32(ctx, 31, 0x56BF80u);
    ctx->pc = 0x56BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BF78u;
    // 0x56bf7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6BC8u, 0x56BF78u, 0x56BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF80u;
label_56bf80:
    // 0x56bf80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BF80u;
    {
        const bool branch_taken_0x56bf80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BF80u;
        // 0x56bf84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bf80) {
            ctx->pc = 0x56BF98u;
            goto label_56bf98;
        }
    }
    ctx->pc = 0x56BF88u;
    // 0x56bf88: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x56BF88u;
    SET_GPR_U32(ctx, 31, 0x56BF90u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x56BF88u, 0x56BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BF90u;
label_56bf90:
    // 0x56bf90: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x56BF90u;
    {
        const bool branch_taken_0x56bf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BF90u;
        // 0x56bf94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bf90) {
            ctx->pc = 0x56BFD4u;
            goto label_56bfd4;
        }
    }
    ctx->pc = 0x56BF98u;
label_56bf98:
    // 0x56bf98: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x56BF98u;
    SET_GPR_U32(ctx, 31, 0x56BFA0u);
    ctx->pc = 0x56BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BF98u;
    // 0x56bf9c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x56BF98u, 0x56BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BFA0u;
label_56bfa0:
    // 0x56bfa0: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56bfa4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56bfa8: 0x2438018  mult        $s0, $s2, $v1
    ctx->pc = 0x56bfa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56bfac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56bfb0: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56bfb4: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56BFB4u;
    {
        const bool branch_taken_0x56bfb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56BFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BFB4u;
        // 0x56bfb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bfb4) {
            ctx->pc = 0x56BFC4u;
            goto label_56bfc4;
        }
    }
    ctx->pc = 0x56BFBCu;
    // 0x56bfbc: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56BFBCu;
    SET_GPR_U32(ctx, 31, 0x56BFC4u);
    ctx->pc = 0x56BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BFBCu;
    // 0x56bfc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56BFBCu, 0x56BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BFC4u;
label_56bfc4:
    // 0x56bfc4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56bfc8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56bfcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56BFCCu;
    {
        const bool branch_taken_0x56bfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BFCCu;
        // 0x56bfd0: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bfcc) {
            ctx->pc = 0x56BFD8u;
            goto label_56bfd8;
        }
    }
    ctx->pc = 0x56BFD4u;
label_56bfd4:
    // 0x56bfd4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x56bfd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56bfd8:
    // 0x56bfd8: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x56BFD8u;
    {
        const bool branch_taken_0x56bfd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BFD8u;
        // 0x56bfdc: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bfd8) {
            ctx->pc = 0x56C054u;
            goto label_56c054;
        }
    }
    ctx->pc = 0x56BFE0u;
    // 0x56bfe0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56bfe4: 0x2438018  mult        $s0, $s2, $v1
    ctx->pc = 0x56bfe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56bfe8: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x56bfe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56bfec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56bff0: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56bff4: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BFF4u;
    {
        const bool branch_taken_0x56bff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BFF4u;
        // 0x56bff8: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bff4) {
            ctx->pc = 0x56C00Cu;
            goto label_56c00c;
        }
    }
    ctx->pc = 0x56BFFCu;
    // 0x56bffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56bffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c000: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C000u;
    SET_GPR_U32(ctx, 31, 0x56C008u);
    ctx->pc = 0x56C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C000u;
    // 0x56c004: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C000u, 0x56C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C008u;
label_56c008:
    // 0x56c008: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56c00c:
    // 0x56c00c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56c00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c014: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c018: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56C018u;
    SET_GPR_U32(ctx, 31, 0x56C020u);
    ctx->pc = 0x56C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C018u;
    // 0x56c01c: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56C018u, 0x56C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C020u;
label_56c020:
    // 0x56c020: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56c020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56c024: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56c024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56c028: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56c028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56c02c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56c030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56c030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56c034: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56c034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c038: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56c038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56c03c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56C03Cu;
    SET_GPR_U32(ctx, 31, 0x56C044u);
    ctx->pc = 0x56C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C03Cu;
    // 0x56c040: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56C03Cu, 0x56C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C044u;
label_56c044:
    // 0x56c044: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56C044u;
    SET_GPR_U32(ctx, 31, 0x56C04Cu);
    ctx->pc = 0x56C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C044u;
    // 0x56c048: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56C044u, 0x56C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C04Cu;
label_56c04c:
    // 0x56c04c: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x56C04Cu;
    SET_GPR_U32(ctx, 31, 0x56C054u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x56C04Cu, 0x56C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C054u;
label_56c054:
    // 0x56c054: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x56c054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_56c058:
    // 0x56c058: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x56c058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56c05c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x56c05cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56c060: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x56c060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56c064: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x56c064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56c068: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x56c068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56c06c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x56c06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56c070: 0x3e00008  jr          $ra
    ctx->pc = 0x56C070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C070u;
        // 0x56c074: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56C070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56C078u;
}
