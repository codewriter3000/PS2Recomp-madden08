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

// Function: FUN_0059a860
// Address: 0x59a860 - 0x59a990
void FUN_0059a860_0x59a860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059a860_0x59a860");
#endif

    switch (ctx->pc) {
        case 0x59a894u: goto label_59a894;
        case 0x59a8a0u: goto label_59a8a0;
        case 0x59a8b4u: goto label_59a8b4;
        case 0x59a8ccu: goto label_59a8cc;
        default: break;
    }

    ctx->pc = 0x59a860u;

    // 0x59a860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59a860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59a864: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59a864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59a868: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59a868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59a86c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59a86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a870: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59a870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59a874: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59a874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59a878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59a878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59a87c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x59a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59a880: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x59a880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x59a884: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x59A884u;
    {
        const bool branch_taken_0x59a884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A884u;
        // 0x59a888: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a884) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A88Cu;
    // 0x59a88c: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x59A88Cu;
    SET_GPR_U32(ctx, 31, 0x59A894u);
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x59A88Cu, 0x59A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A894u;
label_59a894:
    // 0x59a894: 0x8c520040  lw          $s2, 0x40($v0)
    ctx->pc = 0x59a894u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x59a898: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x59A898u;
    SET_GPR_U32(ctx, 31, 0x59A8A0u);
    ctx->pc = 0x59A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A898u;
    // 0x59a89c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x59A898u, 0x59A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A8A0u;
label_59a8a0:
    // 0x59a8a0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x59a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x59a8a4: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x59A8A4u;
    {
        const bool branch_taken_0x59a8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x59a8a4) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A8ACu;
    // 0x59a8ac: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59A8ACu;
    SET_GPR_U32(ctx, 31, 0x59A8B4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59A8ACu, 0x59A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A8B4u;
label_59a8b4:
    // 0x59a8b4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59a8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59a8b8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x59a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x59a8bc: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x59A8BCu;
    {
        const bool branch_taken_0x59a8bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A8BCu;
        // 0x59a8c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a8bc) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A8C4u;
    // 0x59a8c4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x59A8C4u;
    SET_GPR_U32(ctx, 31, 0x59A8CCu);
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x59A8C4u, 0x59A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A8CCu;
label_59a8cc:
    // 0x59a8cc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x59A8CCu;
    {
        const bool branch_taken_0x59a8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A8CCu;
        // 0x59a8d0: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a8cc) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A8D4u;
    // 0x59a8d4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x59A8D4u;
    {
        const bool branch_taken_0x59a8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A8D4u;
        // 0x59a8d8: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a8d4) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A8DCu;
    // 0x59a8dc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x59A8DCu;
    {
        const bool branch_taken_0x59a8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59a8dc) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A8E4u;
    // 0x59a8e4: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x59a8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x59a8e8: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x59a8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x59a8ec: 0x46002005  abs.s       $f0, $f4
    ctx->pc = 0x59a8ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[4]);
    // 0x59a8f0: 0x3c01c003  lui         $at, 0xC003
    ctx->pc = 0x59a8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49155 << 16));
    // 0x59a8f4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59a8f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59a8f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59a8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59a8fc: 0x46001885  abs.s       $f2, $f3
    ctx->pc = 0x59a8fcu;
    ctx->f[2] = FPU_ABS_S(ctx->f[3]);
    // 0x59a900: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x59a900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x59a904: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x59a904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a908: 0x0  nop
    ctx->pc = 0x59a908u;
    // NOP
    // 0x59a90c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x59A90Cu;
    {
        const bool branch_taken_0x59a90c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a90c) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A914u;
    // 0x59a914: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59a914u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59a918: 0x0  nop
    ctx->pc = 0x59a918u;
    // NOP
    // 0x59a91c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x59a91cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a920: 0x0  nop
    ctx->pc = 0x59a920u;
    // NOP
    // 0x59a924: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x59A924u;
    {
        const bool branch_taken_0x59a924 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a924) {
            ctx->pc = 0x59A93Cu;
            goto label_59a93c;
        }
    }
    ctx->pc = 0x59A92Cu;
    // 0x59a92c: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x59a92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a930: 0x0  nop
    ctx->pc = 0x59a930u;
    // NOP
    // 0x59a934: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x59A934u;
    {
        const bool branch_taken_0x59a934 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a934) {
            ctx->pc = 0x59A938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A934u;
            // 0x59a938: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A93Cu;
label_59a93c:
    // 0x59a93c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x59a93cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a940: 0x0  nop
    ctx->pc = 0x59a940u;
    // NOP
    // 0x59a944: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x59A944u;
    {
        const bool branch_taken_0x59a944 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a944) {
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A94Cu;
    // 0x59a94c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x59a94cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a950: 0x0  nop
    ctx->pc = 0x59a950u;
    // NOP
    // 0x59a954: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x59A954u;
    {
        const bool branch_taken_0x59a954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a954) {
            ctx->pc = 0x59A958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A954u;
            // 0x59a958: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A95Cu;
            goto label_59a95c;
        }
    }
    ctx->pc = 0x59A95Cu;
label_59a95c:
    // 0x59a95c: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x59A95Cu;
    {
        const bool branch_taken_0x59a95c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A95Cu;
        // 0x59a960: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a95c) {
            ctx->pc = 0x59A974u;
            goto label_59a974;
        }
    }
    ctx->pc = 0x59A964u;
    // 0x59a964: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x59a964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59a968: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x59a968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x59a96c: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x59a96cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x59a970: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x59a970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_59a974:
    // 0x59a974: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59a974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59a978: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59a978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59a97c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59a97cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59a980: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59a980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59a984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59a984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59a988: 0x3e00008  jr          $ra
    ctx->pc = 0x59A988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A988u;
        // 0x59a98c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A990u;
}
