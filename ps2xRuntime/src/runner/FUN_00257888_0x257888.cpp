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

// Function: FUN_00257888
// Address: 0x257888 - 0x257990
void FUN_00257888_0x257888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00257888_0x257888");
#endif

    switch (ctx->pc) {
        case 0x2578e0u: goto label_2578e0;
        case 0x2578f4u: goto label_2578f4;
        case 0x257918u: goto label_257918;
        case 0x25793cu: goto label_25793c;
        case 0x25794cu: goto label_25794c;
        case 0x25795cu: goto label_25795c;
        default: break;
    }

    ctx->pc = 0x257888u;

    // 0x257888: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x257888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x25788c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25788cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x257890: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x257890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x257894: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x257894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x257898: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x257898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x25789c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25789cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578a0: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x2578a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x2578a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2578a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578a8: 0x90501e00  lbu         $s0, 0x1E00($v0)
    ctx->pc = 0x2578a8u;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x151E00u));
    // 0x2578ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2578acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578b0: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x2578b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x2578b4: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x2578b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2578b8: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x2578b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x2578bc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2578bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578c0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2578c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2578c4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2578c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578c8: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x2578c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x2578cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2578ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578d0: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x2578d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x2578d4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2578d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2578d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2578D8u;
    SET_GPR_U32(ctx, 31, 0x2578E0u);
    ctx->pc = 0x2578DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2578D8u;
    // 0x2578dc: 0xafa000e0  sw          $zero, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2578D8u, 0x2578E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2578E0u;
label_2578e0:
    // 0x2578e0: 0xa3b00070  sb          $s0, 0x70($sp)
    ctx->pc = 0x2578e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 16));
    // 0x2578e4: 0x27a40071  addiu       $a0, $sp, 0x71
    ctx->pc = 0x2578e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 113));
    // 0x2578e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2578e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2578ECu;
    SET_GPR_U32(ctx, 31, 0x2578F4u);
    ctx->pc = 0x2578F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2578ECu;
    // 0x2578f0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2578ECu, 0x2578F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2578F4u;
label_2578f4:
    // 0x2578f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2578f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2578f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2578f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2578fc: 0x24424fc0  addiu       $v0, $v0, 0x4FC0
    ctx->pc = 0x2578fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20416));
    // 0x257900: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x257900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x257904: 0x24a55258  addiu       $a1, $a1, 0x5258
    ctx->pc = 0x257904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21080));
    // 0x257908: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x257908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25790c: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x25790cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x884FC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884FC4u, _value); } while (0);
    // 0x257910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257910u;
    SET_GPR_U32(ctx, 31, 0x257918u);
    ctx->pc = 0x257914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257910u;
    // 0x257914: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257910u, 0x257918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257918u;
label_257918:
    // 0x257918: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x257918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25791c: 0x8fa900e0  lw          $t1, 0xE0($sp)
    ctx->pc = 0x25791cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x257920: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257924: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x257924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257928: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x257928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25792c: 0x27a800e4  addiu       $t0, $sp, 0xE4
    ctx->pc = 0x25792cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x257930: 0x24a55278  addiu       $a1, $a1, 0x5278
    ctx->pc = 0x257930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21112));
    // 0x257934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257934u;
    SET_GPR_U32(ctx, 31, 0x25793Cu);
    ctx->pc = 0x257938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257934u;
    // 0x257938: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257934u, 0x25793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25793Cu;
label_25793c:
    // 0x25793c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25793cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x257940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257944: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x257944u;
    SET_GPR_U32(ctx, 31, 0x25794Cu);
    ctx->pc = 0x257948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257944u;
    // 0x257948: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x257944u, 0x25794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25794Cu;
label_25794c:
    // 0x25794c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257950: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x257950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257954: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x257954u;
    SET_GPR_U32(ctx, 31, 0x25795Cu);
    ctx->pc = 0x257958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257954u;
    // 0x257958: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x257954u, 0x25795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25795Cu;
label_25795c:
    // 0x25795c: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x25795cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x257960: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x257960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x257964: 0x24630159  addiu       $v1, $v1, 0x159
    ctx->pc = 0x257964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 345));
    // 0x257968: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x257968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x25796c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x25796cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x257970: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x257970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257974: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x257974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x257978: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x257978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x25797c: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x25797cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x257980: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x257980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x257984: 0xafa300e4  sw          $v1, 0xE4($sp)
    ctx->pc = 0x257984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
    // 0x257988: 0x3e00008  jr          $ra
    ctx->pc = 0x257988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257988u;
        // 0x25798c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257990u;
}
