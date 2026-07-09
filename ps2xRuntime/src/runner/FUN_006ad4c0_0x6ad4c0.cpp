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

// Function: FUN_006ad4c0
// Address: 0x6ad4c0 - 0x6ad850
void FUN_006ad4c0_0x6ad4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad4c0_0x6ad4c0");
#endif

    switch (ctx->pc) {
        case 0x6ad560u: goto label_6ad560;
        case 0x6ad584u: goto label_6ad584;
        case 0x6ad5dcu: goto label_6ad5dc;
        case 0x6ad5e8u: goto label_6ad5e8;
        case 0x6ad69cu: goto label_6ad69c;
        case 0x6ad6e0u: goto label_6ad6e0;
        case 0x6ad718u: goto label_6ad718;
        case 0x6ad76cu: goto label_6ad76c;
        case 0x6ad7acu: goto label_6ad7ac;
        case 0x6ad7d8u: goto label_6ad7d8;
        case 0x6ad7ecu: goto label_6ad7ec;
        case 0x6ad800u: goto label_6ad800;
        case 0x6ad818u: goto label_6ad818;
        default: break;
    }

    ctx->pc = 0x6ad4c0u;

    // 0x6ad4c0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x6ad4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x6ad4c4: 0xafaa00dc  sw          $t2, 0xDC($sp)
    ctx->pc = 0x6ad4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 10));
    // 0x6ad4c8: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x6ad4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x6ad4cc: 0xafab00e0  sw          $t3, 0xE0($sp)
    ctx->pc = 0x6ad4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 11));
    // 0x6ad4d0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6ad4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6ad4d4: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x6ad4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x6ad4d8: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x6ad4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x6ad4dc: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x6ad4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x6ad4e0: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x6ad4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x6ad4e4: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x6ad4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x6ad4e8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x6ad4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x6ad4ec: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x6ad4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x6ad4f0: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x6ad4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x6ad4f4: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x6ad4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x6ad4f8: 0xafa900d8  sw          $t1, 0xD8($sp)
    ctx->pc = 0x6ad4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 9));
    // 0x6ad4fc: 0xa1400000  sb          $zero, 0x0($t2)
    ctx->pc = 0x6ad4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ad500: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x6ad500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ad504: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AD504u;
    {
        const bool branch_taken_0x6ad504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD504u;
        // 0x6ad508: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad504) {
            ctx->pc = 0x6AD510u;
            goto label_6ad510;
        }
    }
    ctx->pc = 0x6AD50Cu;
    // 0x6ad50c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6ad50cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_6ad510:
    // 0x6ad510: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad514: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6ad514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad518: 0x104000c0  beqz        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x6AD518u;
    {
        const bool branch_taken_0x6ad518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD518u;
        // 0x6ad51c: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad518) {
            ctx->pc = 0x6AD81Cu;
            goto label_6ad81c;
        }
    }
    ctx->pc = 0x6AD520u;
    // 0x6ad520: 0x104000be  beqz        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x6AD520u;
    {
        const bool branch_taken_0x6ad520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD520u;
        // 0x6ad524: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad520) {
            ctx->pc = 0x6AD81Cu;
            goto label_6ad81c;
        }
    }
    ctx->pc = 0x6AD528u;
    // 0x6ad528: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad52c: 0x104000bb  beqz        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x6AD52Cu;
    {
        const bool branch_taken_0x6ad52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD52Cu;
        // 0x6ad530: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad52c) {
            ctx->pc = 0x6AD81Cu;
            goto label_6ad81c;
        }
    }
    ctx->pc = 0x6AD534u;
    // 0x6ad534: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad538: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x6AD538u;
    {
        const bool branch_taken_0x6ad538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD538u;
        // 0x6ad53c: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad538) {
            ctx->pc = 0x6AD81Cu;
            goto label_6ad81c;
        }
    }
    ctx->pc = 0x6AD540u;
    // 0x6ad540: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x6AD540u;
    {
        const bool branch_taken_0x6ad540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD540u;
        // 0x6ad544: 0x9392b704  lbu         $s2, -0x48FC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad540) {
            ctx->pc = 0x6AD81Cu;
            goto label_6ad81c;
        }
    }
    ctx->pc = 0x6AD548u;
    // 0x6ad548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ad548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ad54c: 0x164200b4  bne         $s2, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x6AD54Cu;
    {
        const bool branch_taken_0x6ad54c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AD550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD54Cu;
        // 0x6ad550: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad54c) {
            ctx->pc = 0x6AD820u;
            goto label_6ad820;
        }
    }
    ctx->pc = 0x6AD554u;
    // 0x6ad554: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x6ad554u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6ad558: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AD558u;
    SET_GPR_U32(ctx, 31, 0x6AD560u);
    ctx->pc = 0x6AD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD558u;
    // 0x6ad55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AD558u, 0x6AD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD560u;
label_6ad560:
    // 0x6ad560: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x6ad560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6ad564: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6ad564u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad568: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x6ad568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6ad56c: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x6AD56Cu;
    {
        const bool branch_taken_0x6ad56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD56Cu;
        // 0x6ad570: 0x8f84b6f8  lw          $a0, -0x4908($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad56c) {
            ctx->pc = 0x6AD7B4u;
            goto label_6ad7b4;
        }
    }
    ctx->pc = 0x6AD574u;
    // 0x6ad574: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ad574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad578: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ad578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad57c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6AD57Cu;
    SET_GPR_U32(ctx, 31, 0x6AD584u);
    ctx->pc = 0x6AD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD57Cu;
    // 0x6ad580: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6AD57Cu, 0x6AD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD584u;
label_6ad584:
    // 0x6ad584: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x6ad584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x6ad588: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x6ad588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x6ad58c: 0x2443ffeb  addiu       $v1, $v0, -0x15
    ctx->pc = 0x6ad58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
    // 0x6ad590: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6ad590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ad594: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6AD594u;
    {
        const bool branch_taken_0x6ad594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD594u;
        // 0x6ad598: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad594) {
            ctx->pc = 0x6AD5CCu;
            goto label_6ad5cc;
        }
    }
    ctx->pc = 0x6AD59Cu;
    // 0x6ad59c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ad59cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ad5a0: 0x24423300  addiu       $v0, $v0, 0x3300
    ctx->pc = 0x6ad5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13056));
    // 0x6ad5a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ad5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ad5a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ad5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ad5ac: 0x800008  jr          $a0
    ctx->pc = 0x6AD5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6AD5B4u: goto label_6ad5b4;
            case 0x6AD5BCu: goto label_6ad5bc;
            case 0x6AD5C4u: goto label_6ad5c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD5ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6AD5B4u;
label_6ad5b4:
    // 0x6ad5b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6AD5B4u;
    {
        const bool branch_taken_0x6ad5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD5B4u;
        // 0x6ad5b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad5b4) {
            ctx->pc = 0x6AD5E0u;
            goto label_6ad5e0;
        }
    }
    ctx->pc = 0x6AD5BCu;
label_6ad5bc:
    // 0x6ad5bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AD5BCu;
    {
        const bool branch_taken_0x6ad5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD5BCu;
        // 0x6ad5c0: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad5bc) {
            ctx->pc = 0x6AD5E0u;
            goto label_6ad5e0;
        }
    }
    ctx->pc = 0x6AD5C4u;
label_6ad5c4:
    // 0x6ad5c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6AD5C4u;
    {
        const bool branch_taken_0x6ad5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD5C4u;
        // 0x6ad5c8: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad5c4) {
            ctx->pc = 0x6AD5E0u;
            goto label_6ad5e0;
        }
    }
    ctx->pc = 0x6AD5CCu;
label_6ad5cc:
    // 0x6ad5cc: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x6ad5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ad5d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ad5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad5d4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x6AD5D4u;
    SET_GPR_U32(ctx, 31, 0x6AD5DCu);
    ctx->pc = 0x6AD5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD5D4u;
    // 0x6ad5d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x6AD5D4u, 0x6AD5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD5DCu;
label_6ad5dc:
    // 0x6ad5dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ad5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ad5e0:
    // 0x6ad5e0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AD5E0u;
    SET_GPR_U32(ctx, 31, 0x6AD5E8u);
    ctx->pc = 0x6AD5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD5E0u;
    // 0x6ad5e4: 0x129080  sll         $s2, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AD5E0u, 0x6AD5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD5E8u;
label_6ad5e8:
    // 0x6ad5e8: 0x3c0c4147  lui         $t4, 0x4147
    ctx->pc = 0x6ad5e8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16711 << 16));
    // 0x6ad5ec: 0x3c035941  lui         $v1, 0x5941
    ctx->pc = 0x6ad5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22849 << 16));
    // 0x6ad5f0: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x6ad5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x6ad5f4: 0x358c4c50  ori         $t4, $t4, 0x4C50
    ctx->pc = 0x6ad5f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)19536);
    // 0x6ad5f8: 0x62600b  movn        $t4, $v1, $v0
    ctx->pc = 0x6ad5f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 3));
    // 0x6ad5fc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x6ad5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6ad600: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x6ad600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x6ad604: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x6ad604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x6ad608: 0x27b100ac  addiu       $s1, $sp, 0xAC
    ctx->pc = 0x6ad608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x6ad60c: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x6ad60cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x6ad610: 0x27b400b4  addiu       $s4, $sp, 0xB4
    ctx->pc = 0x6ad610u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x6ad614: 0x27a20094  addiu       $v0, $sp, 0x94
    ctx->pc = 0x6ad614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x6ad618: 0x27ad00a0  addiu       $t5, $sp, 0xA0
    ctx->pc = 0x6ad618u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6ad61c: 0x27ae00a4  addiu       $t6, $sp, 0xA4
    ctx->pc = 0x6ad61cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x6ad620: 0x27af00a8  addiu       $t7, $sp, 0xA8
    ctx->pc = 0x6ad620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x6ad624: 0x27b500b8  addiu       $s5, $sp, 0xB8
    ctx->pc = 0x6ad624u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x6ad628: 0x27b600bc  addiu       $s6, $sp, 0xBC
    ctx->pc = 0x6ad628u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x6ad62c: 0x27b700c0  addiu       $s7, $sp, 0xC0
    ctx->pc = 0x6ad62cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6ad630: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6ad630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6ad634: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ad634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ad638: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x6ad638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x6ad63c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x6ad63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x6ad640: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6ad640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6ad644: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x6ad644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x6ad648: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x6ad648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x6ad64c: 0x27a90084  addiu       $t1, $sp, 0x84
    ctx->pc = 0x6ad64cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x6ad650: 0xafb200e8  sw          $s2, 0xE8($sp)
    ctx->pc = 0x6ad650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 18));
    // 0x6ad654: 0x27aa0088  addiu       $t2, $sp, 0x88
    ctx->pc = 0x6ad654u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x6ad658: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x6ad658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x6ad65c: 0x27ab008c  addiu       $t3, $sp, 0x8C
    ctx->pc = 0x6ad65cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x6ad660: 0xafb40048  sw          $s4, 0x48($sp)
    ctx->pc = 0x6ad660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    // 0x6ad664: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x6ad664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6ad668: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ad668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ad66c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ad66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad670: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x6ad670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x6ad674: 0x24a53188  addiu       $a1, $a1, 0x3188
    ctx->pc = 0x6ad674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12680));
    // 0x6ad678: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x6ad678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x6ad67c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6ad67cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6ad680: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x6ad680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x6ad684: 0xafb50050  sw          $s5, 0x50($sp)
    ctx->pc = 0x6ad684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    // 0x6ad688: 0xafb60058  sw          $s6, 0x58($sp)
    ctx->pc = 0x6ad688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 22));
    // 0x6ad68c: 0xafb70060  sw          $s7, 0x60($sp)
    ctx->pc = 0x6ad68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 23));
    // 0x6ad690: 0xafac0068  sw          $t4, 0x68($sp)
    ctx->pc = 0x6ad690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 12));
    // 0x6ad694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AD694u;
    SET_GPR_U32(ctx, 31, 0x6AD69Cu);
    ctx->pc = 0x6AD698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD694u;
    // 0x6ad698: 0xafbe0070  sw          $fp, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AD694u, 0x6AD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD69Cu;
label_6ad69c:
    // 0x6ad69c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x6ad69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6ad6a0: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x6ad6a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ad6a4: 0x2610c058  addiu       $s0, $s0, -0x3FA8
    ctx->pc = 0x6ad6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951000));
    // 0x6ad6a8: 0x918818  mult        $s1, $a0, $s1
    ctx->pc = 0x6ad6a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6ad6ac: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x6ad6acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x6ad6b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6ad6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6ad6b4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x6ad6b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6ad6b8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6ad6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad6bc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x6ad6bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad6c0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6ad6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6ad6c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6ad6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6ad6c8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6ad6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ad6cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6ad6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6ad6d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6ad6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ad6d4: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x6ad6d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ad6d8: 0xc150678  jal         func_5419E0
    ctx->pc = 0x6AD6D8u;
    SET_GPR_U32(ctx, 31, 0x6AD6E0u);
    ctx->pc = 0x6AD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD6D8u;
    // 0x6ad6dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x6AD6D8u, 0x6AD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD6E0u;
label_6ad6e0:
    // 0x6ad6e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6ad6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6ad6e4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x6ad6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x6ad6e8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6ad6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6ad6ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ad6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ad6f0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x6ad6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6ad6f4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6ad6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6ad6f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6ad6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6ad6fc: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x6ad6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ad700: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6ad700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6ad704: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6ad704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6ad708: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6ad708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ad70c: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x6ad70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x6ad710: 0xc15069c  jal         func_541A70
    ctx->pc = 0x6AD710u;
    SET_GPR_U32(ctx, 31, 0x6AD718u);
    ctx->pc = 0x6AD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD710u;
    // 0x6ad714: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x6AD710u, 0x6AD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD718u;
label_6ad718:
    // 0x6ad718: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x6ad718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6ad71c: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x6ad71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x6ad720: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x6ad720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6ad724: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ad724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ad728: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x6ad728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6ad72c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6ad72cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6ad730: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6ad730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6ad734: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6ad734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6ad738: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6ad738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ad73c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6ad73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ad740: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AD740u;
    {
        const bool branch_taken_0x6ad740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x6AD744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD740u;
        // 0x6ad744: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad740) {
            ctx->pc = 0x6AD754u;
            goto label_6ad754;
        }
    }
    ctx->pc = 0x6AD748u;
    // 0x6ad748: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AD748u;
    {
        const bool branch_taken_0x6ad748 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD748u;
        // 0x6ad74c: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad748) {
            ctx->pc = 0x6AD754u;
            goto label_6ad754;
        }
    }
    ctx->pc = 0x6AD750u;
    // 0x6ad750: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6ad750u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_6ad754:
    // 0x6ad754: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x6ad754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6ad758: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6ad758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ad75c: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x6ad75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x6ad760: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x6ad760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x6ad764: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x6AD764u;
    SET_GPR_U32(ctx, 31, 0x6AD76Cu);
    ctx->pc = 0x6AD768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD764u;
    // 0x6ad768: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x6AD764u, 0x6AD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD76Cu;
label_6ad76c:
    // 0x6ad76c: 0x8fa700d8  lw          $a3, 0xD8($sp)
    ctx->pc = 0x6ad76cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6ad770: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6ad770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ad774: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x6ad774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6ad778: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6ad778u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6ad77c: 0x24c2c058  addiu       $v0, $a2, -0x3FA8
    ctx->pc = 0x6ad77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951000));
    // 0x6ad780: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x6ad780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ad784: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6ad784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ad788: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6ad788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ad78c: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x6ad78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x6ad790: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6ad790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6ad794: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6ad794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6ad798: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6ad798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ad79c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6ad79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6ad7a0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x6ad7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6ad7a4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6AD7A4u;
    SET_GPR_U32(ctx, 31, 0x6AD7ACu);
    ctx->pc = 0x6AD7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD7A4u;
    // 0x6ad7a8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6AD7A4u, 0x6AD7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD7ACu;
label_6ad7ac:
    // 0x6ad7ac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6AD7ACu;
    {
        const bool branch_taken_0x6ad7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD7ACu;
        // 0x6ad7b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad7ac) {
            ctx->pc = 0x6AD820u;
            goto label_6ad820;
        }
    }
    ctx->pc = 0x6AD7B4u;
label_6ad7b4:
    // 0x6ad7b4: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x6ad7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x6ad7b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ad7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ad7bc: 0x24448e90  addiu       $a0, $v0, -0x7170
    ctx->pc = 0x6ad7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938256));
    // 0x6ad7c0: 0x88860003  lwl         $a2, 0x3($a0)
    ctx->pc = 0x6ad7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6ad7c4: 0x98860000  lwr         $a2, 0x0($a0)
    ctx->pc = 0x6ad7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6ad7c8: 0xa8a60003  swl         $a2, 0x3($a1)
    ctx->pc = 0x6ad7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ad7cc: 0xb8a60000  swr         $a2, 0x0($a1)
    ctx->pc = 0x6ad7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ad7d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AD7D0u;
    SET_GPR_U32(ctx, 31, 0x6AD7D8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AD7D0u, 0x6AD7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD7D8u;
label_6ad7d8:
    // 0x6ad7d8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6AD7D8u;
    {
        const bool branch_taken_0x6ad7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AD7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD7D8u;
        // 0x6ad7dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad7d8) {
            ctx->pc = 0x6AD820u;
            goto label_6ad820;
        }
    }
    ctx->pc = 0x6AD7E0u;
    // 0x6ad7e0: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x6ad7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6ad7e4: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x6AD7E4u;
    SET_GPR_U32(ctx, 31, 0x6AD7ECu);
    ctx->pc = 0x6AD7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD7E4u;
    // 0x6ad7e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x6AD7E4u, 0x6AD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD7ECu;
label_6ad7ec:
    // 0x6ad7ec: 0x1452000c  bne         $v0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x6AD7ECu;
    {
        const bool branch_taken_0x6ad7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6AD7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD7ECu;
        // 0x6ad7f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad7ec) {
            ctx->pc = 0x6AD820u;
            goto label_6ad820;
        }
    }
    ctx->pc = 0x6AD7F4u;
    // 0x6ad7f4: 0x1e2400  sll         $a0, $fp, 16
    ctx->pc = 0x6ad7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 16));
    // 0x6ad7f8: 0xc18648a  jal         func_619228
    ctx->pc = 0x6AD7F8u;
    SET_GPR_U32(ctx, 31, 0x6AD800u);
    ctx->pc = 0x6AD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD7F8u;
    // 0x6ad7fc: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619228u, 0x6AD7F8u, 0x6AD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD800u;
label_6ad800:
    // 0x6ad800: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6ad800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6ad804: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ad804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ad808: 0x0  nop
    ctx->pc = 0x6ad808u;
    // NOP
    // 0x6ad80c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x6ad80cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x6ad810: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6AD810u;
    SET_GPR_U32(ctx, 31, 0x6AD818u);
    ctx->pc = 0x6AD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD810u;
    // 0x6ad814: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6AD810u, 0x6AD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD818u;
label_6ad818:
    // 0x6ad818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ad818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ad81c:
    // 0x6ad81c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ad81cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ad820:
    // 0x6ad820: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x6ad820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6ad824: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x6ad824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6ad828: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x6ad828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6ad82c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x6ad82cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6ad830: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x6ad830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6ad834: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x6ad834u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6ad838: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x6ad838u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ad83c: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x6ad83cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ad840: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x6ad840u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ad844: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x6ad844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ad848: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD848u;
        // 0x6ad84c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD850u;
}
