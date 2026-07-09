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

// Function: FUN_00615728
// Address: 0x615728 - 0x615b38
void FUN_00615728_0x615728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00615728_0x615728");
#endif

    switch (ctx->pc) {
        case 0x615760u: goto label_615760;
        case 0x61577cu: goto label_61577c;
        case 0x61578cu: goto label_61578c;
        case 0x6158e8u: goto label_6158e8;
        case 0x6158f4u: goto label_6158f4;
        case 0x61591cu: goto label_61591c;
        case 0x615940u: goto label_615940;
        case 0x615968u: goto label_615968;
        case 0x61598cu: goto label_61598c;
        default: break;
    }

    ctx->pc = 0x615728u;

    // 0x615728: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x615728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x61572c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61572cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615730: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x615730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x615734: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x615734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615738: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x615738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x61573c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x61573cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615740: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x615740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x615744: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x615744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x615748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61574c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x61574cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615750: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x615750u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x615754: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x615754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x615758: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x615758u;
    SET_GPR_U32(ctx, 31, 0x615760u);
    ctx->pc = 0x61575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615758u;
    // 0x61575c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x615758u, 0x615760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615760u;
label_615760:
    // 0x615760: 0x544000ed  bnel        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x615760u;
    {
        const bool branch_taken_0x615760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x615760) {
            ctx->pc = 0x615764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615760u;
            // 0x615764: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B18u;
            goto label_615b18;
        }
    }
    ctx->pc = 0x615768u;
    // 0x615768: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x615768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61576c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61576cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x615770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615774: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x615774u;
    SET_GPR_U32(ctx, 31, 0x61577Cu);
    ctx->pc = 0x615778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615774u;
    // 0x615778: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x615774u, 0x61577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61577Cu;
label_61577c:
    // 0x61577c: 0x544000e6  bnel        $v0, $zero, . + 4 + (0xE6 << 2)
    ctx->pc = 0x61577Cu;
    {
        const bool branch_taken_0x61577c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61577c) {
            ctx->pc = 0x615780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61577Cu;
            // 0x615780: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B18u;
            goto label_615b18;
        }
    }
    ctx->pc = 0x615784u;
    // 0x615784: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x615784u;
    SET_GPR_U32(ctx, 31, 0x61578Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x615784u, 0x61578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61578Cu;
label_61578c:
    // 0x61578c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61578cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x615790: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x615790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615794: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x615794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x615798: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x615798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61579c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x61579cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6157a0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6157a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6157a4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6157a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6157a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6157a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6157ac: 0x0  nop
    ctx->pc = 0x6157acu;
    // NOP
    // 0x6157b0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6157B0u;
    {
        const bool branch_taken_0x6157b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6157B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6157B0u;
        // 0x6157b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6157b0) {
            ctx->pc = 0x6157BCu;
            goto label_6157bc;
        }
    }
    ctx->pc = 0x6157B8u;
    // 0x6157b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6157b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6157bc:
    // 0x6157bc: 0x506000d6  beql        $v1, $zero, . + 4 + (0xD6 << 2)
    ctx->pc = 0x6157BCu;
    {
        const bool branch_taken_0x6157bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6157bc) {
            ctx->pc = 0x6157C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6157BCu;
            // 0x6157c0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B18u;
            goto label_615b18;
        }
    }
    ctx->pc = 0x6157C4u;
    // 0x6157c4: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x6157c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x6157c8: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x6157c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x6157cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6157CCu;
    {
        const bool branch_taken_0x6157cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6157D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6157CCu;
        // 0x6157d0: 0x96260ba0  lhu         $a2, 0xBA0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6157cc) {
            ctx->pc = 0x6157D8u;
            goto label_6157d8;
        }
    }
    ctx->pc = 0x6157D4u;
    // 0x6157d4: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x6157d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_6157d8:
    // 0x6157d8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x6157d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6157dc: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x6157dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x6157e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6157e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6157e4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6157e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6157e8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6157e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6157ec: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6157ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6157f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6157f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6157f4: 0x0  nop
    ctx->pc = 0x6157f4u;
    // NOP
    // 0x6157f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6157f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6157fc: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x6157fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x615800: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x615800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615804: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x615804u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x615808: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x615808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61580c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61580cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x615810: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x615810u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x615814: 0x2443fff6  addiu       $v1, $v0, -0xA
    ctx->pc = 0x615814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x615818: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x615818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61581c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x61581cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x615820: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x615820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x615824: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x615824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x615828: 0x0  nop
    ctx->pc = 0x615828u;
    // NOP
    // 0x61582c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x61582cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x615830: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x615830u;
    {
        const bool branch_taken_0x615830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615830u;
        // 0x615834: 0x46020500  add.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615830) {
            ctx->pc = 0x61589Cu;
            goto label_61589c;
        }
    }
    ctx->pc = 0x615838u;
    // 0x615838: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x615838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61583c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61583cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x615840: 0x24421090  addiu       $v0, $v0, 0x1090
    ctx->pc = 0x615840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4240));
    // 0x615844: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x615844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x615848: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x615848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61584c: 0x800008  jr          $a0
    ctx->pc = 0x61584Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x615854u: goto label_615854;
            case 0x615878u: goto label_615878;
            case 0x615894u: goto label_615894;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61584Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x615854u;
label_615854:
    // 0x615854: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x615854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x615858: 0x240300af  addiu       $v1, $zero, 0xAF
    ctx->pc = 0x615858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x61585c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x61585cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615860: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x615860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x615864: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615868: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x615868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x61586c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x61586cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x615870: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x615870u;
    {
        const bool branch_taken_0x615870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615870u;
        // 0x615874: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615870) {
            ctx->pc = 0x61589Cu;
            goto label_61589c;
        }
    }
    ctx->pc = 0x615878u;
label_615878:
    // 0x615878: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x615878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x61587c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x61587cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615880: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x615880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x615884: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x615884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x615888: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x615888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x61588c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61588Cu;
    {
        const bool branch_taken_0x61588c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61588Cu;
        // 0x615890: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61588c) {
            ctx->pc = 0x615898u;
            goto label_615898;
        }
    }
    ctx->pc = 0x615894u;
label_615894:
    // 0x615894: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_615898:
    // 0x615898: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x615898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_61589c:
    // 0x61589c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x61589cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6158a0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6158a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6158a4: 0x5460009e  bnel        $v1, $zero, . + 4 + (0x9E << 2)
    ctx->pc = 0x6158A4u;
    {
        const bool branch_taken_0x6158a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6158a4) {
            ctx->pc = 0x6158A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6158A4u;
            // 0x6158a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x615B20u;
            goto label_615b20;
        }
    }
    ctx->pc = 0x6158ACu;
    // 0x6158ac: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x6158acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x6158b0: 0x8c636fa0  lw          $v1, 0x6FA0($v1)
    ctx->pc = 0x6158b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6158b4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6158b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6158b8: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x6158b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6158bc: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x6158bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6158c0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6158C0u;
    {
        const bool branch_taken_0x6158c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6158C0u;
        // 0x6158c4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6158c0) {
            ctx->pc = 0x6159C4u;
            goto label_6159c4;
        }
    }
    ctx->pc = 0x6158C8u;
    // 0x6158c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6158c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6158cc: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x6158ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x6158d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6158d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6158d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6158d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6158d8: 0x800008  jr          $a0
    ctx->pc = 0x6158D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6158E0u: goto label_6158e0;
            case 0x615914u: goto label_615914;
            case 0x615938u: goto label_615938;
            case 0x615960u: goto label_615960;
            case 0x615984u: goto label_615984;
            case 0x6159C4u: goto label_6159c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6158D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6158E0u;
label_6158e0:
    // 0x6158e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6158E0u;
    SET_GPR_U32(ctx, 31, 0x6158E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6158E0u, 0x6158E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6158E8u;
label_6158e8:
    // 0x6158e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6158e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6158ec: 0xc16ca22  jal         func_5B2888
    ctx->pc = 0x6158ECu;
    SET_GPR_U32(ctx, 31, 0x6158F4u);
    ctx->pc = 0x6158F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6158ECu;
    // 0x6158f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2888u, 0x6158ECu, 0x6158F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6158F4u;
label_6158f4:
    // 0x6158f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6158f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6158f8: 0x0  nop
    ctx->pc = 0x6158f8u;
    // NOP
    // 0x6158fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6158fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615900: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615904: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x615908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61590c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x61590Cu;
    {
        const bool branch_taken_0x61590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61590Cu;
        // 0x615910: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61590c) {
            ctx->pc = 0x6159C4u;
            goto label_6159c4;
        }
    }
    ctx->pc = 0x615914u;
label_615914:
    // 0x615914: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615914u;
    SET_GPR_U32(ctx, 31, 0x61591Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615914u, 0x61591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61591Cu;
label_61591c:
    // 0x61591c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x61591cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615920: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615924: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615924u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615928: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61592c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x61592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x615930: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x615930u;
    {
        const bool branch_taken_0x615930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615930u;
        // 0x615934: 0x84430048  lh          $v1, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615930) {
            ctx->pc = 0x6159B4u;
            goto label_6159b4;
        }
    }
    ctx->pc = 0x615938u;
label_615938:
    // 0x615938: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615938u;
    SET_GPR_U32(ctx, 31, 0x615940u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615938u, 0x615940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615940u;
label_615940:
    // 0x615940: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x615940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615944: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x615944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x615948: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x61594c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61594cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615950: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615954: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615958: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x615958u;
    {
        const bool branch_taken_0x615958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615958u;
        // 0x61595c: 0x94440048  lhu         $a0, 0x48($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615958) {
            ctx->pc = 0x6159A8u;
            goto label_6159a8;
        }
    }
    ctx->pc = 0x615960u;
label_615960:
    // 0x615960: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615960u;
    SET_GPR_U32(ctx, 31, 0x615968u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615960u, 0x615968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615968u;
label_615968:
    // 0x615968: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x615968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x61596c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61596cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615970: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615974: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615978: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x61597c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x61597Cu;
    {
        const bool branch_taken_0x61597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61597Cu;
        // 0x615980: 0x8443004c  lh          $v1, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61597c) {
            ctx->pc = 0x6159B4u;
            goto label_6159b4;
        }
    }
    ctx->pc = 0x615984u;
label_615984:
    // 0x615984: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x615984u;
    SET_GPR_U32(ctx, 31, 0x61598Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x615984u, 0x61598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61598Cu;
label_61598c:
    // 0x61598c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x61598cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x615990: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x615990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x615994: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x615994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x615998: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x61599c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61599cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6159a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6159a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6159a4: 0x9444004c  lhu         $a0, 0x4C($v0)
    ctx->pc = 0x6159a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
label_6159a8:
    // 0x6159a8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6159a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6159ac: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x6159acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x6159b0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x6159b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_6159b4:
    // 0x6159b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6159b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6159b8: 0x0  nop
    ctx->pc = 0x6159b8u;
    // NOP
    // 0x6159bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6159bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6159c0: 0x46010142  mul.s       $f5, $f0, $f1
    ctx->pc = 0x6159c0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6159c4:
    // 0x6159c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6159c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6159c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6159C8u;
    {
        const bool branch_taken_0x6159c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6159CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6159C8u;
        // 0x6159cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6159c8) {
            ctx->pc = 0x6159E4u;
            goto label_6159e4;
        }
    }
    ctx->pc = 0x6159D0u;
    // 0x6159d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6159d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6159d4: 0x0  nop
    ctx->pc = 0x6159d4u;
    // NOP
    // 0x6159d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6159d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6159dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6159DCu;
    {
        const bool branch_taken_0x6159dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6159E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6159DCu;
        // 0x6159e0: 0x46050002  mul.s       $f0, $f0, $f5 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6159dc) {
            ctx->pc = 0x615A00u;
            goto label_615a00;
        }
    }
    ctx->pc = 0x6159E4u;
label_6159e4:
    // 0x6159e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6159e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6159e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6159e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6159ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6159ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6159f0: 0x0  nop
    ctx->pc = 0x6159f0u;
    // NOP
    // 0x6159f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6159f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6159f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6159f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6159fc: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x6159fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_615a00:
    // 0x615a00: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a04: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a08: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x615a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615a0c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615A0Cu;
    {
        const bool branch_taken_0x615a0c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A0Cu;
        // 0x615a10: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a0c) {
            ctx->pc = 0x615A28u;
            goto label_615a28;
        }
    }
    ctx->pc = 0x615A14u;
    // 0x615a14: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x615a14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615a18: 0x0  nop
    ctx->pc = 0x615a18u;
    // NOP
    // 0x615a1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615a20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615A20u;
    {
        const bool branch_taken_0x615a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A20u;
        // 0x615a24: 0x46050842  mul.s       $f1, $f1, $f5 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a20) {
            ctx->pc = 0x615A48u;
            goto label_615a48;
        }
    }
    ctx->pc = 0x615A28u;
label_615a28:
    // 0x615a28: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615a2c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615a30: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615a34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x615a34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615a38: 0x0  nop
    ctx->pc = 0x615a38u;
    // NOP
    // 0x615a3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615a40: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x615a40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x615a44: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x615a44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_615a48:
    // 0x615a48: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a4c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a50: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x615a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x615a54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615a58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615a5c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x615a5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x615a60: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a64: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a68: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x615a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x615a6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x615a6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x615a70: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x615a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x615a74: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x615a74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x615a78: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615a78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615a7c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615a7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615a80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x615a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x615a84: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x615A84u;
    {
        const bool branch_taken_0x615a84 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x615A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A84u;
        // 0x615a88: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a84) {
            ctx->pc = 0x615AA0u;
            goto label_615aa0;
        }
    }
    ctx->pc = 0x615A8Cu;
    // 0x615a8c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x615a8cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615a90: 0x0  nop
    ctx->pc = 0x615a90u;
    // NOP
    // 0x615a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615a98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615A98u;
    {
        const bool branch_taken_0x615a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615A98u;
        // 0x615a9c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615a98) {
            ctx->pc = 0x615AC0u;
            goto label_615ac0;
        }
    }
    ctx->pc = 0x615AA0u;
label_615aa0:
    // 0x615aa0: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x615aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x615aa4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x615aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x615aa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615aac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615ab0: 0x0  nop
    ctx->pc = 0x615ab0u;
    // NOP
    // 0x615ab4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615ab8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615ab8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615abc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615abcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615ac0:
    // 0x615ac0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615ac0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615ac4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615ac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615ac8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x615ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615acc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615ACCu;
    {
        const bool branch_taken_0x615acc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615ACCu;
        // 0x615ad0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615acc) {
            ctx->pc = 0x615AE8u;
            goto label_615ae8;
        }
    }
    ctx->pc = 0x615AD4u;
    // 0x615ad4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615ad4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615ad8: 0x0  nop
    ctx->pc = 0x615ad8u;
    // NOP
    // 0x615adc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615ae0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615AE0u;
    {
        const bool branch_taken_0x615ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615AE0u;
        // 0x615ae4: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ae0) {
            ctx->pc = 0x615B08u;
            goto label_615b08;
        }
    }
    ctx->pc = 0x615AE8u;
label_615ae8:
    // 0x615ae8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615aec: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615af0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615af4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615af8: 0x0  nop
    ctx->pc = 0x615af8u;
    // NOP
    // 0x615afc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615b00: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615b00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615b04: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615b04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615b08:
    // 0x615b08: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615b08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615b0c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615b0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615b10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x615B10u;
    {
        const bool branch_taken_0x615b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615B10u;
        // 0x615b14: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615b10) {
            ctx->pc = 0x615B1Cu;
            goto label_615b1c;
        }
    }
    ctx->pc = 0x615B18u;
label_615b18:
    // 0x615b18: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x615b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_615b1c:
    // 0x615b1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x615b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_615b20:
    // 0x615b20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x615b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x615b24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x615b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x615b28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x615b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615b2c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x615b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x615b30: 0x3e00008  jr          $ra
    ctx->pc = 0x615B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615B30u;
        // 0x615b34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615B38u;
}
