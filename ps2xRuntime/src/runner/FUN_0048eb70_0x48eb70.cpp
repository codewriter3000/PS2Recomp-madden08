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

// Function: FUN_0048eb70
// Address: 0x48eb70 - 0x48ed30
void FUN_0048eb70_0x48eb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048eb70_0x48eb70");
#endif

    switch (ctx->pc) {
        case 0x48ebacu: goto label_48ebac;
        case 0x48ebd8u: goto label_48ebd8;
        case 0x48ebecu: goto label_48ebec;
        case 0x48ec2cu: goto label_48ec2c;
        case 0x48ec48u: goto label_48ec48;
        case 0x48ec64u: goto label_48ec64;
        case 0x48ec84u: goto label_48ec84;
        case 0x48eca4u: goto label_48eca4;
        default: break;
    }

    ctx->pc = 0x48eb70u;

    // 0x48eb70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x48eb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x48eb74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48eb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x48eb78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48eb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48eb7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x48eb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eb80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x48eb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x48eb84: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x48eb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x48eb88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48eb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48eb8c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x48eb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x48eb90: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x48EB90u;
    {
        const bool branch_taken_0x48eb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EB90u;
        // 0x48eb94: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48eb90) {
            ctx->pc = 0x48EC6Cu;
            goto label_48ec6c;
        }
    }
    ctx->pc = 0x48EB98u;
    // 0x48eb98: 0x26460018  addiu       $a2, $s2, 0x18
    ctx->pc = 0x48eb98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x48eb9c: 0x24504b28  addiu       $s0, $v0, 0x4B28
    ctx->pc = 0x48eb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19240));
    // 0x48eba0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x48eba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eba4: 0xc123abe  jal         func_48EAF8
    ctx->pc = 0x48EBA4u;
    SET_GPR_U32(ctx, 31, 0x48EBACu);
    ctx->pc = 0x48EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EBA4u;
    // 0x48eba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EAF8u, 0x48EBA4u, 0x48EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EBACu;
label_48ebac:
    // 0x48ebac: 0xc64c000c  lwc1        $f12, 0xC($s2)
    ctx->pc = 0x48ebacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x48ebb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48ebb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48ebb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48ebb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48ebb8: 0x0  nop
    ctx->pc = 0x48ebb8u;
    // NOP
    // 0x48ebbc: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x48ebbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48ebc0: 0x0  nop
    ctx->pc = 0x48ebc0u;
    // NOP
    // 0x48ebc4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x48EBC4u;
    {
        const bool branch_taken_0x48ebc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EBC4u;
        // 0x48ebc8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ebc4) {
            ctx->pc = 0x48EBE0u;
            goto label_48ebe0;
        }
    }
    ctx->pc = 0x48EBCCu;
    // 0x48ebcc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x48ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x48ebd0: 0xc123a58  jal         func_48E960
    ctx->pc = 0x48EBD0u;
    SET_GPR_U32(ctx, 31, 0x48EBD8u);
    ctx->pc = 0x48EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EBD0u;
    // 0x48ebd4: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E960u, 0x48EBD0u, 0x48EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EBD8u;
label_48ebd8:
    // 0x48ebd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48EBD8u;
    {
        const bool branch_taken_0x48ebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EBD8u;
        // 0x48ebdc: 0x9250003d  lbu         $s0, 0x3D($s2) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ebd8) {
            ctx->pc = 0x48EBF0u;
            goto label_48ebf0;
        }
    }
    ctx->pc = 0x48EBE0u;
label_48ebe0:
    // 0x48ebe0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x48ebe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x48ebe4: 0xc123a72  jal         func_48E9C8
    ctx->pc = 0x48EBE4u;
    SET_GPR_U32(ctx, 31, 0x48EBECu);
    ctx->pc = 0x48EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EBE4u;
    // 0x48ebe8: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E9C8u, 0x48EBE4u, 0x48EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EBECu;
label_48ebec:
    // 0x48ebec: 0x9250003d  lbu         $s0, 0x3D($s2)
    ctx->pc = 0x48ebecu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 61)));
label_48ebf0:
    // 0x48ebf0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x48ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x48ebf4: 0x3c11008b  lui         $s1, 0x8B
    ctx->pc = 0x48ebf4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)139 << 16));
    // 0x48ebf8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48ebfc: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x48ebfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x48ec00: 0x2631e8d8  addiu       $s1, $s1, -0x1728
    ctx->pc = 0x48ec00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961368));
    // 0x48ec04: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x48ec04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x48ec08: 0x2442e900  addiu       $v0, $v0, -0x1700
    ctx->pc = 0x48ec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961408));
    // 0x48ec0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x48ec0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ec10: 0x26450024  addiu       $a1, $s2, 0x24
    ctx->pc = 0x48ec10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x48ec14: 0xc46c0000  lwc1        $f12, 0x0($v1)
    ctx->pc = 0x48ec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x48ec18: 0x2118821  addu        $s1, $s0, $s1
    ctx->pc = 0x48ec18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x48ec1c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x48ec1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x48ec20: 0xc62e0000  lwc1        $f14, 0x0($s1)
    ctx->pc = 0x48ec20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x48ec24: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x48EC24u;
    SET_GPR_U32(ctx, 31, 0x48EC2Cu);
    ctx->pc = 0x48EC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EC24u;
    // 0x48ec28: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x48EC24u, 0x48EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EC2Cu;
label_48ec2c:
    // 0x48ec2c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x48ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x48ec30: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x48ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x48ec34: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x48ec34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x48ec38: 0x26450028  addiu       $a1, $s2, 0x28
    ctx->pc = 0x48ec38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x48ec3c: 0xc46c0004  lwc1        $f12, 0x4($v1)
    ctx->pc = 0x48ec3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x48ec40: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x48EC40u;
    SET_GPR_U32(ctx, 31, 0x48EC48u);
    ctx->pc = 0x48EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EC40u;
    // 0x48ec44: 0xc62e0004  lwc1        $f14, 0x4($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x48EC40u, 0x48EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EC48u;
label_48ec48:
    // 0x48ec48: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x48ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x48ec4c: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x48ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x48ec50: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x48ec50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x48ec54: 0x2645002c  addiu       $a1, $s2, 0x2C
    ctx->pc = 0x48ec54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x48ec58: 0xc46c0008  lwc1        $f12, 0x8($v1)
    ctx->pc = 0x48ec58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x48ec5c: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x48EC5Cu;
    SET_GPR_U32(ctx, 31, 0x48EC64u);
    ctx->pc = 0x48EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EC5Cu;
    // 0x48ec60: 0xc62e0008  lwc1        $f14, 0x8($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x48EC5Cu, 0x48EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EC64u;
label_48ec64:
    // 0x48ec64: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x48EC64u;
    {
        const bool branch_taken_0x48ec64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EC64u;
        // 0x48ec68: 0xc6410010  lwc1        $f1, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ec64) {
            ctx->pc = 0x48ECA8u;
            goto label_48eca8;
        }
    }
    ctx->pc = 0x48EC6Cu;
label_48ec6c:
    // 0x48ec6c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48ec6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48ec70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x48ec70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ec74: 0x26104b28  addiu       $s0, $s0, 0x4B28
    ctx->pc = 0x48ec74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19240));
    // 0x48ec78: 0x26460018  addiu       $a2, $s2, 0x18
    ctx->pc = 0x48ec78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x48ec7c: 0xc123abe  jal         func_48EAF8
    ctx->pc = 0x48EC7Cu;
    SET_GPR_U32(ctx, 31, 0x48EC84u);
    ctx->pc = 0x48EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EC7Cu;
    // 0x48ec80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EAF8u, 0x48EC7Cu, 0x48EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EC84u;
label_48ec84:
    // 0x48ec84: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x48ec84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48ec88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x48ec88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ec8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48ec8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48ec90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x48ec90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x48ec94: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x48ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x48ec98: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x48ec98u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x48ec9c: 0xc123a72  jal         func_48E9C8
    ctx->pc = 0x48EC9Cu;
    SET_GPR_U32(ctx, 31, 0x48ECA4u);
    ctx->pc = 0x48ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EC9Cu;
    // 0x48eca0: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E9C8u, 0x48EC9Cu, 0x48ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ECA4u;
label_48eca4:
    // 0x48eca4: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x48eca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_48eca8:
    // 0x48eca8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x48eca8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48ecac: 0x0  nop
    ctx->pc = 0x48ecacu;
    // NOP
    // 0x48ecb0: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x48ecb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48ecb4: 0x0  nop
    ctx->pc = 0x48ecb4u;
    // NOP
    // 0x48ecb8: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x48ECB8u;
    {
        const bool branch_taken_0x48ecb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48ecb8) {
            ctx->pc = 0x48ECBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48ECB8u;
            // 0x48ecbc: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48ECECu;
            goto label_48ecec;
        }
    }
    ctx->pc = 0x48ECC0u;
    // 0x48ecc0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x48ecc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48ecc4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48ecc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48ecc8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48ecc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48eccc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x48ecccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x48ecd0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x48ecd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48ecd4: 0x0  nop
    ctx->pc = 0x48ecd4u;
    // NOP
    // 0x48ecd8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x48ECD8u;
    {
        const bool branch_taken_0x48ecd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ECD8u;
        // 0x48ecdc: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ecd8) {
            ctx->pc = 0x48ECE8u;
            goto label_48ece8;
        }
    }
    ctx->pc = 0x48ECE0u;
    // 0x48ece0: 0xe642000c  swc1        $f2, 0xC($s2)
    ctx->pc = 0x48ece0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x48ece4: 0xe6430010  swc1        $f3, 0x10($s2)
    ctx->pc = 0x48ece4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_48ece8:
    // 0x48ece8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x48ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_48ecec:
    // 0x48ecec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x48ECECu;
    {
        const bool branch_taken_0x48ecec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48ECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ECECu;
        // 0x48ecf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ecec) {
            ctx->pc = 0x48ED18u;
            goto label_48ed18;
        }
    }
    ctx->pc = 0x48ECF4u;
    // 0x48ecf4: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x48ecf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48ecf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48ecf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48ecfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48ecfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48ed00: 0x0  nop
    ctx->pc = 0x48ed00u;
    // NOP
    // 0x48ed04: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x48ed04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48ed08: 0x0  nop
    ctx->pc = 0x48ed08u;
    // NOP
    // 0x48ed0c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x48ED0Cu;
    {
        const bool branch_taken_0x48ed0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48ed0c) {
            ctx->pc = 0x48ED10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48ED0Cu;
            // 0x48ed10: 0xa240003c  sb          $zero, 0x3C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48ED18u;
            goto label_48ed18;
        }
    }
    ctx->pc = 0x48ED14u;
    // 0x48ed14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48ed14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_48ed18:
    // 0x48ed18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x48ed18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48ed1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48ed1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48ed20: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x48ed20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ed24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ed24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ed28: 0x3e00008  jr          $ra
    ctx->pc = 0x48ED28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ED28u;
        // 0x48ed2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ED28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ED30u;
}
