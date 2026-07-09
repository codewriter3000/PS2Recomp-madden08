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

// Function: sub_007AB048
// Address: 0x7ab048 - 0x7ab350
void sub_007AB048_0x7ab048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB048_0x7ab048");
#endif

    switch (ctx->pc) {
        case 0x7ab090u: goto label_7ab090;
        case 0x7ab0b0u: goto label_7ab0b0;
        case 0x7ab220u: goto label_7ab220;
        default: break;
    }

    ctx->pc = 0x7ab048u;

    // 0x7ab048: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x7ab048u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7ab04c: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x7ab04cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7ab050: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x7ab050u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x7ab054: 0x316bffff  andi        $t3, $t3, 0xFFFF
    ctx->pc = 0x7ab054u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x7ab058: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x7ab058u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab05c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7ab05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7ab060: 0x11620003  beq         $t3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AB060u;
    {
        const bool branch_taken_0x7ab060 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AB064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB060u;
        // 0x7ab064: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab060) {
            ctx->pc = 0x7AB070u;
            goto label_7ab070;
        }
    }
    ctx->pc = 0x7AB068u;
    // 0x7ab068: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AB068u;
    {
        const bool branch_taken_0x7ab068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB068u;
        // 0x7ab06c: 0x34668000  ori         $a2, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab068) {
            ctx->pc = 0x7AB078u;
            goto label_7ab078;
        }
    }
    ctx->pc = 0x7AB070u;
label_7ab070:
    // 0x7ab070: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x7ab070u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab074: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x7ab074u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7ab078:
    // 0x7ab078: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7ab078u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ab07c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7AB07Cu;
    {
        const bool branch_taken_0x7ab07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB07Cu;
        // 0x7ab080: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab07c) {
            ctx->pc = 0x7AB130u;
            goto label_7ab130;
        }
    }
    ctx->pc = 0x7AB084u;
    // 0x7ab084: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x7ab084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7ab088: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x7ab088u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab08c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x7ab08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_7ab090:
    // 0x7ab090: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7ab090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ab094: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7ab094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ab098: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7ab098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ab09c: 0x18a00020  blez        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x7AB09Cu;
    {
        const bool branch_taken_0x7ab09c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7AB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB09Cu;
        // 0x7ab0a0: 0x246a0001  addiu       $t2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab09c) {
            ctx->pc = 0x7AB120u;
            goto label_7ab120;
        }
    }
    ctx->pc = 0x7AB0A4u;
    // 0x7ab0a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ab0a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab0a8: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x7ab0a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7ab0ac: 0x0  nop
    ctx->pc = 0x7ab0acu;
    // NOP
label_7ab0b0:
    // 0x7ab0b0: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7ab0b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7ab0b4: 0x50460007  beql        $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AB0B4u;
    {
        const bool branch_taken_0x7ab0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x7ab0b4) {
            ctx->pc = 0x7AB0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0B4u;
            // 0x7ab0b8: 0x94620006  lhu         $v0, 0x6($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB0D4u;
            goto label_7ab0d4;
        }
    }
    ctx->pc = 0x7AB0BCu;
    // 0x7ab0bc: 0x54c80016  bnel        $a2, $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7AB0BCu;
    {
        const bool branch_taken_0x7ab0bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x7ab0bc) {
            ctx->pc = 0x7AB0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0BCu;
            // 0x7ab0c0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB118u;
            goto label_7ab118;
        }
    }
    ctx->pc = 0x7AB0C4u;
    // 0x7ab0c4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7ab0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7ab0c8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7AB0C8u;
    {
        const bool branch_taken_0x7ab0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab0c8) {
            ctx->pc = 0x7AB0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0C8u;
            // 0x7ab0cc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB118u;
            goto label_7ab118;
        }
    }
    ctx->pc = 0x7AB0D0u;
    // 0x7ab0d0: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7ab0d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_7ab0d4:
    // 0x7ab0d4: 0x544b0010  bnel        $v0, $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7AB0D4u;
    {
        const bool branch_taken_0x7ab0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7ab0d4) {
            ctx->pc = 0x7AB0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0D4u;
            // 0x7ab0d8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB118u;
            goto label_7ab118;
        }
    }
    ctx->pc = 0x7AB0DCu;
    // 0x7ab0dc: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x7ab0dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7ab0e0: 0x5447000d  bnel        $v0, $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x7AB0E0u;
    {
        const bool branch_taken_0x7ab0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7ab0e0) {
            ctx->pc = 0x7AB0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0E0u;
            // 0x7ab0e4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB118u;
            goto label_7ab118;
        }
    }
    ctx->pc = 0x7AB0E8u;
    // 0x7ab0e8: 0x50e8000a  beql        $a3, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AB0E8u;
    {
        const bool branch_taken_0x7ab0e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x7ab0e8) {
            ctx->pc = 0x7AB0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0E8u;
            // 0x7ab0ec: 0x8c6c0010  lw          $t4, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB114u;
            goto label_7ab114;
        }
    }
    ctx->pc = 0x7AB0F0u;
    // 0x7ab0f0: 0x9462000a  lhu         $v0, 0xA($v1)
    ctx->pc = 0x7ab0f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x7ab0f4: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x7ab0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab0f8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AB0F8u;
    {
        const bool branch_taken_0x7ab0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab0f8) {
            ctx->pc = 0x7AB0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB0F8u;
            // 0x7ab0fc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB118u;
            goto label_7ab118;
        }
    }
    ctx->pc = 0x7AB100u;
    // 0x7ab100: 0x9462000c  lhu         $v0, 0xC($v1)
    ctx->pc = 0x7ab100u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7ab104: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x7ab104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7ab108: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AB108u;
    {
        const bool branch_taken_0x7ab108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab108) {
            ctx->pc = 0x7AB10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB108u;
            // 0x7ab10c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB118u;
            goto label_7ab118;
        }
    }
    ctx->pc = 0x7AB110u;
    // 0x7ab110: 0x8c6c0010  lw          $t4, 0x10($v1)
    ctx->pc = 0x7ab110u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7ab114:
    // 0x7ab114: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7ab114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_7ab118:
    // 0x7ab118: 0x14a0ffe5  bnez        $a1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7AB118u;
    {
        const bool branch_taken_0x7ab118 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AB11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB118u;
        // 0x7ab11c: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab118) {
            ctx->pc = 0x7AB0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab0b0;
        }
    }
    ctx->pc = 0x7AB120u;
label_7ab120:
    // 0x7ab120: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x7ab120u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab124: 0x6d102a  slt         $v0, $v1, $t5
    ctx->pc = 0x7ab124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x7ab128: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x7AB128u;
    {
        const bool branch_taken_0x7ab128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB128u;
        // 0x7ab12c: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab128) {
            ctx->pc = 0x7AB090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab090;
        }
    }
    ctx->pc = 0x7AB130u;
label_7ab130:
    // 0x7ab130: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB130u;
        // 0x7ab134: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB138u;
    // 0x7ab138: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB140u;
    // 0x7ab140: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7ab140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ab144: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7ab144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ab148: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7ab148u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab14c: 0x0  nop
    ctx->pc = 0x7ab14cu;
    // NOP
    // 0x7ab150: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x7AB150u;
    {
        const bool branch_taken_0x7ab150 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB150u;
        // 0x7ab154: 0x2485000c  addiu       $a1, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab150) {
            ctx->pc = 0x7AB1D4u;
            goto label_7ab1d4;
        }
    }
    ctx->pc = 0x7AB158u;
    // 0x7ab158: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x7ab158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ab15c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7ab15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7ab160: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB160u;
    {
        const bool branch_taken_0x7ab160 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7AB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB160u;
        // 0x7ab164: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab160) {
            ctx->pc = 0x7AB178u;
            goto label_7ab178;
        }
    }
    ctx->pc = 0x7AB168u;
    // 0x7ab168: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7ab168u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab16c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ab16cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ab170: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7AB170u;
    {
        const bool branch_taken_0x7ab170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab170) {
            ctx->pc = 0x7AB190u;
            goto label_7ab190;
        }
    }
    ctx->pc = 0x7AB178u;
label_7ab178:
    // 0x7ab178: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x7ab178u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7ab17c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7ab17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7ab180: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7ab180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7ab184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7ab184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab188: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ab188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ab18c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7ab18cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7ab190:
    // 0x7ab190: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x7ab190u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x7ab194: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7ab194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ab198: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7ab198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ab19c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7ab19cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7ab1a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7ab1a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7ab1a4: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7ab1a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7ab1a8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7ab1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ab1ac: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x7ab1acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab1b0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7AB1B0u;
    {
        const bool branch_taken_0x7ab1b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab1b0) {
            ctx->pc = 0x7AB1C4u;
            goto label_7ab1c4;
        }
    }
    ctx->pc = 0x7AB1B8u;
    // 0x7ab1b8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7ab1b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab1bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AB1BCu;
    {
        const bool branch_taken_0x7ab1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab1bc) {
            ctx->pc = 0x7AB1CCu;
            goto label_7ab1cc;
        }
    }
    ctx->pc = 0x7AB1C4u;
label_7ab1c4:
    // 0x7ab1c4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x7ab1c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab1c8: 0x0  nop
    ctx->pc = 0x7ab1c8u;
    // NOP
label_7ab1cc:
    // 0x7ab1cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7AB1CCu;
    {
        const bool branch_taken_0x7ab1cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab1cc) {
            ctx->pc = 0x7AB1D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB1CCu;
            // 0x7ab1d0: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB1D4u;
            goto label_7ab1d4;
        }
    }
    ctx->pc = 0x7AB1D4u;
label_7ab1d4:
    // 0x7ab1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB1DCu;
    // 0x7ab1dc: 0x0  nop
    ctx->pc = 0x7ab1dcu;
    // NOP
    // 0x7ab1e0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x7ab1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ab1e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7ab1e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ab1e8: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x7ab1e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x7ab1ec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7ab1ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab1f0: 0x0  nop
    ctx->pc = 0x7ab1f0u;
    // NOP
    // 0x7ab1f4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB1F4u;
    {
        const bool branch_taken_0x7ab1f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB1F4u;
        // 0x7ab1f8: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab1f4) {
            ctx->pc = 0x7AB200u;
            goto label_7ab200;
        }
    }
    ctx->pc = 0x7AB1FCu;
    // 0x7ab1fc: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7ab1fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_7ab200:
    // 0x7ab200: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB208u;
    // 0x7ab208: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x7ab208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x7ab20c: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x7ab20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7ab210: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7ab210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ab214: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7ab214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ab218: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7ab218u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ab21c: 0x46006146  mov.s       $f5, $f12
    ctx->pc = 0x7ab21cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[12]);
label_7ab220:
    // 0x7ab220: 0x80a30009  lb          $v1, 0x9($a1)
    ctx->pc = 0x7ab220u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x7ab224: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7ab224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7ab228: 0x10680016  beq         $v1, $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7AB228u;
    {
        const bool branch_taken_0x7ab228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x7AB22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB228u;
        // 0x7ab22c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab228) {
            ctx->pc = 0x7AB284u;
            goto label_7ab284;
        }
    }
    ctx->pc = 0x7AB230u;
    // 0x7ab230: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x7ab230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7ab234: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB234u;
    {
        const bool branch_taken_0x7ab234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab234) {
            ctx->pc = 0x7AB24Cu;
            goto label_7ab24c;
        }
    }
    ctx->pc = 0x7AB23Cu;
    // 0x7ab23c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AB23Cu;
    {
        const bool branch_taken_0x7ab23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab23c) {
            ctx->pc = 0x7AB240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB23Cu;
            // 0x7ab240: 0xc4a00004  lwc1        $f0, 0x4($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB25Cu;
            goto label_7ab25c;
        }
    }
    ctx->pc = 0x7AB244u;
    // 0x7ab244: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7AB244u;
    {
        const bool branch_taken_0x7ab244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab244) {
            ctx->pc = 0x7AB2B8u;
            goto label_7ab2b8;
        }
    }
    ctx->pc = 0x7AB24Cu;
label_7ab24c:
    // 0x7ab24c: 0x5067001a  beql        $v1, $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x7AB24Cu;
    {
        const bool branch_taken_0x7ab24c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x7ab24c) {
            ctx->pc = 0x7AB250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB24Cu;
            // 0x7ab250: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB2B8u;
            goto label_7ab2b8;
        }
    }
    ctx->pc = 0x7AB254u;
    // 0x7ab254: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7AB254u;
    {
        const bool branch_taken_0x7ab254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab254) {
            ctx->pc = 0x7AB2B8u;
            goto label_7ab2b8;
        }
    }
    ctx->pc = 0x7AB25Cu;
label_7ab25c:
    // 0x7ab25c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7ab25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ab260: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x7ab260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x7ab264: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7ab264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab268: 0x0  nop
    ctx->pc = 0x7ab268u;
    // NOP
    // 0x7ab26c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x7AB26Cu;
    {
        const bool branch_taken_0x7ab26c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB26Cu;
        // 0x7ab270: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab26c) {
            ctx->pc = 0x7AB2B8u;
            goto label_7ab2b8;
        }
    }
    ctx->pc = 0x7AB274u;
    // 0x7ab274: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x7ab274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x7ab278: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x7ab278u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x7ab27c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7AB27Cu;
    {
        const bool branch_taken_0x7ab27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB27Cu;
        // 0x7ab280: 0xa0a60009  sb          $a2, 0x9($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab27c) {
            ctx->pc = 0x7AB2A8u;
            goto label_7ab2a8;
        }
    }
    ctx->pc = 0x7AB284u;
label_7ab284:
    // 0x7ab284: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7ab284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ab288: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x7ab288u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x7ab28c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7ab28cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab290: 0x0  nop
    ctx->pc = 0x7ab290u;
    // NOP
    // 0x7ab294: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7AB294u;
    {
        const bool branch_taken_0x7ab294 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB294u;
        // 0x7ab298: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab294) {
            ctx->pc = 0x7AB2B8u;
            goto label_7ab2b8;
        }
    }
    ctx->pc = 0x7AB29Cu;
    // 0x7ab29c: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x7ab29cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7ab2a0: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x7ab2a0u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x7ab2a4: 0xa0a90009  sb          $t1, 0x9($a1)
    ctx->pc = 0x7ab2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 9));
label_7ab2a8:
    // 0x7ab2a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7ab2a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab2ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ab2acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ab2b0: 0x460c2941  sub.s       $f5, $f5, $f12
    ctx->pc = 0x7ab2b0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[12]);
    // 0x7ab2b4: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x7ab2b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_7ab2b8:
    // 0x7ab2b8: 0x14c8001f  bne         $a2, $t0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7AB2B8u;
    {
        const bool branch_taken_0x7ab2b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x7ab2b8) {
            ctx->pc = 0x7AB338u;
            goto label_7ab338;
        }
    }
    ctx->pc = 0x7AB2C0u;
    // 0x7ab2c0: 0x80a20009  lb          $v0, 0x9($a1)
    ctx->pc = 0x7ab2c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x7ab2c4: 0x50470004  beql        $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AB2C4u;
    {
        const bool branch_taken_0x7ab2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x7ab2c4) {
            ctx->pc = 0x7AB2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB2C4u;
            // 0x7ab2c8: 0xc4840004  lwc1        $f4, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB2D8u;
            goto label_7ab2d8;
        }
    }
    ctx->pc = 0x7AB2CCu;
    // 0x7ab2cc: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x7ab2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7ab2d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB2D0u;
    {
        const bool branch_taken_0x7ab2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB2D0u;
        // 0x7ab2d4: 0xc4820004  lwc1        $f2, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab2d0) {
            ctx->pc = 0x7AB2DCu;
            goto label_7ab2dc;
        }
    }
    ctx->pc = 0x7AB2D8u;
label_7ab2d8:
    // 0x7ab2d8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x7ab2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7ab2dc:
    // 0x7ab2dc: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x7ab2dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7ab2e0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7ab2e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7ab2e4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7ab2e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7ab2e8: 0x46061832  c.eq.s      $f3, $f6
    ctx->pc = 0x7ab2e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab2ec: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x7AB2ECu;
    {
        const bool branch_taken_0x7ab2ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab2ec) {
            ctx->pc = 0x7AB30Cu;
            goto label_7ab30c;
        }
    }
    ctx->pc = 0x7AB2F4u;
    // 0x7ab2f4: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x7ab2f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x7ab2f8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7ab2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ab2fc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x7ab2fcu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x7ab300: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x7ab300u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x7ab304: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7ab304u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7ab308: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7ab308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_7ab30c:
    // 0x7ab30c: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x7ab30cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab310: 0x0  nop
    ctx->pc = 0x7ab310u;
    // NOP
    // 0x7ab314: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7AB314u;
    {
        const bool branch_taken_0x7ab314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB314u;
        // 0x7ab318: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab314) {
            ctx->pc = 0x7AB328u;
            goto label_7ab328;
        }
    }
    ctx->pc = 0x7AB31Cu;
    // 0x7ab31c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7ab31cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab320: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AB320u;
    {
        const bool branch_taken_0x7ab320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab320) {
            ctx->pc = 0x7AB330u;
            goto label_7ab330;
        }
    }
    ctx->pc = 0x7AB328u;
label_7ab328:
    // 0x7ab328: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x7ab328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab32c: 0x0  nop
    ctx->pc = 0x7ab32cu;
    // NOP
label_7ab330:
    // 0x7ab330: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7AB330u;
    {
        const bool branch_taken_0x7ab330 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab330) {
            ctx->pc = 0x7AB334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB330u;
            // 0x7ab334: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB338u;
            goto label_7ab338;
        }
    }
    ctx->pc = 0x7AB338u;
label_7ab338:
    // 0x7ab338: 0x460c3034  c.lt.s      $f6, $f12
    ctx->pc = 0x7ab338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab33c: 0x0  nop
    ctx->pc = 0x7ab33cu;
    // NOP
    // 0x7ab340: 0x4501ffb7  bc1t        . + 4 + (-0x49 << 2)
    ctx->pc = 0x7AB340u;
    {
        const bool branch_taken_0x7ab340 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB340u;
        // 0x7ab344: 0x46006146  mov.s       $f5, $f12 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab340) {
            ctx->pc = 0x7AB220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab220;
        }
    }
    ctx->pc = 0x7AB348u;
    // 0x7ab348: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB350u;
}
