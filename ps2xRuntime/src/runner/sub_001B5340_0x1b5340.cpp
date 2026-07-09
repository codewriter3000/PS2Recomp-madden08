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

// Function: sub_001B5340
// Address: 0x1b5340 - 0x1b5438
void sub_001B5340_0x1b5340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5340_0x1b5340");
#endif

    ctx->pc = 0x1b5340u;

    // 0x1b5340: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1b5340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5344: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x1b5344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5348: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B5348u;
    {
        const bool branch_taken_0x1b5348 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5348u;
        // 0x1b534c: 0x3c0b0094  lui         $t3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5348) {
            ctx->pc = 0x1B53B8u;
            goto label_1b53b8;
        }
    }
    ctx->pc = 0x1B5350u;
    // 0x1b5350: 0x256aeff8  addiu       $t2, $t3, -0x1008
    ctx->pc = 0x1b5350u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963192));
    // 0x1b5354: 0x64080  sll         $t0, $a2, 2
    ctx->pc = 0x1b5354u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b5358: 0x8d42001c  lw          $v0, 0x1C($t2)
    ctx->pc = 0x1b5358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x1b535c: 0x8ce90000  lw          $t1, 0x0($a3)
    ctx->pc = 0x1b535cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1b5360: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1b5360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1b5364: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x1b5364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x1b5368: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x1b5368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1b536c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1b536cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5370: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B5370u;
    {
        const bool branch_taken_0x1b5370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5370) {
            ctx->pc = 0x1B5374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5370u;
            // 0x1b5374: 0x2568eff8  addiu       $t0, $t3, -0x1008 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B53BCu;
            goto label_1b53bc;
        }
    }
    ctx->pc = 0x1B5378u;
    // 0x1b5378: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1b5378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1b537c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1b537cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b5380: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1b5380u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5384: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5384u;
    {
        const bool branch_taken_0x1b5384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5384) {
            ctx->pc = 0x1B5388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5384u;
            // 0x1b5388: 0x2568eff8  addiu       $t0, $t3, -0x1008 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B53BCu;
            goto label_1b53bc;
        }
    }
    ctx->pc = 0x1B538Cu;
    // 0x1b538c: 0x8d420020  lw          $v0, 0x20($t2)
    ctx->pc = 0x1b538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x1b5390: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1b5390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1b5394: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x1b5394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x1b5398: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b5398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b539c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b539cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1b53a0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1b53a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b53a4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1b53a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b53a8: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B53A8u;
    {
        const bool branch_taken_0x1b53a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B53ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53A8u;
        // 0x1b53ac: 0x2568eff8  addiu       $t0, $t3, -0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53a8) {
            ctx->pc = 0x1B53BCu;
            goto label_1b53bc;
        }
    }
    ctx->pc = 0x1B53B0u;
    // 0x1b53b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B53B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53B0u;
        // 0x1b53b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B53B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B53B8u;
label_1b53b8:
    // 0x1b53b8: 0x2568eff8  addiu       $t0, $t3, -0x1008
    ctx->pc = 0x1b53b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963192));
label_1b53bc:
    // 0x1b53bc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1b53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b53c0: 0x9503002e  lhu         $v1, 0x2E($t0)
    ctx->pc = 0x1b53c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 46)));
    // 0x1b53c4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1b53c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b53c8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B53C8u;
    {
        const bool branch_taken_0x1b53c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53C8u;
        // 0x1b53cc: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53c8) {
            ctx->pc = 0x1B5428u;
            goto label_1b5428;
        }
    }
    ctx->pc = 0x1B53D0u;
    // 0x1b53d0: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x1b53d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x1b53d4: 0x8ce90000  lw          $t1, 0x0($a3)
    ctx->pc = 0x1b53d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1b53d8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1b53d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b53dc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1b53dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b53e0: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x1b53e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1b53e4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1b53e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b53e8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B53E8u;
    {
        const bool branch_taken_0x1b53e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B53ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53E8u;
        // 0x1b53ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53e8) {
            ctx->pc = 0x1B542Cu;
            goto label_1b542c;
        }
    }
    ctx->pc = 0x1B53F0u;
    // 0x1b53f0: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1b53f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1b53f4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1b53f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b53f8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1b53f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b53fc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B53FCu;
    {
        const bool branch_taken_0x1b53fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53FCu;
        // 0x1b5400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b53fc) {
            ctx->pc = 0x1B542Cu;
            goto label_1b542c;
        }
    }
    ctx->pc = 0x1B5404u;
    // 0x1b5404: 0x8d040020  lw          $a0, 0x20($t0)
    ctx->pc = 0x1b5404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1b5408: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1b5408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1b540c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1b540cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5410: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b5410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5414: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b5414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1b5418: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x1b5418u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b541c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1b541cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5420: 0x10a40002  beq         $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5420u;
    {
        const bool branch_taken_0x1b5420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5420u;
        // 0x1b5424: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5420) {
            ctx->pc = 0x1B542Cu;
            goto label_1b542c;
        }
    }
    ctx->pc = 0x1B5428u;
label_1b5428:
    // 0x1b5428: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b542c:
    // 0x1b542c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B542Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B542Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5434u;
    // 0x1b5434: 0x0  nop
    ctx->pc = 0x1b5434u;
    // NOP
}
