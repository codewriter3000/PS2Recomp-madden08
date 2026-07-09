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

// Function: FUN_005c37d8
// Address: 0x5c37d8 - 0x5c38e8
void FUN_005c37d8_0x5c37d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c37d8_0x5c37d8");
#endif

    switch (ctx->pc) {
        case 0x5c3804u: goto label_5c3804;
        case 0x5c380cu: goto label_5c380c;
        case 0x5c3814u: goto label_5c3814;
        case 0x5c3840u: goto label_5c3840;
        case 0x5c3850u: goto label_5c3850;
        case 0x5c3874u: goto label_5c3874;
        case 0x5c3880u: goto label_5c3880;
        default: break;
    }

    ctx->pc = 0x5c37d8u;

    // 0x5c37d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c37d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c37dc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c37dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c37e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c37e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c37e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5c37e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c37e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c37e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c37ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c37ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c37f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c37f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c37f4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c37f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c37f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c37f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c37fc: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5C37FCu;
    SET_GPR_U32(ctx, 31, 0x5C3804u);
    ctx->pc = 0x5C3800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C37FCu;
    // 0x5c3800: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5C37FCu, 0x5C3804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3804u;
label_5c3804:
    // 0x5c3804: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5C3804u;
    SET_GPR_U32(ctx, 31, 0x5C380Cu);
    ctx->pc = 0x5C3808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3804u;
    // 0x5c3808: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5C3804u, 0x5C380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C380Cu;
label_5c380c:
    // 0x5c380c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C380Cu;
    SET_GPR_U32(ctx, 31, 0x5C3814u);
    ctx->pc = 0x5C3810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C380Cu;
    // 0x5c3810: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C380Cu, 0x5C3814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3814u;
label_5c3814:
    // 0x5c3814: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C3814u;
    {
        const bool branch_taken_0x5c3814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c3814) {
            ctx->pc = 0x5C3838u;
            goto label_5c3838;
        }
    }
    ctx->pc = 0x5C381Cu;
    // 0x5c381c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5c381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5c3820: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5c3820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5c3824: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C3824u;
    {
        const bool branch_taken_0x5c3824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c3824) {
            ctx->pc = 0x5C3838u;
            goto label_5c3838;
        }
    }
    ctx->pc = 0x5C382Cu;
    // 0x5c382c: 0x8242001a  lb          $v0, 0x1A($s2)
    ctx->pc = 0x5c382cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x5c3830: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x5c3830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x5c3834: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x5c3834u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5c3838:
    // 0x5c3838: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5C3838u;
    SET_GPR_U32(ctx, 31, 0x5C3840u);
    ctx->pc = 0x5C383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3838u;
    // 0x5c383c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5C3838u, 0x5C3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3840u;
label_5c3840:
    // 0x5c3840: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x5c3840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x5c3844: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x5c3844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c3848: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5C3848u;
    SET_GPR_U32(ctx, 31, 0x5C3850u);
    ctx->pc = 0x5C384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3848u;
    // 0x5c384c: 0x282880a  movz        $s1, $s4, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5C3848u, 0x5C3850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3850u;
label_5c3850:
    // 0x5c3850: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5c3850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3854: 0x16700008  bne         $s3, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C3854u;
    {
        const bool branch_taken_0x5c3854 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3854u;
        // 0x5c3858: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3854) {
            ctx->pc = 0x5C3878u;
            goto label_5c3878;
        }
    }
    ctx->pc = 0x5C385Cu;
    // 0x5c385c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5c385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5c3860: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5c3860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5c3864: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C3864u;
    {
        const bool branch_taken_0x5c3864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c3864) {
            ctx->pc = 0x5C3878u;
            goto label_5c3878;
        }
    }
    ctx->pc = 0x5C386Cu;
    // 0x5c386c: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x5C386Cu;
    SET_GPR_U32(ctx, 31, 0x5C3874u);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x5C386Cu, 0x5C3874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3874u;
label_5c3874:
    // 0x5c3874: 0x282880a  movz        $s1, $s4, $v0
    ctx->pc = 0x5c3874u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
label_5c3878:
    // 0x5c3878: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5C3878u;
    SET_GPR_U32(ctx, 31, 0x5C3880u);
    ctx->pc = 0x5C387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3878u;
    // 0x5c387c: 0x213880a  movz        $s1, $s0, $s3 (Delay Slot)
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5C3878u, 0x5C3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3880u;
label_5c3880:
    // 0x5c3880: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C3880u;
    {
        const bool branch_taken_0x5c3880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c3880) {
            ctx->pc = 0x5C3894u;
            goto label_5c3894;
        }
    }
    ctx->pc = 0x5C3888u;
    // 0x5c3888: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5c3888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5c388c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5c388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5c3890: 0x202880b  movn        $s1, $s0, $v0
    ctx->pc = 0x5c3890u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_5c3894:
    // 0x5c3894: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x5C3894u;
    {
        const bool branch_taken_0x5c3894 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3894u;
        // 0x5c3898: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3894) {
            ctx->pc = 0x5C38C4u;
            goto label_5c38c4;
        }
    }
    ctx->pc = 0x5C389Cu;
    // 0x5c389c: 0xc6a001b0  lwc1        $f0, 0x1B0($s5)
    ctx->pc = 0x5c389cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c38a0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5c38a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5c38a4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5c38a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5c38a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c38a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c38ac: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c38acu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c38b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c38b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c38b4: 0x0  nop
    ctx->pc = 0x5c38b4u;
    // NOP
    // 0x5c38b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C38B8u;
    {
        const bool branch_taken_0x5c38b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c38b8) {
            ctx->pc = 0x5C38BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C38B8u;
            // 0x5c38bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C38C0u;
            goto label_5c38c0;
        }
    }
    ctx->pc = 0x5C38C0u;
label_5c38c0:
    // 0x5c38c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c38c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5c38c4:
    // 0x5c38c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c38c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c38c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c38c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c38cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c38ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c38d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c38d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c38d4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c38d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c38d8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c38d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c38dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c38dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c38e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C38E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C38E0u;
        // 0x5c38e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C38E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C38E8u;
}
