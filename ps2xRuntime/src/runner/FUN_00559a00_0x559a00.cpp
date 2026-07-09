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

// Function: FUN_00559a00
// Address: 0x559a00 - 0x559ac8
void FUN_00559a00_0x559a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559a00_0x559a00");
#endif

    switch (ctx->pc) {
        case 0x559a64u: goto label_559a64;
        case 0x559a70u: goto label_559a70;
        case 0x559a98u: goto label_559a98;
        case 0x559aa8u: goto label_559aa8;
        default: break;
    }

    ctx->pc = 0x559a00u;

    // 0x559a00: 0x8f858fe0  lw          $a1, -0x7020($gp)
    ctx->pc = 0x559a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x559a04: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x559a04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x559a08: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x559a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x559a0c: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x559a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x559a10: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x559a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x559a14: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x559a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x559a18: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x559a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x559a1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x559a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559a20: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x559a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x559a24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x559a24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559a28: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559a2c: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x559a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x559a30: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x559a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x559a34: 0x90430088  lbu         $v1, 0x88($v0)
    ctx->pc = 0x559a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x559a38: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x559A38u;
    {
        const bool branch_taken_0x559a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x559A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559A38u;
        // 0x559a3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559a38) {
            ctx->pc = 0x559A68u;
            goto label_559a68;
        }
    }
    ctx->pc = 0x559A40u;
    // 0x559a40: 0x93828fe4  lbu         $v0, -0x701C($gp)
    ctx->pc = 0x559a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938596)));
    // 0x559a44: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x559a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x559a48: 0x2463cde8  addiu       $v1, $v1, -0x3218
    ctx->pc = 0x559a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954472));
    // 0x559a4c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x559a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x559a50: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x559a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x559a54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x559a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x559a58: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x559a58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x559a5c: 0xc15645a  jal         func_559168
    ctx->pc = 0x559A5Cu;
    SET_GPR_U32(ctx, 31, 0x559A64u);
    ctx->pc = 0x559A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559A5Cu;
    // 0x559a60: 0x8c720004  lw          $s2, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559168u, 0x559A5Cu, 0x559A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559A64u;
label_559a64:
    // 0x559a64: 0xa3828fe4  sb          $v0, -0x701C($gp)
    ctx->pc = 0x559a64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938596), (uint8_t)GPR_U32(ctx, 2));
label_559a68:
    // 0x559a68: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x559A68u;
    SET_GPR_U32(ctx, 31, 0x559A70u);
    ctx->pc = 0x559A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559A68u;
    // 0x559a6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x559A68u, 0x559A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559A70u;
label_559a70:
    // 0x559a70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x559a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x559a74: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x559a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x559a78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x559a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x559a7c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x559a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x559a80: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x559a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x559a84: 0xafa301c4  sw          $v1, 0x1C4($sp)
    ctx->pc = 0x559a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 3));
    // 0x559a88: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x559a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x559a8c: 0xa3a600e0  sb          $a2, 0xE0($sp)
    ctx->pc = 0x559a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 6));
    // 0x559a90: 0xc15663c  jal         func_5598F0
    ctx->pc = 0x559A90u;
    SET_GPR_U32(ctx, 31, 0x559A98u);
    ctx->pc = 0x559A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559A90u;
    // 0x559a94: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5598F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5598F0u, 0x559A90u, 0x559A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559A98u;
label_559a98:
    // 0x559a98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x559a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559a9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x559a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559aa0: 0xc129584  jal         func_4A5610
    ctx->pc = 0x559AA0u;
    SET_GPR_U32(ctx, 31, 0x559AA8u);
    ctx->pc = 0x559AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559AA0u;
    // 0x559aa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5610u, 0x559AA0u, 0x559AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559AA8u;
label_559aa8:
    // 0x559aa8: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559aac: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x559aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x559ab0: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x559ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x559ab4: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x559ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x559ab8: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x559ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x559abc: 0xa0620119  sb          $v0, 0x119($v1)
    ctx->pc = 0x559abcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 2));
    // 0x559ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x559AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559AC0u;
        // 0x559ac4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559AC8u;
}
