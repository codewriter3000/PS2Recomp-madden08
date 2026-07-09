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

// Function: sub_00761580
// Address: 0x761580 - 0x7617b8
void sub_00761580_0x761580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00761580_0x761580");
#endif

    switch (ctx->pc) {
        case 0x7615c0u: goto label_7615c0;
        case 0x7615ecu: goto label_7615ec;
        case 0x7615fcu: goto label_7615fc;
        case 0x76160cu: goto label_76160c;
        case 0x76166cu: goto label_76166c;
        case 0x761718u: goto label_761718;
        case 0x761780u: goto label_761780;
        default: break;
    }

    ctx->pc = 0x761580u;

    // 0x761580: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x761580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x761584: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x761584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x761588: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x761588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x76158c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76158cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761590: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x761590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x761594: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x761594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761598: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x761598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x76159c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76159cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7615a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7615a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7615a4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7615a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7615a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7615a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7615ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7615acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7615b0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7615b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7615b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7615b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7615b8: 0xc11b6d8  jal         func_46DB60
    ctx->pc = 0x7615B8u;
    SET_GPR_U32(ctx, 31, 0x7615C0u);
    ctx->pc = 0x7615BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7615B8u;
    // 0x7615bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DB60u, 0x7615B8u, 0x7615C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7615C0u;
label_7615c0:
    // 0x7615c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7615c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7615c4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7615c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7615c8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x7615c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x7615cc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x7615ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7615d0: 0x8e350028  lw          $s5, 0x28($s1)
    ctx->pc = 0x7615d0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7615d4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7615d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7615d8: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x7615d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7615dc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7615dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7615e0: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x7615e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7615e4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x7615E4u;
    SET_GPR_U32(ctx, 31, 0x7615ECu);
    ctx->pc = 0x7615E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7615E4u;
    // 0x7615e8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x7615E4u, 0x7615ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7615ECu;
label_7615ec:
    // 0x7615ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7615ECu;
    {
        const bool branch_taken_0x7615ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7615ec) {
            ctx->pc = 0x761610u;
            goto label_761610;
        }
    }
    ctx->pc = 0x7615F4u;
    // 0x7615f4: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x7615F4u;
    SET_GPR_U32(ctx, 31, 0x7615FCu);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x7615F4u, 0x7615FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7615FCu;
label_7615fc:
    // 0x7615fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7615FCu;
    {
        const bool branch_taken_0x7615fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7615fc) {
            ctx->pc = 0x761610u;
            goto label_761610;
        }
    }
    ctx->pc = 0x761604u;
    // 0x761604: 0xc14d282  jal         func_534A08
    ctx->pc = 0x761604u;
    SET_GPR_U32(ctx, 31, 0x76160Cu);
    ctx->pc = 0x534A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534A08u, 0x761604u, 0x76160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76160Cu;
label_76160c:
    // 0x76160c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x76160cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_761610:
    // 0x761610: 0x56600035  bnel        $s3, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x761610u;
    {
        const bool branch_taken_0x761610 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x761610) {
            ctx->pc = 0x761614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761610u;
            // 0x761614: 0xc62c0020  lwc1        $f12, 0x20($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7616E8u;
            goto label_7616e8;
        }
    }
    ctx->pc = 0x761618u;
    // 0x761618: 0x8e23009c  lw          $v1, 0x9C($s1)
    ctx->pc = 0x761618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x76161c: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x76161cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x761620: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x761620u;
    {
        const bool branch_taken_0x761620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x761624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761620u;
        // 0x761624: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x761620) {
            ctx->pc = 0x761640u;
            goto label_761640;
        }
    }
    ctx->pc = 0x761628u;
    // 0x761628: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x761628u;
    {
        const bool branch_taken_0x761628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761628u;
        // 0x76162c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761628) {
            ctx->pc = 0x761690u;
            goto label_761690;
        }
    }
    ctx->pc = 0x761630u;
    // 0x761630: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x761630u;
    {
        const bool branch_taken_0x761630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x761630) {
            ctx->pc = 0x761634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761630u;
            // 0x761634: 0xc6200138  lwc1        $f0, 0x138($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x761654u;
            goto label_761654;
        }
    }
    ctx->pc = 0x761638u;
    // 0x761638: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x761638u;
    {
        const bool branch_taken_0x761638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761638u;
        // 0x76163c: 0xc62c0020  lwc1        $f12, 0x20($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x761638) {
            ctx->pc = 0x7616E8u;
            goto label_7616e8;
        }
    }
    ctx->pc = 0x761640u;
label_761640:
    // 0x761640: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x761640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x761644: 0x50620019  beql        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x761644u;
    {
        const bool branch_taken_0x761644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x761644) {
            ctx->pc = 0x761648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761644u;
            // 0x761648: 0xc6210020  lwc1        $f1, 0x20($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7616ACu;
            goto label_7616ac;
        }
    }
    ctx->pc = 0x76164Cu;
    // 0x76164c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x76164Cu;
    {
        const bool branch_taken_0x76164c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76164Cu;
        // 0x761650: 0xc62c0020  lwc1        $f12, 0x20($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76164c) {
            ctx->pc = 0x7616E8u;
            goto label_7616e8;
        }
    }
    ctx->pc = 0x761654u;
label_761654:
    // 0x761654: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x761654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x761658: 0xc621013c  lwc1        $f1, 0x13C($s1)
    ctx->pc = 0x761658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76165c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x76165cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x761660: 0xc6200140  lwc1        $f0, 0x140($s1)
    ctx->pc = 0x761660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761664: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x761664u;
    SET_GPR_U32(ctx, 31, 0x76166Cu);
    ctx->pc = 0x761668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761664u;
    // 0x761668: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x761664u, 0x76166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76166Cu;
label_76166c:
    // 0x76166c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76166Cu;
    {
        const bool branch_taken_0x76166c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x761670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76166Cu;
        // 0x761670: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76166c) {
            ctx->pc = 0x761688u;
            goto label_761688;
        }
    }
    ctx->pc = 0x761674u;
    // 0x761674: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x761674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761678: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x761678u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x76167c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x76167cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x761680: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x761680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x761684: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x761684u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_761688:
    // 0x761688: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x761688u;
    {
        const bool branch_taken_0x761688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761688u;
        // 0x76168c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761688) {
            ctx->pc = 0x7616E4u;
            goto label_7616e4;
        }
    }
    ctx->pc = 0x761690u;
label_761690:
    // 0x761690: 0xc6200104  lwc1        $f0, 0x104($s1)
    ctx->pc = 0x761690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761694: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x761694u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x761698: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x761698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x76169c: 0xc6210108  lwc1        $f1, 0x108($s1)
    ctx->pc = 0x76169cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7616a0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7616a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7616a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7616A4u;
    {
        const bool branch_taken_0x7616a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7616A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7616A4u;
        // 0x7616a8: 0xc620010c  lwc1        $f0, 0x10C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7616a4) {
            ctx->pc = 0x7616E0u;
            goto label_7616e0;
        }
    }
    ctx->pc = 0x7616ACu;
label_7616ac:
    // 0x7616ac: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x7616acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x7616b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7616b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7616b4: 0x0  nop
    ctx->pc = 0x7616b4u;
    // NOP
    // 0x7616b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7616b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7616bc: 0x0  nop
    ctx->pc = 0x7616bcu;
    // NOP
    // 0x7616c0: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x7616C0u;
    {
        const bool branch_taken_0x7616c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7616c0) {
            ctx->pc = 0x7616C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7616C0u;
            // 0x7616c4: 0xc62c0020  lwc1        $f12, 0x20($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7616E8u;
            goto label_7616e8;
        }
    }
    ctx->pc = 0x7616C8u;
    // 0x7616c8: 0xc6200f4c  lwc1        $f0, 0xF4C($s1)
    ctx->pc = 0x7616c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3916)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7616cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7616ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7616d0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7616d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7616d4: 0xc6210f50  lwc1        $f1, 0xF50($s1)
    ctx->pc = 0x7616d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7616d8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7616d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7616dc: 0xc6200f54  lwc1        $f0, 0xF54($s1)
    ctx->pc = 0x7616dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7616e0:
    // 0x7616e0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x7616e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_7616e4:
    // 0x7616e4: 0xc62c0020  lwc1        $f12, 0x20($s1)
    ctx->pc = 0x7616e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7616e8:
    // 0x7616e8: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x7616e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x7616ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7616ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7616f0: 0x3c01c200  lui         $at, 0xC200
    ctx->pc = 0x7616f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49664 << 16));
    // 0x7616f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7616f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7616f8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7616f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7616fc: 0x0  nop
    ctx->pc = 0x7616fcu;
    // NOP
    // 0x761700: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x761700u;
    {
        const bool branch_taken_0x761700 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x761700) {
            ctx->pc = 0x761710u;
            goto label_761710;
        }
    }
    ctx->pc = 0x761708u;
    // 0x761708: 0x3c01c180  lui         $at, 0xC180
    ctx->pc = 0x761708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49536 << 16));
    // 0x76170c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76170cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_761710:
    // 0x761710: 0xc1d8552  jal         func_761548
    ctx->pc = 0x761710u;
    SET_GPR_U32(ctx, 31, 0x761718u);
    ctx->pc = 0x761714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761710u;
    // 0x761714: 0xe781d1c8  swc1        $f1, -0x2E38($gp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294955464), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x761548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761548u, 0x761710u, 0x761718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761718u;
label_761718:
    // 0x761718: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x761718u;
    {
        const bool branch_taken_0x761718 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x76171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761718u;
        // 0x76171c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x761718) {
            ctx->pc = 0x761764u;
            goto label_761764;
        }
    }
    ctx->pc = 0x761720u;
    // 0x761720: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x761720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x761724: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x761724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x761728: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x761728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76172c: 0xc7a40008  lwc1        $f4, 0x8($sp)
    ctx->pc = 0x76172cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x761730: 0x46000940  add.s       $f5, $f1, $f0
    ctx->pc = 0x761730u;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x761734: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x761734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x761738: 0x8c422d74  lw          $v0, 0x2D74($v0)
    ctx->pc = 0x761738u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D74u));
    // 0x76173c: 0x460010c0  add.s       $f3, $f2, $f0
    ctx->pc = 0x76173cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x761740: 0xe6440018  swc1        $f4, 0x18($s2)
    ctx->pc = 0x761740u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x761744: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x761744u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x761748: 0xe6440008  swc1        $f4, 0x8($s2)
    ctx->pc = 0x761748u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x76174c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x76174cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x761750: 0xe6450010  swc1        $f5, 0x10($s2)
    ctx->pc = 0x761750u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x761754: 0xe6430014  swc1        $f3, 0x14($s2)
    ctx->pc = 0x761754u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x761758: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x761758u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x76175c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x76175Cu;
    {
        const bool branch_taken_0x76175c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76175Cu;
        // 0x761760: 0xe6420004  swc1        $f2, 0x4($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76175c) {
            ctx->pc = 0x761784u;
            goto label_761784;
        }
    }
    ctx->pc = 0x761764u;
label_761764:
    // 0x761764: 0xc6ac00ec  lwc1        $f12, 0xEC($s5)
    ctx->pc = 0x761764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x761768: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x761768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76176c: 0xc78dd1c8  lwc1        $f13, -0x2E38($gp)
    ctx->pc = 0x76176cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x761770: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x761770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761774: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x761774u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x761778: 0xc1d84e0  jal         func_761380
    ctx->pc = 0x761778u;
    SET_GPR_U32(ctx, 31, 0x761780u);
    ctx->pc = 0x76177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761778u;
    // 0x76177c: 0x460d6340  add.s       $f13, $f12, $f13 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[12], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x761380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761380u, 0x761778u, 0x761780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761780u;
label_761780:
    // 0x761780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x761780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_761784:
    // 0x761784: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761788: 0xac222d78  sw          $v0, 0x2D78($at)
    ctx->pc = 0x761788u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D78u, _value); } while (0);
    // 0x76178c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x76178cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x761790: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x761790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x761794: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x761794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x761798: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x761798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76179c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x76179cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7617a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7617a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7617a4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7617a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7617a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7617a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7617ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7617ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7617B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7617ACu;
        // 0x7617b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7617ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7617B4u;
    // 0x7617b4: 0x0  nop
    ctx->pc = 0x7617b4u;
    // NOP
}
