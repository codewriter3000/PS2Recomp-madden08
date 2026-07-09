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

// Function: sub_005C60C8
// Address: 0x5c60c8 - 0x5c6158
void sub_005C60C8_0x5c60c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C60C8_0x5c60c8");
#endif

    switch (ctx->pc) {
        case 0x5c60f4u: goto label_5c60f4;
        case 0x5c6100u: goto label_5c6100;
        case 0x5c6114u: goto label_5c6114;
        case 0x5c6124u: goto label_5c6124;
        case 0x5c6138u: goto label_5c6138;
        case 0x5c6140u: goto label_5c6140;
        default: break;
    }

    ctx->pc = 0x5c60c8u;

    // 0x5c60c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c60c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c60cc: 0x3c086872  lui         $t0, 0x6872
    ctx->pc = 0x5c60ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26738 << 16));
    // 0x5c60d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c60d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c60d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c60d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c60d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c60d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c60dc: 0x35087465  ori         $t0, $t0, 0x7465
    ctx->pc = 0x5c60dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29797);
    // 0x5c60e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c60e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c60e4: 0x278598f8  addiu       $a1, $gp, -0x6708
    ctx->pc = 0x5c60e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940920));
    // 0x5c60e8: 0x24060104  addiu       $a2, $zero, 0x104
    ctx->pc = 0x5c60e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x5c60ec: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5C60ECu;
    SET_GPR_U32(ctx, 31, 0x5C60F4u);
    ctx->pc = 0x5C60F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C60ECu;
    // 0x5c60f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5C60ECu, 0x5C60F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C60F4u;
label_5c60f4:
    // 0x5c60f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c60f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c60f8: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5C60F8u;
    SET_GPR_U32(ctx, 31, 0x5C6100u);
    ctx->pc = 0x5C60FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C60F8u;
    // 0x5c60fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5C60F8u, 0x5C6100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6100u;
label_5c6100:
    // 0x5c6100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c6100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6104: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5c6104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6108: 0x260400f0  addiu       $a0, $s0, 0xF0
    ctx->pc = 0x5c6108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x5c610c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C610Cu;
    SET_GPR_U32(ctx, 31, 0x5C6114u);
    ctx->pc = 0x5C6110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C610Cu;
    // 0x5c6110: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C610Cu, 0x5C6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6114u;
label_5c6114:
    // 0x5c6114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c6114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c6118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c611c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C611Cu;
    SET_GPR_U32(ctx, 31, 0x5C6124u);
    ctx->pc = 0x5C6120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C611Cu;
    // 0x5c6120: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C611Cu, 0x5C6124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6124u;
label_5c6124:
    // 0x5c6124: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c6124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6128: 0xa2000103  sb          $zero, 0x103($s0)
    ctx->pc = 0x5c6128u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c612c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c612cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6130: 0xc206862  jal         func_81A188
    ctx->pc = 0x5C6130u;
    SET_GPR_U32(ctx, 31, 0x5C6138u);
    ctx->pc = 0x5C6134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6130u;
    // 0x5c6134: 0xa2020102  sb          $v0, 0x102($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 258), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5C6130u, 0x5C6138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6138u;
label_5c6138:
    // 0x5c6138: 0xc182a78  jal         func_60A9E0
    ctx->pc = 0x5C6138u;
    SET_GPR_U32(ctx, 31, 0x5C6140u);
    ctx->pc = 0x60A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A9E0u, 0x5C6138u, 0x5C6140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6140u;
label_5c6140:
    // 0x5c6140: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c6140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c6144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c614c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C614Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C614Cu;
        // 0x5c6150: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C614Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6154u;
    // 0x5c6154: 0x0  nop
    ctx->pc = 0x5c6154u;
    // NOP
}
