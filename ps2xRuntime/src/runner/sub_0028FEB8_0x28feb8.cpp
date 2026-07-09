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

// Function: sub_0028FEB8
// Address: 0x28feb8 - 0x290810
void sub_0028FEB8_0x28feb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028FEB8_0x28feb8");
#endif

    switch (ctx->pc) {
        case 0x28feecu: goto label_28feec;
        case 0x28ff00u: goto label_28ff00;
        case 0x28ff88u: goto label_28ff88;
        case 0x28ffa0u: goto label_28ffa0;
        case 0x28ffecu: goto label_28ffec;
        case 0x290018u: goto label_290018;
        case 0x29004cu: goto label_29004c;
        case 0x290060u: goto label_290060;
        case 0x290078u: goto label_290078;
        case 0x2900a4u: goto label_2900a4;
        case 0x2900b8u: goto label_2900b8;
        case 0x2900d0u: goto label_2900d0;
        case 0x2900fcu: goto label_2900fc;
        case 0x290110u: goto label_290110;
        case 0x290128u: goto label_290128;
        case 0x290154u: goto label_290154;
        case 0x290168u: goto label_290168;
        case 0x290180u: goto label_290180;
        case 0x2901acu: goto label_2901ac;
        case 0x2901c0u: goto label_2901c0;
        case 0x2901d8u: goto label_2901d8;
        case 0x290204u: goto label_290204;
        case 0x290218u: goto label_290218;
        case 0x290230u: goto label_290230;
        case 0x2902c8u: goto label_2902c8;
        case 0x29035cu: goto label_29035c;
        case 0x290370u: goto label_290370;
        case 0x290384u: goto label_290384;
        case 0x29039cu: goto label_29039c;
        case 0x2903b0u: goto label_2903b0;
        case 0x2903ccu: goto label_2903cc;
        case 0x290400u: goto label_290400;
        case 0x290414u: goto label_290414;
        case 0x29042cu: goto label_29042c;
        case 0x290468u: goto label_290468;
        case 0x29047cu: goto label_29047c;
        case 0x290494u: goto label_290494;
        case 0x2904c0u: goto label_2904c0;
        case 0x2904d4u: goto label_2904d4;
        case 0x2904ecu: goto label_2904ec;
        case 0x290518u: goto label_290518;
        case 0x29052cu: goto label_29052c;
        case 0x290544u: goto label_290544;
        case 0x290570u: goto label_290570;
        case 0x290584u: goto label_290584;
        case 0x29059cu: goto label_29059c;
        case 0x2905c8u: goto label_2905c8;
        case 0x2905dcu: goto label_2905dc;
        case 0x2905f4u: goto label_2905f4;
        case 0x290620u: goto label_290620;
        case 0x290634u: goto label_290634;
        case 0x29064cu: goto label_29064c;
        case 0x290678u: goto label_290678;
        case 0x29068cu: goto label_29068c;
        case 0x2906a4u: goto label_2906a4;
        case 0x290720u: goto label_290720;
        case 0x290734u: goto label_290734;
        case 0x29074cu: goto label_29074c;
        case 0x290760u: goto label_290760;
        case 0x290780u: goto label_290780;
        case 0x2907a4u: goto label_2907a4;
        case 0x2907b8u: goto label_2907b8;
        case 0x2907d0u: goto label_2907d0;
        case 0x2907e8u: goto label_2907e8;
        default: break;
    }

    ctx->pc = 0x28feb8u;

    // 0x28feb8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x28feb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x28febc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x28febcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x28fec0: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x28fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x28fec4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x28fec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28fec8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x28fec8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fecc: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x28feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x28fed0: 0x8f84f8cc  lw          $a0, -0x734($gp)
    ctx->pc = 0x28fed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28fed4: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x28fed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x28fed8: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x28fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x28fedc: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x28fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x28fee0: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x28fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x28fee4: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28FEE4u;
    SET_GPR_U32(ctx, 31, 0x28FEECu);
    ctx->pc = 0x28FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FEE4u;
    // 0x28fee8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28FEE4u, 0x28FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FEECu;
label_28feec:
    // 0x28feec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x28feecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x28fef0: 0x8f84f8c8  lw          $a0, -0x738($gp)
    ctx->pc = 0x28fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28fef4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x28fef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fef8: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28FEF8u;
    SET_GPR_U32(ctx, 31, 0x28FF00u);
    ctx->pc = 0x28FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FEF8u;
    // 0x28fefc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28FEF8u, 0x28FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FF00u;
label_28ff00:
    // 0x28ff00: 0x2683fffb  addiu       $v1, $s4, -0x5
    ctx->pc = 0x28ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967291));
    // 0x28ff04: 0x2c620050  sltiu       $v0, $v1, 0x50
    ctx->pc = 0x28ff04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x28ff08: 0x1040022d  beqz        $v0, . + 4 + (0x22D << 2)
    ctx->pc = 0x28FF08u;
    {
        const bool branch_taken_0x28ff08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FF08u;
        // 0x28ff0c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ff08) {
            ctx->pc = 0x2907C0u;
            goto label_2907c0;
        }
    }
    ctx->pc = 0x28FF10u;
    // 0x28ff10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28ff14: 0x24426e30  addiu       $v0, $v0, 0x6E30
    ctx->pc = 0x28ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28208));
    // 0x28ff18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28ff1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x28ff1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28ff20: 0x800008  jr          $a0
    ctx->pc = 0x28FF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28FF28u: goto label_28ff28;
            case 0x28FF74u: goto label_28ff74;
            case 0x28FFA8u: goto label_28ffa8;
            case 0x28FFB8u: goto label_28ffb8;
            case 0x28FFC8u: goto label_28ffc8;
            case 0x28FFD4u: goto label_28ffd4;
            case 0x28FFF4u: goto label_28fff4;
            case 0x290000u: goto label_290000;
            case 0x290020u: goto label_290020;
            case 0x290030u: goto label_290030;
            case 0x290088u: goto label_290088;
            case 0x2900E0u: goto label_2900e0;
            case 0x290138u: goto label_290138;
            case 0x290190u: goto label_290190;
            case 0x2901E8u: goto label_2901e8;
            case 0x290240u: goto label_290240;
            case 0x290258u: goto label_290258;
            case 0x290270u: goto label_290270;
            case 0x290288u: goto label_290288;
            case 0x290298u: goto label_290298;
            case 0x2902A8u: goto label_2902a8;
            case 0x2902D0u: goto label_2902d0;
            case 0x2903D4u: goto label_2903d4;
            case 0x29043Cu: goto label_29043c;
            case 0x2904A4u: goto label_2904a4;
            case 0x2904FCu: goto label_2904fc;
            case 0x290554u: goto label_290554;
            case 0x2905ACu: goto label_2905ac;
            case 0x290604u: goto label_290604;
            case 0x29065Cu: goto label_29065c;
            case 0x2906B4u: goto label_2906b4;
            case 0x2906C4u: goto label_2906c4;
            case 0x2906D4u: goto label_2906d4;
            case 0x2906E4u: goto label_2906e4;
            case 0x2906F4u: goto label_2906f4;
            case 0x290704u: goto label_290704;
            case 0x290768u: goto label_290768;
            case 0x29078Cu: goto label_29078c;
            case 0x2907C0u: goto label_2907c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28FF20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28FF28u;
label_28ff28:
    // 0x28ff28: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x28ff28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x28ff2c: 0x24626a40  addiu       $v0, $v1, 0x6A40
    ctx->pc = 0x28ff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 27200));
    // 0x28ff30: 0xdc696a40  ld          $t1, 0x6A40($v1)
    ctx->pc = 0x28ff30u;
    SET_GPR_U64(ctx, 9, FAST_READ64(0x166A40u));
    // 0x28ff34: 0x904a0032  lbu         $t2, 0x32($v0)
    ctx->pc = 0x28ff34u;
    SET_GPR_U32(ctx, 10, (uint8_t)FAST_READ8(0x166A72u));
    // 0x28ff38: 0xdc430008  ld          $v1, 0x8($v0)
    ctx->pc = 0x28ff38u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x166A48u));
    // 0x28ff3c: 0xdc440010  ld          $a0, 0x10($v0)
    ctx->pc = 0x28ff3cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x166A50u));
    // 0x28ff40: 0xdc450018  ld          $a1, 0x18($v0)
    ctx->pc = 0x28ff40u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x166A58u));
    // 0x28ff44: 0xdc460020  ld          $a2, 0x20($v0)
    ctx->pc = 0x28ff44u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x166A60u));
    // 0x28ff48: 0xdc470028  ld          $a3, 0x28($v0)
    ctx->pc = 0x28ff48u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x166A68u));
    // 0x28ff4c: 0x94480030  lhu         $t0, 0x30($v0)
    ctx->pc = 0x28ff4cu;
    SET_GPR_U32(ctx, 8, (uint16_t)FAST_READ16(0x166A70u));
    // 0x28ff50: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x28ff50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
    // 0x28ff54: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x28ff54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x28ff58: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x28ff58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x28ff5c: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x28ff5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
    // 0x28ff60: 0xffa60020  sd          $a2, 0x20($sp)
    ctx->pc = 0x28ff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 6));
    // 0x28ff64: 0xffa70028  sd          $a3, 0x28($sp)
    ctx->pc = 0x28ff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 7));
    // 0x28ff68: 0xa7a80030  sh          $t0, 0x30($sp)
    ctx->pc = 0x28ff68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 8));
    // 0x28ff6c: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x28FF6Cu;
    {
        const bool branch_taken_0x28ff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FF6Cu;
        // 0x28ff70: 0xa3aa0032  sb          $t2, 0x32($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ff6c) {
            ctx->pc = 0x2907D0u;
            goto label_2907d0;
        }
    }
    ctx->pc = 0x28FF74u;
label_28ff74:
    // 0x28ff74: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ff74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ff78: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x28ff78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x28ff7c: 0x24a56a78  addiu       $a1, $a1, 0x6A78
    ctx->pc = 0x28ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27256));
    // 0x28ff80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28FF80u;
    SET_GPR_U32(ctx, 31, 0x28FF88u);
    ctx->pc = 0x28FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FF80u;
    // 0x28ff84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28FF80u, 0x28FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FF88u;
label_28ff88:
    // 0x28ff88: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x28ff88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x28ff8c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ff90: 0x24a56aa0  addiu       $a1, $a1, 0x6AA0
    ctx->pc = 0x28ff90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27296));
    // 0x28ff94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28ff94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ff98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28FF98u;
    SET_GPR_U32(ctx, 31, 0x28FFA0u);
    ctx->pc = 0x28FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FF98u;
    // 0x28ff9c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28FF98u, 0x28FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FFA0u;
label_28ffa0:
    // 0x28ffa0: 0x1000020c  b           . + 4 + (0x20C << 2)
    ctx->pc = 0x28FFA0u;
    {
        const bool branch_taken_0x28ffa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFA0u;
        // 0x28ffa4: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ffa0) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x28FFA8u;
label_28ffa8:
    // 0x28ffa8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ffa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ffac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x28ffacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ffb0: 0x100001e9  b           . + 4 + (0x1E9 << 2)
    ctx->pc = 0x28FFB0u;
    {
        const bool branch_taken_0x28ffb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFB0u;
        // 0x28ffb4: 0x24a56af0  addiu       $a1, $a1, 0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ffb0) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x28FFB8u;
label_28ffb8:
    // 0x28ffb8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ffb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ffbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28ffbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ffc0: 0x100001e5  b           . + 4 + (0x1E5 << 2)
    ctx->pc = 0x28FFC0u;
    {
        const bool branch_taken_0x28ffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFC0u;
        // 0x28ffc4: 0x24a56af0  addiu       $a1, $a1, 0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ffc0) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x28FFC8u;
label_28ffc8:
    // 0x28ffc8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ffcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28FFCCu;
    {
        const bool branch_taken_0x28ffcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFCCu;
        // 0x28ffd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ffcc) {
            ctx->pc = 0x28FFDCu;
            goto label_28ffdc;
        }
    }
    ctx->pc = 0x28FFD4u;
label_28ffd4:
    // 0x28ffd4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ffd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ffd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28ffd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_28ffdc:
    // 0x28ffdc: 0x24a56b20  addiu       $a1, $a1, 0x6B20
    ctx->pc = 0x28ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27424));
    // 0x28ffe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ffe4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28FFE4u;
    SET_GPR_U32(ctx, 31, 0x28FFECu);
    ctx->pc = 0x28FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FFE4u;
    // 0x28ffe8: 0x24070037  addiu       $a3, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28FFE4u, 0x28FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FFECu;
label_28ffec:
    // 0x28ffec: 0x100001f9  b           . + 4 + (0x1F9 << 2)
    ctx->pc = 0x28FFECu;
    {
        const bool branch_taken_0x28ffec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFECu;
        // 0x28fff0: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ffec) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x28FFF4u;
label_28fff4:
    // 0x28fff4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28fff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28FFF8u;
    {
        const bool branch_taken_0x28fff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFF8u;
        // 0x28fffc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fff8) {
            ctx->pc = 0x290008u;
            goto label_290008;
        }
    }
    ctx->pc = 0x290000u;
label_290000:
    // 0x290000: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290004: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_290008:
    // 0x290008: 0x24a56b68  addiu       $a1, $a1, 0x6B68
    ctx->pc = 0x290008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27496));
    // 0x29000c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29000cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290010: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x290010u;
    SET_GPR_U32(ctx, 31, 0x290018u);
    ctx->pc = 0x290014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290010u;
    // 0x290014: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x290010u, 0x290018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290018u;
label_290018:
    // 0x290018: 0x100001ee  b           . + 4 + (0x1EE << 2)
    ctx->pc = 0x290018u;
    {
        const bool branch_taken_0x290018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290018u;
        // 0x29001c: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290018) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x290020u;
label_290020:
    // 0x290020: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290024: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290028: 0x100001cb  b           . + 4 + (0x1CB << 2)
    ctx->pc = 0x290028u;
    {
        const bool branch_taken_0x290028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290028u;
        // 0x29002c: 0x24a56bb8  addiu       $a1, $a1, 0x6BB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290028) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290030u;
label_290030:
    // 0x290030: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290034: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290034u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290038: 0x94515bf8  lhu         $s1, 0x5BF8($v0)
    ctx->pc = 0x290038u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885BF8u));
    // 0x29003c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29003cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290040: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x290040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290044: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290044u;
    SET_GPR_U32(ctx, 31, 0x29004Cu);
    ctx->pc = 0x290048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290044u;
    // 0x290048: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290044u, 0x29004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29004Cu;
label_29004c:
    // 0x29004c: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x29004cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290054: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290058: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290058u;
    SET_GPR_U32(ctx, 31, 0x290060u);
    ctx->pc = 0x29005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290058u;
    // 0x29005c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290058u, 0x290060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290060u;
label_290060:
    // 0x290060: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290064: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29006c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29006cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290070: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290070u;
    SET_GPR_U32(ctx, 31, 0x290078u);
    ctx->pc = 0x290074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290070u;
    // 0x290074: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290070u, 0x290078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290078u;
label_290078:
    // 0x290078: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x29007c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29007cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290080: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x290080u;
    {
        const bool branch_taken_0x290080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290080u;
        // 0x290084: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290080) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290088u;
label_290088:
    // 0x290088: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29008c: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x29008cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290090: 0x94515bfc  lhu         $s1, 0x5BFC($v0)
    ctx->pc = 0x290090u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885BFCu));
    // 0x290094: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290098: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x290098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29009c: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x29009Cu;
    SET_GPR_U32(ctx, 31, 0x2900A4u);
    ctx->pc = 0x2900A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29009Cu;
    // 0x2900a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x29009Cu, 0x2900A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2900A4u;
label_2900a4:
    // 0x2900a4: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x2900a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2900a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2900a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2900acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900b0: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2900B0u;
    SET_GPR_U32(ctx, 31, 0x2900B8u);
    ctx->pc = 0x2900B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2900B0u;
    // 0x2900b4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2900B0u, 0x2900B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2900B8u;
label_2900b8:
    // 0x2900b8: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x2900b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2900bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2900bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2900c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2900c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900c8: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2900C8u;
    SET_GPR_U32(ctx, 31, 0x2900D0u);
    ctx->pc = 0x2900CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2900C8u;
    // 0x2900cc: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2900C8u, 0x2900D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2900D0u;
label_2900d0:
    // 0x2900d0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2900d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2900d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2900d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900d8: 0x1000019f  b           . + 4 + (0x19F << 2)
    ctx->pc = 0x2900D8u;
    {
        const bool branch_taken_0x2900d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2900DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2900D8u;
        // 0x2900dc: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2900d8) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x2900E0u;
label_2900e0:
    // 0x2900e0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2900e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2900e4: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2900e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2900e8: 0x94515c00  lhu         $s1, 0x5C00($v0)
    ctx->pc = 0x2900e8u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C00u));
    // 0x2900ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2900ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2900f0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2900f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2900f4: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2900F4u;
    SET_GPR_U32(ctx, 31, 0x2900FCu);
    ctx->pc = 0x2900F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2900F4u;
    // 0x2900f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2900F4u, 0x2900FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2900FCu;
label_2900fc:
    // 0x2900fc: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x2900fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290104: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290108: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290108u;
    SET_GPR_U32(ctx, 31, 0x290110u);
    ctx->pc = 0x29010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290108u;
    // 0x29010c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290108u, 0x290110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290110u;
label_290110:
    // 0x290110: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290110u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29011c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29011cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290120: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290120u;
    SET_GPR_U32(ctx, 31, 0x290128u);
    ctx->pc = 0x290124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290120u;
    // 0x290124: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290120u, 0x290128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290128u;
label_290128:
    // 0x290128: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x29012c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29012cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290130: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x290130u;
    {
        const bool branch_taken_0x290130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290130u;
        // 0x290134: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290130) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290138u;
label_290138:
    // 0x290138: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29013c: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x29013cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290140: 0x94515c14  lhu         $s1, 0x5C14($v0)
    ctx->pc = 0x290140u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C14u));
    // 0x290144: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290148: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x290148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29014c: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x29014Cu;
    SET_GPR_U32(ctx, 31, 0x290154u);
    ctx->pc = 0x290150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29014Cu;
    // 0x290150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x29014Cu, 0x290154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290154u;
label_290154:
    // 0x290154: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29015c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29015cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290160: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290160u;
    SET_GPR_U32(ctx, 31, 0x290168u);
    ctx->pc = 0x290164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290160u;
    // 0x290164: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290160u, 0x290168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290168u;
label_290168:
    // 0x290168: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x29016c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29016cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290170: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290174: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290178: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290178u;
    SET_GPR_U32(ctx, 31, 0x290180u);
    ctx->pc = 0x29017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290178u;
    // 0x29017c: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290178u, 0x290180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290180u;
label_290180:
    // 0x290180: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290184: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290188: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x290188u;
    {
        const bool branch_taken_0x290188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290188u;
        // 0x29018c: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290188) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290190u;
label_290190:
    // 0x290190: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290194: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290194u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290198: 0x94515c18  lhu         $s1, 0x5C18($v0)
    ctx->pc = 0x290198u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C18u));
    // 0x29019c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29019cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901a0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2901a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2901a4: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2901A4u;
    SET_GPR_U32(ctx, 31, 0x2901ACu);
    ctx->pc = 0x2901A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2901A4u;
    // 0x2901a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2901A4u, 0x2901ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2901ACu;
label_2901ac:
    // 0x2901ac: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x2901acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2901b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2901b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2901b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901b8: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2901B8u;
    SET_GPR_U32(ctx, 31, 0x2901C0u);
    ctx->pc = 0x2901BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2901B8u;
    // 0x2901bc: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2901B8u, 0x2901C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2901C0u;
label_2901c0:
    // 0x2901c0: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x2901c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2901c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2901c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2901c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2901ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901d0: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2901D0u;
    SET_GPR_U32(ctx, 31, 0x2901D8u);
    ctx->pc = 0x2901D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2901D0u;
    // 0x2901d4: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2901D0u, 0x2901D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2901D8u;
label_2901d8:
    // 0x2901d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2901d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2901dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2901dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901e0: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x2901E0u;
    {
        const bool branch_taken_0x2901e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2901E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2901E0u;
        // 0x2901e4: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2901e0) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x2901E8u;
label_2901e8:
    // 0x2901e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2901e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2901ec: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2901ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2901f0: 0x94515c1c  lhu         $s1, 0x5C1C($v0)
    ctx->pc = 0x2901f0u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C1Cu));
    // 0x2901f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2901f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2901f8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2901f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2901fc: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2901FCu;
    SET_GPR_U32(ctx, 31, 0x290204u);
    ctx->pc = 0x290200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2901FCu;
    // 0x290200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2901FCu, 0x290204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290204u;
label_290204:
    // 0x290204: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29020c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29020cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290210: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290210u;
    SET_GPR_U32(ctx, 31, 0x290218u);
    ctx->pc = 0x290214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290210u;
    // 0x290214: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290210u, 0x290218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290218u;
label_290218:
    // 0x290218: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x29021c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29021cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290224: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290228: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290228u;
    SET_GPR_U32(ctx, 31, 0x290230u);
    ctx->pc = 0x29022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290228u;
    // 0x29022c: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290228u, 0x290230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290230u;
label_290230:
    // 0x290230: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290234: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290238: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x290238u;
    {
        const bool branch_taken_0x290238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290238u;
        // 0x29023c: 0x24a56bf0  addiu       $a1, $a1, 0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290238) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290240u;
label_290240:
    // 0x290240: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290244: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290248: 0x8c475c04  lw          $a3, 0x5C04($v0)
    ctx->pc = 0x290248u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x885C04u));
    // 0x29024c: 0x24a56c18  addiu       $a1, $a1, 0x6C18
    ctx->pc = 0x29024cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
    // 0x290250: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x290250u;
    {
        const bool branch_taken_0x290250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290250u;
        // 0x290254: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290250) {
            ctx->pc = 0x2902BCu;
            goto label_2902bc;
        }
    }
    ctx->pc = 0x290258u;
label_290258:
    // 0x290258: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29025c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29025cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290260: 0x8c475c08  lw          $a3, 0x5C08($v0)
    ctx->pc = 0x290260u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x885C08u));
    // 0x290264: 0x24a56c18  addiu       $a1, $a1, 0x6C18
    ctx->pc = 0x290264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
    // 0x290268: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x290268u;
    {
        const bool branch_taken_0x290268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290268u;
        // 0x29026c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290268) {
            ctx->pc = 0x2902BCu;
            goto label_2902bc;
        }
    }
    ctx->pc = 0x290270u;
label_290270:
    // 0x290270: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290274: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290278: 0x8c475c0c  lw          $a3, 0x5C0C($v0)
    ctx->pc = 0x290278u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x885C0Cu));
    // 0x29027c: 0x24a56c18  addiu       $a1, $a1, 0x6C18
    ctx->pc = 0x29027cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
    // 0x290280: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x290280u;
    {
        const bool branch_taken_0x290280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290280u;
        // 0x290284: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290280) {
            ctx->pc = 0x2902BCu;
            goto label_2902bc;
        }
    }
    ctx->pc = 0x290288u;
label_290288:
    // 0x290288: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29028c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29028cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290290: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x290290u;
    {
        const bool branch_taken_0x290290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290290u;
        // 0x290294: 0x8c475c20  lw          $a3, 0x5C20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290290) {
            ctx->pc = 0x2902B4u;
            goto label_2902b4;
        }
    }
    ctx->pc = 0x290298u;
label_290298:
    // 0x290298: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29029c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29029cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2902a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2902A0u;
    {
        const bool branch_taken_0x2902a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2902A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2902A0u;
        // 0x2902a4: 0x8c475c24  lw          $a3, 0x5C24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2902a0) {
            ctx->pc = 0x2902B4u;
            goto label_2902b4;
        }
    }
    ctx->pc = 0x2902A8u;
label_2902a8:
    // 0x2902a8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2902a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2902ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2902acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2902b0: 0x8c475c28  lw          $a3, 0x5C28($v0)
    ctx->pc = 0x2902b0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x885C28u));
label_2902b4:
    // 0x2902b4: 0x24a56c18  addiu       $a1, $a1, 0x6C18
    ctx->pc = 0x2902b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
    // 0x2902b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2902b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2902bc:
    // 0x2902bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2902bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2902c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2902C0u;
    SET_GPR_U32(ctx, 31, 0x2902C8u);
    ctx->pc = 0x2902C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2902C0u;
    // 0x2902c4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2902C0u, 0x2902C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2902C8u;
label_2902c8:
    // 0x2902c8: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x2902C8u;
    {
        const bool branch_taken_0x2902c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2902CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2902C8u;
        // 0x2902cc: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2902c8) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x2902D0u;
label_2902d0:
    // 0x2902d0: 0x2683ffeb  addiu       $v1, $s4, -0x15
    ctx->pc = 0x2902d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967275));
    // 0x2902d4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x2902d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2902d8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2902D8u;
    {
        const bool branch_taken_0x2902d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2902DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2902D8u;
        // 0x2902dc: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2902d8) {
            ctx->pc = 0x290334u;
            goto label_290334;
        }
    }
    ctx->pc = 0x2902E0u;
    // 0x2902e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2902e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2902e4: 0x24426f70  addiu       $v0, $v0, 0x6F70
    ctx->pc = 0x2902e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28528));
    // 0x2902e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2902e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2902ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2902ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2902f0: 0x800008  jr          $a0
    ctx->pc = 0x2902F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2902F8u: goto label_2902f8;
            case 0x290304u: goto label_290304;
            case 0x290310u: goto label_290310;
            case 0x29031Cu: goto label_29031c;
            case 0x290328u: goto label_290328;
            case 0x290334u: goto label_290334;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2902F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2902F8u;
label_2902f8:
    // 0x2902f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2902f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2902fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2902FCu;
    {
        const bool branch_taken_0x2902fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2902FCu;
        // 0x290300: 0x8c535c04  lw          $s3, 0x5C04($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2902fc) {
            ctx->pc = 0x29033Cu;
            goto label_29033c;
        }
    }
    ctx->pc = 0x290304u;
label_290304:
    // 0x290304: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290308: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x290308u;
    {
        const bool branch_taken_0x290308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290308u;
        // 0x29030c: 0x8c535c08  lw          $s3, 0x5C08($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290308) {
            ctx->pc = 0x29033Cu;
            goto label_29033c;
        }
    }
    ctx->pc = 0x290310u;
label_290310:
    // 0x290310: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290314: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x290314u;
    {
        const bool branch_taken_0x290314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290314u;
        // 0x290318: 0x8c535c0c  lw          $s3, 0x5C0C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290314) {
            ctx->pc = 0x29033Cu;
            goto label_29033c;
        }
    }
    ctx->pc = 0x29031Cu;
label_29031c:
    // 0x29031c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290320: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x290320u;
    {
        const bool branch_taken_0x290320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290320u;
        // 0x290324: 0x8c535c20  lw          $s3, 0x5C20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290320) {
            ctx->pc = 0x29033Cu;
            goto label_29033c;
        }
    }
    ctx->pc = 0x290328u;
label_290328:
    // 0x290328: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29032c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29032Cu;
    {
        const bool branch_taken_0x29032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29032Cu;
        // 0x290330: 0x8c535c24  lw          $s3, 0x5C24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29032c) {
            ctx->pc = 0x29033Cu;
            goto label_29033c;
        }
    }
    ctx->pc = 0x290334u;
label_290334:
    // 0x290334: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290338: 0x8c535c28  lw          $s3, 0x5C28($v0)
    ctx->pc = 0x290338u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x885C28u));
label_29033c:
    // 0x29033c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29033cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290340: 0x27a60134  addiu       $a2, $sp, 0x134
    ctx->pc = 0x290340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x290344: 0x27a70138  addiu       $a3, $sp, 0x138
    ctx->pc = 0x290344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x290348: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x290348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29034c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x29034cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290350: 0x24a56c50  addiu       $a1, $a1, 0x6C50
    ctx->pc = 0x290350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27728));
    // 0x290354: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290354u;
    SET_GPR_U32(ctx, 31, 0x29035Cu);
    ctx->pc = 0x290358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290354u;
    // 0x290358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290354u, 0x29035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29035Cu;
label_29035c:
    // 0x29035c: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x29035cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290360: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x290360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x290364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x290364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290368: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290368u;
    SET_GPR_U32(ctx, 31, 0x290370u);
    ctx->pc = 0x29036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290368u;
    // 0x29036c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290368u, 0x290370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290370u;
label_290370:
    // 0x290370: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290374: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x290374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x290378: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29037c: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x29037Cu;
    SET_GPR_U32(ctx, 31, 0x290384u);
    ctx->pc = 0x290380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29037Cu;
    // 0x290380: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x29037Cu, 0x290384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290384u;
label_290384:
    // 0x290384: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x290384u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290388: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29038c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x29038cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x290390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290394: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290394u;
    SET_GPR_U32(ctx, 31, 0x29039Cu);
    ctx->pc = 0x290398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290394u;
    // 0x290398: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290394u, 0x29039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29039Cu;
label_29039c:
    // 0x29039c: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x29039cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2903a0: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x2903a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2903a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2903a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2903a8: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2903A8u;
    SET_GPR_U32(ctx, 31, 0x2903B0u);
    ctx->pc = 0x2903ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2903A8u;
    // 0x2903ac: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2903A8u, 0x2903B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2903B0u;
label_2903b0:
    // 0x2903b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2903b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2903b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2903b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2903b8: 0x24a56ca8  addiu       $a1, $a1, 0x6CA8
    ctx->pc = 0x2903b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27816));
    // 0x2903bc: 0x26670001  addiu       $a3, $s3, 0x1
    ctx->pc = 0x2903bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2903c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2903c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2903c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2903C4u;
    SET_GPR_U32(ctx, 31, 0x2903CCu);
    ctx->pc = 0x2903C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2903C4u;
    // 0x2903c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2903C4u, 0x2903CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2903CCu;
label_2903cc:
    // 0x2903cc: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x2903CCu;
    {
        const bool branch_taken_0x2903cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2903D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2903CCu;
        // 0x2903d0: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2903cc) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x2903D4u;
label_2903d4:
    // 0x2903d4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2903d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2903d8: 0x2682ffe8  addiu       $v0, $s4, -0x18
    ctx->pc = 0x2903d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967272));
    // 0x2903dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2903dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2903e0: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x2903e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x2903e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2903e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2903e8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2903e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2903ec: 0x94710010  lhu         $s1, 0x10($v1)
    ctx->pc = 0x2903ecu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2903f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2903f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2903f4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2903f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2903f8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2903F8u;
    SET_GPR_U32(ctx, 31, 0x290400u);
    ctx->pc = 0x2903FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2903F8u;
    // 0x2903fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2903F8u, 0x290400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290400u;
label_290400:
    // 0x290400: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290408: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29040c: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x29040Cu;
    SET_GPR_U32(ctx, 31, 0x290414u);
    ctx->pc = 0x290410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29040Cu;
    // 0x290410: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x29040Cu, 0x290414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290414u;
label_290414:
    // 0x290414: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290418: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29041c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29041cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290420: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290424: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290424u;
    SET_GPR_U32(ctx, 31, 0x29042Cu);
    ctx->pc = 0x290428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290424u;
    // 0x290428: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290424u, 0x29042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29042Cu;
label_29042c:
    // 0x29042c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29042cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290430: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290434: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x290434u;
    {
        const bool branch_taken_0x290434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290434u;
        // 0x290438: 0x24a56d00  addiu       $a1, $a1, 0x6D00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290434) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x29043Cu;
label_29043c:
    // 0x29043c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x29043cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x290440: 0x2682ffae  addiu       $v0, $s4, -0x52
    ctx->pc = 0x290440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967214));
    // 0x290444: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x290444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x290448: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x290448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x29044c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29044cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x290450: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290450u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290454: 0x9471002c  lhu         $s1, 0x2C($v1)
    ctx->pc = 0x290454u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x290458: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29045c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29045cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290460: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290460u;
    SET_GPR_U32(ctx, 31, 0x290468u);
    ctx->pc = 0x290464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290460u;
    // 0x290464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290460u, 0x290468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290468u;
label_290468:
    // 0x290468: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29046c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290470: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290474: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290474u;
    SET_GPR_U32(ctx, 31, 0x29047Cu);
    ctx->pc = 0x290478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290474u;
    // 0x290478: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290474u, 0x29047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29047Cu;
label_29047c:
    // 0x29047c: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x29047cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290480: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290488: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29048c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x29048Cu;
    SET_GPR_U32(ctx, 31, 0x290494u);
    ctx->pc = 0x290490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29048Cu;
    // 0x290490: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x29048Cu, 0x290494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290494u;
label_290494:
    // 0x290494: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290498: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29049c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x29049Cu;
    {
        const bool branch_taken_0x29049c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2904A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29049Cu;
        // 0x2904a0: 0x24a56d00  addiu       $a1, $a1, 0x6D00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29049c) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x2904A4u;
label_2904a4:
    // 0x2904a4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2904a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2904a8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2904a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2904ac: 0x94515bf8  lhu         $s1, 0x5BF8($v0)
    ctx->pc = 0x2904acu;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885BF8u));
    // 0x2904b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2904b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904b4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2904b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2904b8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2904B8u;
    SET_GPR_U32(ctx, 31, 0x2904C0u);
    ctx->pc = 0x2904BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2904B8u;
    // 0x2904bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2904B8u, 0x2904C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2904C0u;
label_2904c0:
    // 0x2904c0: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x2904c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2904c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2904c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2904c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904cc: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2904CCu;
    SET_GPR_U32(ctx, 31, 0x2904D4u);
    ctx->pc = 0x2904D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2904CCu;
    // 0x2904d0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2904CCu, 0x2904D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2904D4u;
label_2904d4:
    // 0x2904d4: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x2904d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2904d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2904d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2904dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2904e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904e4: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2904E4u;
    SET_GPR_U32(ctx, 31, 0x2904ECu);
    ctx->pc = 0x2904E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2904E4u;
    // 0x2904e8: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2904E4u, 0x2904ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2904ECu;
label_2904ec:
    // 0x2904ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2904ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2904f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2904f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2904f4: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x2904F4u;
    {
        const bool branch_taken_0x2904f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2904F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2904F4u;
        // 0x2904f8: 0x24a56d68  addiu       $a1, $a1, 0x6D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2904f4) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x2904FCu;
label_2904fc:
    // 0x2904fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2904fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290500: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290504: 0x94515bfc  lhu         $s1, 0x5BFC($v0)
    ctx->pc = 0x290504u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885BFCu));
    // 0x290508: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29050c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29050cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290510: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290510u;
    SET_GPR_U32(ctx, 31, 0x290518u);
    ctx->pc = 0x290514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290510u;
    // 0x290514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290510u, 0x290518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290518u;
label_290518:
    // 0x290518: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29051c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29051cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290520: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290524: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290524u;
    SET_GPR_U32(ctx, 31, 0x29052Cu);
    ctx->pc = 0x290528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290524u;
    // 0x290528: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290524u, 0x29052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29052Cu;
label_29052c:
    // 0x29052c: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x29052cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290538: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29053c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x29053Cu;
    SET_GPR_U32(ctx, 31, 0x290544u);
    ctx->pc = 0x290540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29053Cu;
    // 0x290540: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x29053Cu, 0x290544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290544u;
label_290544:
    // 0x290544: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290548: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29054c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x29054Cu;
    {
        const bool branch_taken_0x29054c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29054Cu;
        // 0x290550: 0x24a56d68  addiu       $a1, $a1, 0x6D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29054c) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290554u;
label_290554:
    // 0x290554: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290558: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290558u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x29055c: 0x94515c00  lhu         $s1, 0x5C00($v0)
    ctx->pc = 0x29055cu;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C00u));
    // 0x290560: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290564: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x290564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290568: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290568u;
    SET_GPR_U32(ctx, 31, 0x290570u);
    ctx->pc = 0x29056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290568u;
    // 0x29056c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290568u, 0x290570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290570u;
label_290570:
    // 0x290570: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290578: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29057c: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x29057Cu;
    SET_GPR_U32(ctx, 31, 0x290584u);
    ctx->pc = 0x290580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29057Cu;
    // 0x290580: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x29057Cu, 0x290584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290584u;
label_290584:
    // 0x290584: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290588: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29058c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29058cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290590: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290594: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290594u;
    SET_GPR_U32(ctx, 31, 0x29059Cu);
    ctx->pc = 0x290598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290594u;
    // 0x290598: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290594u, 0x29059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29059Cu;
label_29059c:
    // 0x29059c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29059cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2905a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2905a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905a4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2905A4u;
    {
        const bool branch_taken_0x2905a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2905A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2905A4u;
        // 0x2905a8: 0x24a56d68  addiu       $a1, $a1, 0x6D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2905a4) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x2905ACu;
label_2905ac:
    // 0x2905ac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2905acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2905b0: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2905b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2905b4: 0x94515c14  lhu         $s1, 0x5C14($v0)
    ctx->pc = 0x2905b4u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C14u));
    // 0x2905b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2905b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2905bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2905c0: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2905C0u;
    SET_GPR_U32(ctx, 31, 0x2905C8u);
    ctx->pc = 0x2905C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2905C0u;
    // 0x2905c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2905C0u, 0x2905C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2905C8u;
label_2905c8:
    // 0x2905c8: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x2905c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2905cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2905ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2905d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905d4: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2905D4u;
    SET_GPR_U32(ctx, 31, 0x2905DCu);
    ctx->pc = 0x2905D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2905D4u;
    // 0x2905d8: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2905D4u, 0x2905DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2905DCu;
label_2905dc:
    // 0x2905dc: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x2905dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2905e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2905e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2905e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2905e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905ec: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2905ECu;
    SET_GPR_U32(ctx, 31, 0x2905F4u);
    ctx->pc = 0x2905F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2905ECu;
    // 0x2905f0: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2905ECu, 0x2905F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2905F4u;
label_2905f4:
    // 0x2905f4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2905f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2905f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2905f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2905fc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2905FCu;
    {
        const bool branch_taken_0x2905fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2905FCu;
        // 0x290600: 0x24a56d68  addiu       $a1, $a1, 0x6D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2905fc) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x290604u;
label_290604:
    // 0x290604: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290608: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x29060c: 0x94515c18  lhu         $s1, 0x5C18($v0)
    ctx->pc = 0x29060cu;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C18u));
    // 0x290610: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290614: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x290614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290618: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290618u;
    SET_GPR_U32(ctx, 31, 0x290620u);
    ctx->pc = 0x29061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290618u;
    // 0x29061c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290618u, 0x290620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290620u;
label_290620:
    // 0x290620: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29062c: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x29062Cu;
    SET_GPR_U32(ctx, 31, 0x290634u);
    ctx->pc = 0x290630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29062Cu;
    // 0x290630: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x29062Cu, 0x290634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290634u;
label_290634:
    // 0x290634: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29063c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29063cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290640: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290644: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290644u;
    SET_GPR_U32(ctx, 31, 0x29064Cu);
    ctx->pc = 0x290648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290644u;
    // 0x290648: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290644u, 0x29064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29064Cu;
label_29064c:
    // 0x29064c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29064cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290650: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290654: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x290654u;
    {
        const bool branch_taken_0x290654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290654u;
        // 0x290658: 0x24a56d68  addiu       $a1, $a1, 0x6D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290654) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x29065Cu;
label_29065c:
    // 0x29065c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29065cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290660: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290660u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x290664: 0x94515c1c  lhu         $s1, 0x5C1C($v0)
    ctx->pc = 0x290664u;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C1Cu));
    // 0x290668: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29066c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29066cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290670: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290670u;
    SET_GPR_U32(ctx, 31, 0x290678u);
    ctx->pc = 0x290674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290670u;
    // 0x290674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290670u, 0x290678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290678u;
label_290678:
    // 0x290678: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29067c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29067cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290684: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x290684u;
    SET_GPR_U32(ctx, 31, 0x29068Cu);
    ctx->pc = 0x290688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290684u;
    // 0x290688: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x290684u, 0x29068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29068Cu;
label_29068c:
    // 0x29068c: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x29068cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290690: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x290694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290698: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29069c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x29069Cu;
    SET_GPR_U32(ctx, 31, 0x2906A4u);
    ctx->pc = 0x2906A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29069Cu;
    // 0x2906a0: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x29069Cu, 0x2906A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2906A4u;
label_2906a4:
    // 0x2906a4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2906a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2906a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2906a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2906ac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2906ACu;
    {
        const bool branch_taken_0x2906ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906ACu;
        // 0x2906b0: 0x24a56d68  addiu       $a1, $a1, 0x6D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906ac) {
            ctx->pc = 0x290758u;
            goto label_290758;
        }
    }
    ctx->pc = 0x2906B4u;
label_2906b4:
    // 0x2906b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2906b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2906b8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2906b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2906bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2906BCu;
    {
        const bool branch_taken_0x2906bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906BCu;
        // 0x2906c0: 0x94515bf8  lhu         $s1, 0x5BF8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 23544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906bc) {
            ctx->pc = 0x290710u;
            goto label_290710;
        }
    }
    ctx->pc = 0x2906C4u;
label_2906c4:
    // 0x2906c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2906c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2906c8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2906c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2906cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2906CCu;
    {
        const bool branch_taken_0x2906cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906CCu;
        // 0x2906d0: 0x94515bfc  lhu         $s1, 0x5BFC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 23548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906cc) {
            ctx->pc = 0x290710u;
            goto label_290710;
        }
    }
    ctx->pc = 0x2906D4u;
label_2906d4:
    // 0x2906d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2906d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2906d8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2906d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2906dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2906DCu;
    {
        const bool branch_taken_0x2906dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906DCu;
        // 0x2906e0: 0x94515c00  lhu         $s1, 0x5C00($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 23552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906dc) {
            ctx->pc = 0x290710u;
            goto label_290710;
        }
    }
    ctx->pc = 0x2906E4u;
label_2906e4:
    // 0x2906e4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2906e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2906e8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2906e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2906ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2906ECu;
    {
        const bool branch_taken_0x2906ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906ECu;
        // 0x2906f0: 0x94515c14  lhu         $s1, 0x5C14($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 23572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906ec) {
            ctx->pc = 0x290710u;
            goto label_290710;
        }
    }
    ctx->pc = 0x2906F4u;
label_2906f4:
    // 0x2906f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2906f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2906f8: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2906f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2906fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2906FCu;
    {
        const bool branch_taken_0x2906fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906FCu;
        // 0x290700: 0x94515c18  lhu         $s1, 0x5C18($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 23576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906fc) {
            ctx->pc = 0x290710u;
            goto label_290710;
        }
    }
    ctx->pc = 0x290704u;
label_290704:
    // 0x290704: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290708: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x290708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x29070c: 0x94515c1c  lhu         $s1, 0x5C1C($v0)
    ctx->pc = 0x29070cu;
    SET_GPR_U32(ctx, 17, (uint16_t)FAST_READ16(0x885C1Cu));
label_290710:
    // 0x290710: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x290710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290714: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x290714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x290718: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x290718u;
    SET_GPR_U32(ctx, 31, 0x290720u);
    ctx->pc = 0x29071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290718u;
    // 0x29071c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x290718u, 0x290720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290720u;
label_290720:
    // 0x290720: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x290720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x290724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29072c: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x29072Cu;
    SET_GPR_U32(ctx, 31, 0x290734u);
    ctx->pc = 0x290730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29072Cu;
    // 0x290730: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x29072Cu, 0x290734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290734u;
label_290734:
    // 0x290734: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x290734u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x290738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29073c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29073cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290740: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290744: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x290744u;
    SET_GPR_U32(ctx, 31, 0x29074Cu);
    ctx->pc = 0x290748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290744u;
    // 0x290748: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x290744u, 0x29074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29074Cu;
label_29074c:
    // 0x29074c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x29074cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290750: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x290750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290754: 0x24a56d98  addiu       $a1, $a1, 0x6D98
    ctx->pc = 0x290754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28056));
label_290758:
    // 0x290758: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x290758u;
    SET_GPR_U32(ctx, 31, 0x290760u);
    ctx->pc = 0x29075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290758u;
    // 0x29075c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x290758u, 0x290760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290760u;
label_290760:
    // 0x290760: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x290760u;
    {
        const bool branch_taken_0x290760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290760u;
        // 0x290764: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290760) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x290768u;
label_290768:
    // 0x290768: 0x2685ffd0  addiu       $a1, $s4, -0x30
    ctx->pc = 0x290768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967248));
    // 0x29076c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x29076cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x290770: 0x26106dd0  addiu       $s0, $s0, 0x6DD0
    ctx->pc = 0x290770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28112));
    // 0x290774: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x290774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x290778: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x290778u;
    SET_GPR_U32(ctx, 31, 0x290780u);
    ctx->pc = 0x29077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290778u;
    // 0x29077c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x290778u, 0x290780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290780u;
label_290780:
    // 0x290780: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290784: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x290784u;
    {
        const bool branch_taken_0x290784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290784u;
        // 0x290788: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290784) {
            ctx->pc = 0x2907ACu;
            goto label_2907ac;
        }
    }
    ctx->pc = 0x29078Cu;
label_29078c:
    // 0x29078c: 0x2685ffbf  addiu       $a1, $s4, -0x41
    ctx->pc = 0x29078cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967231));
    // 0x290790: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x290790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x290794: 0x26106dd0  addiu       $s0, $s0, 0x6DD0
    ctx->pc = 0x290794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28112));
    // 0x290798: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x290798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x29079c: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x29079Cu;
    SET_GPR_U32(ctx, 31, 0x2907A4u);
    ctx->pc = 0x2907A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29079Cu;
    // 0x2907a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x29079Cu, 0x2907A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2907A4u;
label_2907a4:
    // 0x2907a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2907a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2907a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2907a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2907ac:
    // 0x2907ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2907acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2907b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2907B0u;
    SET_GPR_U32(ctx, 31, 0x2907B8u);
    ctx->pc = 0x2907B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2907B0u;
    // 0x2907b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2907B0u, 0x2907B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2907B8u;
label_2907b8:
    // 0x2907b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2907B8u;
    {
        const bool branch_taken_0x2907b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2907BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2907B8u;
        // 0x2907bc: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2907b8) {
            ctx->pc = 0x2907D4u;
            goto label_2907d4;
        }
    }
    ctx->pc = 0x2907C0u;
label_2907c0:
    // 0x2907c0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2907c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2907c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2907c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2907c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2907C8u;
    SET_GPR_U32(ctx, 31, 0x2907D0u);
    ctx->pc = 0x2907CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2907C8u;
    // 0x2907cc: 0x24a56e08  addiu       $a1, $a1, 0x6E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2907C8u, 0x2907D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2907D0u;
label_2907d0:
    // 0x2907d0: 0x2682fffd  addiu       $v0, $s4, -0x3
    ctx->pc = 0x2907d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
label_2907d4:
    // 0x2907d4: 0x2c420053  sltiu       $v0, $v0, 0x53
    ctx->pc = 0x2907d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)83) ? 1 : 0);
    // 0x2907d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2907D8u;
    {
        const bool branch_taken_0x2907d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2907DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2907D8u;
        // 0x2907dc: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2907d8) {
            ctx->pc = 0x2907ECu;
            goto label_2907ec;
        }
    }
    ctx->pc = 0x2907E0u;
    // 0x2907e0: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x2907E0u;
    SET_GPR_U32(ctx, 31, 0x2907E8u);
    ctx->pc = 0x2907E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2907E0u;
    // 0x2907e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x2907E0u, 0x2907E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2907E8u;
label_2907e8:
    // 0x2907e8: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2907e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2907ec:
    // 0x2907ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2907ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2907f0: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x2907f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2907f4: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x2907f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2907f8: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x2907f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2907fc: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x2907fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x290800: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x290800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x290804: 0x3e00008  jr          $ra
    ctx->pc = 0x290804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290804u;
        // 0x290808: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29080Cu;
    // 0x29080c: 0x0  nop
    ctx->pc = 0x29080cu;
    // NOP
}
