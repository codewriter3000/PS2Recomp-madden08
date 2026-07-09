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

// Function: FUN_00588908
// Address: 0x588908 - 0x5889f0
void FUN_00588908_0x588908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588908_0x588908");
#endif

    switch (ctx->pc) {
        case 0x588934u: goto label_588934;
        case 0x58895cu: goto label_58895c;
        case 0x588964u: goto label_588964;
        case 0x58897cu: goto label_58897c;
        case 0x588984u: goto label_588984;
        case 0x58899cu: goto label_58899c;
        case 0x5889a4u: goto label_5889a4;
        case 0x5889b4u: goto label_5889b4;
        case 0x5889ccu: goto label_5889cc;
        case 0x5889d8u: goto label_5889d8;
        default: break;
    }

    ctx->pc = 0x588908u;

    // 0x588908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x588908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58890c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x58890cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x588910: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x588910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x588914: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x588914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x588918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x588918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58891c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x58891cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588920: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x588920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x588924: 0x2611d8f8  addiu       $s1, $s0, -0x2708
    ctx->pc = 0x588924u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957304));
    // 0x588928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58892c: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x58892Cu;
    SET_GPR_U32(ctx, 31, 0x588934u);
    ctx->pc = 0x588930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58892Cu;
    // 0x588930: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x58892Cu, 0x588934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588934u;
label_588934:
    // 0x588934: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x588934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x588938: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x588938u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x58893c: 0x8e0636e0  lw          $a2, 0x36E0($s0)
    ctx->pc = 0x58893cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8636E0u));
    // 0x588940: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x588940u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588944: 0x8c453f04  lw          $a1, 0x3F04($v0)
    ctx->pc = 0x588944u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x863F04u));
    // 0x588948: 0x261036e0  addiu       $s0, $s0, 0x36E0
    ctx->pc = 0x588948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14048));
    // 0x58894c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x58894cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x588950: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x588950u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588954: 0xc161b42  jal         func_586D08
    ctx->pc = 0x588954u;
    SET_GPR_U32(ctx, 31, 0x58895Cu);
    ctx->pc = 0x588958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588954u;
    // 0x588958: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586D08u, 0x588954u, 0x58895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58895Cu;
label_58895c:
    // 0x58895c: 0xc126888  jal         func_49A220
    ctx->pc = 0x58895Cu;
    SET_GPR_U32(ctx, 31, 0x588964u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x58895Cu, 0x588964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588964u;
label_588964:
    // 0x588964: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x588968: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x588968u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x58896c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x58896cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588970: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x588970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x588974: 0xc1de0ae  jal         func_7782B8
    ctx->pc = 0x588974u;
    SET_GPR_U32(ctx, 31, 0x58897Cu);
    ctx->pc = 0x588978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588974u;
    // 0x588978: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7782B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7782B8u, 0x588974u, 0x58897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58897Cu;
label_58897c:
    // 0x58897c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x58897Cu;
    SET_GPR_U32(ctx, 31, 0x588984u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x58897Cu, 0x588984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588984u;
label_588984:
    // 0x588984: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x588984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x588988: 0x8c8427c4  lw          $a0, 0x27C4($a0)
    ctx->pc = 0x588988u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127C4u));
    // 0x58898c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x58898cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588990: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x588990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x588994: 0xc1de0ae  jal         func_7782B8
    ctx->pc = 0x588994u;
    SET_GPR_U32(ctx, 31, 0x58899Cu);
    ctx->pc = 0x588998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588994u;
    // 0x588998: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7782B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7782B8u, 0x588994u, 0x58899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58899Cu;
label_58899c:
    // 0x58899c: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x58899Cu;
    SET_GPR_U32(ctx, 31, 0x5889A4u);
    ctx->pc = 0x5889A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58899Cu;
    // 0x5889a0: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x58899Cu, 0x5889A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5889A4u;
label_5889a4:
    // 0x5889a4: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x5889a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5889a8: 0x2650d8f8  addiu       $s0, $s2, -0x2708
    ctx->pc = 0x5889a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957304));
    // 0x5889ac: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x5889ACu;
    SET_GPR_U32(ctx, 31, 0x5889B4u);
    ctx->pc = 0x5889B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5889ACu;
    // 0x5889b0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x5889ACu, 0x5889B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5889B4u;
label_5889b4:
    // 0x5889b4: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x5889b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x5889b8: 0x2642d8f8  addiu       $v0, $s2, -0x2708
    ctx->pc = 0x5889b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957304));
    // 0x5889bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5889bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5889c0: 0x8c470070  lw          $a3, 0x70($v0)
    ctx->pc = 0x5889c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x5889c4: 0xc161c38  jal         func_5870E0
    ctx->pc = 0x5889C4u;
    SET_GPR_U32(ctx, 31, 0x5889CCu);
    ctx->pc = 0x5889C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5889C4u;
    // 0x5889c8: 0x8c460034  lw          $a2, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5870E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5870E0u, 0x5889C4u, 0x5889CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5889CCu;
label_5889cc:
    // 0x5889cc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5889ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5889d0: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x5889D0u;
    SET_GPR_U32(ctx, 31, 0x5889D8u);
    ctx->pc = 0x5889D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5889D0u;
    // 0x5889d4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x5889D0u, 0x5889D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5889D8u;
label_5889d8:
    // 0x5889d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5889d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5889dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5889dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5889e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5889e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5889e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5889e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5889e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5889E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5889ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5889E8u;
        // 0x5889ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5889E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5889F0u;
}
