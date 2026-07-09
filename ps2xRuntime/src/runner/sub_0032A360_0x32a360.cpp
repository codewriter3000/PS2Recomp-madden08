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

// Function: sub_0032A360
// Address: 0x32a360 - 0x32a3e8
void sub_0032A360_0x32a360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A360_0x32a360");
#endif

    switch (ctx->pc) {
        case 0x32a37cu: goto label_32a37c;
        case 0x32a38cu: goto label_32a38c;
        case 0x32a3a4u: goto label_32a3a4;
        default: break;
    }

    ctx->pc = 0x32a360u;

    // 0x32a360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32a364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32a368: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a36c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32a36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32a370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32a374: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x32A374u;
    SET_GPR_U32(ctx, 31, 0x32A37Cu);
    ctx->pc = 0x32A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A374u;
    // 0x32a378: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x32A374u, 0x32A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A37Cu;
label_32a37c:
    // 0x32a37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32a37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a380: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x32a380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x32a384: 0xc0ca318  jal         func_328C60
    ctx->pc = 0x32A384u;
    SET_GPR_U32(ctx, 31, 0x32A38Cu);
    ctx->pc = 0x32A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A384u;
    // 0x32a388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x32A384u, 0x32A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A38Cu;
label_32a38c:
    // 0x32a38c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32a390: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a394: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x32a394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
    // 0x32a398: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x32a398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32a39c: 0xc0c447a  jal         func_3111E8
    ctx->pc = 0x32A39Cu;
    SET_GPR_U32(ctx, 31, 0x32A3A4u);
    ctx->pc = 0x32A3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A39Cu;
    // 0x32a3a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x32A39Cu, 0x32A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A3A4u;
label_32a3a4:
    // 0x32a3a4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x32a3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x32a3a8: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x32a3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x32a3ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32a3b0: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x32a3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x32a3b4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x32a3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x32a3b8: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x32a3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x32a3bc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x32a3c0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x32a3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x32a3c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32a3c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a3c8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x32a3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x32a3cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a3d0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x32a3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x32a3d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32a3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x32A3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A3DCu;
        // 0x32a3e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A3E4u;
    // 0x32a3e4: 0x0  nop
    ctx->pc = 0x32a3e4u;
    // NOP
}
