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

// Function: FUN_0041f0f0
// Address: 0x41f0f0 - 0x41f2dc
void FUN_0041f0f0_0x41f0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f0f0_0x41f0f0");
#endif

    switch (ctx->pc) {
        case 0x41f114u: goto label_41f114;
        case 0x41f140u: goto label_41f140;
        case 0x41f148u: goto label_41f148;
        case 0x41f150u: goto label_41f150;
        case 0x41f158u: goto label_41f158;
        case 0x41f160u: goto label_41f160;
        case 0x41f168u: goto label_41f168;
        case 0x41f170u: goto label_41f170;
        case 0x41f184u: goto label_41f184;
        case 0x41f1bcu: goto label_41f1bc;
        case 0x41f1e0u: goto label_41f1e0;
        case 0x41f1e8u: goto label_41f1e8;
        case 0x41f1fcu: goto label_41f1fc;
        case 0x41f284u: goto label_41f284;
        case 0x41f28cu: goto label_41f28c;
        case 0x41f298u: goto label_41f298;
        case 0x41f2a4u: goto label_41f2a4;
        case 0x41f2acu: goto label_41f2ac;
        case 0x41f2bcu: goto label_41f2bc;
        case 0x41f2c4u: goto label_41f2c4;
        default: break;
    }

    ctx->pc = 0x41f0f0u;

    // 0x41f0f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41f0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41f0f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41f0f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41f0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41f0fc: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41f0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41f100: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x41f100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x41f104: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41f104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f10c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41F10Cu;
    SET_GPR_U32(ctx, 31, 0x41F114u);
    ctx->pc = 0x41F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F10Cu;
    // 0x41f110: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41F10Cu, 0x41F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F114u;
label_41f114:
    // 0x41f114: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x41f114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41f118: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x41f118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x41f11c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41f11cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41f120: 0x24a58fe0  addiu       $a1, $a1, -0x7020
    ctx->pc = 0x41f120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938592));
    // 0x41f124: 0x26033900  addiu       $v1, $s0, 0x3900
    ctx->pc = 0x41f124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
    // 0x41f128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f12c: 0xa0600034  sb          $zero, 0x34($v1)
    ctx->pc = 0x41f12cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x41f130: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41f130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x41f134: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x41f134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x41f138: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41F138u;
    SET_GPR_U32(ctx, 31, 0x41F140u);
    ctx->pc = 0x41F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F138u;
    // 0x41f13c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41F138u, 0x41F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F140u;
label_41f140:
    // 0x41f140: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F140u;
    SET_GPR_U32(ctx, 31, 0x41F148u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F140u, 0x41F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F148u;
label_41f148:
    // 0x41f148: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F148u;
    SET_GPR_U32(ctx, 31, 0x41F150u);
    ctx->pc = 0x41F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F148u;
    // 0x41f14c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F148u, 0x41F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F150u;
label_41f150:
    // 0x41f150: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41F150u;
    SET_GPR_U32(ctx, 31, 0x41F158u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41F150u, 0x41F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F158u;
label_41f158:
    // 0x41f158: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F158u;
    SET_GPR_U32(ctx, 31, 0x41F160u);
    ctx->pc = 0x41F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F158u;
    // 0x41f15c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F158u, 0x41F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F160u;
label_41f160:
    // 0x41f160: 0xc10793a  jal         func_41E4E8
    ctx->pc = 0x41F160u;
    SET_GPR_U32(ctx, 31, 0x41F168u);
    ctx->pc = 0x41E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E4E8u, 0x41F160u, 0x41F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F168u;
label_41f168:
    // 0x41f168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x41F168u;
    {
        const bool branch_taken_0x41f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F168u;
        // 0x41f16c: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f168) {
            ctx->pc = 0x41F174u;
            goto label_41f174;
        }
    }
    ctx->pc = 0x41F170u;
label_41f170:
    // 0x41f170: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x41f170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_41f174:
    // 0x41f174: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41F174u;
    {
        const bool branch_taken_0x41f174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F174u;
        // 0x41f178: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f174) {
            ctx->pc = 0x41F194u;
            goto label_41f194;
        }
    }
    ctx->pc = 0x41F17Cu;
    // 0x41f17c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41F17Cu;
    SET_GPR_U32(ctx, 31, 0x41F184u);
    ctx->pc = 0x41F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F17Cu;
    // 0x41f180: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41F17Cu, 0x41F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F184u;
label_41f184:
    // 0x41f184: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x41f184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f188: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x41f188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x41f18c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x41F18Cu;
    {
        const bool branch_taken_0x41f18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41f18c) {
            ctx->pc = 0x41F190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F18Cu;
            // 0x41f190: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41F170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41f170;
        }
    }
    ctx->pc = 0x41F194u;
label_41f194:
    // 0x41f194: 0xae113900  sw          $s1, 0x3900($s0)
    ctx->pc = 0x41f194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 14592), GPR_U32(ctx, 17));
    // 0x41f198: 0x92420b2f  lbu         $v0, 0xB2F($s2)
    ctx->pc = 0x41f198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x41f19c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41F19Cu;
    {
        const bool branch_taken_0x41f19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F19Cu;
        // 0x41f1a0: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f19c) {
            ctx->pc = 0x41F1C4u;
            goto label_41f1c4;
        }
    }
    ctx->pc = 0x41F1A4u;
    // 0x41f1a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f1a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f1a8: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41f1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41f1ac: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41f1acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41f1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f1b4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41F1B4u;
    SET_GPR_U32(ctx, 31, 0x41F1BCu);
    ctx->pc = 0x41F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F1B4u;
    // 0x41f1b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41F1B4u, 0x41F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1BCu;
label_41f1bc:
    // 0x41f1bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41F1BCu;
    {
        const bool branch_taken_0x41f1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f1bc) {
            ctx->pc = 0x41F1E0u;
            goto label_41f1e0;
        }
    }
    ctx->pc = 0x41F1C4u;
label_41f1c4:
    // 0x41f1c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f1c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f1c8: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41f1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41f1cc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41f1ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41f1d0: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x41f1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x41f1d4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41f1d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41f1d8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41F1D8u;
    SET_GPR_U32(ctx, 31, 0x41F1E0u);
    ctx->pc = 0x41F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F1D8u;
    // 0x41f1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41F1D8u, 0x41F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1E0u;
label_41f1e0:
    // 0x41f1e0: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41F1E0u;
    SET_GPR_U32(ctx, 31, 0x41F1E8u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41F1E0u, 0x41F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1E8u;
label_41f1e8:
    // 0x41f1e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41f1ec: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x41F1ECu;
    {
        const bool branch_taken_0x41f1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41f1ec) {
            ctx->pc = 0x41F27Cu;
            goto label_41f27c;
        }
    }
    ctx->pc = 0x41F1F4u;
    // 0x41f1f4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41F1F4u;
    SET_GPR_U32(ctx, 31, 0x41F1FCu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41F1F4u, 0x41F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1FCu;
label_41f1fc:
    // 0x41f1fc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x41f1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x41f200: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41f200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41f204: 0x246390a0  addiu       $v1, $v1, -0x6F60
    ctx->pc = 0x41f204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938784));
    // 0x41f208: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x41f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x41f20c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x41f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x41f210: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41f210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41f214: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41f214u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41f218: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41f218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41f21c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x41f21cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x41f220: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41f220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f224: 0x0  nop
    ctx->pc = 0x41f224u;
    // NOP
    // 0x41f228: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41f228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41f22c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41f22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41f230: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41f230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41f234: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41f234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41f238: 0xa6420b9c  sh          $v0, 0xB9C($s2)
    ctx->pc = 0x41f238u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x41f23c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x41f23cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x41f240: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x41f240u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f244: 0x0  nop
    ctx->pc = 0x41f244u;
    // NOP
    // 0x41f248: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41f248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41f24c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41f24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41f250: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41f250u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41f254: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41f254u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41f258: 0xa6420b9e  sh          $v0, 0xB9E($s2)
    ctx->pc = 0x41f258u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x41f25c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x41f25cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x41f260: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x41f260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f264: 0x0  nop
    ctx->pc = 0x41f264u;
    // NOP
    // 0x41f268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41f268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41f26c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41f26cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41f270: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41f270u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41f274: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41f274u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41f278: 0xa6420b9a  sh          $v0, 0xB9A($s2)
    ctx->pc = 0x41f278u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2970), (uint16_t)GPR_U32(ctx, 2));
label_41f27c:
    // 0x41f27c: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41F27Cu;
    SET_GPR_U32(ctx, 31, 0x41F284u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41F27Cu, 0x41F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F284u;
label_41f284:
    // 0x41f284: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41F284u;
    SET_GPR_U32(ctx, 31, 0x41F28Cu);
    ctx->pc = 0x41F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F284u;
    // 0x41f288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41F284u, 0x41F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F28Cu;
label_41f28c:
    // 0x41f28c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x41f28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x41f290: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41F290u;
    SET_GPR_U32(ctx, 31, 0x41F298u);
    ctx->pc = 0x41F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F290u;
    // 0x41f294: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41F290u, 0x41F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F298u;
label_41f298:
    // 0x41f298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f29c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41F29Cu;
    SET_GPR_U32(ctx, 31, 0x41F2A4u);
    ctx->pc = 0x41F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F29Cu;
    // 0x41f2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41F29Cu, 0x41F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2A4u;
label_41f2a4:
    // 0x41f2a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41F2A4u;
    SET_GPR_U32(ctx, 31, 0x41F2ACu);
    ctx->pc = 0x41F2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F2A4u;
    // 0x41f2a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41F2A4u, 0x41F2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2ACu;
label_41f2ac:
    // 0x41f2ac: 0x92053900  lbu         $a1, 0x3900($s0)
    ctx->pc = 0x41f2acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14592)));
    // 0x41f2b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f2b4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41F2B4u;
    SET_GPR_U32(ctx, 31, 0x41F2BCu);
    ctx->pc = 0x41F2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F2B4u;
    // 0x41f2b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41F2B4u, 0x41F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2BCu;
label_41f2bc:
    // 0x41f2bc: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x41F2BCu;
    SET_GPR_U32(ctx, 31, 0x41F2C4u);
    ctx->pc = 0x41F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F2BCu;
    // 0x41f2c0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x41F2BCu, 0x41F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2C4u;
label_41f2c4:
    // 0x41f2c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41f2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41f2c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41f2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41f2cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x41f2ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x41F2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F2D4u;
        // 0x41f2d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F2DCu;
}
