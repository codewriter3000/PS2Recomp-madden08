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

// Function: sub_00563488
// Address: 0x563488 - 0x563580
void sub_00563488_0x563488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00563488_0x563488");
#endif

    switch (ctx->pc) {
        case 0x5634a4u: goto label_5634a4;
        case 0x5634d0u: goto label_5634d0;
        case 0x563560u: goto label_563560;
        default: break;
    }

    ctx->pc = 0x563488u;

    // 0x563488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x563488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x56348c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56348cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563490: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x563490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x563494: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x563494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563498: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x563498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x56349c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x56349Cu;
    SET_GPR_U32(ctx, 31, 0x5634A4u);
    ctx->pc = 0x5634A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56349Cu;
    // 0x5634a0: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x56349Cu, 0x5634A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5634A4u;
label_5634a4:
    // 0x5634a4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x5634a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5634a8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5634a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5634ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5634acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5634b0: 0xa7a30026  sh          $v1, 0x26($sp)
    ctx->pc = 0x5634b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x5634b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5634b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5634b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5634b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5634bc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x5634bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5634c0: 0xa7a30024  sh          $v1, 0x24($sp)
    ctx->pc = 0x5634c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x5634c4: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x5634c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x5634c8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5634C8u;
    SET_GPR_U32(ctx, 31, 0x5634D0u);
    ctx->pc = 0x5634CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5634C8u;
    // 0x5634cc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5634C8u, 0x5634D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5634D0u;
label_5634d0:
    // 0x5634d0: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5634D0u;
    {
        const bool branch_taken_0x5634d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5634D0u;
        // 0x5634d4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5634d0) {
            ctx->pc = 0x5634E0u;
            goto label_5634e0;
        }
    }
    ctx->pc = 0x5634D8u;
    // 0x5634d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5634d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5634dc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5634dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_5634e0:
    // 0x5634e0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x5634e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5634e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5634e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5634e8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5634E8u;
    {
        const bool branch_taken_0x5634e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5634ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5634E8u;
        // 0x5634ec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5634e8) {
            ctx->pc = 0x563500u;
            goto label_563500;
        }
    }
    ctx->pc = 0x5634F0u;
    // 0x5634f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5634f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5634f4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5634f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5634f8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x5634f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5634fc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5634fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_563500:
    // 0x563500: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x563500u;
    {
        const bool branch_taken_0x563500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x563504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563500u;
        // 0x563504: 0x3c020fff  lui         $v0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563500) {
            ctx->pc = 0x563514u;
            goto label_563514;
        }
    }
    ctx->pc = 0x563508u;
    // 0x563508: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x563508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x56350c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x56350cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x563510: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x563510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
label_563514:
    // 0x563514: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x563514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x563518: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x563518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x56351c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x56351cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563520: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x563520u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563524: 0xa7a30024  sh          $v1, 0x24($sp)
    ctx->pc = 0x563524u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x563528: 0xa7b00026  sh          $s0, 0x26($sp)
    ctx->pc = 0x563528u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 16));
    // 0x56352c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56352Cu;
    {
        const bool branch_taken_0x56352c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x563530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56352Cu;
        // 0x563530: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56352c) {
            ctx->pc = 0x563540u;
            goto label_563540;
        }
    }
    ctx->pc = 0x563534u;
    // 0x563534: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x563534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x563538: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x563538u;
    {
        const bool branch_taken_0x563538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563538u;
        // 0x56353c: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563538) {
            ctx->pc = 0x563548u;
            goto label_563548;
        }
    }
    ctx->pc = 0x563540u;
label_563540:
    // 0x563540: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x563540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x563544: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x563544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_563548:
    // 0x563548: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x563548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x56354c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x56354cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x563550: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x563550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563554: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x563554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x563558: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x563558u;
    SET_GPR_U32(ctx, 31, 0x563560u);
    ctx->pc = 0x56355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563558u;
    // 0x56355c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x563558u, 0x563560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563560u;
label_563560:
    // 0x563560: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563564: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563564u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563568: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x563568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56356c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x56356cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x563570: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x563570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x563574: 0x3e00008  jr          $ra
    ctx->pc = 0x563574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563574u;
        // 0x563578: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56357Cu;
    // 0x56357c: 0x0  nop
    ctx->pc = 0x56357cu;
    // NOP
}
