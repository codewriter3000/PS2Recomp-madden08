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

// Function: FUN_0036f158
// Address: 0x36f158 - 0x36f240
void FUN_0036f158_0x36f158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f158_0x36f158");
#endif

    switch (ctx->pc) {
        case 0x36f158u: goto label_36f158;
        case 0x36f15cu: goto label_36f15c;
        case 0x36f160u: goto label_36f160;
        case 0x36f164u: goto label_36f164;
        case 0x36f168u: goto label_36f168;
        case 0x36f16cu: goto label_36f16c;
        case 0x36f170u: goto label_36f170;
        case 0x36f174u: goto label_36f174;
        case 0x36f178u: goto label_36f178;
        case 0x36f17cu: goto label_36f17c;
        case 0x36f180u: goto label_36f180;
        case 0x36f184u: goto label_36f184;
        case 0x36f188u: goto label_36f188;
        case 0x36f18cu: goto label_36f18c;
        case 0x36f190u: goto label_36f190;
        case 0x36f194u: goto label_36f194;
        case 0x36f198u: goto label_36f198;
        case 0x36f19cu: goto label_36f19c;
        case 0x36f1a0u: goto label_36f1a0;
        case 0x36f1a4u: goto label_36f1a4;
        case 0x36f1a8u: goto label_36f1a8;
        case 0x36f1acu: goto label_36f1ac;
        case 0x36f1b0u: goto label_36f1b0;
        case 0x36f1b4u: goto label_36f1b4;
        case 0x36f1b8u: goto label_36f1b8;
        case 0x36f1bcu: goto label_36f1bc;
        case 0x36f1c0u: goto label_36f1c0;
        case 0x36f1c4u: goto label_36f1c4;
        case 0x36f1c8u: goto label_36f1c8;
        case 0x36f1ccu: goto label_36f1cc;
        case 0x36f1d0u: goto label_36f1d0;
        case 0x36f1d4u: goto label_36f1d4;
        case 0x36f1d8u: goto label_36f1d8;
        case 0x36f1dcu: goto label_36f1dc;
        case 0x36f1e0u: goto label_36f1e0;
        case 0x36f1e4u: goto label_36f1e4;
        case 0x36f1e8u: goto label_36f1e8;
        case 0x36f1ecu: goto label_36f1ec;
        case 0x36f1f0u: goto label_36f1f0;
        case 0x36f1f4u: goto label_36f1f4;
        case 0x36f1f8u: goto label_36f1f8;
        case 0x36f1fcu: goto label_36f1fc;
        case 0x36f200u: goto label_36f200;
        case 0x36f204u: goto label_36f204;
        case 0x36f208u: goto label_36f208;
        case 0x36f20cu: goto label_36f20c;
        case 0x36f210u: goto label_36f210;
        case 0x36f214u: goto label_36f214;
        case 0x36f218u: goto label_36f218;
        case 0x36f21cu: goto label_36f21c;
        case 0x36f220u: goto label_36f220;
        case 0x36f224u: goto label_36f224;
        case 0x36f228u: goto label_36f228;
        case 0x36f22cu: goto label_36f22c;
        case 0x36f230u: goto label_36f230;
        case 0x36f234u: goto label_36f234;
        case 0x36f238u: goto label_36f238;
        case 0x36f23cu: goto label_36f23c;
        default: break;
    }

    ctx->pc = 0x36f158u;

label_36f158:
    // 0x36f158: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36f158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36f15c:
    // 0x36f15c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_36f160:
    // 0x36f160: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36f160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36f164:
    // 0x36f164: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x36f164u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f168:
    // 0x36f168: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36f168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_36f16c:
    // 0x36f16c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36f16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36f170:
    // 0x36f170: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36f170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36f174:
    // 0x36f174: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36f174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36f178:
    // 0x36f178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f17c:
    // 0x36f17c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x36f17cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36f180:
    // 0x36f180: 0xc115ad6  jal         func_456B58
label_36f184:
    if (ctx->pc == 0x36F184u) {
        ctx->pc = 0x36F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F180u;
        // 0x36f184: 0xae870028  sw          $a3, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F188u;
        goto label_36f188;
    }
    ctx->pc = 0x36F180u;
    SET_GPR_U32(ctx, 31, 0x36F188u);
    ctx->pc = 0x36F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F180u;
    // 0x36f184: 0xae870028  sw          $a3, 0x28($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F180u, 0x36F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F188u;
label_36f188:
    // 0x36f188: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f18c:
    // 0x36f18c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x36f18cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_36f190:
    // 0x36f190: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x36f190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_36f194:
    // 0x36f194: 0xa0f809  jalr        $a1
label_36f198:
    if (ctx->pc == 0x36F198u) {
        ctx->pc = 0x36F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F194u;
        // 0x36f198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F19Cu;
        goto label_36f19c;
    }
    ctx->pc = 0x36F194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F19Cu);
        ctx->pc = 0x36F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F194u;
        // 0x36f198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F194u, 0x36F19Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F19Cu;
label_36f19c:
    // 0x36f19c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36f19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36f1a0:
    // 0x36f1a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36f1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36f1a4:
    // 0x36f1a4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x36f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36f1a8:
    // 0x36f1a8: 0xa0f809  jalr        $a1
label_36f1ac:
    if (ctx->pc == 0x36F1ACu) {
        ctx->pc = 0x36F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1A8u;
        // 0x36f1ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1B0u;
        goto label_36f1b0;
    }
    ctx->pc = 0x36F1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F1B0u);
        ctx->pc = 0x36F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1A8u;
        // 0x36f1ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F1A8u, 0x36F1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F1B0u;
label_36f1b0:
    // 0x36f1b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36f1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f1b4:
    // 0x36f1b4: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x36f1b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_36f1b8:
    // 0x36f1b8: 0x86220038  lh          $v0, 0x38($s1)
    ctx->pc = 0x36f1b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
label_36f1bc:
    // 0x36f1bc: 0x26310038  addiu       $s1, $s1, 0x38
    ctx->pc = 0x36f1bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_36f1c0:
    // 0x36f1c0: 0xc117a02  jal         func_45E808
label_36f1c4:
    if (ctx->pc == 0x36F1C4u) {
        ctx->pc = 0x36F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1C0u;
        // 0x36f1c4: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1C8u;
        goto label_36f1c8;
    }
    ctx->pc = 0x36F1C0u;
    SET_GPR_U32(ctx, 31, 0x36F1C8u);
    ctx->pc = 0x36F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1C0u;
    // 0x36f1c4: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36F1C0u, 0x36F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1C8u;
label_36f1c8:
    // 0x36f1c8: 0xc117170  jal         func_45C5C0
label_36f1cc:
    if (ctx->pc == 0x36F1CCu) {
        ctx->pc = 0x36F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1C8u;
        // 0x36f1cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1D0u;
        goto label_36f1d0;
    }
    ctx->pc = 0x36F1C8u;
    SET_GPR_U32(ctx, 31, 0x36F1D0u);
    ctx->pc = 0x36F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1C8u;
    // 0x36f1cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36F1C8u, 0x36F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1D0u;
label_36f1d0:
    // 0x36f1d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36f1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f1d4:
    // 0x36f1d4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x36f1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_36f1d8:
    // 0x36f1d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36f1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f1dc:
    // 0x36f1dc: 0xc115ce6  jal         func_457398
label_36f1e0:
    if (ctx->pc == 0x36F1E0u) {
        ctx->pc = 0x36F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1DCu;
        // 0x36f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1E4u;
        goto label_36f1e4;
    }
    ctx->pc = 0x36F1DCu;
    SET_GPR_U32(ctx, 31, 0x36F1E4u);
    ctx->pc = 0x36F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1DCu;
    // 0x36f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36F1DCu, 0x36F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1E4u;
label_36f1e4:
    // 0x36f1e4: 0xc117194  jal         func_45C650
label_36f1e8:
    if (ctx->pc == 0x36F1E8u) {
        ctx->pc = 0x36F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1E4u;
        // 0x36f1e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1ECu;
        goto label_36f1ec;
    }
    ctx->pc = 0x36F1E4u;
    SET_GPR_U32(ctx, 31, 0x36F1ECu);
    ctx->pc = 0x36F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1E4u;
    // 0x36f1e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36F1E4u, 0x36F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1ECu;
label_36f1ec:
    // 0x36f1ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36f1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f1f0:
    // 0x36f1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36f1f4:
    // 0x36f1f4: 0xc117ac4  jal         func_45EB10
label_36f1f8:
    if (ctx->pc == 0x36F1F8u) {
        ctx->pc = 0x36F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1F4u;
        // 0x36f1f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1FCu;
        goto label_36f1fc;
    }
    ctx->pc = 0x36F1F4u;
    SET_GPR_U32(ctx, 31, 0x36F1FCu);
    ctx->pc = 0x36F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1F4u;
    // 0x36f1f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36F1F4u, 0x36F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1FCu;
label_36f1fc:
    // 0x36f1fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36f1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36f200:
    // 0x36f200: 0xc117a4c  jal         func_45E930
label_36f204:
    if (ctx->pc == 0x36F204u) {
        ctx->pc = 0x36F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F200u;
        // 0x36f204: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F208u;
        goto label_36f208;
    }
    ctx->pc = 0x36F200u;
    SET_GPR_U32(ctx, 31, 0x36F208u);
    ctx->pc = 0x36F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F200u;
    // 0x36f204: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36F200u, 0x36F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F208u;
label_36f208:
    // 0x36f208: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36f208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36f20c:
    // 0x36f20c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f210:
    // 0x36f210: 0x26860058  addiu       $a2, $s4, 0x58
    ctx->pc = 0x36f210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
label_36f214:
    // 0x36f214: 0x60f809  jalr        $v1
label_36f218:
    if (ctx->pc == 0x36F218u) {
        ctx->pc = 0x36F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F214u;
        // 0x36f218: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F21Cu;
        goto label_36f21c;
    }
    ctx->pc = 0x36F214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F21Cu);
        ctx->pc = 0x36F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F214u;
        // 0x36f218: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F214u, 0x36F21Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F21Cu;
label_36f21c:
    // 0x36f21c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36f21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36f220:
    // 0x36f220: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36f220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f224:
    // 0x36f224: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36f224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f228:
    // 0x36f228: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36f228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f22c:
    // 0x36f22c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36f22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f230:
    // 0x36f230: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36f230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f234:
    // 0x36f234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f238:
    // 0x36f238: 0x3e00008  jr          $ra
label_36f23c:
    if (ctx->pc == 0x36F23Cu) {
        ctx->pc = 0x36F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F238u;
        // 0x36f23c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F240u;
        goto label_fallthrough_0x36f238;
    }
    ctx->pc = 0x36F238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F238u;
        // 0x36f23c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f238:
    ctx->pc = 0x36F240u;
}
