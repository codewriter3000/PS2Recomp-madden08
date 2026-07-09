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

// Function: FUN_007af430
// Address: 0x7af430 - 0x7af4c0
void FUN_007af430_0x7af430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af430_0x7af430");
#endif

    switch (ctx->pc) {
        case 0x7af444u: goto label_7af444;
        case 0x7af44cu: goto label_7af44c;
        case 0x7af454u: goto label_7af454;
        case 0x7af474u: goto label_7af474;
        case 0x7af480u: goto label_7af480;
        case 0x7af48cu: goto label_7af48c;
        case 0x7af4a8u: goto label_7af4a8;
        case 0x7af4b0u: goto label_7af4b0;
        default: break;
    }

    ctx->pc = 0x7af430u;

    // 0x7af430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7af430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7af434: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7af434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7af438: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7af438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7af43c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7AF43Cu;
    SET_GPR_U32(ctx, 31, 0x7AF444u);
    ctx->pc = 0x7AF440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF43Cu;
    // 0x7af440: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7AF43Cu, 0x7AF444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF444u;
label_7af444:
    // 0x7af444: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7AF444u;
    SET_GPR_U32(ctx, 31, 0x7AF44Cu);
    ctx->pc = 0x7AF448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF444u;
    // 0x7af448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7AF444u, 0x7AF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF44Cu;
label_7af44c:
    // 0x7af44c: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x7AF44Cu;
    SET_GPR_U32(ctx, 31, 0x7AF454u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x7AF44Cu, 0x7AF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF454u;
label_7af454:
    // 0x7af454: 0xc602003c  lwc1        $f2, 0x3C($s0)
    ctx->pc = 0x7af454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7af458: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7af458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7af45c: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x7af45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7af460: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x7af460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af464: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x7af464u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7af468: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7af468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7af46c: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7AF46Cu;
    SET_GPR_U32(ctx, 31, 0x7AF474u);
    ctx->pc = 0x7AF470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF46Cu;
    // 0x7af470: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7AF46Cu, 0x7AF474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF474u;
label_7af474:
    // 0x7af474: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7af474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7af478: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x7AF478u;
    SET_GPR_U32(ctx, 31, 0x7AF480u);
    ctx->pc = 0x7AF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF478u;
    // 0x7af47c: 0x42023  negu        $a0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x7AF478u, 0x7AF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF480u;
label_7af480:
    // 0x7af480: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7af480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7af484: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7AF484u;
    SET_GPR_U32(ctx, 31, 0x7AF48Cu);
    ctx->pc = 0x7AF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF484u;
    // 0x7af488: 0x42023  negu        $a0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7AF484u, 0x7AF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF48Cu;
label_7af48c:
    // 0x7af48c: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x7af48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af490: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x7af490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7af494: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7af494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af498: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7af498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7af49c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x7af49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7af4a0: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x7AF4A0u;
    SET_GPR_U32(ctx, 31, 0x7AF4A8u);
    ctx->pc = 0x7AF4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF4A0u;
    // 0x7af4a4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x7AF4A0u, 0x7AF4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF4A8u;
label_7af4a8:
    // 0x7af4a8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7AF4A8u;
    SET_GPR_U32(ctx, 31, 0x7AF4B0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7AF4A8u, 0x7AF4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF4B0u;
label_7af4b0:
    // 0x7af4b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7af4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7af4b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7af4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7af4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF4B8u;
        // 0x7af4bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF4C0u;
}
