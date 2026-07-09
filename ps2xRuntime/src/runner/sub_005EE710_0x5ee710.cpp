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

// Function: sub_005EE710
// Address: 0x5ee710 - 0x5ee9a0
void sub_005EE710_0x5ee710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EE710_0x5ee710");
#endif

    switch (ctx->pc) {
        case 0x5ee770u: goto label_5ee770;
        case 0x5ee778u: goto label_5ee778;
        case 0x5ee78cu: goto label_5ee78c;
        case 0x5ee794u: goto label_5ee794;
        case 0x5ee7a0u: goto label_5ee7a0;
        case 0x5ee7f4u: goto label_5ee7f4;
        case 0x5ee7fcu: goto label_5ee7fc;
        case 0x5ee828u: goto label_5ee828;
        case 0x5ee834u: goto label_5ee834;
        case 0x5ee840u: goto label_5ee840;
        case 0x5ee850u: goto label_5ee850;
        case 0x5ee86cu: goto label_5ee86c;
        case 0x5ee87cu: goto label_5ee87c;
        case 0x5ee91cu: goto label_5ee91c;
        case 0x5ee930u: goto label_5ee930;
        default: break;
    }

    ctx->pc = 0x5ee710u;

    // 0x5ee710: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5ee710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5ee714: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5ee714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5ee718: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ee718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ee71c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ee71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ee720: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ee720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ee724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ee724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee728: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ee728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ee72c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ee72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee730: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ee730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ee734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ee734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ee738: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5ee738u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5ee73c: 0xc6210054  lwc1        $f1, 0x54($s1)
    ctx->pc = 0x5ee73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ee740: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ee740u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee744: 0x0  nop
    ctx->pc = 0x5ee744u;
    // NOP
    // 0x5ee748: 0x45000087  bc1f        . + 4 + (0x87 << 2)
    ctx->pc = 0x5EE748u;
    {
        const bool branch_taken_0x5ee748 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE748u;
        // 0x5ee74c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee748) {
            ctx->pc = 0x5EE968u;
            goto label_5ee968;
        }
    }
    ctx->pc = 0x5EE750u;
    // 0x5ee750: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x5ee750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x5ee754: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x5ee754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x5ee758: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5ee758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ee75c: 0x0  nop
    ctx->pc = 0x5ee75cu;
    // NOP
    // 0x5ee760: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5ee760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5ee764: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5EE764u;
    {
        const bool branch_taken_0x5ee764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE764u;
        // 0x5ee768: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee764) {
            ctx->pc = 0x5EE7E8u;
            goto label_5ee7e8;
        }
    }
    ctx->pc = 0x5EE76Cu;
    // 0x5ee76c: 0x0  nop
    ctx->pc = 0x5ee76cu;
    // NOP
label_5ee770:
    // 0x5ee770: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE770u;
    SET_GPR_U32(ctx, 31, 0x5EE778u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE770u, 0x5EE778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE778u;
label_5ee778:
    // 0x5ee778: 0x92250040  lbu         $a1, 0x40($s1)
    ctx->pc = 0x5ee778u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x5ee77c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ee780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee784: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EE784u;
    SET_GPR_U32(ctx, 31, 0x5EE78Cu);
    ctx->pc = 0x5EE788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE784u;
    // 0x5ee788: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EE784u, 0x5EE78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE78Cu;
label_5ee78c:
    // 0x5ee78c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE78Cu;
    SET_GPR_U32(ctx, 31, 0x5EE794u);
    ctx->pc = 0x5EE790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE78Cu;
    // 0x5ee790: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE78Cu, 0x5EE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE794u;
label_5ee794:
    // 0x5ee794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee798: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EE798u;
    SET_GPR_U32(ctx, 31, 0x5EE7A0u);
    ctx->pc = 0x5EE79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE798u;
    // 0x5ee79c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EE798u, 0x5EE7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE7A0u;
label_5ee7a0:
    // 0x5ee7a0: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x5ee7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x5ee7a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ee7a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee7a8: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x5ee7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x5ee7ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5ee7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5ee7b0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x5ee7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ee7b4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EE7B4u;
    {
        const bool branch_taken_0x5ee7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE7B4u;
        // 0x5ee7b8: 0xae230040  sw          $v1, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee7b4) {
            ctx->pc = 0x5EE7C0u;
            goto label_5ee7c0;
        }
    }
    ctx->pc = 0x5EE7BCu;
    // 0x5ee7bc: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x5ee7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_5ee7c0:
    // 0x5ee7c0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x5ee7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5ee7c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5ee7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5ee7c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ee7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ee7cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EE7CCu;
    {
        const bool branch_taken_0x5ee7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE7CCu;
        // 0x5ee7d0: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee7cc) {
            ctx->pc = 0x5EE7E8u;
            goto label_5ee7e8;
        }
    }
    ctx->pc = 0x5EE7D4u;
    // 0x5ee7d4: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x5ee7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x5ee7d8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5ee7d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ee7dc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5ee7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ee7e0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x5EE7E0u;
    {
        const bool branch_taken_0x5ee7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ee7e0) {
            ctx->pc = 0x5EE770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ee770;
        }
    }
    ctx->pc = 0x5EE7E8u;
label_5ee7e8:
    // 0x5ee7e8: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x5ee7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x5ee7ec: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5EE7ECu;
    SET_GPR_U32(ctx, 31, 0x5EE7F4u);
    ctx->pc = 0x5EE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE7ECu;
    // 0x5ee7f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5EE7ECu, 0x5EE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE7F4u;
label_5ee7f4:
    // 0x5ee7f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EE7F4u;
    SET_GPR_U32(ctx, 31, 0x5EE7FCu);
    ctx->pc = 0x5EE7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE7F4u;
    // 0x5ee7f8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EE7F4u, 0x5EE7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE7FCu;
label_5ee7fc:
    // 0x5ee7fc: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x5ee7fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x5ee800: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5ee800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ee804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ee804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee808: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ee808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ee80c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5ee80cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5ee810: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ee810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee814: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x5ee814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5ee818: 0x460ea382  mul.s       $f14, $f20, $f14
    ctx->pc = 0x5ee818u;
    ctx->f[14] = FPU_MUL_S(ctx->f[20], ctx->f[14]);
    // 0x5ee81c: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x5ee81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ee820: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EE820u;
    SET_GPR_U32(ctx, 31, 0x5EE828u);
    ctx->pc = 0x5EE824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE820u;
    // 0x5ee824: 0xc46c0000  lwc1        $f12, 0x0($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EE820u, 0x5EE828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE828u;
label_5ee828:
    // 0x5ee828: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5ee828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5ee82c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EE82Cu;
    SET_GPR_U32(ctx, 31, 0x5EE834u);
    ctx->pc = 0x5EE830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE82Cu;
    // 0x5ee830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EE82Cu, 0x5EE834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE834u;
label_5ee834:
    // 0x5ee834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ee834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee838: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EE838u;
    SET_GPR_U32(ctx, 31, 0x5EE840u);
    ctx->pc = 0x5EE83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE838u;
    // 0x5ee83c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EE838u, 0x5EE840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE840u;
label_5ee840:
    // 0x5ee840: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ee840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee848: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EE848u;
    SET_GPR_U32(ctx, 31, 0x5EE850u);
    ctx->pc = 0x5EE84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE848u;
    // 0x5ee84c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EE848u, 0x5EE850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE850u;
label_5ee850:
    // 0x5ee850: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x5ee850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5ee854: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee858: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ee858u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee85c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee860: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ee860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee864: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5EE864u;
    SET_GPR_U32(ctx, 31, 0x5EE86Cu);
    ctx->pc = 0x5EE868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE864u;
    // 0x5ee868: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5EE864u, 0x5EE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE86Cu;
label_5ee86c:
    // 0x5ee86c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ee86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee870: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ee870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee874: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EE874u;
    SET_GPR_U32(ctx, 31, 0x5EE87Cu);
    ctx->pc = 0x5EE878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE874u;
    // 0x5ee878: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EE874u, 0x5EE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE87Cu;
label_5ee87c:
    // 0x5ee87c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5ee87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ee880: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ee880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ee884: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ee884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ee888: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5ee888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5ee88c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5ee88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5ee890: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ee890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ee894: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5ee894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee898: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5ee898u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5ee89c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ee89cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ee8a0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5ee8a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5ee8a4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ee8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ee8a8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5ee8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ee8ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EE8ACu;
    {
        const bool branch_taken_0x5ee8ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5EE8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE8ACu;
        // 0x5ee8b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee8ac) {
            ctx->pc = 0x5EE8C8u;
            goto label_5ee8c8;
        }
    }
    ctx->pc = 0x5EE8B4u;
    // 0x5ee8b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ee8b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ee8b8: 0x0  nop
    ctx->pc = 0x5ee8b8u;
    // NOP
    // 0x5ee8bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ee8bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ee8c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EE8C0u;
    {
        const bool branch_taken_0x5ee8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee8c0) {
            ctx->pc = 0x5EE8E0u;
            goto label_5ee8e0;
        }
    }
    ctx->pc = 0x5EE8C8u;
label_5ee8c8:
    // 0x5ee8c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ee8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ee8cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5ee8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5ee8d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ee8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ee8d4: 0x0  nop
    ctx->pc = 0x5ee8d4u;
    // NOP
    // 0x5ee8d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ee8d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ee8dc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5ee8dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5ee8e0:
    // 0x5ee8e0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x5ee8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x5ee8e4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x5ee8e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x5ee8e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ee8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ee8ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5ee8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ee8f0: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x5ee8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ee8f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee8f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5ee8f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5ee8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee900: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ee900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee904: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ee904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ee908: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5ee908u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5ee90c: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x5ee90cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x5ee910: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ee910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ee914: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EE914u;
    SET_GPR_U32(ctx, 31, 0x5EE91Cu);
    ctx->pc = 0x5EE918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE914u;
    // 0x5ee918: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EE914u, 0x5EE91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE91Cu;
label_5ee91c:
    // 0x5ee91c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5ee91cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5ee920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ee920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee924: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ee924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ee928: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EE928u;
    SET_GPR_U32(ctx, 31, 0x5EE930u);
    ctx->pc = 0x5EE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EE928u;
    // 0x5ee92c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EE928u, 0x5EE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EE930u;
label_5ee930:
    // 0x5ee930: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x5ee930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x5ee934: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x5ee934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5ee938: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5EE938u;
    {
        const bool branch_taken_0x5ee938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ee938) {
            ctx->pc = 0x5EE93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE938u;
            // 0x5ee93c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE940u;
            goto label_5ee940;
        }
    }
    ctx->pc = 0x5EE940u;
label_5ee940:
    // 0x5ee940: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x5ee940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5ee944: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5ee944u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ee948: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x5ee948u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5ee94c: 0x1012  mflo        $v0
    ctx->pc = 0x5ee94cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ee950: 0xa6420ba2  sh          $v0, 0xBA2($s2)
    ctx->pc = 0x5ee950u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2978), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ee954: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x5ee954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x5ee958: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x5ee958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x5ee95c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ee95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ee960: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EE960u;
    {
        const bool branch_taken_0x5ee960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE960u;
        // 0x5ee964: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ee960) {
            ctx->pc = 0x5EE97Cu;
            goto label_5ee97c;
        }
    }
    ctx->pc = 0x5EE968u;
label_5ee968:
    // 0x5ee968: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ee968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ee96c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ee96cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ee970: 0x0  nop
    ctx->pc = 0x5ee970u;
    // NOP
    // 0x5ee974: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5ee974u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ee978: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x5ee978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
label_5ee97c:
    // 0x5ee97c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ee97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ee980: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ee980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ee984: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ee984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ee988: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ee988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ee98c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ee98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ee990: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5ee990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ee994: 0x3e00008  jr          $ra
    ctx->pc = 0x5EE994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EE994u;
        // 0x5ee998: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EE994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EE99Cu;
    // 0x5ee99c: 0x0  nop
    ctx->pc = 0x5ee99cu;
    // NOP
}
