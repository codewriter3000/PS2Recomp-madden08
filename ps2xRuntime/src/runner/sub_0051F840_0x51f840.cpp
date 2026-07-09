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

// Function: sub_0051F840
// Address: 0x51f840 - 0x51fa40
void sub_0051F840_0x51f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051F840_0x51f840");
#endif

    switch (ctx->pc) {
        case 0x51f8b4u: goto label_51f8b4;
        case 0x51f8c4u: goto label_51f8c4;
        case 0x51f8e0u: goto label_51f8e0;
        case 0x51f920u: goto label_51f920;
        case 0x51f97cu: goto label_51f97c;
        case 0x51f98cu: goto label_51f98c;
        case 0x51f9c0u: goto label_51f9c0;
        case 0x51fa18u: goto label_51fa18;
        case 0x51fa28u: goto label_51fa28;
        default: break;
    }

    ctx->pc = 0x51f840u;

    // 0x51f840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51f844: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x51f844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x51f848: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51f848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51f84c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51f84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51f850: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51f850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f854: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x51f854u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x51f858: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51f858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f85c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51f85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51f860: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x51f860u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x51f864: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51F864u;
    {
        const bool branch_taken_0x51f864 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x51F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F864u;
        // 0x51f868: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f864) {
            ctx->pc = 0x51F894u;
            goto label_51f894;
        }
    }
    ctx->pc = 0x51F86Cu;
    // 0x51f86c: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x51f86cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x51f870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51F870u;
    {
        const bool branch_taken_0x51f870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F870u;
        // 0x51f874: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f870) {
            ctx->pc = 0x51F888u;
            goto label_51f888;
        }
    }
    ctx->pc = 0x51F878u;
    // 0x51f878: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51F878u;
    {
        const bool branch_taken_0x51f878 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x51f878) {
            ctx->pc = 0x51F894u;
            goto label_51f894;
        }
    }
    ctx->pc = 0x51F880u;
    // 0x51f880: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x51F880u;
    {
        const bool branch_taken_0x51f880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51f880) {
            ctx->pc = 0x51F8A8u;
            goto label_51f8a8;
        }
    }
    ctx->pc = 0x51F888u;
label_51f888:
    // 0x51f888: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x51f888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51f88c: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51F88Cu;
    {
        const bool branch_taken_0x51f88c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x51f88c) {
            ctx->pc = 0x51F8A8u;
            goto label_51f8a8;
        }
    }
    ctx->pc = 0x51F894u;
label_51f894:
    // 0x51f894: 0x3c013b51  lui         $at, 0x3B51
    ctx->pc = 0x51f894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15185 << 16));
    // 0x51f898: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x51f898u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x51f89c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51f89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51f8a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51F8A0u;
    {
        const bool branch_taken_0x51f8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51f8a0) {
            ctx->pc = 0x51F8ACu;
            goto label_51f8ac;
        }
    }
    ctx->pc = 0x51F8A8u;
label_51f8a8:
    // 0x51f8a8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51f8a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_51f8ac:
    // 0x51f8ac: 0xc184cfc  jal         func_6133F0
    ctx->pc = 0x51F8ACu;
    SET_GPR_U32(ctx, 31, 0x51F8B4u);
    ctx->pc = 0x51F8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F8ACu;
    // 0x51f8b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6133F0u, 0x51F8ACu, 0x51F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F8B4u;
label_51f8b4:
    // 0x51f8b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51f8b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51f8b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f8bc: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51F8BCu;
    SET_GPR_U32(ctx, 31, 0x51F8C4u);
    ctx->pc = 0x51F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F8BCu;
    // 0x51f8c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51F8BCu, 0x51F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F8C4u;
label_51f8c4:
    // 0x51f8c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51f8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51f8c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f8c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f8cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f8d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51f8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f8d4: 0x460cab02  mul.s       $f12, $f21, $f12
    ctx->pc = 0x51f8d4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    // 0x51f8d8: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51F8D8u;
    SET_GPR_U32(ctx, 31, 0x51F8E0u);
    ctx->pc = 0x51F8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F8D8u;
    // 0x51f8dc: 0x460cab02  mul.s       $f12, $f21, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51F8D8u, 0x51F8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F8E0u;
label_51f8e0:
    // 0x51f8e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51f8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51f8e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51f8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51f8e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51f8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51f8ec: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x51f8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51f8f0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x51f8f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51f8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x51F8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F8F4u;
        // 0x51f8f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F8FCu;
    // 0x51f8fc: 0x0  nop
    ctx->pc = 0x51f8fcu;
    // NOP
    // 0x51f900: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51f904: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51f904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51f908: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x51f908u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51f90c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51f90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f910: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51f910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x51f914: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51f914u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51f918: 0xc184cfc  jal         func_6133F0
    ctx->pc = 0x51F918u;
    SET_GPR_U32(ctx, 31, 0x51F920u);
    ctx->pc = 0x51F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F918u;
    // 0x51f91c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6133F0u, 0x51F918u, 0x51F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F920u;
label_51f920:
    // 0x51f920: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51f920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f924: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51f924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51f928: 0x0  nop
    ctx->pc = 0x51f928u;
    // NOP
    // 0x51f92c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51f92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f930: 0x0  nop
    ctx->pc = 0x51f930u;
    // NOP
    // 0x51f934: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x51F934u;
    {
        const bool branch_taken_0x51f934 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F934u;
        // 0x51f938: 0xc7808d28  lwc1        $f0, -0x72D8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f934) {
            ctx->pc = 0x51F940u;
            goto label_51f940;
        }
    }
    ctx->pc = 0x51F93Cu;
    // 0x51f93c: 0xc7808d2c  lwc1        $f0, -0x72D4($gp)
    ctx->pc = 0x51f93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_51f940:
    // 0x51f940: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x51f940u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x51f944: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51f944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51f948: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x51f948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x51f94c: 0x34216ad9  ori         $at, $at, 0x6AD9
    ctx->pc = 0x51f94cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27353);
    // 0x51f950: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f958: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x51f958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51f95c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x51f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51f960: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x51f960u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x51f964: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x51f964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f968: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x51f968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f96c: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x51f96cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51f970: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x51f970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51f974: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51F974u;
    SET_GPR_U32(ctx, 31, 0x51F97Cu);
    ctx->pc = 0x51F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F974u;
    // 0x51f978: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51F974u, 0x51F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F97Cu;
label_51f97c:
    // 0x51f97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f980: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f984: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51F984u;
    SET_GPR_U32(ctx, 31, 0x51F98Cu);
    ctx->pc = 0x51F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F984u;
    // 0x51f988: 0x2486000c  addiu       $a2, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51F984u, 0x51F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F98Cu;
label_51f98c:
    // 0x51f98c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51f98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51f990: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51f990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51f994: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x51f994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51f998: 0x3e00008  jr          $ra
    ctx->pc = 0x51F998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F998u;
        // 0x51f99c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F9A0u;
    // 0x51f9a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51f9a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51f9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51f9a8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x51f9a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51f9ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51f9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f9b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51f9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x51f9b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51f9b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51f9b8: 0xc184cfc  jal         func_6133F0
    ctx->pc = 0x51F9B8u;
    SET_GPR_U32(ctx, 31, 0x51F9C0u);
    ctx->pc = 0x51F9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F9B8u;
    // 0x51f9bc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6133F0u, 0x51F9B8u, 0x51F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F9C0u;
label_51f9c0:
    // 0x51f9c0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51f9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f9c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51f9c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51f9c8: 0x0  nop
    ctx->pc = 0x51f9c8u;
    // NOP
    // 0x51f9cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51f9ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f9d0: 0x0  nop
    ctx->pc = 0x51f9d0u;
    // NOP
    // 0x51f9d4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x51F9D4u;
    {
        const bool branch_taken_0x51f9d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F9D4u;
        // 0x51f9d8: 0xc7808d28  lwc1        $f0, -0x72D8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f9d4) {
            ctx->pc = 0x51F9E4u;
            goto label_51f9e4;
        }
    }
    ctx->pc = 0x51F9DCu;
    // 0x51f9dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x51f9dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x51f9e0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51f9e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_51f9e4:
    // 0x51f9e4: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x51f9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x51f9e8: 0x34216ad9  ori         $at, $at, 0x6AD9
    ctx->pc = 0x51f9e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27353);
    // 0x51f9ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f9ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f9f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51f9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f9f4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x51f9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51f9f8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x51f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51f9fc: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x51f9fcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x51fa00: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x51fa00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51fa04: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x51fa04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fa08: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x51fa08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51fa0c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x51fa0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51fa10: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51FA10u;
    SET_GPR_U32(ctx, 31, 0x51FA18u);
    ctx->pc = 0x51FA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FA10u;
    // 0x51fa14: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51FA10u, 0x51FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FA18u;
label_51fa18:
    // 0x51fa18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51fa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fa1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51fa1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fa20: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51FA20u;
    SET_GPR_U32(ctx, 31, 0x51FA28u);
    ctx->pc = 0x51FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FA20u;
    // 0x51fa24: 0x2486000c  addiu       $a2, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51FA20u, 0x51FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FA28u;
label_51fa28:
    // 0x51fa28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51fa28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51fa2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51fa2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51fa30: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x51fa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51fa34: 0x3e00008  jr          $ra
    ctx->pc = 0x51FA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FA34u;
        // 0x51fa38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51FA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51FA3Cu;
    // 0x51fa3c: 0x0  nop
    ctx->pc = 0x51fa3cu;
    // NOP
}
