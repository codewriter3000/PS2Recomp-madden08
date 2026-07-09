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

// Function: sub_0068A580
// Address: 0x68a580 - 0x68a638
void sub_0068A580_0x68a580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068A580_0x68a580");
#endif

    switch (ctx->pc) {
        case 0x68a5a4u: goto label_68a5a4;
        case 0x68a5acu: goto label_68a5ac;
        case 0x68a5c4u: goto label_68a5c4;
        case 0x68a5f4u: goto label_68a5f4;
        default: break;
    }

    ctx->pc = 0x68a580u;

    // 0x68a580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68a580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68a584: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x68a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x68a588: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68a588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68a58c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68a58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a590: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68a590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68a594: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x68a594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68a598: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x68a598u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x68a59c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x68A59Cu;
    SET_GPR_U32(ctx, 31, 0x68A5A4u);
    ctx->pc = 0x68A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A59Cu;
    // 0x68a5a0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x68A59Cu, 0x68A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A5A4u;
label_68a5a4:
    // 0x68a5a4: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x68A5A4u;
    SET_GPR_U32(ctx, 31, 0x68A5ACu);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x68A5A4u, 0x68A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A5ACu;
label_68a5ac:
    // 0x68a5ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68a5acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a5b0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x68a5b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a5b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68A5B4u;
    {
        const bool branch_taken_0x68a5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A5B4u;
        // 0x68a5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a5b4) {
            ctx->pc = 0x68A5E4u;
            goto label_68a5e4;
        }
    }
    ctx->pc = 0x68A5BCu;
    // 0x68a5bc: 0xc19e884  jal         func_67A210
    ctx->pc = 0x68A5BCu;
    SET_GPR_U32(ctx, 31, 0x68A5C4u);
    ctx->pc = 0x68A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A5BCu;
    // 0x68a5c0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x68A5BCu, 0x68A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A5C4u;
label_68a5c4:
    // 0x68a5c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68a5c8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x68a5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68a5cc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x68a5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68a5d0: 0x8c430070  lw          $v1, 0x70($v0)
    ctx->pc = 0x68a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B540u));
    // 0x68a5d4: 0x50640012  beql        $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x68A5D4u;
    {
        const bool branch_taken_0x68a5d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x68a5d4) {
            ctx->pc = 0x68A5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A5D4u;
            // 0x68a5d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A620u;
            goto label_68a620;
        }
    }
    ctx->pc = 0x68A5DCu;
    // 0x68a5dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68A5DCu;
    {
        const bool branch_taken_0x68a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A5DCu;
        // 0x68a5e0: 0x8c4200ec  lw          $v0, 0xEC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a5dc) {
            ctx->pc = 0x68A614u;
            goto label_68a614;
        }
    }
    ctx->pc = 0x68A5E4u;
label_68a5e4:
    // 0x68a5e4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x68A5E4u;
    {
        const bool branch_taken_0x68a5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A5E4u;
        // 0x68a5e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a5e4) {
            ctx->pc = 0x68A624u;
            goto label_68a624;
        }
    }
    ctx->pc = 0x68A5ECu;
    // 0x68a5ec: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x68A5ECu;
    SET_GPR_U32(ctx, 31, 0x68A5F4u);
    ctx->pc = 0x68A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A5ECu;
    // 0x68a5f0: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x68A5ECu, 0x68A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A5F4u;
label_68a5f4:
    // 0x68a5f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68a5f8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x68a5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68a5fc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x68a5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68a600: 0x8c430070  lw          $v1, 0x70($v0)
    ctx->pc = 0x68a600u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B540u));
    // 0x68a604: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68A604u;
    {
        const bool branch_taken_0x68a604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x68a604) {
            ctx->pc = 0x68A608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A604u;
            // 0x68a608: 0x8c4200ec  lw          $v0, 0xEC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A614u;
            goto label_68a614;
        }
    }
    ctx->pc = 0x68A60Cu;
    // 0x68a60c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68A60Cu;
    {
        const bool branch_taken_0x68a60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A60Cu;
        // 0x68a610: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a60c) {
            ctx->pc = 0x68A620u;
            goto label_68a620;
        }
    }
    ctx->pc = 0x68A614u;
label_68a614:
    // 0x68a614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68a614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a618: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x68a618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x68a61c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x68a61cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_68a620:
    // 0x68a620: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68a620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_68a624:
    // 0x68a624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68a624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68a628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68a62c: 0x3e00008  jr          $ra
    ctx->pc = 0x68A62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A62Cu;
        // 0x68a630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A634u;
    // 0x68a634: 0x0  nop
    ctx->pc = 0x68a634u;
    // NOP
}
