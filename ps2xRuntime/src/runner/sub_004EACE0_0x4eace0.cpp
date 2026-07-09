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

// Function: sub_004EACE0
// Address: 0x4eace0 - 0x4eb058
void sub_004EACE0_0x4eace0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EACE0_0x4eace0");
#endif

    switch (ctx->pc) {
        case 0x4ead20u: goto label_4ead20;
        case 0x4ead2cu: goto label_4ead2c;
        case 0x4ead48u: goto label_4ead48;
        case 0x4ead58u: goto label_4ead58;
        case 0x4ead94u: goto label_4ead94;
        case 0x4eadf4u: goto label_4eadf4;
        case 0x4eae0cu: goto label_4eae0c;
        case 0x4eae1cu: goto label_4eae1c;
        case 0x4eae58u: goto label_4eae58;
        case 0x4eae68u: goto label_4eae68;
        case 0x4eaea4u: goto label_4eaea4;
        case 0x4eaec4u: goto label_4eaec4;
        case 0x4eaefcu: goto label_4eaefc;
        case 0x4eaf0cu: goto label_4eaf0c;
        case 0x4eaf44u: goto label_4eaf44;
        case 0x4eaf50u: goto label_4eaf50;
        case 0x4eaf68u: goto label_4eaf68;
        case 0x4eaf88u: goto label_4eaf88;
        case 0x4eaf90u: goto label_4eaf90;
        case 0x4eafacu: goto label_4eafac;
        case 0x4eafc4u: goto label_4eafc4;
        case 0x4eafd0u: goto label_4eafd0;
        case 0x4eb000u: goto label_4eb000;
        case 0x4eb048u: goto label_4eb048;
        default: break;
    }

    ctx->pc = 0x4eace0u;

    // 0x4eace0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4eace0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4eace4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4eace4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4eace8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4eace8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4eacec: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x4eacecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x4eacf0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4eacf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4eacf4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4eacf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4eacf8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4eacf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eacfc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4eacfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ead00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ead00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ead04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ead04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ead08: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x4ead08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x4ead0c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4ead0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ead10: 0x14600057  bnez        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x4EAD10u;
    {
        const bool branch_taken_0x4ead10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAD10u;
        // 0x4ead14: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ead10) {
            ctx->pc = 0x4EAE70u;
            goto label_4eae70;
        }
    }
    ctx->pc = 0x4EAD18u;
    // 0x4ead18: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EAD18u;
    SET_GPR_U32(ctx, 31, 0x4EAD20u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EAD18u, 0x4EAD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAD20u;
label_4ead20:
    // 0x4ead20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ead20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ead24: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4EAD24u;
    SET_GPR_U32(ctx, 31, 0x4EAD2Cu);
    ctx->pc = 0x4EAD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAD24u;
    // 0x4ead28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4EAD24u, 0x4EAD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAD2Cu;
label_4ead2c:
    // 0x4ead2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ead2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ead30: 0x2642fffa  addiu       $v0, $s2, -0x6
    ctx->pc = 0x4ead30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967290));
    // 0x4ead34: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ead34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ead38: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4EAD38u;
    {
        const bool branch_taken_0x4ead38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAD38u;
        // 0x4ead3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ead38) {
            ctx->pc = 0x4EAE74u;
            goto label_4eae74;
        }
    }
    ctx->pc = 0x4EAD40u;
    // 0x4ead40: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4EAD40u;
    SET_GPR_U32(ctx, 31, 0x4EAD48u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4EAD40u, 0x4EAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAD48u;
label_4ead48:
    // 0x4ead48: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4EAD48u;
    {
        const bool branch_taken_0x4ead48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAD48u;
        // 0x4ead4c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ead48) {
            ctx->pc = 0x4EAE74u;
            goto label_4eae74;
        }
    }
    ctx->pc = 0x4EAD50u;
    // 0x4ead50: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4EAD50u;
    SET_GPR_U32(ctx, 31, 0x4EAD58u);
    ctx->pc = 0x4EAD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAD50u;
    // 0x4ead54: 0x26640260  addiu       $a0, $s3, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4EAD50u, 0x4EAD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAD58u;
label_4ead58:
    // 0x4ead58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ead58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ead5c: 0x12200045  beqz        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x4EAD5Cu;
    {
        const bool branch_taken_0x4ead5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAD5Cu;
        // 0x4ead60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ead5c) {
            ctx->pc = 0x4EAE74u;
            goto label_4eae74;
        }
    }
    ctx->pc = 0x4EAD64u;
    // 0x4ead64: 0x9263026f  lbu         $v1, 0x26F($s3)
    ctx->pc = 0x4ead64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 623)));
    // 0x4ead68: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4ead68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4ead6c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4EAD6Cu;
    {
        const bool branch_taken_0x4ead6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAD6Cu;
        // 0x4ead70: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ead6c) {
            ctx->pc = 0x4EAE74u;
            goto label_4eae74;
        }
    }
    ctx->pc = 0x4EAD74u;
    // 0x4ead74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ead74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ead78: 0x24421450  addiu       $v0, $v0, 0x1450
    ctx->pc = 0x4ead78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x4ead7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ead7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ead80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ead80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ead84: 0x800008  jr          $a0
    ctx->pc = 0x4EAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4EAD8Cu: goto label_4ead8c;
            case 0x4EAE70u: goto label_4eae70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAD84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4EAD8Cu;
label_4ead8c:
    // 0x4ead8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4EAD8Cu;
    SET_GPR_U32(ctx, 31, 0x4EAD94u);
    ctx->pc = 0x4EAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAD8Cu;
    // 0x4ead90: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4EAD8Cu, 0x4EAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAD94u;
label_4ead94:
    // 0x4ead94: 0x16020035  bne         $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4EAD94u;
    {
        const bool branch_taken_0x4ead94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAD94u;
        // 0x4ead98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ead94) {
            ctx->pc = 0x4EAE6Cu;
            goto label_4eae6c;
        }
    }
    ctx->pc = 0x4EAD9Cu;
    // 0x4ead9c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ead9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4eada0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4eada0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4eada4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4eada4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eada8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EADA8u;
    {
        const bool branch_taken_0x4eada8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EADA8u;
        // 0x4eadac: 0xc782c884  lwc1        $f2, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eada8) {
            ctx->pc = 0x4EADC0u;
            goto label_4eadc0;
        }
    }
    ctx->pc = 0x4EADB0u;
    // 0x4eadb0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4eadb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4eadb4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4eadb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4eadb8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4EADB8u;
    {
        const bool branch_taken_0x4eadb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EADB8u;
        // 0x4eadbc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eadb8) {
            ctx->pc = 0x4EADE4u;
            goto label_4eade4;
        }
    }
    ctx->pc = 0x4EADC0u;
label_4eadc0:
    // 0x4eadc0: 0x3c01460b  lui         $at, 0x460B
    ctx->pc = 0x4eadc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17931 << 16));
    // 0x4eadc4: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4eadc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4eadc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eadc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eadcc: 0xc6610258  lwc1        $f1, 0x258($s3)
    ctx->pc = 0x4eadccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eadd0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4eadd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4eadd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4eadd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eadd8: 0x0  nop
    ctx->pc = 0x4eadd8u;
    // NOP
    // 0x4eaddc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4EADDCu;
    {
        const bool branch_taken_0x4eaddc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EADDCu;
        // 0x4eade0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaddc) {
            ctx->pc = 0x4EAE24u;
            goto label_4eae24;
        }
    }
    ctx->pc = 0x4EADE4u;
label_4eade4:
    // 0x4eade4: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EADE4u;
    {
        const bool branch_taken_0x4eade4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EADE4u;
        // 0x4eade8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eade4) {
            ctx->pc = 0x4EADFCu;
            goto label_4eadfc;
        }
    }
    ctx->pc = 0x4EADECu;
    // 0x4eadec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4EADECu;
    SET_GPR_U32(ctx, 31, 0x4EADF4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4EADECu, 0x4EADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EADF4u;
label_4eadf4:
    // 0x4eadf4: 0x1052001c  beq         $v0, $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x4EADF4u;
    {
        const bool branch_taken_0x4eadf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EADF4u;
        // 0x4eadf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eadf4) {
            ctx->pc = 0x4EAE68u;
            goto label_4eae68;
        }
    }
    ctx->pc = 0x4EADFCu;
label_4eadfc:
    // 0x4eadfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4eadfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eae00: 0xa282002d  sb          $v0, 0x2D($s4)
    ctx->pc = 0x4eae00u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eae04: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x4EAE04u;
    SET_GPR_U32(ctx, 31, 0x4EAE0Cu);
    ctx->pc = 0x4EAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAE04u;
    // 0x4eae08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x4EAE04u, 0x4EAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAE0Cu;
label_4eae0c:
    // 0x4eae0c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4EAE0Cu;
    {
        const bool branch_taken_0x4eae0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eae0c) {
            ctx->pc = 0x4EAE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EAE0Cu;
            // 0x4eae10: 0xa280002d  sb          $zero, 0x2D($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 45), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EAE14u;
            goto label_4eae14;
        }
    }
    ctx->pc = 0x4EAE14u;
label_4eae14:
    // 0x4eae14: 0xc177c8a  jal         func_5DF228
    ctx->pc = 0x4EAE14u;
    SET_GPR_U32(ctx, 31, 0x4EAE1Cu);
    ctx->pc = 0x4EAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAE14u;
    // 0x4eae18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF228u, 0x4EAE14u, 0x4EAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAE1Cu;
label_4eae1c:
    // 0x4eae1c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4EAE1Cu;
    {
        const bool branch_taken_0x4eae1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAE1Cu;
        // 0x4eae20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eae1c) {
            ctx->pc = 0x4EAE6Cu;
            goto label_4eae6c;
        }
    }
    ctx->pc = 0x4EAE24u;
label_4eae24:
    // 0x4eae24: 0x3c014539  lui         $at, 0x4539
    ctx->pc = 0x4eae24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17721 << 16));
    // 0x4eae28: 0x3421c46e  ori         $at, $at, 0xC46E
    ctx->pc = 0x4eae28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50286);
    // 0x4eae2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eae2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eae30: 0x0  nop
    ctx->pc = 0x4eae30u;
    // NOP
    // 0x4eae34: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4eae34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4eae38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4eae38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eae3c: 0x0  nop
    ctx->pc = 0x4eae3cu;
    // NOP
    // 0x4eae40: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4EAE40u;
    {
        const bool branch_taken_0x4eae40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eae40) {
            ctx->pc = 0x4EAE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EAE40u;
            // 0x4eae44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EAE6Cu;
            goto label_4eae6c;
        }
    }
    ctx->pc = 0x4EAE48u;
    // 0x4eae48: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EAE48u;
    {
        const bool branch_taken_0x4eae48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eae48) {
            ctx->pc = 0x4EAE60u;
            goto label_4eae60;
        }
    }
    ctx->pc = 0x4EAE50u;
    // 0x4eae50: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4EAE50u;
    SET_GPR_U32(ctx, 31, 0x4EAE58u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4EAE50u, 0x4EAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAE58u;
label_4eae58:
    // 0x4eae58: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EAE58u;
    {
        const bool branch_taken_0x4eae58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAE58u;
        // 0x4eae5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eae58) {
            ctx->pc = 0x4EAE6Cu;
            goto label_4eae6c;
        }
    }
    ctx->pc = 0x4EAE60u;
label_4eae60:
    // 0x4eae60: 0xc177c9c  jal         func_5DF270
    ctx->pc = 0x4EAE60u;
    SET_GPR_U32(ctx, 31, 0x4EAE68u);
    ctx->pc = 0x4EAE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAE60u;
    // 0x4eae64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF270u, 0x4EAE60u, 0x4EAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAE68u;
label_4eae68:
    // 0x4eae68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eae68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eae6c:
    // 0x4eae6c: 0xa282002e  sb          $v0, 0x2E($s4)
    ctx->pc = 0x4eae6cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 46), (uint8_t)GPR_U32(ctx, 2));
label_4eae70:
    // 0x4eae70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4eae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4eae74:
    // 0x4eae74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4eae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4eae78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4eae78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eae7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4eae7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eae80: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4eae80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eae84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eae84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eae88: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAE88u;
        // 0x4eae8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAE90u;
    // 0x4eae90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4eae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4eae94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4eae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4eae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eae9c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4EAE9Cu;
    SET_GPR_U32(ctx, 31, 0x4EAEA4u);
    ctx->pc = 0x4EAEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAE9Cu;
    // 0x4eaea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4EAE9Cu, 0x4EAEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAEA4u;
label_4eaea4:
    // 0x4eaea4: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4eaea4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4eaea8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4eaea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4eaeac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EAEACu;
    {
        const bool branch_taken_0x4eaeac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEACu;
        // 0x4eaeb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaeac) {
            ctx->pc = 0x4EAEBCu;
            goto label_4eaebc;
        }
    }
    ctx->pc = 0x4EAEB4u;
    // 0x4eaeb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4EAEB4u;
    {
        const bool branch_taken_0x4eaeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEB4u;
        // 0x4eaeb8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaeb4) {
            ctx->pc = 0x4EAEF4u;
            goto label_4eaef4;
        }
    }
    ctx->pc = 0x4EAEBCu;
label_4eaebc:
    // 0x4eaebc: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x4EAEBCu;
    SET_GPR_U32(ctx, 31, 0x4EAEC4u);
    ctx->pc = 0x4EAEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAEBCu;
    // 0x4eaec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x4EAEBCu, 0x4EAEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAEC4u;
label_4eaec4:
    // 0x4eaec4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4eaec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaec8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4eaec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4eaecc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EAECCu;
    {
        const bool branch_taken_0x4eaecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAECCu;
        // 0x4eaed0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaecc) {
            ctx->pc = 0x4EAEE4u;
            goto label_4eaee4;
        }
    }
    ctx->pc = 0x4EAED4u;
    // 0x4eaed4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EAED4u;
    {
        const bool branch_taken_0x4eaed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAED4u;
        // 0x4eaed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaed4) {
            ctx->pc = 0x4EAEF0u;
            goto label_4eaef0;
        }
    }
    ctx->pc = 0x4EAEDCu;
    // 0x4eaedc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4EAEDCu;
    {
        const bool branch_taken_0x4eaedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEDCu;
        // 0x4eaee0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaedc) {
            ctx->pc = 0x4EAF04u;
            goto label_4eaf04;
        }
    }
    ctx->pc = 0x4EAEE4u;
label_4eaee4:
    // 0x4eaee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eaee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EAEE8u;
    {
        const bool branch_taken_0x4eaee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEE8u;
        // 0x4eaeec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaee8) {
            ctx->pc = 0x4EAEF4u;
            goto label_4eaef4;
        }
    }
    ctx->pc = 0x4EAEF0u;
label_4eaef0:
    // 0x4eaef0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4eaef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4eaef4:
    // 0x4eaef4: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAEF4u;
    SET_GPR_U32(ctx, 31, 0x4EAEFCu);
    ctx->pc = 0x4EAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAEF4u;
    // 0x4eaef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAEF4u, 0x4EAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAEFCu;
label_4eaefc:
    // 0x4eaefc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4EAEFCu;
    {
        const bool branch_taken_0x4eaefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAEFCu;
        // 0x4eaf00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaefc) {
            ctx->pc = 0x4EAF10u;
            goto label_4eaf10;
        }
    }
    ctx->pc = 0x4EAF04u;
label_4eaf04:
    // 0x4eaf04: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAF04u;
    SET_GPR_U32(ctx, 31, 0x4EAF0Cu);
    ctx->pc = 0x4EAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF04u;
    // 0x4eaf08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAF04u, 0x4EAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF0Cu;
label_4eaf0c:
    // 0x4eaf0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4eaf0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4eaf10:
    // 0x4eaf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eaf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eaf14: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAF14u;
        // 0x4eaf18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAF1Cu;
    // 0x4eaf1c: 0x0  nop
    ctx->pc = 0x4eaf1cu;
    // NOP
    // 0x4eaf20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4eaf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4eaf24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4eaf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4eaf28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4eaf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4eaf2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4eaf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4eaf30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4eaf30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaf34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eaf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eaf38: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4eaf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4eaf3c: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAF3Cu;
    SET_GPR_U32(ctx, 31, 0x4EAF44u);
    ctx->pc = 0x4EAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF3Cu;
    // 0x4eaf40: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAF3Cu, 0x4EAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF44u;
label_4eaf44:
    // 0x4eaf44: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eaf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eaf48: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4EAF48u;
    SET_GPR_U32(ctx, 31, 0x4EAF50u);
    ctx->pc = 0x4EAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF48u;
    // 0x4eaf4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4EAF48u, 0x4EAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF50u;
label_4eaf50:
    // 0x4eaf50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4eaf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4eaf54: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x4eaf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4eaf58: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4EAF58u;
    {
        const bool branch_taken_0x4eaf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAF58u;
        // 0x4eaf5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaf58) {
            ctx->pc = 0x4EAFD4u;
            goto label_4eafd4;
        }
    }
    ctx->pc = 0x4EAF60u;
    // 0x4eaf60: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EAF60u;
    SET_GPR_U32(ctx, 31, 0x4EAF68u);
    ctx->pc = 0x4EAF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF60u;
    // 0x4eaf64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EAF60u, 0x4EAF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF68u;
label_4eaf68:
    // 0x4eaf68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eaf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eaf6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eaf6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eaf70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4eaf70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaf74: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eaf74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eaf78: 0x2407011e  addiu       $a3, $zero, 0x11E
    ctx->pc = 0x4eaf78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    // 0x4eaf7c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4eaf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eaf80: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EAF80u;
    SET_GPR_U32(ctx, 31, 0x4EAF88u);
    ctx->pc = 0x4EAF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF80u;
    // 0x4eaf84: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EAF80u, 0x4EAF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF88u;
label_4eaf88:
    // 0x4eaf88: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EAF88u;
    SET_GPR_U32(ctx, 31, 0x4EAF90u);
    ctx->pc = 0x4EAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAF88u;
    // 0x4eaf8c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EAF88u, 0x4EAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAF90u;
label_4eaf90:
    // 0x4eaf90: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4eaf90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4eaf94: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4EAF94u;
    {
        const bool branch_taken_0x4eaf94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAF94u;
        // 0x4eaf98: 0x2406011e  addiu       $a2, $zero, 0x11E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eaf94) {
            ctx->pc = 0x4EAFD0u;
            goto label_4eafd0;
        }
    }
    ctx->pc = 0x4EAF9Cu;
    // 0x4eaf9c: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4eaf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4eafa0: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4eafa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eafa4: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4EAFA4u;
    SET_GPR_U32(ctx, 31, 0x4EAFACu);
    ctx->pc = 0x4EAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFA4u;
    // 0x4eafa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4EAFA4u, 0x4EAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAFACu;
label_4eafac:
    // 0x4eafac: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4eafacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4eafb0: 0x8e10032c  lw          $s0, 0x32C($s0)
    ctx->pc = 0x4eafb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4eafb4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4eafb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4eafb8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4eafb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4eafbc: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4EAFBCu;
    SET_GPR_U32(ctx, 31, 0x4EAFC4u);
    ctx->pc = 0x4EAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFBCu;
    // 0x4eafc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4EAFBCu, 0x4EAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAFC4u;
label_4eafc4:
    // 0x4eafc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eafc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eafc8: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4EAFC8u;
    SET_GPR_U32(ctx, 31, 0x4EAFD0u);
    ctx->pc = 0x4EAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFC8u;
    // 0x4eafcc: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4EAFC8u, 0x4EAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAFD0u;
label_4eafd0:
    // 0x4eafd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4eafd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4eafd4:
    // 0x4eafd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4eafd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eafd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4eafd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eafdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eafdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eafe0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAFE0u;
        // 0x4eafe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAFE8u;
    // 0x4eafe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4eafe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4eafec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4eafecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eaff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eaff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eaff4: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4eaff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4eaff8: 0xc13aae4  jal         func_4EAB90
    ctx->pc = 0x4EAFF8u;
    SET_GPR_U32(ctx, 31, 0x4EB000u);
    ctx->pc = 0x4EAFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAFF8u;
    // 0x4eaffc: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAB90u, 0x4EAFF8u, 0x4EB000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB000u;
label_4eb000:
    // 0x4eb000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eb000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eb004: 0x3e00008  jr          $ra
    ctx->pc = 0x4EB004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB004u;
        // 0x4eb008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EB00Cu;
    // 0x4eb00c: 0x0  nop
    ctx->pc = 0x4eb00cu;
    // NOP
    // 0x4eb010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4eb010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4eb014: 0x24850150  addiu       $a1, $a0, 0x150
    ctx->pc = 0x4eb014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4eb018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eb018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eb01c: 0x90a2002d  lbu         $v0, 0x2D($a1)
    ctx->pc = 0x4eb01cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x4eb020: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EB020u;
    {
        const bool branch_taken_0x4eb020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb020) {
            ctx->pc = 0x4EB040u;
            goto label_4eb040;
        }
    }
    ctx->pc = 0x4EB028u;
    // 0x4eb028: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4eb028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4eb02c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB02Cu;
    {
        const bool branch_taken_0x4eb02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB02Cu;
        // 0x4eb030: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb02c) {
            ctx->pc = 0x4EB040u;
            goto label_4eb040;
        }
    }
    ctx->pc = 0x4EB034u;
    // 0x4eb034: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eb034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb038: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB038u;
    {
        const bool branch_taken_0x4eb038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB038u;
        // 0x4eb03c: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb038) {
            ctx->pc = 0x4EB04Cu;
            goto label_4eb04c;
        }
    }
    ctx->pc = 0x4EB040u;
label_4eb040:
    // 0x4eb040: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4EB040u;
    SET_GPR_U32(ctx, 31, 0x4EB048u);
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4EB040u, 0x4EB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB048u;
label_4eb048:
    // 0x4eb048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eb04c:
    // 0x4eb04c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eb04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eb050: 0x3e00008  jr          $ra
    ctx->pc = 0x4EB050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB050u;
        // 0x4eb054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EB058u;
}
