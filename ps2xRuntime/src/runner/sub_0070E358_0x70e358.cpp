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

// Function: sub_0070E358
// Address: 0x70e358 - 0x70e408
void sub_0070E358_0x70e358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E358_0x70e358");
#endif

    switch (ctx->pc) {
        case 0x70e384u: goto label_70e384;
        case 0x70e394u: goto label_70e394;
        case 0x70e3a4u: goto label_70e3a4;
        case 0x70e3c8u: goto label_70e3c8;
        case 0x70e3dcu: goto label_70e3dc;
        case 0x70e3e8u: goto label_70e3e8;
        default: break;
    }

    ctx->pc = 0x70e358u;

    // 0x70e358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e35c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e360: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e368: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e36c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e36cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e374: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e374u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e37c: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E37Cu;
    SET_GPR_U32(ctx, 31, 0x70E384u);
    ctx->pc = 0x70E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E37Cu;
    // 0x70e380: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E37Cu, 0x70E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E384u;
label_70e384:
    // 0x70e384: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e388: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e38c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E38Cu;
    SET_GPR_U32(ctx, 31, 0x70E394u);
    ctx->pc = 0x70E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E38Cu;
    // 0x70e390: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E38Cu, 0x70E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E394u;
label_70e394:
    // 0x70e394: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e394u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e398: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e39c: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E39Cu;
    SET_GPR_U32(ctx, 31, 0x70E3A4u);
    ctx->pc = 0x70E3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E39Cu;
    // 0x70e3a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E39Cu, 0x70E3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E3A4u;
label_70e3a4:
    // 0x70e3a4: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e3a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e3a8: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x70e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x70e3ac: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e3acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e3b0: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e3b0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e3b4: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e3b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e3bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e3c0: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E3C0u;
    SET_GPR_U32(ctx, 31, 0x70E3C8u);
    ctx->pc = 0x70E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E3C0u;
    // 0x70e3c4: 0xa203000d  sb          $v1, 0xD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E3C0u, 0x70E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E3C8u;
label_70e3c8:
    // 0x70e3c8: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e3c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e3cc: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x70e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x70e3d0: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e3d0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e3d4: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E3D4u;
    SET_GPR_U32(ctx, 31, 0x70E3DCu);
    ctx->pc = 0x70E3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E3D4u;
    // 0x70e3d8: 0xa203001d  sb          $v1, 0x1D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E3D4u, 0x70E3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E3DCu;
label_70e3dc:
    // 0x70e3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e3e0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E3E0u;
    SET_GPR_U32(ctx, 31, 0x70E3E8u);
    ctx->pc = 0x70E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E3E0u;
    // 0x70e3e4: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E3E0u, 0x70E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E3E8u;
label_70e3e8:
    // 0x70e3e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e3ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e3f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e3f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e3f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e3f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e3f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x70E3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E3FCu;
        // 0x70e400: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E404u;
    // 0x70e404: 0x0  nop
    ctx->pc = 0x70e404u;
    // NOP
}
