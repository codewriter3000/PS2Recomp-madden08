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

// Function: sub_001E30B0
// Address: 0x1e30b0 - 0x1e3308
void sub_001E30B0_0x1e30b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E30B0_0x1e30b0");
#endif

    switch (ctx->pc) {
        case 0x1e30e0u: goto label_1e30e0;
        case 0x1e3114u: goto label_1e3114;
        case 0x1e3158u: goto label_1e3158;
        case 0x1e3178u: goto label_1e3178;
        case 0x1e318cu: goto label_1e318c;
        case 0x1e31b0u: goto label_1e31b0;
        case 0x1e3238u: goto label_1e3238;
        case 0x1e3250u: goto label_1e3250;
        case 0x1e3268u: goto label_1e3268;
        case 0x1e3274u: goto label_1e3274;
        case 0x1e32acu: goto label_1e32ac;
        case 0x1e32c8u: goto label_1e32c8;
        case 0x1e32dcu: goto label_1e32dc;
        default: break;
    }

    ctx->pc = 0x1e30b0u;

    // 0x1e30b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e30b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1e30b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e30b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e30b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1e30b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1e30bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e30bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e30c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1e30c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1e30c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e30c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e30c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1e30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1e30cc: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1e30ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1e30d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1e30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1e30d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e30d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e30d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e30d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e30dc: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x1e30dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_1e30e0:
    // 0x1e30e0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1e30e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e30e4: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1e30e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e30e8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1e30e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1e30ec: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1e30ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1e30f0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1e30f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e30f4: 0x2ca40015  sltiu       $a0, $a1, 0x15
    ctx->pc = 0x1e30f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1e30f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e30f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e30fc: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E30FCu;
    {
        const bool branch_taken_0x1e30fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30FCu;
        // 0x1e3100: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30fc) {
            ctx->pc = 0x1E30E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e30e0;
        }
    }
    ctx->pc = 0x1E3104u;
    // 0x1e3104: 0x3c054250  lui         $a1, 0x4250
    ctx->pc = 0x1e3104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16976 << 16));
    // 0x1e3108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e310c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E310Cu;
    SET_GPR_U32(ctx, 31, 0x1E3114u);
    ctx->pc = 0x1E3110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E310Cu;
    // 0x1e3110: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E310Cu, 0x1E3114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3114u;
label_1e3114:
    // 0x1e3114: 0x2301823  subu        $v1, $s1, $s0
    ctx->pc = 0x1e3114u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e3118: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e3118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e311c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1e311cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1e3120: 0x1640005e  bnez        $s2, . + 4 + (0x5E << 2)
    ctx->pc = 0x1E3120u;
    {
        const bool branch_taken_0x1e3120 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3120u;
        // 0x1e3124: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3120) {
            ctx->pc = 0x1E329Cu;
            goto label_1e329c;
        }
    }
    ctx->pc = 0x1E3128u;
    // 0x1e3128: 0x1a00005c  blez        $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1E3128u;
    {
        const bool branch_taken_0x1e3128 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x1E312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3128u;
        // 0x1e312c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3128) {
            ctx->pc = 0x1E329Cu;
            goto label_1e329c;
        }
    }
    ctx->pc = 0x1E3130u;
    // 0x1e3130: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e3130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e3134: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e3134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e3138: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e3138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e313c: 0x24a5a438  addiu       $a1, $a1, -0x5BC8
    ctx->pc = 0x1e313cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943800));
    // 0x1e3140: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e3140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e3144: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e3144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e3148: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e3148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e314c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e314cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e3150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E3150u;
    SET_GPR_U32(ctx, 31, 0x1E3158u);
    ctx->pc = 0x1E3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3150u;
    // 0x1e3154: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3150u, 0x1E3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3158u;
label_1e3158:
    // 0x1e3158: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e3158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e315c: 0x16400025  bnez        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E315Cu;
    {
        const bool branch_taken_0x1e315c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E315Cu;
        // 0x1e3160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e315c) {
            ctx->pc = 0x1E31F4u;
            goto label_1e31f4;
        }
    }
    ctx->pc = 0x1E3164u;
    // 0x1e3164: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1e3164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1e3168: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1e3168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1e316c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1e316cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1e3170: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1e3170u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1e3174: 0x0  nop
    ctx->pc = 0x1e3174u;
    // NOP
label_1e3178:
    // 0x1e3178: 0x2685a468  addiu       $a1, $s4, -0x5B98
    ctx->pc = 0x1e3178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943848));
    // 0x1e317c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e317cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3180: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e3180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e3184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E3184u;
    SET_GPR_U32(ctx, 31, 0x1E318Cu);
    ctx->pc = 0x1E3188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3184u;
    // 0x1e3188: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3184u, 0x1E318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E318Cu;
label_1e318c:
    // 0x1e318c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e318cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3190: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E3190u;
    {
        const bool branch_taken_0x1e3190 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3190u;
        // 0x1e3194: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3190) {
            ctx->pc = 0x1E31F4u;
            goto label_1e31f4;
        }
    }
    ctx->pc = 0x1E3198u;
    // 0x1e3198: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x1e3198u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e319c: 0x0  nop
    ctx->pc = 0x1e319cu;
    // NOP
    // 0x1e31a0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1e31a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1e31a4: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x1e31a4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1e31a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1E31A8u;
    SET_GPR_U32(ctx, 31, 0x1E31B0u);
    ctx->pc = 0x1E31ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E31A8u;
    // 0x1e31ac: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1E31A8u, 0x1E31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E31B0u;
label_1e31b0:
    // 0x1e31b0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1e31b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e31b4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1e31b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e31b8: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x1e31b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1e31bc: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x1e31bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e31c0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1e31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e31c4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e31c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e31c8: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1e31c8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1e31cc: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E31CCu;
    {
        const bool branch_taken_0x1e31cc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1E31D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31CCu;
        // 0x1e31d0: 0x204102a  slt         $v0, $s0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31cc) {
            ctx->pc = 0x1E31ECu;
            goto label_1e31ec;
        }
    }
    ctx->pc = 0x1E31D4u;
    // 0x1e31d4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x1e31d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e31d8: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x1e31d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x1e31dc: 0x2032023  subu        $a0, $s0, $v1
    ctx->pc = 0x1e31dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e31e0: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1e31e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e31e4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1e31e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1e31e8: 0x48403  sra         $s0, $a0, 16
    ctx->pc = 0x1e31e8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 16));
label_1e31ec:
    // 0x1e31ec: 0x1e00ffe2  bgtz        $s0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E31ECu;
    {
        const bool branch_taken_0x1e31ec = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x1E31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31ECu;
        // 0x1e31f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31ec) {
            ctx->pc = 0x1E3178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3178;
        }
    }
    ctx->pc = 0x1E31F4u;
label_1e31f4:
    // 0x1e31f4: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E31F4u;
    {
        const bool branch_taken_0x1e31f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31F4u;
        // 0x1e31f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31f4) {
            ctx->pc = 0x1E3218u;
            goto label_1e3218;
        }
    }
    ctx->pc = 0x1E31FCu;
    // 0x1e31fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e31fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e3200: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3200u;
    {
        const bool branch_taken_0x1e3200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3200u;
        // 0x1e3204: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3200) {
            ctx->pc = 0x1E3218u;
            goto label_1e3218;
        }
    }
    ctx->pc = 0x1E3208u;
    // 0x1e3208: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3208u;
    {
        const bool branch_taken_0x1e3208 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3208u;
        // 0x1e320c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3208) {
            ctx->pc = 0x1E3218u;
            goto label_1e3218;
        }
    }
    ctx->pc = 0x1E3210u;
    // 0x1e3210: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3210u;
    {
        const bool branch_taken_0x1e3210 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3210u;
        // 0x1e3214: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3210) {
            ctx->pc = 0x1E3220u;
            goto label_1e3220;
        }
    }
    ctx->pc = 0x1E3218u;
label_1e3218:
    // 0x1e3218: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e321c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e321cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3220:
    // 0x1e3220: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E3220u;
    {
        const bool branch_taken_0x1e3220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3220u;
        // 0x1e3224: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3220) {
            ctx->pc = 0x1E3240u;
            goto label_1e3240;
        }
    }
    ctx->pc = 0x1E3228u;
    // 0x1e3228: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3228u;
    {
        const bool branch_taken_0x1e3228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3228u;
        // 0x1e322c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3228) {
            ctx->pc = 0x1E3250u;
            goto label_1e3250;
        }
    }
    ctx->pc = 0x1E3230u;
    // 0x1e3230: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E3230u;
    SET_GPR_U32(ctx, 31, 0x1E3238u);
    ctx->pc = 0x1E3234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3230u;
    // 0x1e3234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E3230u, 0x1E3238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3238u;
label_1e3238:
    // 0x1e3238: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3238u;
    {
        const bool branch_taken_0x1e3238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3238u;
        // 0x1e323c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3238) {
            ctx->pc = 0x1E3250u;
            goto label_1e3250;
        }
    }
    ctx->pc = 0x1E3240u;
label_1e3240:
    // 0x1e3240: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3240u;
    {
        const bool branch_taken_0x1e3240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3240) {
            ctx->pc = 0x1E3250u;
            goto label_1e3250;
        }
    }
    ctx->pc = 0x1E3248u;
    // 0x1e3248: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E3248u;
    SET_GPR_U32(ctx, 31, 0x1E3250u);
    ctx->pc = 0x1E324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3248u;
    // 0x1e324c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E3248u, 0x1E3250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3250u;
label_1e3250:
    // 0x1e3250: 0x1a000012  blez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E3250u;
    {
        const bool branch_taken_0x1e3250 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x1E3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3250u;
        // 0x1e3254: 0x101c00  sll         $v1, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3250) {
            ctx->pc = 0x1E329Cu;
            goto label_1e329c;
        }
    }
    ctx->pc = 0x1E3258u;
    // 0x1e3258: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e3258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e325c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x1e325cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e3260: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x1e3260u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x1e3264: 0x0  nop
    ctx->pc = 0x1e3264u;
    // NOP
label_1e3268:
    // 0x1e3268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e326c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1E326Cu;
    SET_GPR_U32(ctx, 31, 0x1E3274u);
    ctx->pc = 0x1E3270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E326Cu;
    // 0x1e3270: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1E326Cu, 0x1E3274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3274u;
label_1e3274:
    // 0x1e3274: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1e3274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e3278: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1e3278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1e327c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1e327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1e3280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3284: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1e3284u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3288: 0x48403  sra         $s0, $a0, 16
    ctx->pc = 0x1e3288u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1e328c: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x1e328cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1e3290: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e3290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e3294: 0x1e00fff4  bgtz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E3294u;
    {
        const bool branch_taken_0x1e3294 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x1E3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3294u;
        // 0x1e3298: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3294) {
            ctx->pc = 0x1E3268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3268;
        }
    }
    ctx->pc = 0x1E329Cu;
label_1e329c:
    // 0x1e329c: 0x3c054250  lui         $a1, 0x4250
    ctx->pc = 0x1e329cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16976 << 16));
    // 0x1e32a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e32a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e32a4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E32A4u;
    SET_GPR_U32(ctx, 31, 0x1E32ACu);
    ctx->pc = 0x1E32A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E32A4u;
    // 0x1e32a8: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E32A4u, 0x1E32ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E32ACu;
label_1e32ac:
    // 0x1e32ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E32ACu;
    {
        const bool branch_taken_0x1e32ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32ACu;
        // 0x1e32b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e32ac) {
            ctx->pc = 0x1E32E0u;
            goto label_1e32e0;
        }
    }
    ctx->pc = 0x1E32B4u;
    // 0x1e32b4: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E32B4u;
    {
        const bool branch_taken_0x1e32b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32B4u;
        // 0x1e32b8: 0x3c054250  lui         $a1, 0x4250 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16976 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e32b4) {
            ctx->pc = 0x1E32D0u;
            goto label_1e32d0;
        }
    }
    ctx->pc = 0x1E32BCu;
    // 0x1e32bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e32bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e32c0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E32C0u;
    SET_GPR_U32(ctx, 31, 0x1E32C8u);
    ctx->pc = 0x1E32C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E32C0u;
    // 0x1e32c4: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E32C0u, 0x1E32C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E32C8u;
label_1e32c8:
    // 0x1e32c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E32C8u;
    {
        const bool branch_taken_0x1e32c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E32CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32C8u;
        // 0x1e32cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e32c8) {
            ctx->pc = 0x1E32DCu;
            goto label_1e32dc;
        }
    }
    ctx->pc = 0x1E32D0u;
label_1e32d0:
    // 0x1e32d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e32d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e32d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E32D4u;
    SET_GPR_U32(ctx, 31, 0x1E32DCu);
    ctx->pc = 0x1E32D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E32D4u;
    // 0x1e32d8: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E32D4u, 0x1E32DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E32DCu;
label_1e32dc:
    // 0x1e32dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1e32dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e32e0:
    // 0x1e32e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1e32e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e32e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1e32e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e32e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1e32e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e32ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e32ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e32f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1e32f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e32f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e32f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e32f8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x1e32f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e32fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E32FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32FCu;
        // 0x1e3300: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E32FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3304u;
    // 0x1e3304: 0x0  nop
    ctx->pc = 0x1e3304u;
    // NOP
}
