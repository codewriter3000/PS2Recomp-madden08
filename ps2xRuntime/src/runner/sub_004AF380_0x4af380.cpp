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

// Function: sub_004AF380
// Address: 0x4af380 - 0x4af420
void sub_004AF380_0x4af380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AF380_0x4af380");
#endif

    switch (ctx->pc) {
        case 0x4af3b8u: goto label_4af3b8;
        case 0x4af3ccu: goto label_4af3cc;
        case 0x4af3ecu: goto label_4af3ec;
        case 0x4af400u: goto label_4af400;
        default: break;
    }

    ctx->pc = 0x4af380u;

    // 0x4af380: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4af380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4af384: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4af384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4af388: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4af388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4af38c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4af38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af390: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4af390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4af394: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4af394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af398: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4af398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4af39c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4af39cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4af3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4af3a4: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x4af3a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4af3a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4af3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4af3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4af3b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AF3B0u;
    SET_GPR_U32(ctx, 31, 0x4AF3B8u);
    ctx->pc = 0x4AF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF3B0u;
    // 0x4af3b4: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AF3B0u, 0x4AF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF3B8u;
label_4af3b8:
    // 0x4af3b8: 0x9223002c  lbu         $v1, 0x2C($s1)
    ctx->pc = 0x4af3b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4af3bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4af3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4af3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3c4: 0xc14e206  jal         func_538818
    ctx->pc = 0x4AF3C4u;
    SET_GPR_U32(ctx, 31, 0x4AF3CCu);
    ctx->pc = 0x4AF3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF3C4u;
    // 0x4af3c8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4AF3C4u, 0x4AF3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF3CCu;
label_4af3cc:
    // 0x4af3cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4af3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4af3d0: 0x8e430328  lw          $v1, 0x328($s2)
    ctx->pc = 0x4af3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4af3d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4af3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4af3d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4af3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3dc: 0x94450006  lhu         $a1, 0x6($v0)
    ctx->pc = 0x4af3dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4af3e0: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4af3e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4af3e4: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4AF3E4u;
    SET_GPR_U32(ctx, 31, 0x4AF3ECu);
    ctx->pc = 0x4AF3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF3E4u;
    // 0x4af3e8: 0x30a57fff  andi        $a1, $a1, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4AF3E4u, 0x4AF3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF3ECu;
label_4af3ec:
    // 0x4af3ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4af3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4af3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4af3f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af3f8: 0xc12bcb4  jal         func_4AF2D0
    ctx->pc = 0x4AF3F8u;
    SET_GPR_U32(ctx, 31, 0x4AF400u);
    ctx->pc = 0x4AF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF3F8u;
    // 0x4af3fc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF2D0u, 0x4AF3F8u, 0x4AF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF400u;
label_4af400:
    // 0x4af400: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4af400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4af404: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4af404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4af408: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4af408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af40c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4af40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4af410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af414: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF414u;
        // 0x4af418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF41Cu;
    // 0x4af41c: 0x0  nop
    ctx->pc = 0x4af41cu;
    // NOP
}
