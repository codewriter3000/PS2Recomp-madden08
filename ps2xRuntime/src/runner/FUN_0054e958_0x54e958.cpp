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

// Function: FUN_0054e958
// Address: 0x54e958 - 0x54eae0
void FUN_0054e958_0x54e958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054e958_0x54e958");
#endif

    switch (ctx->pc) {
        case 0x54e998u: goto label_54e998;
        case 0x54e9acu: goto label_54e9ac;
        case 0x54e9d4u: goto label_54e9d4;
        case 0x54e9dcu: goto label_54e9dc;
        case 0x54ea04u: goto label_54ea04;
        case 0x54ea2cu: goto label_54ea2c;
        case 0x54ea40u: goto label_54ea40;
        case 0x54ea8cu: goto label_54ea8c;
        case 0x54eaa0u: goto label_54eaa0;
        case 0x54eac8u: goto label_54eac8;
        default: break;
    }

    ctx->pc = 0x54e958u;

    // 0x54e958: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x54e958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x54e95c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x54e95cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e960: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x54e960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x54e964: 0x27858f18  addiu       $a1, $gp, -0x70E8
    ctx->pc = 0x54e964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938392));
    // 0x54e968: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x54e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x54e96c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x54e96cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54e970: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x54e970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x54e974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54e974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e978: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54e978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54e97c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54e97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54e980: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x54e980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e984: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x54e984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54e988: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x54e988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e98c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x54e98cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x54e990: 0xc153b7e  jal         func_54EDF8
    ctx->pc = 0x54E990u;
    SET_GPR_U32(ctx, 31, 0x54E998u);
    ctx->pc = 0x54E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E990u;
    // 0x54e994: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EDF8u, 0x54E990u, 0x54E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E998u;
label_54e998:
    // 0x54e998: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54e998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e99c: 0x1240004a  beqz        $s2, . + 4 + (0x4A << 2)
    ctx->pc = 0x54E99Cu;
    {
        const bool branch_taken_0x54e99c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E99Cu;
        // 0x54e9a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e99c) {
            ctx->pc = 0x54EAC8u;
            goto label_54eac8;
        }
    }
    ctx->pc = 0x54E9A4u;
    // 0x54e9a4: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x54E9A4u;
    SET_GPR_U32(ctx, 31, 0x54E9ACu);
    ctx->pc = 0x54E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E9A4u;
    // 0x54e9a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x54E9A4u, 0x54E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E9ACu;
label_54e9ac:
    // 0x54e9ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x54e9acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e9b0: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x54e9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x54e9b4: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x54E9B4u;
    {
        const bool branch_taken_0x54e9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E9B4u;
        // 0x54e9b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e9b4) {
            ctx->pc = 0x54EA94u;
            goto label_54ea94;
        }
    }
    ctx->pc = 0x54E9BCu;
    // 0x54e9bc: 0x4600035  bltz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x54E9BCu;
    {
        const bool branch_taken_0x54e9bc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x54E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E9BCu;
        // 0x54e9c0: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e9bc) {
            ctx->pc = 0x54EA94u;
            goto label_54ea94;
        }
    }
    ctx->pc = 0x54E9C4u;
    // 0x54e9c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54e9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e9c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54e9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e9cc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54E9CCu;
    SET_GPR_U32(ctx, 31, 0x54E9D4u);
    ctx->pc = 0x54E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E9CCu;
    // 0x54e9d0: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54E9CCu, 0x54E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E9D4u;
label_54e9d4:
    // 0x54e9d4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54E9D4u;
    SET_GPR_U32(ctx, 31, 0x54E9DCu);
    ctx->pc = 0x54E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E9D4u;
    // 0x54e9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54E9D4u, 0x54E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E9DCu;
label_54e9dc:
    // 0x54e9dc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x54e9dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x54e9e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54e9e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54e9e4: 0x0  nop
    ctx->pc = 0x54e9e4u;
    // NOP
    // 0x54e9e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54e9e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e9ec: 0x0  nop
    ctx->pc = 0x54e9ecu;
    // NOP
    // 0x54e9f0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x54E9F0u;
    {
        const bool branch_taken_0x54e9f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E9F0u;
        // 0x54e9f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e9f0) {
            ctx->pc = 0x54EA34u;
            goto label_54ea34;
        }
    }
    ctx->pc = 0x54E9F8u;
    // 0x54e9f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54e9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e9fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E9FCu;
    SET_GPR_U32(ctx, 31, 0x54EA04u);
    ctx->pc = 0x54EA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E9FCu;
    // 0x54ea00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E9FCu, 0x54EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EA04u;
label_54ea04:
    // 0x54ea04: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x54ea04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x54ea08: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54ea0c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x54ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54ea10: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x54ea10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x54ea14: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54ea14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54ea18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54ea18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ea1c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54ea1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ea20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54ea20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ea24: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54EA24u;
    SET_GPR_U32(ctx, 31, 0x54EA2Cu);
    ctx->pc = 0x54EA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EA24u;
    // 0x54ea28: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54EA24u, 0x54EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EA2Cu;
label_54ea2c:
    // 0x54ea2c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x54EA2Cu;
    {
        const bool branch_taken_0x54ea2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EA2Cu;
        // 0x54ea30: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ea2c) {
            ctx->pc = 0x54EACCu;
            goto label_54eacc;
        }
    }
    ctx->pc = 0x54EA34u;
label_54ea34:
    // 0x54ea34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54ea34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ea38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54EA38u;
    SET_GPR_U32(ctx, 31, 0x54EA40u);
    ctx->pc = 0x54EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EA38u;
    // 0x54ea3c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54EA38u, 0x54EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EA40u;
label_54ea40:
    // 0x54ea40: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54ea40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54ea44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54ea44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54ea48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54ea4c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x54ea4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54ea50: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x54ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x54ea54: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54ea54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ea58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54ea58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ea5c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x54ea5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x54ea60: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x54ea60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x54ea64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x54ea64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x54ea68: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54ea68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ea6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54ea6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ea70: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54ea70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54ea74: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x54ea74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54ea78: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54ea78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54ea7c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x54ea7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x54ea80: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54ea80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ea84: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54EA84u;
    SET_GPR_U32(ctx, 31, 0x54EA8Cu);
    ctx->pc = 0x54EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EA84u;
    // 0x54ea88: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54EA84u, 0x54EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EA8Cu;
label_54ea8c:
    // 0x54ea8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x54EA8Cu;
    {
        const bool branch_taken_0x54ea8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EA8Cu;
        // 0x54ea90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ea8c) {
            ctx->pc = 0x54EACCu;
            goto label_54eacc;
        }
    }
    ctx->pc = 0x54EA94u;
label_54ea94:
    // 0x54ea94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54ea94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ea98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54EA98u;
    SET_GPR_U32(ctx, 31, 0x54EAA0u);
    ctx->pc = 0x54EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EA98u;
    // 0x54ea9c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54EA98u, 0x54EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EAA0u;
label_54eaa0:
    // 0x54eaa0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x54eaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x54eaa4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54eaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54eaa8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x54eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54eaac: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x54eaacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x54eab0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54eab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54eab4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54eab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eab8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54eab8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x54eabc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54eabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eac0: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54EAC0u;
    SET_GPR_U32(ctx, 31, 0x54EAC8u);
    ctx->pc = 0x54EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EAC0u;
    // 0x54eac4: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54EAC0u, 0x54EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EAC8u;
label_54eac8:
    // 0x54eac8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x54eac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_54eacc:
    // 0x54eacc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x54eaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ead0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x54ead0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ead4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54ead4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ead8: 0x3e00008  jr          $ra
    ctx->pc = 0x54EAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EAD8u;
        // 0x54eadc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54EAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54EAE0u;
}
