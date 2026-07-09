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

// Function: sub_0038D478
// Address: 0x38d478 - 0x38d540
void sub_0038D478_0x38d478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038D478_0x38d478");
#endif

    switch (ctx->pc) {
        case 0x38d478u: goto label_38d478;
        case 0x38d47cu: goto label_38d47c;
        case 0x38d480u: goto label_38d480;
        case 0x38d484u: goto label_38d484;
        case 0x38d488u: goto label_38d488;
        case 0x38d48cu: goto label_38d48c;
        case 0x38d490u: goto label_38d490;
        case 0x38d494u: goto label_38d494;
        case 0x38d498u: goto label_38d498;
        case 0x38d49cu: goto label_38d49c;
        case 0x38d4a0u: goto label_38d4a0;
        case 0x38d4a4u: goto label_38d4a4;
        case 0x38d4a8u: goto label_38d4a8;
        case 0x38d4acu: goto label_38d4ac;
        case 0x38d4b0u: goto label_38d4b0;
        case 0x38d4b4u: goto label_38d4b4;
        case 0x38d4b8u: goto label_38d4b8;
        case 0x38d4bcu: goto label_38d4bc;
        case 0x38d4c0u: goto label_38d4c0;
        case 0x38d4c4u: goto label_38d4c4;
        case 0x38d4c8u: goto label_38d4c8;
        case 0x38d4ccu: goto label_38d4cc;
        case 0x38d4d0u: goto label_38d4d0;
        case 0x38d4d4u: goto label_38d4d4;
        case 0x38d4d8u: goto label_38d4d8;
        case 0x38d4dcu: goto label_38d4dc;
        case 0x38d4e0u: goto label_38d4e0;
        case 0x38d4e4u: goto label_38d4e4;
        case 0x38d4e8u: goto label_38d4e8;
        case 0x38d4ecu: goto label_38d4ec;
        case 0x38d4f0u: goto label_38d4f0;
        case 0x38d4f4u: goto label_38d4f4;
        case 0x38d4f8u: goto label_38d4f8;
        case 0x38d4fcu: goto label_38d4fc;
        case 0x38d500u: goto label_38d500;
        case 0x38d504u: goto label_38d504;
        case 0x38d508u: goto label_38d508;
        case 0x38d50cu: goto label_38d50c;
        case 0x38d510u: goto label_38d510;
        case 0x38d514u: goto label_38d514;
        case 0x38d518u: goto label_38d518;
        case 0x38d51cu: goto label_38d51c;
        case 0x38d520u: goto label_38d520;
        case 0x38d524u: goto label_38d524;
        case 0x38d528u: goto label_38d528;
        case 0x38d52cu: goto label_38d52c;
        case 0x38d530u: goto label_38d530;
        case 0x38d534u: goto label_38d534;
        case 0x38d538u: goto label_38d538;
        case 0x38d53cu: goto label_38d53c;
        default: break;
    }

    ctx->pc = 0x38d478u;

label_38d478:
    // 0x38d478: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38d478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38d47c:
    // 0x38d47c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38d47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38d480:
    // 0x38d480: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x38d480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_38d484:
    // 0x38d484: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38d484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38d488:
    // 0x38d488: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38d488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38d48c:
    // 0x38d48c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x38d48cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38d490:
    // 0x38d490: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38d490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38d494:
    // 0x38d494: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38d494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38d498:
    // 0x38d498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38d49c:
    // 0x38d49c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x38d49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_38d4a0:
    // 0x38d4a0: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x38d4a0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_38d4a4:
    // 0x38d4a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38d4a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38d4a8:
    // 0x38d4a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38d4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38d4ac:
    // 0x38d4ac: 0x40f809  jalr        $v0
label_38d4b0:
    if (ctx->pc == 0x38D4B0u) {
        ctx->pc = 0x38D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4ACu;
        // 0x38d4b0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D4B4u;
        goto label_38d4b4;
    }
    ctx->pc = 0x38D4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D4B4u);
        ctx->pc = 0x38D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4ACu;
        // 0x38d4b0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D4ACu, 0x38D4B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D4B4u;
label_38d4b4:
    // 0x38d4b4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_38d4b8:
    if (ctx->pc == 0x38D4B8u) {
        ctx->pc = 0x38D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4B4u;
        // 0x38d4b8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D4BCu;
        goto label_38d4bc;
    }
    ctx->pc = 0x38D4B4u;
    {
        const bool branch_taken_0x38d4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4B4u;
        // 0x38d4b8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d4b4) {
            ctx->pc = 0x38D51Cu;
            goto label_38d51c;
        }
    }
    ctx->pc = 0x38D4BCu;
label_38d4bc:
    // 0x38d4bc: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_38d4c0:
    if (ctx->pc == 0x38D4C0u) {
        ctx->pc = 0x38D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4BCu;
        // 0x38d4c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D4C4u;
        goto label_38d4c4;
    }
    ctx->pc = 0x38D4BCu;
    {
        const bool branch_taken_0x38d4bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4BCu;
        // 0x38d4c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d4bc) {
            ctx->pc = 0x38D51Cu;
            goto label_38d51c;
        }
    }
    ctx->pc = 0x38D4C4u;
label_38d4c4:
    // 0x38d4c4: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x38d4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_38d4c8:
    // 0x38d4c8: 0xc116efa  jal         func_45BBE8
label_38d4cc:
    if (ctx->pc == 0x38D4CCu) {
        ctx->pc = 0x38D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4C8u;
        // 0x38d4cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D4D0u;
        goto label_38d4d0;
    }
    ctx->pc = 0x38D4C8u;
    SET_GPR_U32(ctx, 31, 0x38D4D0u);
    ctx->pc = 0x38D4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D4C8u;
    // 0x38d4cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D4C8u, 0x38D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D4D0u;
label_38d4d0:
    // 0x38d4d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38d4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38d4d4:
    // 0x38d4d4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38d4d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38d4d8:
    // 0x38d4d8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38d4dc:
    // 0x38d4dc: 0xa0f809  jalr        $a1
label_38d4e0:
    if (ctx->pc == 0x38D4E0u) {
        ctx->pc = 0x38D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4DCu;
        // 0x38d4e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D4E4u;
        goto label_38d4e4;
    }
    ctx->pc = 0x38D4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38D4E4u);
        ctx->pc = 0x38D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4DCu;
        // 0x38d4e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D4DCu, 0x38D4E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D4E4u;
label_38d4e4:
    // 0x38d4e4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x38d4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_38d4e8:
    // 0x38d4e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38d4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d4ec:
    // 0x38d4ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38d4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38d4f0:
    // 0x38d4f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38d4f4:
    // 0x38d4f4: 0x40f809  jalr        $v0
label_38d4f8:
    if (ctx->pc == 0x38D4F8u) {
        ctx->pc = 0x38D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4F4u;
        // 0x38d4f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D4FCu;
        goto label_38d4fc;
    }
    ctx->pc = 0x38D4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D4FCu);
        ctx->pc = 0x38D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4F4u;
        // 0x38d4f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D4F4u, 0x38D4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D4FCu;
label_38d4fc:
    // 0x38d4fc: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
label_38d500:
    if (ctx->pc == 0x38D500u) {
        ctx->pc = 0x38D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D4FCu;
        // 0x38d500: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D504u;
        goto label_38d504;
    }
    ctx->pc = 0x38D4FCu;
    {
        const bool branch_taken_0x38d4fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x38d4fc) {
            ctx->pc = 0x38D500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D4FCu;
            // 0x38d500: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D50Cu;
            goto label_38d50c;
        }
    }
    ctx->pc = 0x38D504u;
label_38d504:
    // 0x38d504: 0x10000005  b           . + 4 + (0x5 << 2)
label_38d508:
    if (ctx->pc == 0x38D508u) {
        ctx->pc = 0x38D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D504u;
        // 0x38d508: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D50Cu;
        goto label_38d50c;
    }
    ctx->pc = 0x38D504u;
    {
        const bool branch_taken_0x38d504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D504u;
        // 0x38d508: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d504) {
            ctx->pc = 0x38D51Cu;
            goto label_38d51c;
        }
    }
    ctx->pc = 0x38D50Cu;
label_38d50c:
    // 0x38d50c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x38d50cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38d510:
    // 0x38d510: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_38d514:
    if (ctx->pc == 0x38D514u) {
        ctx->pc = 0x38D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D510u;
        // 0x38d514: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D518u;
        goto label_38d518;
    }
    ctx->pc = 0x38D510u;
    {
        const bool branch_taken_0x38d510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D510u;
        // 0x38d514: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d510) {
            ctx->pc = 0x38D4C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d4c8;
        }
    }
    ctx->pc = 0x38D518u;
label_38d518:
    // 0x38d518: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x38d518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38d51c:
    // 0x38d51c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38d51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38d520:
    // 0x38d520: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38d520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38d524:
    // 0x38d524: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38d524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38d528:
    // 0x38d528: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38d528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38d52c:
    // 0x38d52c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x38d52cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38d530:
    // 0x38d530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38d534:
    // 0x38d534: 0x3e00008  jr          $ra
label_38d538:
    if (ctx->pc == 0x38D538u) {
        ctx->pc = 0x38D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D534u;
        // 0x38d538: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D53Cu;
        goto label_38d53c;
    }
    ctx->pc = 0x38D534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D534u;
        // 0x38d538: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D53Cu;
label_38d53c:
    // 0x38d53c: 0x0  nop
    ctx->pc = 0x38d53cu;
    // NOP
}
