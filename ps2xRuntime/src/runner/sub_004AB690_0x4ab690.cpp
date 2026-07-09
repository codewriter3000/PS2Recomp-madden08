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

// Function: sub_004AB690
// Address: 0x4ab690 - 0x4ab728
void sub_004AB690_0x4ab690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AB690_0x4ab690");
#endif

    switch (ctx->pc) {
        case 0x4ab6acu: goto label_4ab6ac;
        default: break;
    }

    ctx->pc = 0x4ab690u;

    // 0x4ab690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ab690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ab694: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4ab694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4ab698: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ab698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ab69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab6a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ab6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab6a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AB6A4u;
    SET_GPR_U32(ctx, 31, 0x4AB6ACu);
    ctx->pc = 0x4AB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB6A4u;
    // 0x4ab6a8: 0x8e0401d0  lw          $a0, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AB6A4u, 0x4AB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB6ACu;
label_4ab6ac:
    // 0x4ab6ac: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4ab6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4ab6b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4ab6b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab6b4: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x4ab6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
    // 0x4ab6b8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4ab6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4ab6bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4ab6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4ab6c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ab6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ab6c4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x4ab6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x4ab6c8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x4ab6c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4ab6cc: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4ab6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4ab6d0: 0x3463c16b  ori         $v1, $v1, 0xC16B
    ctx->pc = 0x4ab6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49515);
    // 0x4ab6d4: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x4ab6d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x4ab6d8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB6D8u;
    {
        const bool branch_taken_0x4ab6d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB6D8u;
        // 0x4ab6dc: 0xa4282a  slt         $a1, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab6d8) {
            ctx->pc = 0x4AB6F0u;
            goto label_4ab6f0;
        }
    }
    ctx->pc = 0x4AB6E0u;
    // 0x4ab6e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ab6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ab6e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4ab6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ab6e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4AB6E8u;
    {
        const bool branch_taken_0x4ab6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB6E8u;
        // 0x4ab6ec: 0x45180a  movz        $v1, $v0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab6e8) {
            ctx->pc = 0x4AB710u;
            goto label_4ab710;
        }
    }
    ctx->pc = 0x4AB6F0u;
label_4ab6f0:
    // 0x4ab6f0: 0x3c020071  lui         $v0, 0x71
    ctx->pc = 0x4ab6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)113 << 16));
    // 0x4ab6f4: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x4ab6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x4ab6f8: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x4ab6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x4ab6fc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB6FCu;
    {
        const bool branch_taken_0x4ab6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ab6fc) {
            ctx->pc = 0x4AB700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB6FCu;
            // 0x4ab700: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB710u;
            goto label_4ab710;
        }
    }
    ctx->pc = 0x4AB704u;
    // 0x4ab704: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ab704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ab708: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4ab708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ab70c: 0x45180a  movz        $v1, $v0, $a1
    ctx->pc = 0x4ab70cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_4ab710:
    // 0x4ab710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ab710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ab714: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4ab714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab71c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB71Cu;
        // 0x4ab720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB724u;
    // 0x4ab724: 0x0  nop
    ctx->pc = 0x4ab724u;
    // NOP
}
