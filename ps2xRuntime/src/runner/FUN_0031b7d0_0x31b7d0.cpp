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

// Function: FUN_0031b7d0
// Address: 0x31b7d0 - 0x31ba24
void FUN_0031b7d0_0x31b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031b7d0_0x31b7d0");
#endif

    switch (ctx->pc) {
        case 0x31b850u: goto label_31b850;
        case 0x31b860u: goto label_31b860;
        case 0x31b888u: goto label_31b888;
        case 0x31b898u: goto label_31b898;
        case 0x31b8c0u: goto label_31b8c0;
        case 0x31b8d0u: goto label_31b8d0;
        case 0x31b8f8u: goto label_31b8f8;
        case 0x31b908u: goto label_31b908;
        case 0x31b930u: goto label_31b930;
        case 0x31b940u: goto label_31b940;
        case 0x31b968u: goto label_31b968;
        case 0x31b978u: goto label_31b978;
        case 0x31b9a0u: goto label_31b9a0;
        case 0x31b9b0u: goto label_31b9b0;
        case 0x31b9d8u: goto label_31b9d8;
        case 0x31b9e8u: goto label_31b9e8;
        default: break;
    }

    ctx->pc = 0x31b7d0u;

    // 0x31b7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31b7d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x31b7d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x31b7dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x31b7e0: 0x18a00088  blez        $a1, . + 4 + (0x88 << 2)
    ctx->pc = 0x31B7E0u;
    {
        const bool branch_taken_0x31b7e0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x31B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7E0u;
        // 0x31b7e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b7e0) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B7E8u;
    // 0x31b7e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x31b7ec: 0x8c91001c  lw          $s1, 0x1C($a0)
    ctx->pc = 0x31b7ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x31b7f0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973148u));
    // 0x31b7f4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x31b7f8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973150u));
    // 0x31b7fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31b800: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31b804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31b804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31b808: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31b808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x31b80c: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x31B80Cu;
    {
        const bool branch_taken_0x31b80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B80Cu;
        // 0x31b810: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b80c) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B814u;
    // 0x31b814: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x31b814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31b818: 0x30658000  andi        $a1, $v1, 0x8000
    ctx->pc = 0x31b818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x31b81c: 0x10a00079  beqz        $a1, . + 4 + (0x79 << 2)
    ctx->pc = 0x31B81Cu;
    {
        const bool branch_taken_0x31b81c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B81Cu;
        // 0x31b820: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b81c) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B824u;
    // 0x31b824: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x31b824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x31b828: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31B828u;
    {
        const bool branch_taken_0x31b828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B828u;
        // 0x31b82c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b828) {
            ctx->pc = 0x31B834u;
            goto label_31b834;
        }
    }
    ctx->pc = 0x31B830u;
    // 0x31b830: 0x5302b  sltu        $a2, $zero, $a1
    ctx->pc = 0x31b830u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_31b834:
    // 0x31b834: 0x10c00073  beqz        $a2, . + 4 + (0x73 << 2)
    ctx->pc = 0x31B834u;
    {
        const bool branch_taken_0x31b834 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B834u;
        // 0x31b838: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b834) {
            ctx->pc = 0x31BA04u;
            goto label_31ba04;
        }
    }
    ctx->pc = 0x31B83Cu;
    // 0x31b83c: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x31b83cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x31b840: 0x24524408  addiu       $s2, $v0, 0x4408
    ctx->pc = 0x31b840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
    // 0x31b844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b848: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B848u;
    SET_GPR_U32(ctx, 31, 0x31B850u);
    ctx->pc = 0x31B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B848u;
    // 0x31b84c: 0x264501e8  addiu       $a1, $s2, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B848u, 0x31B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B850u;
label_31b850:
    // 0x31b850: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B850u;
    {
        const bool branch_taken_0x31b850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B850u;
        // 0x31b854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b850) {
            ctx->pc = 0x31B880u;
            goto label_31b880;
        }
    }
    ctx->pc = 0x31B858u;
    // 0x31b858: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B858u;
    SET_GPR_U32(ctx, 31, 0x31B860u);
    ctx->pc = 0x31B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B858u;
    // 0x31b85c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B858u, 0x31B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B860u;
label_31b860:
    // 0x31b860: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b860u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b864: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b868: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x31b86c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b86cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x31b870: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b874: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b878: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x31b878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x31b87c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b880:
    // 0x31b880: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B880u;
    SET_GPR_U32(ctx, 31, 0x31B888u);
    ctx->pc = 0x31B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B880u;
    // 0x31b884: 0x264501f0  addiu       $a1, $s2, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B880u, 0x31B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B888u;
label_31b888:
    // 0x31b888: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B888u;
    {
        const bool branch_taken_0x31b888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B888u;
        // 0x31b88c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b888) {
            ctx->pc = 0x31B8B8u;
            goto label_31b8b8;
        }
    }
    ctx->pc = 0x31B890u;
    // 0x31b890: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B890u;
    SET_GPR_U32(ctx, 31, 0x31B898u);
    ctx->pc = 0x31B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B890u;
    // 0x31b894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B890u, 0x31B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B898u;
label_31b898:
    // 0x31b898: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b89c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b89cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b8a0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x31b8a4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b8a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x31b8a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b8a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b8ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b8acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b8b0: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x31b8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x31b8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b8b8:
    // 0x31b8b8: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B8B8u;
    SET_GPR_U32(ctx, 31, 0x31B8C0u);
    ctx->pc = 0x31B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8B8u;
    // 0x31b8bc: 0x264500e8  addiu       $a1, $s2, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B8B8u, 0x31B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8C0u;
label_31b8c0:
    // 0x31b8c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B8C0u;
    {
        const bool branch_taken_0x31b8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8C0u;
        // 0x31b8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b8c0) {
            ctx->pc = 0x31B8F0u;
            goto label_31b8f0;
        }
    }
    ctx->pc = 0x31B8C8u;
    // 0x31b8c8: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B8C8u;
    SET_GPR_U32(ctx, 31, 0x31B8D0u);
    ctx->pc = 0x31B8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8C8u;
    // 0x31b8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B8C8u, 0x31B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8D0u;
label_31b8d0:
    // 0x31b8d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b8d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b8d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b8d8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x31b8dc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b8dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x31b8e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b8e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b8e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b8e8: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x31b8e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x31b8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b8f0:
    // 0x31b8f0: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B8F0u;
    SET_GPR_U32(ctx, 31, 0x31B8F8u);
    ctx->pc = 0x31B8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8F0u;
    // 0x31b8f4: 0x264500ec  addiu       $a1, $s2, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B8F0u, 0x31B8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8F8u;
label_31b8f8:
    // 0x31b8f8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B8F8u;
    {
        const bool branch_taken_0x31b8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8F8u;
        // 0x31b8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b8f8) {
            ctx->pc = 0x31B928u;
            goto label_31b928;
        }
    }
    ctx->pc = 0x31B900u;
    // 0x31b900: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B900u;
    SET_GPR_U32(ctx, 31, 0x31B908u);
    ctx->pc = 0x31B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B900u;
    // 0x31b904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B900u, 0x31B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B908u;
label_31b908:
    // 0x31b908: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b90c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b90cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b910: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x31b914: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x31b918: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b91c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b91cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b920: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x31b920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x31b924: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b928:
    // 0x31b928: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B928u;
    SET_GPR_U32(ctx, 31, 0x31B930u);
    ctx->pc = 0x31B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B928u;
    // 0x31b92c: 0x26450094  addiu       $a1, $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B928u, 0x31B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B930u;
label_31b930:
    // 0x31b930: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B930u;
    {
        const bool branch_taken_0x31b930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B930u;
        // 0x31b934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b930) {
            ctx->pc = 0x31B960u;
            goto label_31b960;
        }
    }
    ctx->pc = 0x31B938u;
    // 0x31b938: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B938u;
    SET_GPR_U32(ctx, 31, 0x31B940u);
    ctx->pc = 0x31B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B938u;
    // 0x31b93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B938u, 0x31B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B940u;
label_31b940:
    // 0x31b940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b944: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b948: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x31b94c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b94cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x31b950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b954: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b954u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b958: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x31b958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x31b95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b960:
    // 0x31b960: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B960u;
    SET_GPR_U32(ctx, 31, 0x31B968u);
    ctx->pc = 0x31B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B960u;
    // 0x31b964: 0x26450098  addiu       $a1, $s2, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B960u, 0x31B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B968u;
label_31b968:
    // 0x31b968: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B968u;
    {
        const bool branch_taken_0x31b968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B968u;
        // 0x31b96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b968) {
            ctx->pc = 0x31B998u;
            goto label_31b998;
        }
    }
    ctx->pc = 0x31B970u;
    // 0x31b970: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B970u;
    SET_GPR_U32(ctx, 31, 0x31B978u);
    ctx->pc = 0x31B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B970u;
    // 0x31b974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B970u, 0x31B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B978u;
label_31b978:
    // 0x31b978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b97c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b97cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b980: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x31b984: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b984u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x31b988: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b98c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b98cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b990: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x31b990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x31b994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b998:
    // 0x31b998: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B998u;
    SET_GPR_U32(ctx, 31, 0x31B9A0u);
    ctx->pc = 0x31B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B998u;
    // 0x31b99c: 0x26450074  addiu       $a1, $s2, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B998u, 0x31B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9A0u;
label_31b9a0:
    // 0x31b9a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B9A0u;
    {
        const bool branch_taken_0x31b9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9A0u;
        // 0x31b9a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9a0) {
            ctx->pc = 0x31B9D0u;
            goto label_31b9d0;
        }
    }
    ctx->pc = 0x31B9A8u;
    // 0x31b9a8: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B9A8u;
    SET_GPR_U32(ctx, 31, 0x31B9B0u);
    ctx->pc = 0x31B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9A8u;
    // 0x31b9ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B9A8u, 0x31B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9B0u;
label_31b9b0:
    // 0x31b9b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b9b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b9b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b9b8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x31b9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x31b9bc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x31b9bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x31b9c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b9c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b9c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b9c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31b9c8: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x31b9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x31b9cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b9d0:
    // 0x31b9d0: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31B9D0u;
    SET_GPR_U32(ctx, 31, 0x31B9D8u);
    ctx->pc = 0x31B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9D0u;
    // 0x31b9d4: 0x26450078  addiu       $a1, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31B9D0u, 0x31B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9D8u;
label_31b9d8:
    // 0x31b9d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31B9D8u;
    {
        const bool branch_taken_0x31b9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9D8u;
        // 0x31b9dc: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9d8) {
            ctx->pc = 0x31BA08u;
            goto label_31ba08;
        }
    }
    ctx->pc = 0x31B9E0u;
    // 0x31b9e0: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31B9E0u;
    SET_GPR_U32(ctx, 31, 0x31B9E8u);
    ctx->pc = 0x31B9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B9E0u;
    // 0x31b9e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31B9E0u, 0x31B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B9E8u;
label_31b9e8:
    // 0x31b9e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31b9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b9ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x31b9ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x31b9f0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x31b9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x31b9f4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x31b9f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x31b9f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b9f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31b9fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b9fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31ba00: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x31ba00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_31ba04:
    // 0x31ba04: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31ba08:
    // 0x31ba08: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
    // 0x31ba0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ba0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31ba10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ba10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31ba14: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ba14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31ba18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ba18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31ba1c: 0x3e00008  jr          $ra
    ctx->pc = 0x31BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA1Cu;
        // 0x31ba20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BA24u;
}
