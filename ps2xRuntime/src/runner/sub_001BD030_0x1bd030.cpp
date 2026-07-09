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

// Function: sub_001BD030
// Address: 0x1bd030 - 0x1bd118
void sub_001BD030_0x1bd030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD030_0x1bd030");
#endif

    switch (ctx->pc) {
        case 0x1bd064u: goto label_1bd064;
        case 0x1bd080u: goto label_1bd080;
        case 0x1bd0a0u: goto label_1bd0a0;
        case 0x1bd0bcu: goto label_1bd0bc;
        case 0x1bd0dcu: goto label_1bd0dc;
        case 0x1bd0f8u: goto label_1bd0f8;
        default: break;
    }

    ctx->pc = 0x1bd030u;

    // 0x1bd030: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bd030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bd034: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bd034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bd038: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bd038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bd03c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1bd03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bd040: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1bd040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1bd044: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bd044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bd048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd04c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bd04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd050: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1bd050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1bd054: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1bd054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1bd058: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1bd058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1bd05c: 0xc06f398  jal         func_1BCE60
    ctx->pc = 0x1BD05Cu;
    SET_GPR_U32(ctx, 31, 0x1BD064u);
    ctx->pc = 0x1BD060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD05Cu;
    // 0x1bd060: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCE60u, 0x1BD05Cu, 0x1BD064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD064u;
label_1bd064:
    // 0x1bd064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bd064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd068: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD068u;
    {
        const bool branch_taken_0x1bd068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD068u;
        // 0x1bd06c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd068) {
            ctx->pc = 0x1BD084u;
            goto label_1bd084;
        }
    }
    ctx->pc = 0x1BD070u;
    // 0x1bd070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd074: 0x24a5f890  addiu       $a1, $a1, -0x770
    ctx->pc = 0x1bd074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965392));
    // 0x1bd078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD078u;
    SET_GPR_U32(ctx, 31, 0x1BD080u);
    ctx->pc = 0x1BD07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD078u;
    // 0x1bd07c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD078u, 0x1BD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD080u;
label_1bd080:
    // 0x1bd080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bd080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd084:
    // 0x1bd084: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BD084u;
    {
        const bool branch_taken_0x1bd084 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD084u;
        // 0x1bd088: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd084) {
            ctx->pc = 0x1BD100u;
            goto label_1bd100;
        }
    }
    ctx->pc = 0x1BD08Cu;
    // 0x1bd08c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1bd08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1bd090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd094: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1bd094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1bd098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD098u;
    SET_GPR_U32(ctx, 31, 0x1BD0A0u);
    ctx->pc = 0x1BD09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD098u;
    // 0x1bd09c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD098u, 0x1BD0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0A0u;
label_1bd0a0:
    // 0x1bd0a0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BD0A0u;
    {
        const bool branch_taken_0x1bd0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0A0u;
        // 0x1bd0a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0a0) {
            ctx->pc = 0x1BD100u;
            goto label_1bd100;
        }
    }
    ctx->pc = 0x1BD0A8u;
    // 0x1bd0a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd0ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0b0: 0x24a5ebd8  addiu       $a1, $a1, -0x1428
    ctx->pc = 0x1bd0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962136));
    // 0x1bd0b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD0B4u;
    SET_GPR_U32(ctx, 31, 0x1BD0BCu);
    ctx->pc = 0x1BD0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD0B4u;
    // 0x1bd0b8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD0B4u, 0x1BD0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0BCu;
label_1bd0bc:
    // 0x1bd0bc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BD0BCu;
    {
        const bool branch_taken_0x1bd0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0BCu;
        // 0x1bd0c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0bc) {
            ctx->pc = 0x1BD100u;
            goto label_1bd100;
        }
    }
    ctx->pc = 0x1BD0C4u;
    // 0x1bd0c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd0c8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1bd0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd0cc: 0x24a5f8b8  addiu       $a1, $a1, -0x748
    ctx->pc = 0x1bd0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965432));
    // 0x1bd0d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD0D4u;
    SET_GPR_U32(ctx, 31, 0x1BD0DCu);
    ctx->pc = 0x1BD0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD0D4u;
    // 0x1bd0d8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD0D4u, 0x1BD0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0DCu;
label_1bd0dc:
    // 0x1bd0dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD0DCu;
    {
        const bool branch_taken_0x1bd0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0DCu;
        // 0x1bd0e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0dc) {
            ctx->pc = 0x1BD100u;
            goto label_1bd100;
        }
    }
    ctx->pc = 0x1BD0E4u;
    // 0x1bd0e4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1bd0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bd0e8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1bd0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bd0ec: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x1bd0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1bd0f0: 0xc06f44e  jal         func_1BD138
    ctx->pc = 0x1BD0F0u;
    SET_GPR_U32(ctx, 31, 0x1BD0F8u);
    ctx->pc = 0x1BD0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD0F0u;
    // 0x1bd0f4: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD138u, 0x1BD0F0u, 0x1BD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0F8u;
label_1bd0f8:
    // 0x1bd0f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bd0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bd0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bd100:
    // 0x1bd100: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bd100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd104: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1bd104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bd108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd10c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD10Cu;
        // 0x1bd110: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD114u;
    // 0x1bd114: 0x0  nop
    ctx->pc = 0x1bd114u;
    // NOP
}
