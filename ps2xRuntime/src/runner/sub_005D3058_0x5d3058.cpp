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

// Function: sub_005D3058
// Address: 0x5d3058 - 0x5d3488
void sub_005D3058_0x5d3058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D3058_0x5d3058");
#endif

    switch (ctx->pc) {
        case 0x5d3090u: goto label_5d3090;
        case 0x5d30a4u: goto label_5d30a4;
        case 0x5d30bcu: goto label_5d30bc;
        case 0x5d30ccu: goto label_5d30cc;
        case 0x5d30e0u: goto label_5d30e0;
        case 0x5d32d8u: goto label_5d32d8;
        case 0x5d3320u: goto label_5d3320;
        case 0x5d332cu: goto label_5d332c;
        case 0x5d3340u: goto label_5d3340;
        case 0x5d3360u: goto label_5d3360;
        case 0x5d339cu: goto label_5d339c;
        case 0x5d33acu: goto label_5d33ac;
        case 0x5d33d0u: goto label_5d33d0;
        case 0x5d33e0u: goto label_5d33e0;
        case 0x5d33ecu: goto label_5d33ec;
        case 0x5d33f4u: goto label_5d33f4;
        case 0x5d3428u: goto label_5d3428;
        case 0x5d345cu: goto label_5d345c;
        default: break;
    }

    ctx->pc = 0x5d3058u;

    // 0x5d3058: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5d3058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5d305c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5d305cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5d3060: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5d3060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5d3064: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5d3064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3068: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5d3068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5d306c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d306cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3070: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5d3070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5d3074: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5d3074u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3078: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5d3078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5d307c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5d307cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5d3080: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5d3080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5d3084: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x5d3084u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x5d3088: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D3088u;
    SET_GPR_U32(ctx, 31, 0x5D3090u);
    ctx->pc = 0x5D308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3088u;
    // 0x5d308c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D3088u, 0x5D3090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3090u;
label_5d3090:
    // 0x5d3090: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d3090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d3094: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5d3094u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d3098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d309c: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D309Cu;
    SET_GPR_U32(ctx, 31, 0x5D30A4u);
    ctx->pc = 0x5D30A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D309Cu;
    // 0x5d30a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D309Cu, 0x5D30A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D30A4u;
label_5d30a4:
    // 0x5d30a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d30a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d30a8: 0x92020145  lbu         $v0, 0x145($s0)
    ctx->pc = 0x5d30a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 325)));
    // 0x5d30ac: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D30ACu;
    {
        const bool branch_taken_0x5d30ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d30ac) {
            ctx->pc = 0x5D30B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D30ACu;
            // 0x5d30b0: 0x86420ba4  lh          $v0, 0xBA4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2980)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D30F4u;
            goto label_5d30f4;
        }
    }
    ctx->pc = 0x5D30B4u;
    // 0x5d30b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D30B4u;
    SET_GPR_U32(ctx, 31, 0x5D30BCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D30B4u, 0x5D30BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D30BCu;
label_5d30bc:
    // 0x5d30bc: 0x545200e8  bnel        $v0, $s2, . + 4 + (0xE8 << 2)
    ctx->pc = 0x5D30BCu;
    {
        const bool branch_taken_0x5d30bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5d30bc) {
            ctx->pc = 0x5D30C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D30BCu;
            // 0x5d30c0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3460u;
            goto label_5d3460;
        }
    }
    ctx->pc = 0x5D30C4u;
    // 0x5d30c4: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5D30C4u;
    SET_GPR_U32(ctx, 31, 0x5D30CCu);
    ctx->pc = 0x5D30C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D30C4u;
    // 0x5d30c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5D30C4u, 0x5D30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D30CCu;
label_5d30cc:
    // 0x5d30cc: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x5d30ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x5d30d0: 0x504000e3  beql        $v0, $zero, . + 4 + (0xE3 << 2)
    ctx->pc = 0x5D30D0u;
    {
        const bool branch_taken_0x5d30d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d30d0) {
            ctx->pc = 0x5D30D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D30D0u;
            // 0x5d30d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3460u;
            goto label_5d3460;
        }
    }
    ctx->pc = 0x5D30D8u;
    // 0x5d30d8: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D30D8u;
    SET_GPR_U32(ctx, 31, 0x5D30E0u);
    ctx->pc = 0x5D30DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D30D8u;
    // 0x5d30dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D30D8u, 0x5D30E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D30E0u;
label_5d30e0:
    // 0x5d30e0: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x5D30E0u;
    {
        const bool branch_taken_0x5d30e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D30E0u;
        // 0x5d30e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d30e0) {
            ctx->pc = 0x5D345Cu;
            goto label_5d345c;
        }
    }
    ctx->pc = 0x5D30E8u;
    // 0x5d30e8: 0x562200dd  bnel        $s1, $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x5D30E8u;
    {
        const bool branch_taken_0x5d30e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d30e8) {
            ctx->pc = 0x5D30ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D30E8u;
            // 0x5d30ec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3460u;
            goto label_5d3460;
        }
    }
    ctx->pc = 0x5D30F0u;
    // 0x5d30f0: 0x86420ba4  lh          $v0, 0xBA4($s2)
    ctx->pc = 0x5d30f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2980)));
label_5d30f4:
    // 0x5d30f4: 0x86430ba2  lh          $v1, 0xBA2($s2)
    ctx->pc = 0x5d30f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2978)));
    // 0x5d30f8: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x5d30f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x5d30fc: 0x86640b98  lh          $a0, 0xB98($s3)
    ctx->pc = 0x5d30fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2968)));
    // 0x5d3100: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5d3100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d3104: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3104u;
    {
        const bool branch_taken_0x5d3104 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5D3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3104u;
        // 0x5d3108: 0x86650bb0  lh          $a1, 0xBB0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3104) {
            ctx->pc = 0x5D3120u;
            goto label_5d3120;
        }
    }
    ctx->pc = 0x5D310Cu;
    // 0x5d310c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d310cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d3110: 0x0  nop
    ctx->pc = 0x5d3110u;
    // NOP
    // 0x5d3114: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d3114u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d3118: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D3118u;
    {
        const bool branch_taken_0x5d3118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3118) {
            ctx->pc = 0x5D313Cu;
            goto label_5d313c;
        }
    }
    ctx->pc = 0x5D3120u;
label_5d3120:
    // 0x5d3120: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5d3120u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5d3124: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5d3124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5d3128: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d3128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d312c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d312cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d3130: 0x0  nop
    ctx->pc = 0x5d3130u;
    // NOP
    // 0x5d3134: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d3134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d3138: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5d3138u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5d313c:
    // 0x5d313c: 0x3c013b4e  lui         $at, 0x3B4E
    ctx->pc = 0x5d313cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15182 << 16));
    // 0x5d3140: 0x3421168a  ori         $at, $at, 0x168A
    ctx->pc = 0x5d3140u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5770);
    // 0x5d3144: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3148: 0x41082  srl         $v0, $a0, 2
    ctx->pc = 0x5d3148u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
    // 0x5d314c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5d314cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5d3150: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3150u;
    {
        const bool branch_taken_0x5d3150 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5D3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3150u;
        // 0x5d3154: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3150) {
            ctx->pc = 0x5D316Cu;
            goto label_5d316c;
        }
    }
    ctx->pc = 0x5D3158u;
    // 0x5d3158: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5d3158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d315c: 0x0  nop
    ctx->pc = 0x5d315cu;
    // NOP
    // 0x5d3160: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d3160u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d3164: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5D3164u;
    {
        const bool branch_taken_0x5d3164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3164u;
        // 0x5d3168: 0x92020145  lbu         $v0, 0x145($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 325)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3164) {
            ctx->pc = 0x5D3198u;
            goto label_5d3198;
        }
    }
    ctx->pc = 0x5D316Cu;
label_5d316c:
    // 0x5d316c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5d316cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5d3170: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5d3170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5d3174: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d3174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d3178: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5d3178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d317c: 0x0  nop
    ctx->pc = 0x5d317cu;
    // NOP
    // 0x5d3180: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d3180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d3184: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5d3184u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5d3188: 0x3c013b4e  lui         $at, 0x3B4E
    ctx->pc = 0x5d3188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15182 << 16));
    // 0x5d318c: 0x3421168a  ori         $at, $at, 0x168A
    ctx->pc = 0x5d318cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5770);
    // 0x5d3190: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3194: 0x92020145  lbu         $v0, 0x145($s0)
    ctx->pc = 0x5d3194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 325)));
label_5d3198:
    // 0x5d3198: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D3198u;
    {
        const bool branch_taken_0x5d3198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3198u;
        // 0x5d319c: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3198) {
            ctx->pc = 0x5D31A8u;
            goto label_5d31a8;
        }
    }
    ctx->pc = 0x5D31A0u;
    // 0x5d31a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D31A0u;
    {
        const bool branch_taken_0x5d31a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D31A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31A0u;
        // 0x5d31a4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31a0) {
            ctx->pc = 0x5D31B8u;
            goto label_5d31b8;
        }
    }
    ctx->pc = 0x5D31A8u;
label_5d31a8:
    // 0x5d31a8: 0x8e020130  lw          $v0, 0x130($s0)
    ctx->pc = 0x5d31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x5d31ac: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x5d31acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x5d31b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5d31b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5d31b4: 0x8c460038  lw          $a2, 0x38($v0)
    ctx->pc = 0x5d31b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_5d31b8:
    // 0x5d31b8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5d31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5d31bc: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5D31BCu;
    {
        const bool branch_taken_0x5d31bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31BCu;
        // 0x5d31c0: 0x2cc2000a  sltiu       $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31bc) {
            ctx->pc = 0x5D3268u;
            goto label_5d3268;
        }
    }
    ctx->pc = 0x5D31C4u;
    // 0x5d31c4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D31C4u;
    {
        const bool branch_taken_0x5d31c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D31C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31C4u;
        // 0x5d31c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31c4) {
            ctx->pc = 0x5D3218u;
            goto label_5d3218;
        }
    }
    ctx->pc = 0x5D31CCu;
    // 0x5d31cc: 0x10c20038  beq         $a2, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5D31CCu;
    {
        const bool branch_taken_0x5d31cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D31D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31CCu;
        // 0x5d31d0: 0x2cc20005  sltiu       $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31cc) {
            ctx->pc = 0x5D32B0u;
            goto label_5d32b0;
        }
    }
    ctx->pc = 0x5D31D4u;
    // 0x5d31d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D31D4u;
    {
        const bool branch_taken_0x5d31d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31D4u;
        // 0x5d31d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31d4) {
            ctx->pc = 0x5D31FCu;
            goto label_5d31fc;
        }
    }
    ctx->pc = 0x5D31DCu;
    // 0x5d31dc: 0x10c20022  beq         $a2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5D31DCu;
    {
        const bool branch_taken_0x5d31dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D31E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31DCu;
        // 0x5d31e0: 0x2cc20003  sltiu       $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31dc) {
            ctx->pc = 0x5D3268u;
            goto label_5d3268;
        }
    }
    ctx->pc = 0x5D31E4u;
    // 0x5d31e4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D31E4u;
    {
        const bool branch_taken_0x5d31e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D31E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31E4u;
        // 0x5d31e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31e4) {
            ctx->pc = 0x5D327Cu;
            goto label_5d327c;
        }
    }
    ctx->pc = 0x5D31ECu;
    // 0x5d31ec: 0x10c20030  beq         $a2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5D31ECu;
    {
        const bool branch_taken_0x5d31ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d31ec) {
            ctx->pc = 0x5D32B0u;
            goto label_5d32b0;
        }
    }
    ctx->pc = 0x5D31F4u;
    // 0x5d31f4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x5D31F4u;
    {
        const bool branch_taken_0x5d31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D31F4u;
        // 0x5d31f8: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d31f4) {
            ctx->pc = 0x5D32C0u;
            goto label_5d32c0;
        }
    }
    ctx->pc = 0x5D31FCu;
label_5d31fc:
    // 0x5d31fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d31fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d3200: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5D3200u;
    {
        const bool branch_taken_0x5d3200 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3200u;
        // 0x5d3204: 0x2cc20007  sltiu       $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3200) {
            ctx->pc = 0x5D3268u;
            goto label_5d3268;
        }
    }
    ctx->pc = 0x5D3208u;
    // 0x5d3208: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5D3208u;
    {
        const bool branch_taken_0x5d3208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3208) {
            ctx->pc = 0x5D32B0u;
            goto label_5d32b0;
        }
    }
    ctx->pc = 0x5D3210u;
    // 0x5d3210: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5D3210u;
    {
        const bool branch_taken_0x5d3210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3210) {
            ctx->pc = 0x5D327Cu;
            goto label_5d327c;
        }
    }
    ctx->pc = 0x5D3218u;
label_5d3218:
    // 0x5d3218: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5d3218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5d321c: 0x10c20017  beq         $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5D321Cu;
    {
        const bool branch_taken_0x5d321c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D321Cu;
        // 0x5d3220: 0x2cc2000f  sltiu       $v0, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d321c) {
            ctx->pc = 0x5D327Cu;
            goto label_5d327c;
        }
    }
    ctx->pc = 0x5D3224u;
    // 0x5d3224: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3224u;
    {
        const bool branch_taken_0x5d3224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3224u;
        // 0x5d3228: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3224) {
            ctx->pc = 0x5D323Cu;
            goto label_5d323c;
        }
    }
    ctx->pc = 0x5D322Cu;
    // 0x5d322c: 0x10c20018  beq         $a2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D322Cu;
    {
        const bool branch_taken_0x5d322c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d322c) {
            ctx->pc = 0x5D3290u;
            goto label_5d3290;
        }
    }
    ctx->pc = 0x5D3234u;
    // 0x5d3234: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5D3234u;
    {
        const bool branch_taken_0x5d3234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3234) {
            ctx->pc = 0x5D32B0u;
            goto label_5d32b0;
        }
    }
    ctx->pc = 0x5D323Cu;
label_5d323c:
    // 0x5d323c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5d323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5d3240: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D3240u;
    {
        const bool branch_taken_0x5d3240 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3240u;
        // 0x5d3244: 0x2cc20010  sltiu       $v0, $a2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3240) {
            ctx->pc = 0x5D3268u;
            goto label_5d3268;
        }
    }
    ctx->pc = 0x5D3248u;
    // 0x5d3248: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5D3248u;
    {
        const bool branch_taken_0x5d3248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3248u;
        // 0x5d324c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3248) {
            ctx->pc = 0x5D32B0u;
            goto label_5d32b0;
        }
    }
    ctx->pc = 0x5D3250u;
    // 0x5d3250: 0x10c20014  beq         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D3250u;
    {
        const bool branch_taken_0x5d3250 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3250u;
        // 0x5d3254: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3250) {
            ctx->pc = 0x5D32A4u;
            goto label_5d32a4;
        }
    }
    ctx->pc = 0x5D3258u;
    // 0x5d3258: 0x10c20015  beq         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5D3258u;
    {
        const bool branch_taken_0x5d3258 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d3258) {
            ctx->pc = 0x5D32B0u;
            goto label_5d32b0;
        }
    }
    ctx->pc = 0x5D3260u;
    // 0x5d3260: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5D3260u;
    {
        const bool branch_taken_0x5d3260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3260u;
        // 0x5d3264: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3260) {
            ctx->pc = 0x5D32C0u;
            goto label_5d32c0;
        }
    }
    ctx->pc = 0x5D3268u;
label_5d3268:
    // 0x5d3268: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5d3268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5d326c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d326cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d3270: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d3270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d3274: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5D3274u;
    {
        const bool branch_taken_0x5d3274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3274u;
        // 0x5d3278: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3274) {
            ctx->pc = 0x5D32C0u;
            goto label_5d32c0;
        }
    }
    ctx->pc = 0x5D327Cu;
label_5d327c:
    // 0x5d327c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5d327cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5d3280: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d3280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d3284: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d3284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d3288: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5D3288u;
    {
        const bool branch_taken_0x5d3288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3288u;
        // 0x5d328c: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3288) {
            ctx->pc = 0x5D32C0u;
            goto label_5d32c0;
        }
    }
    ctx->pc = 0x5D3290u;
label_5d3290:
    // 0x5d3290: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5d3290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5d3294: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d3294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d3298: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d3298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d329c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D329Cu;
    {
        const bool branch_taken_0x5d329c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D32A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D329Cu;
        // 0x5d32a0: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d329c) {
            ctx->pc = 0x5D32C0u;
            goto label_5d32c0;
        }
    }
    ctx->pc = 0x5D32A4u;
label_5d32a4:
    // 0x5d32a4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d32a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d32a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D32A8u;
    {
        const bool branch_taken_0x5d32a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D32A8u;
        // 0x5d32ac: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d32a8) {
            ctx->pc = 0x5D32C0u;
            goto label_5d32c0;
        }
    }
    ctx->pc = 0x5D32B0u;
label_5d32b0:
    // 0x5d32b0: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d32b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d32b4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d32b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d32b8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d32b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d32bc: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x5d32bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_5d32c0:
    // 0x5d32c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d32c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d32c4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5d32c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5d32c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d32c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d32cc: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x5d32ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x5d32d0: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D32D0u;
    SET_GPR_U32(ctx, 31, 0x5D32D8u);
    ctx->pc = 0x5D32D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D32D0u;
    // 0x5d32d4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D32D0u, 0x5D32D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D32D8u;
label_5d32d8:
    // 0x5d32d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d32d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d32dc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D32DCu;
    {
        const bool branch_taken_0x5d32dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d32dc) {
            ctx->pc = 0x5D32F4u;
            goto label_5d32f4;
        }
    }
    ctx->pc = 0x5D32E4u;
    // 0x5d32e4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5d32e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5d32e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d32e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d32ec: 0x0  nop
    ctx->pc = 0x5d32ecu;
    // NOP
    // 0x5d32f0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5d32f0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_5d32f4:
    // 0x5d32f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d32f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d32f8: 0x0  nop
    ctx->pc = 0x5d32f8u;
    // NOP
    // 0x5d32fc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5d32fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3300: 0x0  nop
    ctx->pc = 0x5d3300u;
    // NOP
    // 0x5d3304: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D3304u;
    {
        const bool branch_taken_0x5d3304 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d3304) {
            ctx->pc = 0x5D3308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3304u;
            // 0x5d3308: 0x4615a029  min.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D330Cu;
            goto label_5d330c;
        }
    }
    ctx->pc = 0x5D330Cu;
label_5d330c:
    // 0x5d330c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5d330cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5d3310: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5d3310u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5d3314: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d3314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3318: 0xc12387c  jal         func_48E1F0
    ctx->pc = 0x5D3318u;
    SET_GPR_U32(ctx, 31, 0x5D3320u);
    ctx->pc = 0x5D331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3318u;
    // 0x5d331c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E1F0u, 0x5D3318u, 0x5D3320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3320u;
label_5d3320:
    // 0x5d3320: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5d3320u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5d3324: 0xc186a12  jal         func_61A848
    ctx->pc = 0x5D3324u;
    SET_GPR_U32(ctx, 31, 0x5D332Cu);
    ctx->pc = 0x5D3328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3324u;
    // 0x5d3328: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A848u, 0x5D3324u, 0x5D332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D332Cu;
label_5d332c:
    // 0x5d332c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5d332cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5d3330: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5d3330u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5d3334: 0x245059e0  addiu       $s0, $v0, 0x59E0
    ctx->pc = 0x5d3334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 23008));
    // 0x5d3338: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D3338u;
    {
        const bool branch_taken_0x5d3338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3338u;
        // 0x5d333c: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3338) {
            ctx->pc = 0x5D3344u;
            goto label_5d3344;
        }
    }
    ctx->pc = 0x5D3340u;
label_5d3340:
    // 0x5d3340: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d3340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5d3344:
    // 0x5d3344: 0x2e220018  sltiu       $v0, $s1, 0x18
    ctx->pc = 0x5d3344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x5d3348: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D3348u;
    {
        const bool branch_taken_0x5d3348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3348u;
        // 0x5d334c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3348) {
            ctx->pc = 0x5D336Cu;
            goto label_5d336c;
        }
    }
    ctx->pc = 0x5D3350u;
    // 0x5d3350: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x5d3350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5d3354: 0x8e45032c  lw          $a1, 0x32C($s2)
    ctx->pc = 0x5d3354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x5d3358: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5D3358u;
    SET_GPR_U32(ctx, 31, 0x5D3360u);
    ctx->pc = 0x5D335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3358u;
    // 0x5d335c: 0x96060000  lhu         $a2, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5D3358u, 0x5D3360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3360u;
label_5d3360:
    // 0x5d3360: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d3360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3364: 0x5093fff6  beql        $a0, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x5D3364u;
    {
        const bool branch_taken_0x5d3364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x5d3364) {
            ctx->pc = 0x5D3368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3364u;
            // 0x5d3368: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d3340;
        }
    }
    ctx->pc = 0x5D336Cu;
label_5d336c:
    // 0x5d336c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d336cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d3370: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5D3370u;
    {
        const bool branch_taken_0x5d3370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3370u;
        // 0x5d3374: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3370) {
            ctx->pc = 0x5D3420u;
            goto label_5d3420;
        }
    }
    ctx->pc = 0x5D3378u;
    // 0x5d3378: 0x8e43032c  lw          $v1, 0x32C($s2)
    ctx->pc = 0x5d3378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x5d337c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5d337cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d3380: 0x3406c023  ori         $a2, $zero, 0xC023
    ctx->pc = 0x5d3380u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49187);
    // 0x5d3384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d3384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3388: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5d3388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d338c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x5d338cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5d3390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d3390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d3394: 0xc128632  jal         func_4A18C8
    ctx->pc = 0x5D3394u;
    SET_GPR_U32(ctx, 31, 0x5D339Cu);
    ctx->pc = 0x5D3398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3394u;
    // 0x5d3398: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A18C8u, 0x5D3394u, 0x5D339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D339Cu;
label_5d339c:
    // 0x5d339c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D339Cu;
    {
        const bool branch_taken_0x5d339c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d339c) {
            ctx->pc = 0x5D3420u;
            goto label_5d3420;
        }
    }
    ctx->pc = 0x5D33A4u;
    // 0x5d33a4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x5D33A4u;
    SET_GPR_U32(ctx, 31, 0x5D33ACu);
    ctx->pc = 0x5D33A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D33A4u;
    // 0x5d33a8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x5D33A4u, 0x5D33ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D33ACu;
label_5d33ac:
    // 0x5d33ac: 0x3405fe11  ori         $a1, $zero, 0xFE11
    ctx->pc = 0x5d33acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65041);
    // 0x5d33b0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x5d33b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x5d33b4: 0x34a5eb85  ori         $a1, $a1, 0xEB85
    ctx->pc = 0x5d33b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60293);
    // 0x5d33b8: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x5d33b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
    // 0x5d33bc: 0x34a5f5c2  ori         $a1, $a1, 0xF5C2
    ctx->pc = 0x5d33bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62914);
    // 0x5d33c0: 0x52af8  dsll        $a1, $a1, 11
    ctx->pc = 0x5d33c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 11);
    // 0x5d33c4: 0x34a5047b  ori         $a1, $a1, 0x47B
    ctx->pc = 0x5d33c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1147);
    // 0x5d33c8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x5D33C8u;
    SET_GPR_U32(ctx, 31, 0x5D33D0u);
    ctx->pc = 0x5D33CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D33C8u;
    // 0x5d33cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x5D33C8u, 0x5D33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D33D0u;
label_5d33d0:
    // 0x5d33d0: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x5d33d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d33d4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5d33d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5d33d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x5D33D8u;
    SET_GPR_U32(ctx, 31, 0x5D33E0u);
    ctx->pc = 0x5D33DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D33D8u;
    // 0x5d33dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x5D33D8u, 0x5D33E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D33E0u;
label_5d33e0:
    // 0x5d33e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d33e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d33e4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x5D33E4u;
    SET_GPR_U32(ctx, 31, 0x5D33ECu);
    ctx->pc = 0x5D33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D33E4u;
    // 0x5d33e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x5D33E4u, 0x5D33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D33ECu;
label_5d33ec:
    // 0x5d33ec: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x5D33ECu;
    SET_GPR_U32(ctx, 31, 0x5D33F4u);
    ctx->pc = 0x5D33F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D33ECu;
    // 0x5d33f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x5D33ECu, 0x5D33F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D33F4u;
label_5d33f4:
    // 0x5d33f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d33f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d33f8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5d33f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5d33fc: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x5d33fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3400: 0x0  nop
    ctx->pc = 0x5d3400u;
    // NOP
    // 0x5d3404: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3404u;
    {
        const bool branch_taken_0x5d3404 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d3404) {
            ctx->pc = 0x5D3408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3404u;
            // 0x5d3408: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D341Cu;
            goto label_5d341c;
        }
    }
    ctx->pc = 0x5D340Cu;
    // 0x5d340c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d340cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d3410: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d3410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3414: 0x0  nop
    ctx->pc = 0x5d3414u;
    // NOP
    // 0x5d3418: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x5d3418u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_5d341c:
    // 0x5d341c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5d341cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5d3420:
    // 0x5d3420: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5D3420u;
    SET_GPR_U32(ctx, 31, 0x5D3428u);
    ctx->pc = 0x5D3424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3420u;
    // 0x5d3424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5D3420u, 0x5D3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3428u;
label_5d3428:
    // 0x5d3428: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d3428u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d342c: 0x0  nop
    ctx->pc = 0x5d342cu;
    // NOP
    // 0x5d3430: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5D3430u;
    {
        const bool branch_taken_0x5d3430 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3430u;
        // 0x5d3434: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3430) {
            ctx->pc = 0x5D345Cu;
            goto label_5d345c;
        }
    }
    ctx->pc = 0x5D3438u;
    // 0x5d3438: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5d3438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5d343c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5d343cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d3440: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D3440u;
    {
        const bool branch_taken_0x5d3440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5D3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3440u;
        // 0x5d3444: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3440) {
            ctx->pc = 0x5D3454u;
            goto label_5d3454;
        }
    }
    ctx->pc = 0x5D3448u;
    // 0x5d3448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d3448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d344c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D344Cu;
    {
        const bool branch_taken_0x5d344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D344Cu;
        // 0x5d3450: 0xa242017d  sb          $v0, 0x17D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 381), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d344c) {
            ctx->pc = 0x5D345Cu;
            goto label_5d345c;
        }
    }
    ctx->pc = 0x5D3454u;
label_5d3454:
    // 0x5d3454: 0xc1755a0  jal         func_5D5680
    ctx->pc = 0x5D3454u;
    SET_GPR_U32(ctx, 31, 0x5D345Cu);
    ctx->pc = 0x5D3458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3454u;
    // 0x5d3458: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5680u, 0x5D3454u, 0x5D345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D345Cu;
label_5d345c:
    // 0x5d345c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5d345cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5d3460:
    // 0x5d3460: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5d3460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d3464: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5d3464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d3468: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5d3468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d346c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5d346cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d3470: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5d3470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d3474: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x5d3474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d3478: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5d3478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d347c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D347Cu;
        // 0x5d3480: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D347Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D3484u;
    // 0x5d3484: 0x0  nop
    ctx->pc = 0x5d3484u;
    // NOP
}
