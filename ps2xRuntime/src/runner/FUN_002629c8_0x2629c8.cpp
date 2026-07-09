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

// Function: FUN_002629c8
// Address: 0x2629c8 - 0x262b60
void FUN_002629c8_0x2629c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002629c8_0x2629c8");
#endif

    switch (ctx->pc) {
        case 0x262a20u: goto label_262a20;
        case 0x262a40u: goto label_262a40;
        case 0x262a90u: goto label_262a90;
        case 0x262ab4u: goto label_262ab4;
        case 0x262ad8u: goto label_262ad8;
        default: break;
    }

    ctx->pc = 0x2629c8u;

    // 0x2629c8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2629c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x2629cc: 0x8f8aed04  lw          $t2, -0x12FC($gp)
    ctx->pc = 0x2629ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    // 0x2629d0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2629d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x2629d4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2629d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2629d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2629d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629dc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2629dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x2629e0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2629e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x2629e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2629e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629e8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2629e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629ec: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x2629ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2629f0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2629f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2629f4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x2629f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x2629f8: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x2629f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x2629fc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x2629fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a00: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x262a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a04: 0x24a58fb8  addiu       $a1, $a1, -0x7048
    ctx->pc = 0x262a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938552));
    // 0x262a08: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x262a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x262a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a10: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x262a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x262a14: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x262a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x262a18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262A18u;
    SET_GPR_U32(ctx, 31, 0x262A20u);
    ctx->pc = 0x262A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A18u;
    // 0x262a1c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262A18u, 0x262A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A20u;
label_262a20:
    // 0x262a20: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x262A20u;
    {
        const bool branch_taken_0x262a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262a20) {
            ctx->pc = 0x262A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A20u;
            // 0x262a24: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262B44u;
            goto label_262b44;
        }
    }
    ctx->pc = 0x262A28u;
    // 0x262a28: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x262a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262a2c: 0x8f87ed04  lw          $a3, -0x12FC($gp)
    ctx->pc = 0x262a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    // 0x262a30: 0x24a59028  addiu       $a1, $a1, -0x6FD8
    ctx->pc = 0x262a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938664));
    // 0x262a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262A38u;
    SET_GPR_U32(ctx, 31, 0x262A40u);
    ctx->pc = 0x262A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A38u;
    // 0x262a3c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262A38u, 0x262A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A40u;
label_262a40:
    // 0x262a40: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x262A40u;
    {
        const bool branch_taken_0x262a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262a40) {
            ctx->pc = 0x262A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A40u;
            // 0x262a44: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262B44u;
            goto label_262b44;
        }
    }
    ctx->pc = 0x262A48u;
    // 0x262a48: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x262a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x262a4c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x262a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x262a50: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x262A50u;
    {
        const bool branch_taken_0x262a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A50u;
        // 0x262a54: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262a50) {
            ctx->pc = 0x262B18u;
            goto label_262b18;
        }
    }
    ctx->pc = 0x262A58u;
    // 0x262a58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x262a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x262a5c: 0x244290c0  addiu       $v0, $v0, -0x6F40
    ctx->pc = 0x262a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938816));
    // 0x262a60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x262a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x262a64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x262a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262a68: 0x800008  jr          $a0
    ctx->pc = 0x262A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x262A70u: goto label_262a70;
            case 0x262AA4u: goto label_262aa4;
            case 0x262ABCu: goto label_262abc;
            case 0x262AC8u: goto label_262ac8;
            case 0x262AE0u: goto label_262ae0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262A70u;
label_262a70:
    // 0x262a70: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x262a70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x262a74: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x262a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262a78: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x262a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x262a7c: 0x24a59060  addiu       $a1, $a1, -0x6FA0
    ctx->pc = 0x262a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938720));
    // 0x262a80: 0x24e7ffad  addiu       $a3, $a3, -0x53
    ctx->pc = 0x262a80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967213));
    // 0x262a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262A88u;
    SET_GPR_U32(ctx, 31, 0x262A90u);
    ctx->pc = 0x262A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A88u;
    // 0x262a8c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262A88u, 0x262A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A90u;
label_262a90:
    // 0x262a90: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x262A90u;
    {
        const bool branch_taken_0x262a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262a90) {
            ctx->pc = 0x262A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A90u;
            // 0x262a94: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262B44u;
            goto label_262b44;
        }
    }
    ctx->pc = 0x262A98u;
    // 0x262a98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x262A9Cu;
    {
        const bool branch_taken_0x262a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A9Cu;
        // 0x262aa0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262a9c) {
            ctx->pc = 0x262AD0u;
            goto label_262ad0;
        }
    }
    ctx->pc = 0x262AA4u;
label_262aa4:
    // 0x262aa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262aa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x262aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262aac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x262AACu;
    SET_GPR_U32(ctx, 31, 0x262AB4u);
    ctx->pc = 0x262AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262AACu;
    // 0x262ab0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x262AACu, 0x262AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262AB4u;
label_262ab4:
    // 0x262ab4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x262AB4u;
    {
        const bool branch_taken_0x262ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262AB4u;
        // 0x262ab8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ab4) {
            ctx->pc = 0x262B44u;
            goto label_262b44;
        }
    }
    ctx->pc = 0x262ABCu;
label_262abc:
    // 0x262abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ac0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x262AC0u;
    {
        const bool branch_taken_0x262ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262AC0u;
        // 0x262ac4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ac0) {
            ctx->pc = 0x262AD0u;
            goto label_262ad0;
        }
    }
    ctx->pc = 0x262AC8u;
label_262ac8:
    // 0x262ac8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262acc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x262accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_262ad0:
    // 0x262ad0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x262AD0u;
    SET_GPR_U32(ctx, 31, 0x262AD8u);
    ctx->pc = 0x262AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262AD0u;
    // 0x262ad4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x262AD0u, 0x262AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262AD8u;
label_262ad8:
    // 0x262ad8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x262AD8u;
    {
        const bool branch_taken_0x262ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262AD8u;
        // 0x262adc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ad8) {
            ctx->pc = 0x262B44u;
            goto label_262b44;
        }
    }
    ctx->pc = 0x262AE0u;
label_262ae0:
    // 0x262ae0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x262ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262ae4: 0x24469098  addiu       $a2, $v0, -0x6F68
    ctx->pc = 0x262ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938776));
    // 0x262ae8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x262ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x262aec: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x262aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x262af0: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x262af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x262af4: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x262af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x262af8: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x262af8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x1590A4u));
    // 0x262afc: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x262afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262b00: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x262b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262b04: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x262b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x262b08: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x262b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x262b0c: 0xa225000c  sb          $a1, 0xC($s1)
    ctx->pc = 0x262b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x262b10: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x262B10u;
    {
        const bool branch_taken_0x262b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B10u;
        // 0x262b14: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262b10) {
            ctx->pc = 0x262B44u;
            goto label_262b44;
        }
    }
    ctx->pc = 0x262B18u;
label_262b18:
    // 0x262b18: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x262b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262b1c: 0x244690a8  addiu       $a2, $v0, -0x6F58
    ctx->pc = 0x262b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938792));
    // 0x262b20: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x262b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x262b24: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x262b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x262b28: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x262b28u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x1590B0u));
    // 0x262b2c: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x262b2cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x1590B1u));
    // 0x262b30: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x262b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262b34: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x262b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262b38: 0xa2240008  sb          $a0, 0x8($s1)
    ctx->pc = 0x262b38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x262b3c: 0xa2250009  sb          $a1, 0x9($s1)
    ctx->pc = 0x262b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x262b40: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x262b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_262b44:
    // 0x262b44: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x262b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x262b48: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x262b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x262b4c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x262b4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x262b50: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x262b50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x262b54: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x262b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x262b58: 0x3e00008  jr          $ra
    ctx->pc = 0x262B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B58u;
        // 0x262b5c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262B60u;
}
