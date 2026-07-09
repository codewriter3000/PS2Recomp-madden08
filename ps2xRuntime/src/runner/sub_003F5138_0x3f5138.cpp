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

// Function: sub_003F5138
// Address: 0x3f5138 - 0x3f51f8
void sub_003F5138_0x3f5138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F5138_0x3f5138");
#endif

    switch (ctx->pc) {
        case 0x3f5154u: goto label_3f5154;
        case 0x3f5184u: goto label_3f5184;
        case 0x3f5194u: goto label_3f5194;
        case 0x3f51a0u: goto label_3f51a0;
        case 0x3f51acu: goto label_3f51ac;
        case 0x3f51b8u: goto label_3f51b8;
        case 0x3f51c4u: goto label_3f51c4;
        case 0x3f51d4u: goto label_3f51d4;
        case 0x3f51dcu: goto label_3f51dc;
        default: break;
    }

    ctx->pc = 0x3f5138u;

    // 0x3f5138: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3f5138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x3f513c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3f513cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x3f5140: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3f5140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x3f5144: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3f5144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x3f5148: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x3f5148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x3f514c: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F514Cu;
    SET_GPR_U32(ctx, 31, 0x3F5154u);
    ctx->pc = 0x3F5150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F514Cu;
    // 0x3f5150: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F514Cu, 0x3F5154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5154u;
label_3f5154:
    // 0x3f5154: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3f5154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3f5158: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f5158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f515c: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x3F515Cu;
    {
        const bool branch_taken_0x3f515c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f515c) {
            ctx->pc = 0x3F5160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F515Cu;
            // 0x3f5160: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F51E0u;
            goto label_3f51e0;
        }
    }
    ctx->pc = 0x3F5164u;
    // 0x3f5164: 0x92420190  lbu         $v0, 0x190($s2)
    ctx->pc = 0x3f5164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 400)));
    // 0x3f5168: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3f5168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f516c: 0x9250018f  lbu         $s0, 0x18F($s2)
    ctx->pc = 0x3f516cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 399)));
    // 0x3f5170: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5174: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x3f5174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3f5178: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f5178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f517c: 0xc0fd094  jal         func_3F4250
    ctx->pc = 0x3F517Cu;
    SET_GPR_U32(ctx, 31, 0x3F5184u);
    ctx->pc = 0x3F5180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F517Cu;
    // 0x3f5180: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4250u, 0x3F517Cu, 0x3F5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5184u;
label_3f5184:
    // 0x3f5184: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5188: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x3f5188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x3f518c: 0xc0fd3c0  jal         func_3F4F00
    ctx->pc = 0x3F518Cu;
    SET_GPR_U32(ctx, 31, 0x3F5194u);
    ctx->pc = 0x3F5190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F518Cu;
    // 0x3f5190: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4F00u, 0x3F518Cu, 0x3F5194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5194u;
label_3f5194:
    // 0x3f5194: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x3f5194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x3f5198: 0xc0fd138  jal         func_3F44E0
    ctx->pc = 0x3F5198u;
    SET_GPR_U32(ctx, 31, 0x3F51A0u);
    ctx->pc = 0x3F519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5198u;
    // 0x3f519c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F44E0u, 0x3F5198u, 0x3F51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F51A0u;
label_3f51a0:
    // 0x3f51a0: 0x9245018f  lbu         $a1, 0x18F($s2)
    ctx->pc = 0x3f51a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 399)));
    // 0x3f51a4: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F51A4u;
    SET_GPR_U32(ctx, 31, 0x3F51ACu);
    ctx->pc = 0x3F51A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F51A4u;
    // 0x3f51a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F51A4u, 0x3F51ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F51ACu;
label_3f51ac:
    // 0x3f51ac: 0x9245018c  lbu         $a1, 0x18C($s2)
    ctx->pc = 0x3f51acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 396)));
    // 0x3f51b0: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F51B0u;
    SET_GPR_U32(ctx, 31, 0x3F51B8u);
    ctx->pc = 0x3F51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F51B0u;
    // 0x3f51b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F51B0u, 0x3F51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F51B8u;
label_3f51b8:
    // 0x3f51b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f51b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f51bc: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F51BCu;
    SET_GPR_U32(ctx, 31, 0x3F51C4u);
    ctx->pc = 0x3F51C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F51BCu;
    // 0x3f51c0: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F51BCu, 0x3F51C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F51C4u;
label_3f51c4:
    // 0x3f51c4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3f51c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3f51c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f51c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f51cc: 0xc0fe8c4  jal         func_3FA310
    ctx->pc = 0x3F51CCu;
    SET_GPR_U32(ctx, 31, 0x3F51D4u);
    ctx->pc = 0x3F51D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F51CCu;
    // 0x3f51d0: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA310u, 0x3F51CCu, 0x3F51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F51D4u;
label_3f51d4:
    // 0x3f51d4: 0xc0fd18a  jal         func_3F4628
    ctx->pc = 0x3F51D4u;
    SET_GPR_U32(ctx, 31, 0x3F51DCu);
    ctx->pc = 0x3F51D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F51D4u;
    // 0x3f51d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4628u, 0x3F51D4u, 0x3F51DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F51DCu;
label_3f51dc:
    // 0x3f51dc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3f51dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3f51e0:
    // 0x3f51e0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3f51e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3f51e4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3f51e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3f51e8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3f51e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3f51ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3F51ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F51ECu;
        // 0x3f51f0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F51ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F51F4u;
    // 0x3f51f4: 0x0  nop
    ctx->pc = 0x3f51f4u;
    // NOP
}
