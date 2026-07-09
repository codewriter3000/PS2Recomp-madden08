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

// Function: FUN_0058cb28
// Address: 0x58cb28 - 0x58ccc0
void FUN_0058cb28_0x58cb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058cb28_0x58cb28");
#endif

    switch (ctx->pc) {
        case 0x58cb5cu: goto label_58cb5c;
        case 0x58cb74u: goto label_58cb74;
        case 0x58cbc0u: goto label_58cbc0;
        case 0x58cbd0u: goto label_58cbd0;
        case 0x58cc14u: goto label_58cc14;
        case 0x58cc2cu: goto label_58cc2c;
        case 0x58cc40u: goto label_58cc40;
        case 0x58cc58u: goto label_58cc58;
        case 0x58cc64u: goto label_58cc64;
        case 0x58cc88u: goto label_58cc88;
        default: break;
    }

    ctx->pc = 0x58cb28u;

    // 0x58cb28: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x58cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x58cb2c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x58cb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x58cb30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x58cb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x58cb34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x58cb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cb38: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x58cb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x58cb3c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x58cb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x58cb40: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x58cb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x58cb44: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x58cb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x58cb48: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x58cb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x58cb4c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x58cb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x58cb50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x58cb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x58cb54: 0xc163220  jal         func_58C880
    ctx->pc = 0x58CB54u;
    SET_GPR_U32(ctx, 31, 0x58CB5Cu);
    ctx->pc = 0x58CB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CB54u;
    // 0x58cb58: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C880u, 0x58CB54u, 0x58CB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CB5Cu;
label_58cb5c:
    // 0x58cb5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x58cb5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cb60: 0x1240004c  beqz        $s2, . + 4 + (0x4C << 2)
    ctx->pc = 0x58CB60u;
    {
        const bool branch_taken_0x58cb60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CB60u;
        // 0x58cb64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cb60) {
            ctx->pc = 0x58CC94u;
            goto label_58cc94;
        }
    }
    ctx->pc = 0x58CB68u;
    // 0x58cb68: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x58cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x58cb6c: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x58CB6Cu;
    SET_GPR_U32(ctx, 31, 0x58CB74u);
    ctx->pc = 0x58CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CB6Cu;
    // 0x58cb70: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x58CB6Cu, 0x58CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CB74u;
label_58cb74:
    // 0x58cb74: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x58cb74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cb78: 0xc6050008  lwc1        $f5, 0x8($s0)
    ctx->pc = 0x58cb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x58cb7c: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x58cb7cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58cb80: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x58cb80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x58cb84: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x58cb84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58cb88: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x58cb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58cb8c: 0xc6030004  lwc1        $f3, 0x4($s0)
    ctx->pc = 0x58cb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x58cb90: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x58cb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58cb94: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x58cb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58cb98: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x58cb98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x58cb9c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x58cb9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x58cba0: 0xe7a40018  swc1        $f4, 0x18($sp)
    ctx->pc = 0x58cba0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x58cba4: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x58cba4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x58cba8: 0xe7a30024  swc1        $f3, 0x24($sp)
    ctx->pc = 0x58cba8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x58cbac: 0xe7a50028  swc1        $f5, 0x28($sp)
    ctx->pc = 0x58cbacu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x58cbb0: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x58cbb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58cbb4: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x58cbb4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58cbb8: 0xe7a50008  swc1        $f5, 0x8($sp)
    ctx->pc = 0x58cbb8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x58cbbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x58cbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_58cbc0:
    // 0x58cbc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58cbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cbc4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x58cbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cbc8: 0xc162e86  jal         func_58BA18
    ctx->pc = 0x58CBC8u;
    SET_GPR_U32(ctx, 31, 0x58CBD0u);
    ctx->pc = 0x58CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CBC8u;
    // 0x58cbcc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA18u, 0x58CBC8u, 0x58CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CBD0u;
label_58cbd0:
    // 0x58cbd0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x58cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x58cbd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x58cbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cbd8: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x58cbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x58cbdc: 0x24090060  addiu       $t1, $zero, 0x60
    ctx->pc = 0x58cbdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x58cbe0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x58cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x58cbe4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58cbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cbe8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x58cbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x58cbec: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x58cbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x58cbf0: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x58cbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x58cbf4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x58cbf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x58cbf8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58cbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58cbfc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x58cbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58cc00: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x58cc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58cc04: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x58cc04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x58cc08: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x58cc08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x58cc0c: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x58CC0Cu;
    SET_GPR_U32(ctx, 31, 0x58CC14u);
    ctx->pc = 0x58CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CC0Cu;
    // 0x58cc10: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x58CC0Cu, 0x58CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CC14u;
label_58cc14:
    // 0x58cc14: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x58cc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x58cc18: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x58cc18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x58cc1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58cc1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58cc20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58cc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cc24: 0xc163284  jal         func_58CA10
    ctx->pc = 0x58CC24u;
    SET_GPR_U32(ctx, 31, 0x58CC2Cu);
    ctx->pc = 0x58CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CC24u;
    // 0x58cc28: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CA10u, 0x58CC24u, 0x58CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CC2Cu;
label_58cc2c:
    // 0x58cc2c: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x58cc2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x58cc30: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x58CC30u;
    {
        const bool branch_taken_0x58cc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CC30u;
        // 0x58cc34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cc30) {
            ctx->pc = 0x58CBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58cbc0;
        }
    }
    ctx->pc = 0x58CC38u;
    // 0x58cc38: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x58CC38u;
    SET_GPR_U32(ctx, 31, 0x58CC40u);
    ctx->pc = 0x58CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CC38u;
    // 0x58cc3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x58CC38u, 0x58CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CC40u;
label_58cc40:
    // 0x58cc40: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x58cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x58cc44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x58cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58cc48: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x58cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x58cc4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58cc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cc50: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x58CC50u;
    SET_GPR_U32(ctx, 31, 0x58CC58u);
    ctx->pc = 0x58CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CC50u;
    // 0x58cc54: 0xac4300a8  sw          $v1, 0xA8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x58CC50u, 0x58CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CC58u;
label_58cc58:
    // 0x58cc58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58cc58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cc5c: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x58CC5Cu;
    SET_GPR_U32(ctx, 31, 0x58CC64u);
    ctx->pc = 0x58CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CC5Cu;
    // 0x58cc60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x58CC5Cu, 0x58CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CC64u;
label_58cc64:
    // 0x58cc64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58cc64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58cc68: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x58cc68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x58cc6c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x58cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x58cc70: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x58cc70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x58cc74: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x58cc74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x58cc78: 0xe44000b4  swc1        $f0, 0xB4($v0)
    ctx->pc = 0x58cc78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
    // 0x58cc7c: 0xe60000b0  swc1        $f0, 0xB0($s0)
    ctx->pc = 0x58cc7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 176), bits); }
    // 0x58cc80: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x58CC80u;
    SET_GPR_U32(ctx, 31, 0x58CC88u);
    ctx->pc = 0x58CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CC80u;
    // 0x58cc84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x58CC80u, 0x58CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CC88u;
label_58cc88:
    // 0x58cc88: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x58cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x58cc8c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x58cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x58cc90: 0xac4000ac  sw          $zero, 0xAC($v0)
    ctx->pc = 0x58cc90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 172), GPR_U32(ctx, 0));
label_58cc94:
    // 0x58cc94: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x58cc94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58cc98: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x58cc98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58cc9c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x58cc9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58cca0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x58cca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58cca4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x58cca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58cca8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x58cca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58ccac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x58ccacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58ccb0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x58ccb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58ccb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x58ccb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58ccb8: 0x3e00008  jr          $ra
    ctx->pc = 0x58CCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CCB8u;
        // 0x58ccbc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CCC0u;
}
