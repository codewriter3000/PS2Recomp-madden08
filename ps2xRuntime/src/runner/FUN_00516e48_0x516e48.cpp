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

// Function: FUN_00516e48
// Address: 0x516e48 - 0x5171c0
void FUN_00516e48_0x516e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00516e48_0x516e48");
#endif

    switch (ctx->pc) {
        case 0x516ea8u: goto label_516ea8;
        case 0x516eb8u: goto label_516eb8;
        case 0x516ed4u: goto label_516ed4;
        case 0x516ee0u: goto label_516ee0;
        case 0x516f90u: goto label_516f90;
        case 0x516fc0u: goto label_516fc0;
        case 0x516fc8u: goto label_516fc8;
        case 0x516ffcu: goto label_516ffc;
        case 0x51703cu: goto label_51703c;
        case 0x517060u: goto label_517060;
        case 0x517074u: goto label_517074;
        case 0x51709cu: goto label_51709c;
        case 0x5170bcu: goto label_5170bc;
        case 0x5170ccu: goto label_5170cc;
        case 0x5170dcu: goto label_5170dc;
        case 0x5170fcu: goto label_5170fc;
        case 0x517118u: goto label_517118;
        case 0x517140u: goto label_517140;
        case 0x517158u: goto label_517158;
        case 0x517198u: goto label_517198;
        default: break;
    }

    ctx->pc = 0x516e48u;

    // 0x516e48: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x516e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x516e4c: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x516e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x516e50: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x516e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x516e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x516e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e58: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x516e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x516e5c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x516e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x516e60: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x516e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x516e64: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x516e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x516e68: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x516e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x516e6c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x516e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x516e70: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x516E70u;
    {
        const bool branch_taken_0x516e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516E70u;
        // 0x516e74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516e70) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516E78u;
    // 0x516e78: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x516e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x516e7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x516e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x516e80: 0x244222f0  addiu       $v0, $v0, 0x22F0
    ctx->pc = 0x516e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8944));
    // 0x516e84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x516e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x516e88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x516e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x516e8c: 0x800008  jr          $a0
    ctx->pc = 0x516E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x516E94u: goto label_516e94;
            case 0x516F3Cu: goto label_516f3c;
            case 0x516F88u: goto label_516f88;
            case 0x5170B4u: goto label_5170b4;
            case 0x5170D4u: goto label_5170d4;
            case 0x5170E4u: goto label_5170e4;
            case 0x517150u: goto label_517150;
            case 0x5171A0u: goto label_5171a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516E8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x516E94u;
label_516e94:
    // 0x516e94: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x516e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x516e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e9c: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x516e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x516ea0: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x516EA0u;
    SET_GPR_U32(ctx, 31, 0x516EA8u);
    ctx->pc = 0x516EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516EA0u;
    // 0x516ea4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x516EA0u, 0x516EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516EA8u;
label_516ea8:
    // 0x516ea8: 0x104000be  beqz        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x516EA8u;
    {
        const bool branch_taken_0x516ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516EA8u;
        // 0x516eac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516ea8) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x516EB0u;
    // 0x516eb0: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x516EB0u;
    SET_GPR_U32(ctx, 31, 0x516EB8u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x516EB0u, 0x516EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516EB8u;
label_516eb8:
    // 0x516eb8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x516EB8u;
    {
        const bool branch_taken_0x516eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x516eb8) {
            ctx->pc = 0x516EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516EB8u;
            // 0x516ebc: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516ED8u;
            goto label_516ed8;
        }
    }
    ctx->pc = 0x516EC0u;
    // 0x516ec0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x516ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x516ec4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x516ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x516ec8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x516ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x516ecc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x516ECCu;
    SET_GPR_U32(ctx, 31, 0x516ED4u);
    ctx->pc = 0x516ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516ECCu;
    // 0x516ed0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x516ECCu, 0x516ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516ED4u;
label_516ed4:
    // 0x516ed4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x516ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_516ed8:
    // 0x516ed8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x516ED8u;
    SET_GPR_U32(ctx, 31, 0x516EE0u);
    ctx->pc = 0x516EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516ED8u;
    // 0x516edc: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x516ED8u, 0x516EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516EE0u;
label_516ee0:
    // 0x516ee0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x516ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x516ee4: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x516ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x516ee8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x516ee8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x516eec: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x516EECu;
    {
        const bool branch_taken_0x516eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516EECu;
        // 0x516ef0: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516eec) {
            ctx->pc = 0x516F30u;
            goto label_516f30;
        }
    }
    ctx->pc = 0x516EF4u;
    // 0x516ef4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x516ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x516ef8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x516ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516efc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516f04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x516f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x516f08: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x516f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x516f0c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x516f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x516f10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x516f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516f14: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x516f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f18: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x516f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x516f1c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x516f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f20: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x516f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x516f24: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x516f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x516f28: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x516F28u;
    {
        const bool branch_taken_0x516f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F28u;
        // 0x516f2c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f28) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F30u;
label_516f30:
    // 0x516f30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x516f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516f34: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x516F34u;
    {
        const bool branch_taken_0x516f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F34u;
        // 0x516f38: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f34) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F3Cu;
label_516f3c:
    // 0x516f3c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x516f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x516f40: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x516f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x516f44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x516F44u;
    {
        const bool branch_taken_0x516f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F44u;
        // 0x516f48: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f44) {
            ctx->pc = 0x516F60u;
            goto label_516f60;
        }
    }
    ctx->pc = 0x516F4Cu;
    // 0x516f4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x516f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516f50: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x516f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x516f54: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x516f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x516f58: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x516F58u;
    {
        const bool branch_taken_0x516f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F58u;
        // 0x516f5c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f58) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F60u;
label_516f60:
    // 0x516f60: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x516f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516f64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516f68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516f6c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x516f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x516f70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x516f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f74: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x516f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x516f78: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x516f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516f7c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x516f7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x516f80: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x516F80u;
    {
        const bool branch_taken_0x516f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516F80u;
        // 0x516f84: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516f80) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x516F88u;
label_516f88:
    // 0x516f88: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x516F88u;
    SET_GPR_U32(ctx, 31, 0x516F90u);
    ctx->pc = 0x516F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516F88u;
    // 0x516f8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x516F88u, 0x516F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516F90u;
label_516f90:
    // 0x516f90: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x516f90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x516f94: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x516f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x516f98: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x516f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x516f9c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x516f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x516fa0: 0x2442b8c8  addiu       $v0, $v0, -0x4738
    ctx->pc = 0x516fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949064));
    // 0x516fa4: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x516fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x516fa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x516fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x516fac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x516facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x516fb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x516fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x516fb4: 0xafb000ec  sw          $s0, 0xEC($sp)
    ctx->pc = 0x516fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
    // 0x516fb8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x516FB8u;
    SET_GPR_U32(ctx, 31, 0x516FC0u);
    ctx->pc = 0x516FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516FB8u;
    // 0x516fbc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x516FB8u, 0x516FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516FC0u;
label_516fc0:
    // 0x516fc0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x516FC0u;
    SET_GPR_U32(ctx, 31, 0x516FC8u);
    ctx->pc = 0x516FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516FC0u;
    // 0x516fc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x516FC0u, 0x516FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516FC8u;
label_516fc8:
    // 0x516fc8: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x516fc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x516fcc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x516FCCu;
    {
        const bool branch_taken_0x516fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x516FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516FCCu;
        // 0x516fd0: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516fcc) {
            ctx->pc = 0x516FE4u;
            goto label_516fe4;
        }
    }
    ctx->pc = 0x516FD4u;
    // 0x516fd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x516FD4u;
    {
        const bool branch_taken_0x516fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x516FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516FD4u;
        // 0x516fd8: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516fd4) {
            ctx->pc = 0x516FECu;
            goto label_516fec;
        }
    }
    ctx->pc = 0x516FDCu;
    // 0x516fdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x516FDCu;
    {
        const bool branch_taken_0x516fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x516fdc) {
            ctx->pc = 0x516FF4u;
            goto label_516ff4;
        }
    }
    ctx->pc = 0x516FE4u;
label_516fe4:
    // 0x516fe4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x516FE4u;
    {
        const bool branch_taken_0x516fe4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x516FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516FE4u;
        // 0x516fe8: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516fe4) {
            ctx->pc = 0x516FF4u;
            goto label_516ff4;
        }
    }
    ctx->pc = 0x516FECu;
label_516fec:
    // 0x516fec: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x516fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x516ff0: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x516ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_516ff4:
    // 0x516ff4: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x516FF4u;
    SET_GPR_U32(ctx, 31, 0x516FFCu);
    ctx->pc = 0x516FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516FF4u;
    // 0x516ff8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x516FF4u, 0x516FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516FFCu;
label_516ffc:
    // 0x516ffc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x516ffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517000: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x517000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x517004: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x517004u;
    {
        const bool branch_taken_0x517004 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x517008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517004u;
        // 0x517008: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517004) {
            ctx->pc = 0x51706Cu;
            goto label_51706c;
        }
    }
    ctx->pc = 0x51700Cu;
    // 0x51700c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x51700cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x517010: 0xa0520003  sb          $s2, 0x3($v0)
    ctx->pc = 0x517010u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x517014: 0xa2320012  sb          $s2, 0x12($s1)
    ctx->pc = 0x517014u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
    // 0x517018: 0x92220010  lbu         $v0, 0x10($s1)
    ctx->pc = 0x517018u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51701c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x51701Cu;
    {
        const bool branch_taken_0x51701c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x517020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51701Cu;
        // 0x517020: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51701c) {
            ctx->pc = 0x517044u;
            goto label_517044;
        }
    }
    ctx->pc = 0x517024u;
    // 0x517024: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x517024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x517028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x517028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51702c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x51702cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517030: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x517030u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517034: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x517034u;
    SET_GPR_U32(ctx, 31, 0x51703Cu);
    ctx->pc = 0x517038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517034u;
    // 0x517038: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x517034u, 0x51703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51703Cu;
label_51703c:
    // 0x51703c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x51703Cu;
    {
        const bool branch_taken_0x51703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51703Cu;
        // 0x517040: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51703c) {
            ctx->pc = 0x517064u;
            goto label_517064;
        }
    }
    ctx->pc = 0x517044u;
label_517044:
    // 0x517044: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x517044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x517048: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x517048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x51704c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51704cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517050: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x517050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517054: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x517054u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517058: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x517058u;
    SET_GPR_U32(ctx, 31, 0x517060u);
    ctx->pc = 0x51705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517058u;
    // 0x51705c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x517058u, 0x517060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517060u;
label_517060:
    // 0x517060: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x517060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_517064:
    // 0x517064: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x517064u;
    {
        const bool branch_taken_0x517064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517064u;
        // 0x517068: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517064) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x51706Cu;
label_51706c:
    // 0x51706c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51706Cu;
    SET_GPR_U32(ctx, 31, 0x517074u);
    ctx->pc = 0x517070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51706Cu;
    // 0x517070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51706Cu, 0x517074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517074u;
label_517074:
    // 0x517074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x517074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517078: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x517078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51707c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51707cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517080: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x517080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x517084: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x517084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x517088: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x517088u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51708c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51708cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517090: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517094: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517094u;
    SET_GPR_U32(ctx, 31, 0x51709Cu);
    ctx->pc = 0x517098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517094u;
    // 0x517098: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517094u, 0x51709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51709Cu;
label_51709c:
    // 0x51709c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51709cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x5170a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5170a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5170a4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5170a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5170a8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5170a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5170ac: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5170ACu;
    {
        const bool branch_taken_0x5170ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170ACu;
        // 0x5170b0: 0xa2320012  sb          $s2, 0x12($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170ac) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x5170B4u;
label_5170b4:
    // 0x5170b4: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x5170B4u;
    SET_GPR_U32(ctx, 31, 0x5170BCu);
    ctx->pc = 0x5170B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170B4u;
    // 0x5170b8: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x5170B4u, 0x5170BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170BCu;
label_5170bc:
    // 0x5170bc: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5170BCu;
    {
        const bool branch_taken_0x5170bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170BCu;
        // 0x5170c0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170bc) {
            ctx->pc = 0x5171A0u;
            goto label_5171a0;
        }
    }
    ctx->pc = 0x5170C4u;
    // 0x5170c4: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5170C4u;
    SET_GPR_U32(ctx, 31, 0x5170CCu);
    ctx->pc = 0x5170C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170C4u;
    // 0x5170c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5170C4u, 0x5170CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170CCu;
label_5170cc:
    // 0x5170cc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5170CCu;
    {
        const bool branch_taken_0x5170cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170CCu;
        // 0x5170d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170cc) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x5170D4u;
label_5170d4:
    // 0x5170d4: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5170D4u;
    SET_GPR_U32(ctx, 31, 0x5170DCu);
    ctx->pc = 0x5170D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170D4u;
    // 0x5170d8: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5170D4u, 0x5170DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170DCu;
label_5170dc:
    // 0x5170dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5170DCu;
    {
        const bool branch_taken_0x5170dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5170E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5170DCu;
        // 0x5170e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5170dc) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x5170E4u;
label_5170e4:
    // 0x5170e4: 0x92220012  lbu         $v0, 0x12($s1)
    ctx->pc = 0x5170e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x5170e8: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x5170e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5170ec: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5170ECu;
    {
        const bool branch_taken_0x5170ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5170ec) {
            ctx->pc = 0x5170F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5170ECu;
            // 0x5170f0: 0xa2320012  sb          $s2, 0x12($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517100u;
            goto label_517100;
        }
    }
    ctx->pc = 0x5170F4u;
    // 0x5170f4: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5170F4u;
    SET_GPR_U32(ctx, 31, 0x5170FCu);
    ctx->pc = 0x5170F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5170F4u;
    // 0x5170f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5170F4u, 0x5170FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5170FCu;
label_5170fc:
    // 0x5170fc: 0xa2320012  sb          $s2, 0x12($s1)
    ctx->pc = 0x5170fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 18));
label_517100:
    // 0x517100: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x517100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x517104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517108: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x517108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51710c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51710cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x517110: 0xc14df66  jal         func_537D98
    ctx->pc = 0x517110u;
    SET_GPR_U32(ctx, 31, 0x517118u);
    ctx->pc = 0x517114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517110u;
    // 0x517114: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x517110u, 0x517118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517118u;
label_517118:
    // 0x517118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x517118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51711c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51711cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x517120: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x517120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517124: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x517124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x517128: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x517128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51712c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51712cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517130: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517134: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517138: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517138u;
    SET_GPR_U32(ctx, 31, 0x517140u);
    ctx->pc = 0x51713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517138u;
    // 0x51713c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517138u, 0x517140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517140u;
label_517140:
    // 0x517140: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x517140u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x517144: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x517144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x517148: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51714c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x51714cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_517150:
    // 0x517150: 0xc1a0990  jal         func_682640
    ctx->pc = 0x517150u;
    SET_GPR_U32(ctx, 31, 0x517158u);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x517150u, 0x517158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517158u;
label_517158:
    // 0x517158: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x517158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x51715c: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51715Cu;
    {
        const bool branch_taken_0x51715c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x51715c) {
            ctx->pc = 0x517160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51715Cu;
            // 0x517160: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517178u;
            goto label_517178;
        }
    }
    ctx->pc = 0x517164u;
    // 0x517164: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x517164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x517168: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x517168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x51716c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x51716Cu;
    {
        const bool branch_taken_0x51716c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x517170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51716Cu;
        // 0x517170: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51716c) {
            ctx->pc = 0x5171A4u;
            goto label_5171a4;
        }
    }
    ctx->pc = 0x517174u;
    // 0x517174: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x517174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_517178:
    // 0x517178: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x517178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51717c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51717cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517180: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x517180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517184: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x517184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x517188: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51718c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51718cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517190: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517190u;
    SET_GPR_U32(ctx, 31, 0x517198u);
    ctx->pc = 0x517194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517190u;
    // 0x517194: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517190u, 0x517198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517198u;
label_517198:
    // 0x517198: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51719c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51719cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_5171a0:
    // 0x5171a0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5171a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5171a4:
    // 0x5171a4: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x5171a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5171a8: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x5171a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5171ac: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x5171acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5171b0: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x5171b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5171b4: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x5171b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5171b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5171B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5171BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5171B8u;
        // 0x5171bc: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5171B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5171C0u;
}
