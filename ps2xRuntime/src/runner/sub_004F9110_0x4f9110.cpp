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

// Function: sub_004F9110
// Address: 0x4f9110 - 0x4f9328
void sub_004F9110_0x4f9110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F9110_0x4f9110");
#endif

    switch (ctx->pc) {
        case 0x4f913cu: goto label_4f913c;
        case 0x4f9154u: goto label_4f9154;
        case 0x4f9178u: goto label_4f9178;
        case 0x4f9180u: goto label_4f9180;
        case 0x4f91fcu: goto label_4f91fc;
        case 0x4f9240u: goto label_4f9240;
        case 0x4f924cu: goto label_4f924c;
        case 0x4f925cu: goto label_4f925c;
        default: break;
    }

    ctx->pc = 0x4f9110u;

    // 0x4f9110: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f9110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f9114: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4f9114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4f9118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f9118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f911c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4f911cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4f9120: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f9120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9124: 0x26040404  addiu       $a0, $s0, 0x404
    ctx->pc = 0x4f9124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    // 0x4f9128: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4f9128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4f912c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4f912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4f9130: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4f9130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4f9134: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4F9134u;
    SET_GPR_U32(ctx, 31, 0x4F913Cu);
    ctx->pc = 0x4F9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9134u;
    // 0x4f9138: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4F9134u, 0x4F913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F913Cu;
label_4f913c:
    // 0x4f913c: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x4F913Cu;
    {
        const bool branch_taken_0x4f913c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F913Cu;
        // 0x4f9140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f913c) {
            ctx->pc = 0x4F9304u;
            goto label_4f9304;
        }
    }
    ctx->pc = 0x4F9144u;
    // 0x4f9144: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f9144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9148: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x4f9148u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f914c: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x4F914Cu;
    SET_GPR_U32(ctx, 31, 0x4F9154u);
    ctx->pc = 0x4F9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F914Cu;
    // 0x4f9150: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x4F914Cu, 0x4F9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9154u;
label_4f9154:
    // 0x4f9154: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4F9154u;
    {
        const bool branch_taken_0x4f9154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9154u;
        // 0x4f9158: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9154) {
            ctx->pc = 0x4F9308u;
            goto label_4f9308;
        }
    }
    ctx->pc = 0x4F915Cu;
    // 0x4f915c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x4f915cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f9160: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4f9160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f9164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4f9168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f916c: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4f916cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4f9170: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F9170u;
    SET_GPR_U32(ctx, 31, 0x4F9178u);
    ctx->pc = 0x4F9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9170u;
    // 0x4f9174: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F9170u, 0x4F9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9178u;
label_4f9178:
    // 0x4f9178: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F9178u;
    SET_GPR_U32(ctx, 31, 0x4F9180u);
    ctx->pc = 0x4F917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9178u;
    // 0x4f917c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F9178u, 0x4F9180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9180u;
label_4f9180:
    // 0x4f9180: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f9180u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f9184: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x4f9184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x4f9188: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f9188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f918c: 0x0  nop
    ctx->pc = 0x4f918cu;
    // NOP
    // 0x4f9190: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f9190u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9194: 0x0  nop
    ctx->pc = 0x4f9194u;
    // NOP
    // 0x4f9198: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x4F9198u;
    {
        const bool branch_taken_0x4f9198 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9198u;
        // 0x4f919c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9198) {
            ctx->pc = 0x4F9304u;
            goto label_4f9304;
        }
    }
    ctx->pc = 0x4F91A0u;
    // 0x4f91a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4f91a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f91a4: 0x8c820400  lw          $v0, 0x400($a0)
    ctx->pc = 0x4f91a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1024)));
    // 0x4f91a8: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F91A8u;
    {
        const bool branch_taken_0x4f91a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F91A8u;
        // 0x4f91ac: 0x248201b0  addiu       $v0, $a0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f91a8) {
            ctx->pc = 0x4F91F4u;
            goto label_4f91f4;
        }
    }
    ctx->pc = 0x4F91B0u;
    // 0x4f91b0: 0xc48201b0  lwc1        $f2, 0x1B0($a0)
    ctx->pc = 0x4f91b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f91b4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4f91b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4f91b8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f91b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f91bc: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x4f91bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f91c0: 0xc4430004  lwc1        $f3, 0x4($v0)
    ctx->pc = 0x4f91c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f91c4: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x4f91c4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4f91c8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x4f91c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f91cc: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x4f91ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4f91d0: 0xc48001d8  lwc1        $f0, 0x1D8($a0)
    ctx->pc = 0x4f91d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f91d4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f91d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f91d8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4f91d8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4f91dc: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x4f91dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f91e0: 0xc48001dc  lwc1        $f0, 0x1DC($a0)
    ctx->pc = 0x4f91e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f91e4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f91e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f91e8: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x4f91e8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4f91ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F91ECu;
    {
        const bool branch_taken_0x4f91ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F91F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F91ECu;
        // 0x4f91f0: 0xe7a30004  swc1        $f3, 0x4($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f91ec) {
            ctx->pc = 0x4F9230u;
            goto label_4f9230;
        }
    }
    ctx->pc = 0x4F91F4u;
label_4f91f4:
    // 0x4f91f4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4F91F4u;
    SET_GPR_U32(ctx, 31, 0x4F91FCu);
    ctx->pc = 0x4F91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F91F4u;
    // 0x4f91f8: 0x24840404  addiu       $a0, $a0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4F91F4u, 0x4F91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F91FCu;
label_4f91fc:
    // 0x4f91fc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x4f91fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f9200: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x4f9200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9204: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4f9204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9208: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f9208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f920c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f920cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f9210: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f9210u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f9214: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f9214u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f9218: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4f9218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f921c: 0xc46101b4  lwc1        $f1, 0x1B4($v1)
    ctx->pc = 0x4f921cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9220: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x4f9220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9224: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4f9224u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4f9228: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f9228u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f922c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4f922cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4f9230:
    // 0x4f9230: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f9230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9234: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f9234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9238: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F9238u;
    SET_GPR_U32(ctx, 31, 0x4F9240u);
    ctx->pc = 0x4F923Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9238u;
    // 0x4f923c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F9238u, 0x4F9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9240u;
label_4f9240:
    // 0x4f9240: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f9240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f9244: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F9244u;
    SET_GPR_U32(ctx, 31, 0x4F924Cu);
    ctx->pc = 0x4F9248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9244u;
    // 0x4f9248: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F9244u, 0x4F924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F924Cu;
label_4f924c:
    // 0x4f924c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f924cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9250: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x4f9250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9254: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F9254u;
    SET_GPR_U32(ctx, 31, 0x4F925Cu);
    ctx->pc = 0x4F9258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9254u;
    // 0x4f9258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F9254u, 0x4F925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F925Cu;
label_4f925c:
    // 0x4f925c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4f925cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4f9260: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4f9260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4f9264: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f9264u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f9268: 0x54600027  bnel        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x4F9268u;
    {
        const bool branch_taken_0x4f9268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9268) {
            ctx->pc = 0x4F926Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9268u;
            // 0x4f926c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9308u;
            goto label_4f9308;
        }
    }
    ctx->pc = 0x4F9270u;
    // 0x4f9270: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4f9270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9274: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f9274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f9278: 0x3c013ee3  lui         $at, 0x3EE3
    ctx->pc = 0x4f9278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16099 << 16));
    // 0x4f927c: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x4f927cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x4f9280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f9280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9284: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f9284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f9288: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4f9288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f928c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4f928cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4f9290: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x4f9290u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4f9294: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4f9294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4f9298: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4f9298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f929c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F929Cu;
    {
        const bool branch_taken_0x4f929c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F92A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F929Cu;
        // 0x4f92a0: 0x4600a082  mul.s       $f2, $f20, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f929c) {
            ctx->pc = 0x4F92C4u;
            goto label_4f92c4;
        }
    }
    ctx->pc = 0x4F92A4u;
    // 0x4f92a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f92a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f92a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f92a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f92ac: 0x3c014a55  lui         $at, 0x4A55
    ctx->pc = 0x4f92acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19029 << 16));
    // 0x4f92b0: 0x34215554  ori         $at, $at, 0x5554
    ctx->pc = 0x4f92b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21844);
    // 0x4f92b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f92b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f92b8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f92b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f92bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F92BCu;
    {
        const bool branch_taken_0x4f92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F92BCu;
        // 0x4f92c0: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f92bc) {
            ctx->pc = 0x4F92E4u;
            goto label_4f92e4;
        }
    }
    ctx->pc = 0x4F92C4u;
label_4f92c4:
    // 0x4f92c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f92c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f92c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f92c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f92cc: 0x3c014a55  lui         $at, 0x4A55
    ctx->pc = 0x4f92ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19029 << 16));
    // 0x4f92d0: 0x34215554  ori         $at, $at, 0x5554
    ctx->pc = 0x4f92d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21844);
    // 0x4f92d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f92d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f92d8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f92d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f92dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f92dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f92e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4f92e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_4f92e4:
    // 0x4f92e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f92e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f92e8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4f92e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4f92ec: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4f92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4f92f0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4f92f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4f92f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f92f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f92f8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4f92f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4f92fc: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x4f92fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x4f9300: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x4f9300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_4f9304:
    // 0x4f9304: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4f9304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4f9308:
    // 0x4f9308: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4f9308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f930c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4f930cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f9310: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4f9310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f9314: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4f9314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f9318: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4f9318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f931c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F931Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F931Cu;
        // 0x4f9320: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F931Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F9324u;
    // 0x4f9324: 0x0  nop
    ctx->pc = 0x4f9324u;
    // NOP
}
