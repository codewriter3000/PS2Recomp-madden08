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

// Function: FUN_001cc188
// Address: 0x1cc188 - 0x1cc2f8
void FUN_001cc188_0x1cc188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cc188_0x1cc188");
#endif

    switch (ctx->pc) {
        case 0x1cc1b0u: goto label_1cc1b0;
        case 0x1cc1c8u: goto label_1cc1c8;
        case 0x1cc1e0u: goto label_1cc1e0;
        case 0x1cc1f0u: goto label_1cc1f0;
        case 0x1cc208u: goto label_1cc208;
        case 0x1cc218u: goto label_1cc218;
        case 0x1cc230u: goto label_1cc230;
        case 0x1cc238u: goto label_1cc238;
        case 0x1cc248u: goto label_1cc248;
        case 0x1cc260u: goto label_1cc260;
        case 0x1cc274u: goto label_1cc274;
        case 0x1cc284u: goto label_1cc284;
        case 0x1cc294u: goto label_1cc294;
        case 0x1cc2a4u: goto label_1cc2a4;
        case 0x1cc2b8u: goto label_1cc2b8;
        case 0x1cc2ccu: goto label_1cc2cc;
        case 0x1cc2e0u: goto label_1cc2e0;
        default: break;
    }

    ctx->pc = 0x1cc188u;

    // 0x1cc188: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cc188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cc18c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1cc18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1cc190: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1cc190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc194: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1cc194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1cc198: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cc198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc19c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cc19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cc1a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cc1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc1a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc1a8: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1CC1A8u;
    SET_GPR_U32(ctx, 31, 0x1CC1B0u);
    ctx->pc = 0x1CC1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC1A8u;
    // 0x1cc1ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1CC1A8u, 0x1CC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC1B0u;
label_1cc1b0:
    // 0x1cc1b0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1cc1b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc1b4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CC1B4u;
    {
        const bool branch_taken_0x1cc1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1B4u;
        // 0x1cc1b8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1b4) {
            ctx->pc = 0x1CC230u;
            goto label_1cc230;
        }
    }
    ctx->pc = 0x1CC1BCu;
    // 0x1cc1bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc1c0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1CC1C0u;
    SET_GPR_U32(ctx, 31, 0x1CC1C8u);
    ctx->pc = 0x1CC1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC1C0u;
    // 0x1cc1c4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1CC1C0u, 0x1CC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC1C8u;
label_1cc1c8:
    // 0x1cc1c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC1C8u;
    {
        const bool branch_taken_0x1cc1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1C8u;
        // 0x1cc1cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1c8) {
            ctx->pc = 0x1CC1E0u;
            goto label_1cc1e0;
        }
    }
    ctx->pc = 0x1CC1D0u;
    // 0x1cc1d0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1cc1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1cc1d4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x1cc1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x1cc1d8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1CC1D8u;
    SET_GPR_U32(ctx, 31, 0x1CC1E0u);
    ctx->pc = 0x1CC1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC1D8u;
    // 0x1cc1dc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1CC1D8u, 0x1CC1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC1E0u;
label_1cc1e0:
    // 0x1cc1e0: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1cc1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1cc1e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc1e8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1CC1E8u;
    SET_GPR_U32(ctx, 31, 0x1CC1F0u);
    ctx->pc = 0x1CC1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC1E8u;
    // 0x1cc1ec: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1CC1E8u, 0x1CC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC1F0u;
label_1cc1f0:
    // 0x1cc1f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC1F0u;
    {
        const bool branch_taken_0x1cc1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC1F0u;
        // 0x1cc1f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc1f0) {
            ctx->pc = 0x1CC208u;
            goto label_1cc208;
        }
    }
    ctx->pc = 0x1CC1F8u;
    // 0x1cc1f8: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1cc1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1cc1fc: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1cc1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1cc200: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1CC200u;
    SET_GPR_U32(ctx, 31, 0x1CC208u);
    ctx->pc = 0x1CC204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC200u;
    // 0x1cc204: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1CC200u, 0x1CC208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC208u;
label_1cc208:
    // 0x1cc208: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1cc208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1cc20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc210: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1CC210u;
    SET_GPR_U32(ctx, 31, 0x1CC218u);
    ctx->pc = 0x1CC214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC210u;
    // 0x1cc214: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1CC210u, 0x1CC218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC218u;
label_1cc218:
    // 0x1cc218: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC218u;
    {
        const bool branch_taken_0x1cc218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC218u;
        // 0x1cc21c: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc218) {
            ctx->pc = 0x1CC230u;
            goto label_1cc230;
        }
    }
    ctx->pc = 0x1CC220u;
    // 0x1cc220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc224: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1cc224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1cc228: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1CC228u;
    SET_GPR_U32(ctx, 31, 0x1CC230u);
    ctx->pc = 0x1CC22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC228u;
    // 0x1cc22c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1CC228u, 0x1CC230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC230u;
label_1cc230:
    // 0x1cc230: 0xc0724f8  jal         func_1C93E0
    ctx->pc = 0x1CC230u;
    SET_GPR_U32(ctx, 31, 0x1CC238u);
    ctx->pc = 0x1C93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93E0u, 0x1CC230u, 0x1CC238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC238u;
label_1cc238:
    // 0x1cc238: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CC238u;
    {
        const bool branch_taken_0x1cc238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc238) {
            ctx->pc = 0x1CC2A4u;
            goto label_1cc2a4;
        }
    }
    ctx->pc = 0x1CC240u;
    // 0x1cc240: 0xc0725c0  jal         func_1C9700
    ctx->pc = 0x1CC240u;
    SET_GPR_U32(ctx, 31, 0x1CC248u);
    ctx->pc = 0x1C9700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9700u, 0x1CC240u, 0x1CC248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC248u;
label_1cc248:
    // 0x1cc248: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CC248u;
    {
        const bool branch_taken_0x1cc248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC248u;
        // 0x1cc24c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc248) {
            ctx->pc = 0x1CC2A4u;
            goto label_1cc2a4;
        }
    }
    ctx->pc = 0x1CC250u;
    // 0x1cc250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc254: 0x24a540d8  addiu       $a1, $a1, 0x40D8
    ctx->pc = 0x1cc254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16600));
    // 0x1cc258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC258u;
    SET_GPR_U32(ctx, 31, 0x1CC260u);
    ctx->pc = 0x1CC25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC258u;
    // 0x1cc25c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC258u, 0x1CC260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC260u;
label_1cc260:
    // 0x1cc260: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CC260u;
    {
        const bool branch_taken_0x1cc260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC260u;
        // 0x1cc264: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc260) {
            ctx->pc = 0x1CC2A4u;
            goto label_1cc2a4;
        }
    }
    ctx->pc = 0x1CC268u;
    // 0x1cc268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc26c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC26Cu;
    SET_GPR_U32(ctx, 31, 0x1CC274u);
    ctx->pc = 0x1CC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC26Cu;
    // 0x1cc270: 0x24a540f8  addiu       $a1, $a1, 0x40F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC26Cu, 0x1CC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC274u;
label_1cc274:
    // 0x1cc274: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC274u;
    {
        const bool branch_taken_0x1cc274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc274) {
            ctx->pc = 0x1CC2A4u;
            goto label_1cc2a4;
        }
    }
    ctx->pc = 0x1CC27Cu;
    // 0x1cc27c: 0xc07264c  jal         func_1C9930
    ctx->pc = 0x1CC27Cu;
    SET_GPR_U32(ctx, 31, 0x1CC284u);
    ctx->pc = 0x1C9930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9930u, 0x1CC27Cu, 0x1CC284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC284u;
label_1cc284:
    // 0x1cc284: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC284u;
    {
        const bool branch_taken_0x1cc284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc284) {
            ctx->pc = 0x1CC2A4u;
            goto label_1cc2a4;
        }
    }
    ctx->pc = 0x1CC28Cu;
    // 0x1cc28c: 0xc0729d0  jal         func_1CA740
    ctx->pc = 0x1CC28Cu;
    SET_GPR_U32(ctx, 31, 0x1CC294u);
    ctx->pc = 0x1CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA740u, 0x1CC28Cu, 0x1CC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC294u;
label_1cc294:
    // 0x1cc294: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC294u;
    {
        const bool branch_taken_0x1cc294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc294) {
            ctx->pc = 0x1CC2A4u;
            goto label_1cc2a4;
        }
    }
    ctx->pc = 0x1CC29Cu;
    // 0x1cc29c: 0xc073654  jal         func_1CD950
    ctx->pc = 0x1CC29Cu;
    SET_GPR_U32(ctx, 31, 0x1CC2A4u);
    ctx->pc = 0x1CD950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD950u, 0x1CC29Cu, 0x1CC2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2A4u;
label_1cc2a4:
    // 0x1cc2a4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC2A4u;
    {
        const bool branch_taken_0x1cc2a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC2A4u;
        // 0x1cc2a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc2a4) {
            ctx->pc = 0x1CC2B8u;
            goto label_1cc2b8;
        }
    }
    ctx->pc = 0x1CC2ACu;
    // 0x1cc2ac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1cc2acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1cc2b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1CC2B0u;
    SET_GPR_U32(ctx, 31, 0x1CC2B8u);
    ctx->pc = 0x1CC2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC2B0u;
    // 0x1cc2b4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1CC2B0u, 0x1CC2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2B8u;
label_1cc2b8:
    // 0x1cc2b8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC2B8u;
    {
        const bool branch_taken_0x1cc2b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC2B8u;
        // 0x1cc2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc2b8) {
            ctx->pc = 0x1CC2CCu;
            goto label_1cc2cc;
        }
    }
    ctx->pc = 0x1CC2C0u;
    // 0x1cc2c0: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1cc2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1cc2c4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1CC2C4u;
    SET_GPR_U32(ctx, 31, 0x1CC2CCu);
    ctx->pc = 0x1CC2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC2C4u;
    // 0x1cc2c8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1CC2C4u, 0x1CC2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2CCu;
label_1cc2cc:
    // 0x1cc2cc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC2CCu;
    {
        const bool branch_taken_0x1cc2cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC2CCu;
        // 0x1cc2d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc2cc) {
            ctx->pc = 0x1CC2E0u;
            goto label_1cc2e0;
        }
    }
    ctx->pc = 0x1CC2D4u;
    // 0x1cc2d4: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1cc2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1cc2d8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1CC2D8u;
    SET_GPR_U32(ctx, 31, 0x1CC2E0u);
    ctx->pc = 0x1CC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC2D8u;
    // 0x1cc2dc: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1CC2D8u, 0x1CC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC2E0u;
label_1cc2e0:
    // 0x1cc2e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1cc2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc2e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1cc2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc2e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc2ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cc2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC2F0u;
        // 0x1cc2f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC2F8u;
}
