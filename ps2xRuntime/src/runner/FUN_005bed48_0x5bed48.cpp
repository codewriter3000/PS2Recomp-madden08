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

// Function: FUN_005bed48
// Address: 0x5bed48 - 0x5bee48
void FUN_005bed48_0x5bed48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bed48_0x5bed48");
#endif

    switch (ctx->pc) {
        case 0x5bed94u: goto label_5bed94;
        case 0x5beda8u: goto label_5beda8;
        case 0x5bedd0u: goto label_5bedd0;
        case 0x5bedd8u: goto label_5bedd8;
        case 0x5bede4u: goto label_5bede4;
        case 0x5bedf4u: goto label_5bedf4;
        case 0x5bee28u: goto label_5bee28;
        default: break;
    }

    ctx->pc = 0x5bed48u;

    // 0x5bed48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5bed48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5bed4c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5bed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5bed50: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5bed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5bed54: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5bed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5bed58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5bed58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bed5c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5bed5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5bed60: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5bed60u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5bed64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5bed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5bed68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5bed68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5bed6c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x5bed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x5bed70: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x5bed70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x5bed74: 0x8e1075f0  lw          $s0, 0x75F0($s0)
    ctx->pc = 0x5bed74u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x9075F0u));
    // 0x5bed78: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x5bed78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5bed7c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5BED7Cu;
    {
        const bool branch_taken_0x5bed7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BED7Cu;
        // 0x5bed80: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bed7c) {
            ctx->pc = 0x5BEE28u;
            goto label_5bee28;
        }
    }
    ctx->pc = 0x5BED84u;
    // 0x5bed84: 0x50a00029  beql        $a1, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x5BED84u;
    {
        const bool branch_taken_0x5bed84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bed84) {
            ctx->pc = 0x5BED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BED84u;
            // 0x5bed88: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BEE2Cu;
            goto label_5bee2c;
        }
    }
    ctx->pc = 0x5BED8Cu;
    // 0x5bed8c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5BED8Cu;
    SET_GPR_U32(ctx, 31, 0x5BED94u);
    ctx->pc = 0x5BED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BED8Cu;
    // 0x5bed90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5BED8Cu, 0x5BED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BED94u;
label_5bed94:
    // 0x5bed94: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x5BED94u;
    {
        const bool branch_taken_0x5bed94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bed94) {
            ctx->pc = 0x5BED98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BED94u;
            // 0x5bed98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BEE2Cu;
            goto label_5bee2c;
        }
    }
    ctx->pc = 0x5BED9Cu;
    // 0x5bed9c: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x5bed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x5beda0: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5BEDA0u;
    SET_GPR_U32(ctx, 31, 0x5BEDA8u);
    ctx->pc = 0x5BEDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEDA0u;
    // 0x5beda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5BEDA0u, 0x5BEDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEDA8u;
label_5beda8:
    // 0x5beda8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5beda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5bedac: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5bedacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5bedb0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x5bedb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bedb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5bedb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bedb8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x5bedb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x5bedbc: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x5bedbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5bedc0: 0xa3a30018  sb          $v1, 0x18($sp)
    ctx->pc = 0x5bedc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bedc4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5bedc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5bedc8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BEDC8u;
    SET_GPR_U32(ctx, 31, 0x5BEDD0u);
    ctx->pc = 0x5BEDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEDC8u;
    // 0x5bedcc: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BEDC8u, 0x5BEDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEDD0u;
label_5bedd0:
    // 0x5bedd0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5BEDD0u;
    SET_GPR_U32(ctx, 31, 0x5BEDD8u);
    ctx->pc = 0x5BEDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEDD0u;
    // 0x5bedd4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5BEDD0u, 0x5BEDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEDD8u;
label_5bedd8:
    // 0x5bedd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bedd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beddc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BEDDCu;
    SET_GPR_U32(ctx, 31, 0x5BEDE4u);
    ctx->pc = 0x5BEDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEDDCu;
    // 0x5bede0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BEDDCu, 0x5BEDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEDE4u;
label_5bede4:
    // 0x5bede4: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x5bede4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5bede8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bede8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bedec: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5BEDECu;
    SET_GPR_U32(ctx, 31, 0x5BEDF4u);
    ctx->pc = 0x5BEDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEDECu;
    // 0x5bedf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5BEDECu, 0x5BEDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEDF4u;
label_5bedf4:
    // 0x5bedf4: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x5bedf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5bedf8: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x5bedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5bedfc: 0xa3b30019  sb          $s3, 0x19($sp)
    ctx->pc = 0x5bedfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 19));
    // 0x5bee00: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bee00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bee04: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5bee04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5bee08: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5bee08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5bee0c: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BEE0Cu;
    {
        const bool branch_taken_0x5bee0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEE0Cu;
        // 0x5bee10: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bee0c) {
            ctx->pc = 0x5BEE20u;
            goto label_5bee20;
        }
    }
    ctx->pc = 0x5BEE14u;
    // 0x5bee14: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x5bee14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5bee18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BEE18u;
    {
        const bool branch_taken_0x5bee18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEE18u;
        // 0x5bee1c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bee18) {
            ctx->pc = 0x5BEE2Cu;
            goto label_5bee2c;
        }
    }
    ctx->pc = 0x5BEE20u;
label_5bee20:
    // 0x5bee20: 0xc19eefc  jal         func_67BBF0
    ctx->pc = 0x5BEE20u;
    SET_GPR_U32(ctx, 31, 0x5BEE28u);
    ctx->pc = 0x5BEE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEE20u;
    // 0x5bee24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BBF0u, 0x5BEE20u, 0x5BEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEE28u;
label_5bee28:
    // 0x5bee28: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5bee28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5bee2c:
    // 0x5bee2c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5bee2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5bee30: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5bee30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bee34: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5bee34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bee38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5bee38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bee3c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5bee3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5bee40: 0x3e00008  jr          $ra
    ctx->pc = 0x5BEE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEE40u;
        // 0x5bee44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BEE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BEE48u;
}
