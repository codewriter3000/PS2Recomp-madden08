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

// Function: FUN_0072fb48
// Address: 0x72fb48 - 0x72fd40
void FUN_0072fb48_0x72fb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072fb48_0x72fb48");
#endif

    switch (ctx->pc) {
        case 0x72fb74u: goto label_72fb74;
        case 0x72fb84u: goto label_72fb84;
        case 0x72fb98u: goto label_72fb98;
        case 0x72fba0u: goto label_72fba0;
        case 0x72fbc4u: goto label_72fbc4;
        case 0x72fbfcu: goto label_72fbfc;
        case 0x72fc1cu: goto label_72fc1c;
        case 0x72fc44u: goto label_72fc44;
        case 0x72fcbcu: goto label_72fcbc;
        case 0x72fd14u: goto label_72fd14;
        default: break;
    }

    ctx->pc = 0x72fb48u;

    // 0x72fb48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x72fb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x72fb4c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x72fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x72fb50: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x72fb50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72fb54: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x72fb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x72fb58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x72fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x72fb5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x72fb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fb60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x72fb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x72fb64: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x72fb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x72fb68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72fb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72fb6c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x72FB6Cu;
    SET_GPR_U32(ctx, 31, 0x72FB74u);
    ctx->pc = 0x72FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FB6Cu;
    // 0x72fb70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x72FB6Cu, 0x72FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FB74u;
label_72fb74:
    // 0x72fb74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x72fb74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fb78: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x72fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x72fb7c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72FB7Cu;
    SET_GPR_U32(ctx, 31, 0x72FB84u);
    ctx->pc = 0x72FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FB7Cu;
    // 0x72fb80: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72FB7Cu, 0x72FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FB84u;
label_72fb84:
    // 0x72fb84: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x72fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x72fb88: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x72FB88u;
    {
        const bool branch_taken_0x72fb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x72FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FB88u;
        // 0x72fb8c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fb88) {
            ctx->pc = 0x72FBB4u;
            goto label_72fbb4;
        }
    }
    ctx->pc = 0x72FB90u;
    // 0x72fb90: 0xc16c3d2  jal         func_5B0F48
    ctx->pc = 0x72FB90u;
    SET_GPR_U32(ctx, 31, 0x72FB98u);
    ctx->pc = 0x72FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FB90u;
    // 0x72fb94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F48u, 0x72FB90u, 0x72FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FB98u;
label_72fb98:
    // 0x72fb98: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72FB98u;
    SET_GPR_U32(ctx, 31, 0x72FBA0u);
    ctx->pc = 0x72FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FB98u;
    // 0x72fb9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72FB98u, 0x72FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FBA0u;
label_72fba0:
    // 0x72fba0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x72fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x72fba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72fba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x72fba8: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x72fba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x72fbac: 0x16240003  bne         $s1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72FBACu;
    {
        const bool branch_taken_0x72fbac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x72FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FBACu;
        // 0x72fbb0: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fbac) {
            ctx->pc = 0x72FBBCu;
            goto label_72fbbc;
        }
    }
    ctx->pc = 0x72FBB4u;
label_72fbb4:
    // 0x72fbb4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x72FBB4u;
    {
        const bool branch_taken_0x72fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FBB4u;
        // 0x72fbb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fbb4) {
            ctx->pc = 0x72FD20u;
            goto label_72fd20;
        }
    }
    ctx->pc = 0x72FBBCu;
label_72fbbc:
    // 0x72fbbc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72FBBCu;
    SET_GPR_U32(ctx, 31, 0x72FBC4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72FBBCu, 0x72FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FBC4u;
label_72fbc4:
    // 0x72fbc4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72fbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72fbc8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x72fbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x72fbcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72fbccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72fbd0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72fbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72fbd4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72fbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72fbd8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72fbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72fbdc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72fbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72fbe0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72fbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72fbe4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72fbe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72fbe8: 0x0  nop
    ctx->pc = 0x72fbe8u;
    // NOP
    // 0x72fbec: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    ctx->pc = 0x72FBECu;
    {
        const bool branch_taken_0x72fbec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72fbec) {
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FBF4u;
    // 0x72fbf4: 0xc16cb90  jal         func_5B2E40
    ctx->pc = 0x72FBF4u;
    SET_GPR_U32(ctx, 31, 0x72FBFCu);
    ctx->pc = 0x72FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FBF4u;
    // 0x72fbf8: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E40u, 0x72FBF4u, 0x72FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FBFCu;
label_72fbfc:
    // 0x72fbfc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x72FBFCu;
    {
        const bool branch_taken_0x72fbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FBFCu;
        // 0x72fc00: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fbfc) {
            ctx->pc = 0x72FC2Cu;
            goto label_72fc2c;
        }
    }
    ctx->pc = 0x72FC04u;
    // 0x72fc04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72fc08: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72FC08u;
    {
        const bool branch_taken_0x72fc08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x72FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC08u;
        // 0x72fc0c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc08) {
            ctx->pc = 0x72FC30u;
            goto label_72fc30;
        }
    }
    ctx->pc = 0x72FC10u;
    // 0x72fc10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x72fc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fc14: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x72FC14u;
    SET_GPR_U32(ctx, 31, 0x72FC1Cu);
    ctx->pc = 0x72FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FC14u;
    // 0x72fc18: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x72FC14u, 0x72FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FC1Cu;
label_72fc1c:
    // 0x72fc1c: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x72fc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x72fc20: 0x24030081  addiu       $v1, $zero, 0x81
    ctx->pc = 0x72fc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x72fc24: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x72fc24u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72fc28: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_72fc2c:
    // 0x72fc2c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x72fc2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_72fc30:
    // 0x72fc30: 0x24a59580  addiu       $a1, $a1, -0x6A80
    ctx->pc = 0x72fc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940032));
    // 0x72fc34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72fc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fc38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x72fc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x72fc3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72FC3Cu;
    SET_GPR_U32(ctx, 31, 0x72FC44u);
    ctx->pc = 0x72FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FC3Cu;
    // 0x72fc40: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72FC3Cu, 0x72FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FC44u;
label_72fc44:
    // 0x72fc44: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x72FC44u;
    {
        const bool branch_taken_0x72fc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC44u;
        // 0x72fc48: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc44) {
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FC4Cu;
    // 0x72fc4c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x72fc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72fc50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x72fc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72fc54: 0x1224000f  beq         $s1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x72FC54u;
    {
        const bool branch_taken_0x72fc54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x72FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC54u;
        // 0x72fc58: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc54) {
            ctx->pc = 0x72FC94u;
            goto label_72fc94;
        }
    }
    ctx->pc = 0x72FC5Cu;
    // 0x72fc5c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x72fc5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72fc60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72FC60u;
    {
        const bool branch_taken_0x72fc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC60u;
        // 0x72fc64: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc60) {
            ctx->pc = 0x72FC78u;
            goto label_72fc78;
        }
    }
    ctx->pc = 0x72FC68u;
    // 0x72fc68: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72FC68u;
    {
        const bool branch_taken_0x72fc68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC68u;
        // 0x72fc6c: 0x2e220002  sltiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc68) {
            ctx->pc = 0x72FC8Cu;
            goto label_72fc8c;
        }
    }
    ctx->pc = 0x72FC70u;
    // 0x72fc70: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72FC70u;
    {
        const bool branch_taken_0x72fc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72fc70) {
            ctx->pc = 0x72FCACu;
            goto label_72fcac;
        }
    }
    ctx->pc = 0x72FC78u;
label_72fc78:
    // 0x72fc78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x72fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x72fc7c: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72FC7Cu;
    {
        const bool branch_taken_0x72fc7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC7Cu;
        // 0x72fc80: 0x2e220002  sltiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc7c) {
            ctx->pc = 0x72FC9Cu;
            goto label_72fc9c;
        }
    }
    ctx->pc = 0x72FC84u;
    // 0x72fc84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72FC84u;
    {
        const bool branch_taken_0x72fc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72fc84) {
            ctx->pc = 0x72FCACu;
            goto label_72fcac;
        }
    }
    ctx->pc = 0x72FC8Cu;
label_72fc8c:
    // 0x72fc8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x72FC8Cu;
    {
        const bool branch_taken_0x72fc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC8Cu;
        // 0x72fc90: 0x36020020  ori         $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc8c) {
            ctx->pc = 0x72FCA4u;
            goto label_72fca4;
        }
    }
    ctx->pc = 0x72FC94u;
label_72fc94:
    // 0x72fc94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72FC94u;
    {
        const bool branch_taken_0x72fc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FC94u;
        // 0x72fc98: 0x36020040  ori         $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fc94) {
            ctx->pc = 0x72FCA4u;
            goto label_72fca4;
        }
    }
    ctx->pc = 0x72FC9Cu;
label_72fc9c:
    // 0x72fc9c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x72fc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x72fca0: 0x36020010  ori         $v0, $s0, 0x10
    ctx->pc = 0x72fca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
label_72fca4:
    // 0x72fca4: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x72fca4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x72fca8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x72fca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_72fcac:
    // 0x72fcac: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x72FCACu;
    {
        const bool branch_taken_0x72fcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FCACu;
        // 0x72fcb0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fcac) {
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FCB4u;
    // 0x72fcb4: 0xc16c3e2  jal         func_5B0F88
    ctx->pc = 0x72FCB4u;
    SET_GPR_U32(ctx, 31, 0x72FCBCu);
    ctx->pc = 0x72FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FCB4u;
    // 0x72fcb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0F88u, 0x72FCB4u, 0x72FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FCBCu;
label_72fcbc:
    // 0x72fcbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72fcbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fcc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72fcc4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x72FCC4u;
    {
        const bool branch_taken_0x72fcc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FCC4u;
        // 0x72fcc8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fcc4) {
            ctx->pc = 0x72FD00u;
            goto label_72fd00;
        }
    }
    ctx->pc = 0x72FCCCu;
    // 0x72fccc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72FCCCu;
    {
        const bool branch_taken_0x72fccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FCCCu;
        // 0x72fcd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fccc) {
            ctx->pc = 0x72FCE4u;
            goto label_72fce4;
        }
    }
    ctx->pc = 0x72FCD4u;
    // 0x72fcd4: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x72FCD4u;
    {
        const bool branch_taken_0x72fcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72fcd4) {
            ctx->pc = 0x72FCD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FCD4u;
            // 0x72fcd8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FCDCu;
    // 0x72fcdc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72FCDCu;
    {
        const bool branch_taken_0x72fcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72fcdc) {
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FCE4u;
label_72fce4:
    // 0x72fce4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72fce8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72FCE8u;
    {
        const bool branch_taken_0x72fce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FCE8u;
        // 0x72fcec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fce8) {
            ctx->pc = 0x72FD08u;
            goto label_72fd08;
        }
    }
    ctx->pc = 0x72FCF0u;
    // 0x72fcf0: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72FCF0u;
    {
        const bool branch_taken_0x72fcf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72fcf0) {
            ctx->pc = 0x72FCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FCF0u;
            // 0x72fcf4: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FCF8u;
    // 0x72fcf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72FCF8u;
    {
        const bool branch_taken_0x72fcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72fcf8) {
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FD00u;
label_72fd00:
    // 0x72fd00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72FD00u;
    {
        const bool branch_taken_0x72fd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FD00u;
        // 0x72fd04: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fd00) {
            ctx->pc = 0x72FD0Cu;
            goto label_72fd0c;
        }
    }
    ctx->pc = 0x72FD08u;
label_72fd08:
    // 0x72fd08: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x72fd08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
label_72fd0c:
    // 0x72fd0c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72FD0Cu;
    SET_GPR_U32(ctx, 31, 0x72FD14u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72FD0Cu, 0x72FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FD14u;
label_72fd14:
    // 0x72fd14: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x72fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x72fd18: 0xac510024  sw          $s1, 0x24($v0)
    ctx->pc = 0x72fd18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 17));
    // 0x72fd1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72fd1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72fd20:
    // 0x72fd20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x72fd20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x72fd24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x72fd24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x72fd28: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x72fd28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72fd2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x72fd2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72fd30: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x72fd30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72fd34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72fd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72fd38: 0x3e00008  jr          $ra
    ctx->pc = 0x72FD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FD38u;
        // 0x72fd3c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72FD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72FD40u;
}
