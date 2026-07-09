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

// Function: FUN_004b5370
// Address: 0x4b5370 - 0x4b5428
void FUN_004b5370_0x4b5370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b5370_0x4b5370");
#endif

    switch (ctx->pc) {
        case 0x4b53a4u: goto label_4b53a4;
        case 0x4b53d8u: goto label_4b53d8;
        default: break;
    }

    ctx->pc = 0x4b5370u;

    // 0x4b5370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b5370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b5374: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4b5374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4b5378: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b5378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b537c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b537cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b5380: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b5380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b5384: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b5384u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b5388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b538c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b538cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b5390: 0x8e5103fc  lw          $s1, 0x3FC($s2)
    ctx->pc = 0x4b5390u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1020)));
    // 0x4b5394: 0x1622001e  bne         $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4B5394u;
    {
        const bool branch_taken_0x4b5394 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5394u;
        // 0x4b5398: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5394) {
            ctx->pc = 0x4B5410u;
            goto label_4b5410;
        }
    }
    ctx->pc = 0x4B539Cu;
    // 0x4b539c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B539Cu;
    SET_GPR_U32(ctx, 31, 0x4B53A4u);
    ctx->pc = 0x4B53A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B539Cu;
    // 0x4b53a0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B539Cu, 0x4B53A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B53A4u;
label_4b53a4:
    // 0x4b53a4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x4b53a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b53a8: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x4b53a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4b53ac: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B53ACu;
    {
        const bool branch_taken_0x4b53ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B53B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B53ACu;
        // 0x4b53b0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b53ac) {
            ctx->pc = 0x4B540Cu;
            goto label_4b540c;
        }
    }
    ctx->pc = 0x4B53B4u;
    // 0x4b53b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b53b8: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x4b53b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x4b53bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b53c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b53c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b53c4: 0x800008  jr          $a0
    ctx->pc = 0x4B53C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B53CCu: goto label_4b53cc;
            case 0x4B5400u: goto label_4b5400;
            case 0x4B5408u: goto label_4b5408;
            case 0x4B540Cu: goto label_4b540c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B53C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B53CCu;
label_4b53cc:
    // 0x4b53cc: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4b53ccu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b53d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B53D0u;
    SET_GPR_U32(ctx, 31, 0x4B53D8u);
    ctx->pc = 0x4B53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B53D0u;
    // 0x4b53d4: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B53D0u, 0x4B53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B53D8u;
label_4b53d8:
    // 0x4b53d8: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4B53D8u;
    {
        const bool branch_taken_0x4b53d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B53D8u;
        // 0x4b53dc: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b53d8) {
            ctx->pc = 0x4B540Cu;
            goto label_4b540c;
        }
    }
    ctx->pc = 0x4B53E0u;
    // 0x4b53e0: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4b53e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4b53e4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B53E4u;
    {
        const bool branch_taken_0x4b53e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b53e4) {
            ctx->pc = 0x4B540Cu;
            goto label_4b540c;
        }
    }
    ctx->pc = 0x4B53ECu;
    // 0x4b53ec: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4b53ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4b53f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B53F0u;
    {
        const bool branch_taken_0x4b53f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B53F0u;
        // 0x4b53f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b53f0) {
            ctx->pc = 0x4B5410u;
            goto label_4b5410;
        }
    }
    ctx->pc = 0x4B53F8u;
    // 0x4b53f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B53F8u;
    {
        const bool branch_taken_0x4b53f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B53F8u;
        // 0x4b53fc: 0x2411002e  addiu       $s1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b53f8) {
            ctx->pc = 0x4B540Cu;
            goto label_4b540c;
        }
    }
    ctx->pc = 0x4B5400u;
label_4b5400:
    // 0x4b5400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5400u;
    {
        const bool branch_taken_0x4b5400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5400u;
        // 0x4b5404: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5400) {
            ctx->pc = 0x4B540Cu;
            goto label_4b540c;
        }
    }
    ctx->pc = 0x4B5408u;
label_4b5408:
    // 0x4b5408: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x4b5408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_4b540c:
    // 0x4b540c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b540cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b5410:
    // 0x4b5410: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b5410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b5414: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b5414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b5418: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b5418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b541c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b541cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b5420: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5420u;
        // 0x4b5424: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5428u;
}
