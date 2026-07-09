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

// Function: sub_001FEC40
// Address: 0x1fec40 - 0x1ff0d8
void sub_001FEC40_0x1fec40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEC40_0x1fec40");
#endif

    ctx->pc = 0x1fec40u;

    // 0x1fec40: 0x24a3ffbb  addiu       $v1, $a1, -0x45
    ctx->pc = 0x1fec40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967227));
    // 0x1fec44: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1fec44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fec48: 0x1040011e  beqz        $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x1FEC48u;
    {
        const bool branch_taken_0x1fec48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC48u;
        // 0x1fec4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec48) {
            ctx->pc = 0x1FF0C4u;
            goto label_1ff0c4;
        }
    }
    ctx->pc = 0x1FEC50u;
    // 0x1fec50: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fec50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fec54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fec54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fec58: 0x24423f00  addiu       $v0, $v0, 0x3F00
    ctx->pc = 0x1fec58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16128));
    // 0x1fec5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fec60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fec60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fec64: 0x800008  jr          $a0
    ctx->pc = 0x1FEC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FEC6Cu: goto label_1fec6c;
            case 0x1FECF8u: goto label_1fecf8;
            case 0x1FEE0Cu: goto label_1fee0c;
            case 0x1FEF20u: goto label_1fef20;
            case 0x1FF034u: goto label_1ff034;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEC64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FEC6Cu;
label_1fec6c:
    // 0x1fec6c: 0x8ce2003c  lw          $v0, 0x3C($a3)
    ctx->pc = 0x1fec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x1fec70: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEC70u;
    {
        const bool branch_taken_0x1fec70 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC70u;
        // 0x1fec74: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec70) {
            ctx->pc = 0x1FEC8Cu;
            goto label_1fec8c;
        }
    }
    ctx->pc = 0x1FEC78u;
    // 0x1fec78: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fec78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fec7c: 0x0  nop
    ctx->pc = 0x1fec7cu;
    // NOP
    // 0x1fec80: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fec80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fec84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEC84u;
    {
        const bool branch_taken_0x1fec84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC84u;
        // 0x1fec88: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec84) {
            ctx->pc = 0x1FECA8u;
            goto label_1feca8;
        }
    }
    ctx->pc = 0x1FEC8Cu;
label_1fec8c:
    // 0x1fec8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fec8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fec90: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fec90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fec94: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fec94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fec98: 0x0  nop
    ctx->pc = 0x1fec98u;
    // NOP
    // 0x1fec9c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fec9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1feca0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1feca0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1feca4: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x1feca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_1feca8:
    // 0x1feca8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FECA8u;
    {
        const bool branch_taken_0x1feca8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECA8u;
        // 0x1fecac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feca8) {
            ctx->pc = 0x1FECC4u;
            goto label_1fecc4;
        }
    }
    ctx->pc = 0x1FECB0u;
    // 0x1fecb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fecb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fecb4: 0x0  nop
    ctx->pc = 0x1fecb4u;
    // NOP
    // 0x1fecb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fecb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fecbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FECBCu;
    {
        const bool branch_taken_0x1fecbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fecbc) {
            ctx->pc = 0x1FECDCu;
            goto label_1fecdc;
        }
    }
    ctx->pc = 0x1FECC4u;
label_1fecc4:
    // 0x1fecc4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fecc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fecc8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fecc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1feccc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fecccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fecd0: 0x0  nop
    ctx->pc = 0x1fecd0u;
    // NOP
    // 0x1fecd4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fecd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fecd8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fecd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fecdc:
    // 0x1fecdc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1fecdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1fece0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fece0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fece4: 0x0  nop
    ctx->pc = 0x1fece4u;
    // NOP
    // 0x1fece8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fece8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fecec: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1fececu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fecf0: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x1FECF0u;
    {
        const bool branch_taken_0x1fecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fecf0) {
            ctx->pc = 0x1FF0B8u;
            goto label_1ff0b8;
        }
    }
    ctx->pc = 0x1FECF8u;
label_1fecf8:
    // 0x1fecf8: 0x8ce7003c  lw          $a3, 0x3C($a3)
    ctx->pc = 0x1fecf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x1fecfc: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FECFCu;
    {
        const bool branch_taken_0x1fecfc = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1FED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECFCu;
        // 0x1fed00: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecfc) {
            ctx->pc = 0x1FED18u;
            goto label_1fed18;
        }
    }
    ctx->pc = 0x1FED04u;
    // 0x1fed04: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1fed04u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fed08: 0x0  nop
    ctx->pc = 0x1fed08u;
    // NOP
    // 0x1fed0c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fed0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fed10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FED10u;
    {
        const bool branch_taken_0x1fed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED10u;
        // 0x1fed14: 0x8cc60010  lw          $a2, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed10) {
            ctx->pc = 0x1FED34u;
            goto label_1fed34;
        }
    }
    ctx->pc = 0x1FED18u;
label_1fed18:
    // 0x1fed18: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x1fed18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x1fed1c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fed1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fed20: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fed20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fed24: 0x0  nop
    ctx->pc = 0x1fed24u;
    // NOP
    // 0x1fed28: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fed28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fed2c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1fed2cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1fed30: 0x8cc60010  lw          $a2, 0x10($a2)
    ctx->pc = 0x1fed30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_1fed34:
    // 0x1fed34: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FED34u;
    {
        const bool branch_taken_0x1fed34 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1FED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED34u;
        // 0x1fed38: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed34) {
            ctx->pc = 0x1FED50u;
            goto label_1fed50;
        }
    }
    ctx->pc = 0x1FED3Cu;
    // 0x1fed3c: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1fed3cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fed40: 0x0  nop
    ctx->pc = 0x1fed40u;
    // NOP
    // 0x1fed44: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fed44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fed48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FED48u;
    {
        const bool branch_taken_0x1fed48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed48) {
            ctx->pc = 0x1FED68u;
            goto label_1fed68;
        }
    }
    ctx->pc = 0x1FED50u;
label_1fed50:
    // 0x1fed50: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1fed50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1fed54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fed54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fed58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fed58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fed5c: 0x0  nop
    ctx->pc = 0x1fed5cu;
    // NOP
    // 0x1fed60: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fed60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fed64: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fed64u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fed68:
    // 0x1fed68: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1fed68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1fed6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fed6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fed70: 0x0  nop
    ctx->pc = 0x1fed70u;
    // NOP
    // 0x1fed74: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fed74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fed78: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1fed78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fed7c: 0x0  nop
    ctx->pc = 0x1fed7cu;
    // NOP
    // 0x1fed80: 0x450000d0  bc1f        . + 4 + (0xD0 << 2)
    ctx->pc = 0x1FED80u;
    {
        const bool branch_taken_0x1fed80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fed80) {
            ctx->pc = 0x1FF0C4u;
            goto label_1ff0c4;
        }
    }
    ctx->pc = 0x1FED88u;
    // 0x1fed88: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FED88u;
    {
        const bool branch_taken_0x1fed88 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1FED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED88u;
        // 0x1fed8c: 0x71842  srl         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed88) {
            ctx->pc = 0x1FEDA4u;
            goto label_1feda4;
        }
    }
    ctx->pc = 0x1FED90u;
    // 0x1fed90: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1fed90u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fed94: 0x0  nop
    ctx->pc = 0x1fed94u;
    // NOP
    // 0x1fed98: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fed98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fed9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FED9Cu;
    {
        const bool branch_taken_0x1fed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed9c) {
            ctx->pc = 0x1FEDBCu;
            goto label_1fedbc;
        }
    }
    ctx->pc = 0x1FEDA4u;
label_1feda4:
    // 0x1feda4: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x1feda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x1feda8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1feda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fedac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fedacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fedb0: 0x0  nop
    ctx->pc = 0x1fedb0u;
    // NOP
    // 0x1fedb4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fedb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fedb8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1fedb8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1fedbc:
    // 0x1fedbc: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEDBCu;
    {
        const bool branch_taken_0x1fedbc = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1FEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDBCu;
        // 0x1fedc0: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedbc) {
            ctx->pc = 0x1FEDD8u;
            goto label_1fedd8;
        }
    }
    ctx->pc = 0x1FEDC4u;
    // 0x1fedc4: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1fedc4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fedc8: 0x0  nop
    ctx->pc = 0x1fedc8u;
    // NOP
    // 0x1fedcc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fedccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fedd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEDD0u;
    {
        const bool branch_taken_0x1fedd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fedd0) {
            ctx->pc = 0x1FEDF0u;
            goto label_1fedf0;
        }
    }
    ctx->pc = 0x1FEDD8u;
label_1fedd8:
    // 0x1fedd8: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1fedd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1feddc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1feddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fede0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fede0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fede4: 0x0  nop
    ctx->pc = 0x1fede4u;
    // NOP
    // 0x1fede8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fede8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fedec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fedecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fedf0:
    // 0x1fedf0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1fedf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x1fedf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fedf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fedf8: 0x0  nop
    ctx->pc = 0x1fedf8u;
    // NOP
    // 0x1fedfc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fedfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fee00: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1fee00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fee04: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x1FEE04u;
    {
        const bool branch_taken_0x1fee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee04) {
            ctx->pc = 0x1FF0B8u;
            goto label_1ff0b8;
        }
    }
    ctx->pc = 0x1FEE0Cu;
label_1fee0c:
    // 0x1fee0c: 0x8ce7003c  lw          $a3, 0x3C($a3)
    ctx->pc = 0x1fee0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x1fee10: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEE10u;
    {
        const bool branch_taken_0x1fee10 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1FEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE10u;
        // 0x1fee14: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee10) {
            ctx->pc = 0x1FEE2Cu;
            goto label_1fee2c;
        }
    }
    ctx->pc = 0x1FEE18u;
    // 0x1fee18: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1fee18u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fee1c: 0x0  nop
    ctx->pc = 0x1fee1cu;
    // NOP
    // 0x1fee20: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fee20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fee24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEE24u;
    {
        const bool branch_taken_0x1fee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE24u;
        // 0x1fee28: 0x8cc60010  lw          $a2, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee24) {
            ctx->pc = 0x1FEE48u;
            goto label_1fee48;
        }
    }
    ctx->pc = 0x1FEE2Cu;
label_1fee2c:
    // 0x1fee2c: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x1fee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x1fee30: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fee30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fee34: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fee34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fee38: 0x0  nop
    ctx->pc = 0x1fee38u;
    // NOP
    // 0x1fee3c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fee3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fee40: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1fee40u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1fee44: 0x8cc60010  lw          $a2, 0x10($a2)
    ctx->pc = 0x1fee44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_1fee48:
    // 0x1fee48: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEE48u;
    {
        const bool branch_taken_0x1fee48 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1FEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE48u;
        // 0x1fee4c: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee48) {
            ctx->pc = 0x1FEE64u;
            goto label_1fee64;
        }
    }
    ctx->pc = 0x1FEE50u;
    // 0x1fee50: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1fee50u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fee54: 0x0  nop
    ctx->pc = 0x1fee54u;
    // NOP
    // 0x1fee58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fee58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fee5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEE5Cu;
    {
        const bool branch_taken_0x1fee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee5c) {
            ctx->pc = 0x1FEE7Cu;
            goto label_1fee7c;
        }
    }
    ctx->pc = 0x1FEE64u;
label_1fee64:
    // 0x1fee64: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1fee64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1fee68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fee68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fee6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fee6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fee70: 0x0  nop
    ctx->pc = 0x1fee70u;
    // NOP
    // 0x1fee74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fee74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fee78: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fee78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fee7c:
    // 0x1fee7c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1fee7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x1fee80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fee80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fee84: 0x0  nop
    ctx->pc = 0x1fee84u;
    // NOP
    // 0x1fee88: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fee88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fee8c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1fee8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fee90: 0x0  nop
    ctx->pc = 0x1fee90u;
    // NOP
    // 0x1fee94: 0x4500008b  bc1f        . + 4 + (0x8B << 2)
    ctx->pc = 0x1FEE94u;
    {
        const bool branch_taken_0x1fee94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fee94) {
            ctx->pc = 0x1FF0C4u;
            goto label_1ff0c4;
        }
    }
    ctx->pc = 0x1FEE9Cu;
    // 0x1fee9c: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEE9Cu;
    {
        const bool branch_taken_0x1fee9c = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1FEEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEE9Cu;
        // 0x1feea0: 0x71842  srl         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fee9c) {
            ctx->pc = 0x1FEEB8u;
            goto label_1feeb8;
        }
    }
    ctx->pc = 0x1FEEA4u;
    // 0x1feea4: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1feea4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1feea8: 0x0  nop
    ctx->pc = 0x1feea8u;
    // NOP
    // 0x1feeac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1feeacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1feeb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEEB0u;
    {
        const bool branch_taken_0x1feeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feeb0) {
            ctx->pc = 0x1FEED0u;
            goto label_1feed0;
        }
    }
    ctx->pc = 0x1FEEB8u;
label_1feeb8:
    // 0x1feeb8: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x1feeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x1feebc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1feebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1feec0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1feec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1feec4: 0x0  nop
    ctx->pc = 0x1feec4u;
    // NOP
    // 0x1feec8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1feec8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1feecc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1feeccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1feed0:
    // 0x1feed0: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEED0u;
    {
        const bool branch_taken_0x1feed0 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1FEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEED0u;
        // 0x1feed4: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feed0) {
            ctx->pc = 0x1FEEECu;
            goto label_1feeec;
        }
    }
    ctx->pc = 0x1FEED8u;
    // 0x1feed8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1feed8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1feedc: 0x0  nop
    ctx->pc = 0x1feedcu;
    // NOP
    // 0x1feee0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1feee0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1feee4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEEE4u;
    {
        const bool branch_taken_0x1feee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feee4) {
            ctx->pc = 0x1FEF04u;
            goto label_1fef04;
        }
    }
    ctx->pc = 0x1FEEECu;
label_1feeec:
    // 0x1feeec: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1feeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1feef0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1feef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1feef4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1feef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1feef8: 0x0  nop
    ctx->pc = 0x1feef8u;
    // NOP
    // 0x1feefc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1feefcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fef00: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fef00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fef04:
    // 0x1fef04: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x1fef04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x1fef08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fef08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fef0c: 0x0  nop
    ctx->pc = 0x1fef0cu;
    // NOP
    // 0x1fef10: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fef10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fef14: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1fef14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fef18: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1FEF18u;
    {
        const bool branch_taken_0x1fef18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef18) {
            ctx->pc = 0x1FF0B8u;
            goto label_1ff0b8;
        }
    }
    ctx->pc = 0x1FEF20u;
label_1fef20:
    // 0x1fef20: 0x8ce7003c  lw          $a3, 0x3C($a3)
    ctx->pc = 0x1fef20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x1fef24: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEF24u;
    {
        const bool branch_taken_0x1fef24 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1FEF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF24u;
        // 0x1fef28: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef24) {
            ctx->pc = 0x1FEF40u;
            goto label_1fef40;
        }
    }
    ctx->pc = 0x1FEF2Cu;
    // 0x1fef2c: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1fef2cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fef30: 0x0  nop
    ctx->pc = 0x1fef30u;
    // NOP
    // 0x1fef34: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fef34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fef38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEF38u;
    {
        const bool branch_taken_0x1fef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF38u;
        // 0x1fef3c: 0x8cc60010  lw          $a2, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef38) {
            ctx->pc = 0x1FEF5Cu;
            goto label_1fef5c;
        }
    }
    ctx->pc = 0x1FEF40u;
label_1fef40:
    // 0x1fef40: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x1fef40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x1fef44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fef44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fef48: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fef48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fef4c: 0x0  nop
    ctx->pc = 0x1fef4cu;
    // NOP
    // 0x1fef50: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fef50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fef54: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1fef54u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1fef58: 0x8cc60010  lw          $a2, 0x10($a2)
    ctx->pc = 0x1fef58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_1fef5c:
    // 0x1fef5c: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEF5Cu;
    {
        const bool branch_taken_0x1fef5c = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1FEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF5Cu;
        // 0x1fef60: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef5c) {
            ctx->pc = 0x1FEF78u;
            goto label_1fef78;
        }
    }
    ctx->pc = 0x1FEF64u;
    // 0x1fef64: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1fef64u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fef68: 0x0  nop
    ctx->pc = 0x1fef68u;
    // NOP
    // 0x1fef6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fef6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fef70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEF70u;
    {
        const bool branch_taken_0x1fef70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef70) {
            ctx->pc = 0x1FEF90u;
            goto label_1fef90;
        }
    }
    ctx->pc = 0x1FEF78u;
label_1fef78:
    // 0x1fef78: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1fef78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1fef7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fef7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fef80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fef80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fef84: 0x0  nop
    ctx->pc = 0x1fef84u;
    // NOP
    // 0x1fef88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fef88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fef8c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1fef8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1fef90:
    // 0x1fef90: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x1fef90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x1fef94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fef94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fef98: 0x0  nop
    ctx->pc = 0x1fef98u;
    // NOP
    // 0x1fef9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fef9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fefa0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1fefa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fefa4: 0x0  nop
    ctx->pc = 0x1fefa4u;
    // NOP
    // 0x1fefa8: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x1FEFA8u;
    {
        const bool branch_taken_0x1fefa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fefa8) {
            ctx->pc = 0x1FF0C4u;
            goto label_1ff0c4;
        }
    }
    ctx->pc = 0x1FEFB0u;
    // 0x1fefb0: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEFB0u;
    {
        const bool branch_taken_0x1fefb0 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1FEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFB0u;
        // 0x1fefb4: 0x71842  srl         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefb0) {
            ctx->pc = 0x1FEFCCu;
            goto label_1fefcc;
        }
    }
    ctx->pc = 0x1FEFB8u;
    // 0x1fefb8: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1fefb8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fefbc: 0x0  nop
    ctx->pc = 0x1fefbcu;
    // NOP
    // 0x1fefc0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fefc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fefc4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEFC4u;
    {
        const bool branch_taken_0x1fefc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefc4) {
            ctx->pc = 0x1FEFE4u;
            goto label_1fefe4;
        }
    }
    ctx->pc = 0x1FEFCCu;
label_1fefcc:
    // 0x1fefcc: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x1fefccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x1fefd0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fefd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fefd4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fefd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fefd8: 0x0  nop
    ctx->pc = 0x1fefd8u;
    // NOP
    // 0x1fefdc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fefdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fefe0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1fefe0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1fefe4:
    // 0x1fefe4: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEFE4u;
    {
        const bool branch_taken_0x1fefe4 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x1FEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFE4u;
        // 0x1fefe8: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefe4) {
            ctx->pc = 0x1FF000u;
            goto label_1ff000;
        }
    }
    ctx->pc = 0x1FEFECu;
    // 0x1fefec: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1fefecu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1feff0: 0x0  nop
    ctx->pc = 0x1feff0u;
    // NOP
    // 0x1feff4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1feff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1feff8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEFF8u;
    {
        const bool branch_taken_0x1feff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feff8) {
            ctx->pc = 0x1FF018u;
            goto label_1ff018;
        }
    }
    ctx->pc = 0x1FF000u;
label_1ff000:
    // 0x1ff000: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1ff000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1ff004: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ff004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ff008: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ff008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff00c: 0x0  nop
    ctx->pc = 0x1ff00cu;
    // NOP
    // 0x1ff010: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ff010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff014: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ff014u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ff018:
    // 0x1ff018: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x1ff018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x1ff01c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ff01cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff020: 0x0  nop
    ctx->pc = 0x1ff020u;
    // NOP
    // 0x1ff024: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ff024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ff028: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1ff028u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ff02c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1FF02Cu;
    {
        const bool branch_taken_0x1ff02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff02c) {
            ctx->pc = 0x1FF0B8u;
            goto label_1ff0b8;
        }
    }
    ctx->pc = 0x1FF034u;
label_1ff034:
    // 0x1ff034: 0x8ce2003c  lw          $v0, 0x3C($a3)
    ctx->pc = 0x1ff034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x1ff038: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF038u;
    {
        const bool branch_taken_0x1ff038 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF038u;
        // 0x1ff03c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff038) {
            ctx->pc = 0x1FF054u;
            goto label_1ff054;
        }
    }
    ctx->pc = 0x1FF040u;
    // 0x1ff040: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ff040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ff044: 0x0  nop
    ctx->pc = 0x1ff044u;
    // NOP
    // 0x1ff048: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ff048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ff04c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF04Cu;
    {
        const bool branch_taken_0x1ff04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF04Cu;
        // 0x1ff050: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff04c) {
            ctx->pc = 0x1FF070u;
            goto label_1ff070;
        }
    }
    ctx->pc = 0x1FF054u;
label_1ff054:
    // 0x1ff054: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ff054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ff058: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ff058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ff05c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ff05cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ff060: 0x0  nop
    ctx->pc = 0x1ff060u;
    // NOP
    // 0x1ff064: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ff064u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ff068: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ff068u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x1ff06c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x1ff06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_1ff070:
    // 0x1ff070: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF070u;
    {
        const bool branch_taken_0x1ff070 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF070u;
        // 0x1ff074: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff070) {
            ctx->pc = 0x1FF08Cu;
            goto label_1ff08c;
        }
    }
    ctx->pc = 0x1FF078u;
    // 0x1ff078: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ff078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff07c: 0x0  nop
    ctx->pc = 0x1ff07cu;
    // NOP
    // 0x1ff080: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ff080u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff084: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF084u;
    {
        const bool branch_taken_0x1ff084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff084) {
            ctx->pc = 0x1FF0A4u;
            goto label_1ff0a4;
        }
    }
    ctx->pc = 0x1FF08Cu;
label_1ff08c:
    // 0x1ff08c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ff08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ff090: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ff090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ff094: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ff094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff098: 0x0  nop
    ctx->pc = 0x1ff098u;
    // NOP
    // 0x1ff09c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ff09cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff0a0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ff0a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ff0a4:
    // 0x1ff0a4: 0x3c014128  lui         $at, 0x4128
    ctx->pc = 0x1ff0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16680 << 16));
    // 0x1ff0a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ff0a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff0ac: 0x0  nop
    ctx->pc = 0x1ff0acu;
    // NOP
    // 0x1ff0b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ff0b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ff0b4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1ff0b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ff0b8:
    // 0x1ff0b8: 0x0  nop
    ctx->pc = 0x1ff0b8u;
    // NOP
    // 0x1ff0bc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF0BCu;
    {
        const bool branch_taken_0x1ff0bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ff0bc) {
            ctx->pc = 0x1FF0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF0BCu;
            // 0x1ff0c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF0C4u;
            goto label_1ff0c4;
        }
    }
    ctx->pc = 0x1FF0C4u;
label_1ff0c4:
    // 0x1ff0c4: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF0C4u;
    {
        const bool branch_taken_0x1ff0c4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff0c4) {
            ctx->pc = 0x1FF0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF0C4u;
            // 0x1ff0c8: 0xa1050000  sb          $a1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF0CCu;
            goto label_1ff0cc;
        }
    }
    ctx->pc = 0x1FF0CCu;
label_1ff0cc:
    // 0x1ff0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0CCu;
        // 0x1ff0d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF0D4u;
    // 0x1ff0d4: 0x0  nop
    ctx->pc = 0x1ff0d4u;
    // NOP
}
