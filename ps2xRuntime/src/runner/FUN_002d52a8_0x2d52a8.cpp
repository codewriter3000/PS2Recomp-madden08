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

// Function: FUN_002d52a8
// Address: 0x2d52a8 - 0x2d53f8
void FUN_002d52a8_0x2d52a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d52a8_0x2d52a8");
#endif

    switch (ctx->pc) {
        case 0x2d52d4u: goto label_2d52d4;
        default: break;
    }

    ctx->pc = 0x2d52a8u;

    // 0x2d52a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d52a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d52ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d52acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d52b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d52b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d52b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d52b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d52b8: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x2d52b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x2d52bc: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x2d52bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2d52c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D52C0u;
    {
        const bool branch_taken_0x2d52c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D52C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D52C0u;
        // 0x2d52c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d52c0) {
            ctx->pc = 0x2D52D8u;
            goto label_2d52d8;
        }
    }
    ctx->pc = 0x2D52C8u;
    // 0x2d52c8: 0xa38008be  sb          $zero, 0x8BE($gp)
    ctx->pc = 0x2d52c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d52cc: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x2D52CCu;
    SET_GPR_U32(ctx, 31, 0x2D52D4u);
    ctx->pc = 0x2D52D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D52CCu;
    // 0x2d52d0: 0xaf8008a0  sw          $zero, 0x8A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x2D52CCu, 0x2D52D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D52D4u;
label_2d52d4:
    // 0x2d52d4: 0xa38208bc  sb          $v0, 0x8BC($gp)
    ctx->pc = 0x2d52d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2236), (uint8_t)GPR_U32(ctx, 2));
label_2d52d8:
    // 0x2d52d8: 0x938208bc  lbu         $v0, 0x8BC($gp)
    ctx->pc = 0x2d52d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2236)));
    // 0x2d52dc: 0x8f8408a0  lw          $a0, 0x8A0($gp)
    ctx->pc = 0x2d52dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2208)));
    // 0x2d52e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d52e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d52e4: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x2d52e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2d52e8: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2D52E8u;
    {
        const bool branch_taken_0x2d52e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D52E8u;
        // 0x2d52ec: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d52e8) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D52F0u;
    // 0x2d52f0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d52f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d52f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d52f8: 0x24427a20  addiu       $v0, $v0, 0x7A20
    ctx->pc = 0x2d52f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    // 0x2d52fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d5300: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d5300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d5304: 0x800008  jr          $a0
    ctx->pc = 0x2D5304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D530Cu: goto label_2d530c;
            case 0x2D531Cu: goto label_2d531c;
            case 0x2D5340u: goto label_2d5340;
            case 0x2D5368u: goto label_2d5368;
            case 0x2D53E0u: goto label_2d53e0;
            case 0x2D53E8u: goto label_2d53e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5304u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D530Cu;
label_2d530c:
    // 0x2d530c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5310: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2d5310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2d5314: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2D5314u;
    {
        const bool branch_taken_0x2d5314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5314u;
        // 0x2d5318: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5314) {
            ctx->pc = 0x2D53A8u;
            goto label_2d53a8;
        }
    }
    ctx->pc = 0x2D531Cu;
label_2d531c:
    // 0x2d531c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2d531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2d5320: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d5320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d5324: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d5324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d5328: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d5328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d532c: 0xae040088  sw          $a0, 0x88($s0)
    ctx->pc = 0x2d532cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 4));
    // 0x2d5330: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d5330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d5334: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5334u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d5338: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2D5338u;
    {
        const bool branch_taken_0x2d5338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5338u;
        // 0x2d533c: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5338) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D5340u;
label_2d5340:
    // 0x2d5340: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2d5340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2d5344: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d5344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d5348: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d5348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d534c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d534cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5350: 0xae040088  sw          $a0, 0x88($s0)
    ctx->pc = 0x2d5350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 4));
    // 0x2d5354: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d5354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d5358: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d5358u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d535c: 0xaf8308b0  sw          $v1, 0x8B0($gp)
    ctx->pc = 0x2d535cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2224), GPR_U32(ctx, 3));
    // 0x2d5360: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2D5360u;
    {
        const bool branch_taken_0x2d5360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5360u;
        // 0x2d5364: 0xaf8308dc  sw          $v1, 0x8DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5360) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D5368u;
label_2d5368:
    // 0x2d5368: 0x8f8208dc  lw          $v0, 0x8DC($gp)
    ctx->pc = 0x2d5368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d536c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2d536cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d5370: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2d5370u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2d5374: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D5374u;
    {
        const bool branch_taken_0x2d5374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5374u;
        // 0x2d5378: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5374) {
            ctx->pc = 0x2D53CCu;
            goto label_2d53cc;
        }
    }
    ctx->pc = 0x2D537Cu;
    // 0x2d537c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d537cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d5380: 0x24427a70  addiu       $v0, $v0, 0x7A70
    ctx->pc = 0x2d5380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31344));
    // 0x2d5384: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d5384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d5388: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d5388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d538c: 0x800008  jr          $a0
    ctx->pc = 0x2D538Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D5394u: goto label_2d5394;
            case 0x2D53A0u: goto label_2d53a0;
            case 0x2D53B4u: goto label_2d53b4;
            case 0x2D53C0u: goto label_2d53c0;
            case 0x2D53CCu: goto label_2d53cc;
            case 0x2D53E8u: goto label_2d53e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D538Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D5394u;
label_2d5394:
    // 0x2d5394: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2d5394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2d5398: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2D5398u;
    {
        const bool branch_taken_0x2d5398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5398u;
        // 0x2d539c: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5398) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D53A0u;
label_2d53a0:
    // 0x2d53a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d53a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d53a4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2d53a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2d53a8:
    // 0x2d53a8: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x2d53a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
    // 0x2d53ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D53ACu;
    {
        const bool branch_taken_0x2d53ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D53B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D53ACu;
        // 0x2d53b0: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d53ac) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D53B4u;
label_2d53b4:
    // 0x2d53b4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2d53b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2d53b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D53B8u;
    {
        const bool branch_taken_0x2d53b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D53B8u;
        // 0x2d53bc: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d53b8) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D53C0u;
label_2d53c0:
    // 0x2d53c0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2d53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d53c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D53C4u;
    {
        const bool branch_taken_0x2d53c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D53C4u;
        // 0x2d53c8: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d53c4) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D53CCu;
label_2d53cc:
    // 0x2d53cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d53d0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2d53d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d53d4: 0xa38208be  sb          $v0, 0x8BE($gp)
    ctx->pc = 0x2d53d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d53d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D53D8u;
    {
        const bool branch_taken_0x2d53d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D53D8u;
        // 0x2d53dc: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d53d8) {
            ctx->pc = 0x2D53E8u;
            goto label_2d53e8;
        }
    }
    ctx->pc = 0x2D53E0u;
label_2d53e0:
    // 0x2d53e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d53e4: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x2d53e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_2d53e8:
    // 0x2d53e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d53e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d53ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d53ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d53f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D53F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D53F0u;
        // 0x2d53f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D53F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D53F8u;
}
