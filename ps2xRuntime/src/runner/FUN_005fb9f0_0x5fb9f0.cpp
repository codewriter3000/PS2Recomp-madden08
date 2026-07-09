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

// Function: FUN_005fb9f0
// Address: 0x5fb9f0 - 0x5fbb98
void FUN_005fb9f0_0x5fb9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fb9f0_0x5fb9f0");
#endif

    switch (ctx->pc) {
        case 0x5fba24u: goto label_5fba24;
        case 0x5fba38u: goto label_5fba38;
        case 0x5fba50u: goto label_5fba50;
        case 0x5fba58u: goto label_5fba58;
        case 0x5fba68u: goto label_5fba68;
        case 0x5fba7cu: goto label_5fba7c;
        case 0x5fba8cu: goto label_5fba8c;
        case 0x5fbaacu: goto label_5fbaac;
        case 0x5fbabcu: goto label_5fbabc;
        case 0x5fbad4u: goto label_5fbad4;
        case 0x5fbb18u: goto label_5fbb18;
        case 0x5fbb20u: goto label_5fbb20;
        case 0x5fbb34u: goto label_5fbb34;
        case 0x5fbb44u: goto label_5fbb44;
        case 0x5fbb58u: goto label_5fbb58;
        default: break;
    }

    ctx->pc = 0x5fb9f0u;

    // 0x5fb9f0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x5fb9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x5fb9f4: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x5fb9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x5fb9f8: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x5fb9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x5fb9fc: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x5fb9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x5fba00: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x5fba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x5fba04: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x5fba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x5fba08: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x5fba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x5fba0c: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x5fba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x5fba10: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x5fba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x5fba14: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x5fba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x5fba18: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x5fba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x5fba1c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5FBA1Cu;
    SET_GPR_U32(ctx, 31, 0x5FBA24u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5FBA1Cu, 0x5FBA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBA24u;
label_5fba24:
    // 0x5fba24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5fba24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5fba28: 0x14430050  bne         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x5FBA28u;
    {
        const bool branch_taken_0x5fba28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5FBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBA28u;
        // 0x5fba2c: 0x7bb00200  lq          $s0, 0x200($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fba28) {
            ctx->pc = 0x5FBB6Cu;
            goto label_5fbb6c;
        }
    }
    ctx->pc = 0x5FBA30u;
    // 0x5fba30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5FBA30u;
    SET_GPR_U32(ctx, 31, 0x5FBA38u);
    ctx->pc = 0x5FBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBA30u;
    // 0x5fba34: 0x3c160092  lui         $s6, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5FBA30u, 0x5FBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBA38u;
label_5fba38:
    // 0x5fba38: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5fba38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba3c: 0x26d5ce80  addiu       $s5, $s6, -0x3180
    ctx->pc = 0x5fba3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954624));
    // 0x5fba40: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5fba40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba44: 0x241e0007  addiu       $fp, $zero, 0x7
    ctx->pc = 0x5fba44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5fba48: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x5fba48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x5fba4c: 0x0  nop
    ctx->pc = 0x5fba4cu;
    // NOP
label_5fba50:
    // 0x5fba50: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FBA50u;
    SET_GPR_U32(ctx, 31, 0x5FBA58u);
    ctx->pc = 0x5FBA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBA50u;
    // 0x5fba54: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FBA50u, 0x5FBA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBA58u;
label_5fba58:
    // 0x5fba58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5fba58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5fba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba60: 0xc15dcbc  jal         func_5772F0
    ctx->pc = 0x5FBA60u;
    SET_GPR_U32(ctx, 31, 0x5FBA68u);
    ctx->pc = 0x5FBA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBA60u;
    // 0x5fba64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5772F0u, 0x5FBA60u, 0x5FBA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBA68u;
label_5fba68:
    // 0x5fba68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fba68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5fba6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5fba70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fba74: 0xc15db86  jal         func_576E18
    ctx->pc = 0x5FBA74u;
    SET_GPR_U32(ctx, 31, 0x5FBA7Cu);
    ctx->pc = 0x5FBA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBA74u;
    // 0x5fba78: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x5FBA74u, 0x5FBA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBA7Cu;
label_5fba7c:
    // 0x5fba7c: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5FBA7Cu;
    {
        const bool branch_taken_0x5fba7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBA7Cu;
        // 0x5fba80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fba7c) {
            ctx->pc = 0x5FBB58u;
            goto label_5fbb58;
        }
    }
    ctx->pc = 0x5FBA84u;
    // 0x5fba84: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5FBA84u;
    SET_GPR_U32(ctx, 31, 0x5FBA8Cu);
    ctx->pc = 0x5FBA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBA84u;
    // 0x5fba88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5FBA84u, 0x5FBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBA8Cu;
label_5fba8c:
    // 0x5fba8c: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x5FBA8Cu;
    {
        const bool branch_taken_0x5fba8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fba8c) {
            ctx->pc = 0x5FBA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FBA8Cu;
            // 0x5fba90: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FBB5Cu;
            goto label_5fbb5c;
        }
    }
    ctx->pc = 0x5FBA94u;
    // 0x5fba94: 0x2642fff9  addiu       $v0, $s2, -0x7
    ctx->pc = 0x5fba94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
    // 0x5fba98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5fba98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fba9c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5FBA9Cu;
    {
        const bool branch_taken_0x5fba9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBA9Cu;
        // 0x5fbaa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fba9c) {
            ctx->pc = 0x5FBB58u;
            goto label_5fbb58;
        }
    }
    ctx->pc = 0x5FBAA4u;
    // 0x5fbaa4: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FBAA4u;
    SET_GPR_U32(ctx, 31, 0x5FBAACu);
    ctx->pc = 0x5FBAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBAA4u;
    // 0x5fbaa8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FBAA4u, 0x5FBAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBAACu;
label_5fbaac:
    // 0x5fbaac: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x5FBAACu;
    {
        const bool branch_taken_0x5fbaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fbaac) {
            ctx->pc = 0x5FBAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FBAACu;
            // 0x5fbab0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FBB5Cu;
            goto label_5fbb5c;
        }
    }
    ctx->pc = 0x5FBAB4u;
    // 0x5fbab4: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FBAB4u;
    SET_GPR_U32(ctx, 31, 0x5FBABCu);
    ctx->pc = 0x5FBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBAB4u;
    // 0x5fbab8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FBAB4u, 0x5FBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBABCu;
label_5fbabc:
    // 0x5fbabc: 0x240200b3  addiu       $v0, $zero, 0xB3
    ctx->pc = 0x5fbabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x5fbac0: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x5fbac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x5fbac4: 0xa7a20160  sh          $v0, 0x160($sp)
    ctx->pc = 0x5fbac4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x5fbac8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fbac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbacc: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FBACCu;
    SET_GPR_U32(ctx, 31, 0x5FBAD4u);
    ctx->pc = 0x5FBAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBACCu;
    // 0x5fbad0: 0xafb10024  sw          $s1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FBACCu, 0x5FBAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBAD4u;
label_5fbad4:
    // 0x5fbad4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fbad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fbad8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fbad8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fbadc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fbadcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fbae0: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5fbae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5fbae4: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x5fbae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5fbae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5fbae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5fbaec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5fbaecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5fbaf0: 0x125e0005  beq         $s2, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FBAF0u;
    {
        const bool branch_taken_0x5fbaf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 30));
        ctx->pc = 0x5FBAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBAF0u;
        // 0x5fbaf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbaf0) {
            ctx->pc = 0x5FBB08u;
            goto label_5fbb08;
        }
    }
    ctx->pc = 0x5FBAF8u;
    // 0x5fbaf8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5fbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5fbafc: 0x56420004  bnel        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FBAFCu;
    {
        const bool branch_taken_0x5fbafc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fbafc) {
            ctx->pc = 0x5FBB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FBAFCu;
            // 0x5fbb00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FBB10u;
            goto label_5fbb10;
        }
    }
    ctx->pc = 0x5FBB04u;
    // 0x5fbb04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fbb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fbb08:
    // 0x5fbb08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5fbb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5fbb0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5fbb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5fbb10:
    // 0x5fbb10: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBB10u;
    SET_GPR_U32(ctx, 31, 0x5FBB18u);
    ctx->pc = 0x5FBB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBB10u;
    // 0x5fbb14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBB10u, 0x5FBB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBB18u;
label_5fbb18:
    // 0x5fbb18: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FBB18u;
    SET_GPR_U32(ctx, 31, 0x5FBB20u);
    ctx->pc = 0x5FBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBB18u;
    // 0x5fbb1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FBB18u, 0x5FBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBB20u;
label_5fbb20:
    // 0x5fbb20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5FBB20u;
    {
        const bool branch_taken_0x5fbb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBB20u;
        // 0x5fbb24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbb20) {
            ctx->pc = 0x5FBB58u;
            goto label_5fbb58;
        }
    }
    ctx->pc = 0x5FBB28u;
    // 0x5fbb28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5fbb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbb2c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FBB2Cu;
    SET_GPR_U32(ctx, 31, 0x5FBB34u);
    ctx->pc = 0x5FBB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBB2Cu;
    // 0x5fbb30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FBB2Cu, 0x5FBB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBB34u;
label_5fbb34:
    // 0x5fbb34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fbb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbb38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5fbb38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbb3c: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FBB3Cu;
    SET_GPR_U32(ctx, 31, 0x5FBB44u);
    ctx->pc = 0x5FBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBB3Cu;
    // 0x5fbb40: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FBB3Cu, 0x5FBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBB44u;
label_5fbb44:
    // 0x5fbb44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5fbb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbb48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5fbb48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbb4c: 0x26c4ce80  addiu       $a0, $s6, -0x3180
    ctx->pc = 0x5fbb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954624));
    // 0x5fbb50: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x5FBB50u;
    SET_GPR_U32(ctx, 31, 0x5FBB58u);
    ctx->pc = 0x5FBB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBB50u;
    // 0x5fbb54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x5FBB50u, 0x5FBB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBB58u;
label_5fbb58:
    // 0x5fbb58: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5fbb58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5fbb5c:
    // 0x5fbb5c: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x5fbb5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fbb60: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x5FBB60u;
    {
        const bool branch_taken_0x5fbb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBB60u;
        // 0x5fbb64: 0x32e400ff  andi        $a0, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbb60) {
            ctx->pc = 0x5FBA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fba50;
        }
    }
    ctx->pc = 0x5FBB68u;
    // 0x5fbb68: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x5fbb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_5fbb6c:
    // 0x5fbb6c: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x5fbb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fbb70: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x5fbb70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5fbb74: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x5fbb74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5fbb78: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x5fbb78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5fbb7c: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x5fbb7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5fbb80: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x5fbb80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5fbb84: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x5fbb84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5fbb88: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x5fbb88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5fbb8c: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x5fbb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5fbb90: 0x3e00008  jr          $ra
    ctx->pc = 0x5FBB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FBB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBB90u;
        // 0x5fbb94: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FBB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FBB98u;
}
