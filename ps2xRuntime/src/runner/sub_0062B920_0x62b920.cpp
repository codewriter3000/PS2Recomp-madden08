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

// Function: sub_0062B920
// Address: 0x62b920 - 0x62c0c0
void sub_0062B920_0x62b920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062B920_0x62b920");
#endif

    switch (ctx->pc) {
        case 0x62b970u: goto label_62b970;
        case 0x62b978u: goto label_62b978;
        case 0x62b988u: goto label_62b988;
        case 0x62b998u: goto label_62b998;
        case 0x62b9b4u: goto label_62b9b4;
        case 0x62b9e8u: goto label_62b9e8;
        case 0x62b9f0u: goto label_62b9f0;
        case 0x62b9f8u: goto label_62b9f8;
        case 0x62ba88u: goto label_62ba88;
        case 0x62bac0u: goto label_62bac0;
        case 0x62baccu: goto label_62bacc;
        case 0x62bae4u: goto label_62bae4;
        case 0x62bb00u: goto label_62bb00;
        case 0x62bb14u: goto label_62bb14;
        case 0x62bb24u: goto label_62bb24;
        case 0x62bbb8u: goto label_62bbb8;
        case 0x62bbc8u: goto label_62bbc8;
        case 0x62bbd8u: goto label_62bbd8;
        case 0x62bbe8u: goto label_62bbe8;
        case 0x62bc6cu: goto label_62bc6c;
        case 0x62bc84u: goto label_62bc84;
        case 0x62bcf8u: goto label_62bcf8;
        case 0x62bd5cu: goto label_62bd5c;
        case 0x62bd6cu: goto label_62bd6c;
        case 0x62bdf0u: goto label_62bdf0;
        case 0x62bdfcu: goto label_62bdfc;
        case 0x62be10u: goto label_62be10;
        case 0x62be34u: goto label_62be34;
        case 0x62be40u: goto label_62be40;
        case 0x62be60u: goto label_62be60;
        case 0x62be68u: goto label_62be68;
        case 0x62beb4u: goto label_62beb4;
        case 0x62bec0u: goto label_62bec0;
        case 0x62bf4cu: goto label_62bf4c;
        case 0x62bf58u: goto label_62bf58;
        case 0x62bfa4u: goto label_62bfa4;
        case 0x62c010u: goto label_62c010;
        default: break;
    }

    ctx->pc = 0x62b920u;

    // 0x62b920: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x62b920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x62b924: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x62b924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x62b928: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x62b928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x62b92c: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x62b92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x62b930: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x62b930u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b934: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x62b934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x62b938: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x62b938u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b93c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x62b93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x62b940: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62b940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b944: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x62b944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x62b948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62b948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b94c: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x62b94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x62b950: 0x26d501b0  addiu       $s5, $s6, 0x1B0
    ctx->pc = 0x62b950u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x62b954: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x62b954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x62b958: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x62b958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x62b95c: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x62b95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x62b960: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x62b960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x62b964: 0xe7b40170  swc1        $f20, 0x170($sp)
    ctx->pc = 0x62b964u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x62b968: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62B968u;
    SET_GPR_U32(ctx, 31, 0x62B970u);
    ctx->pc = 0x62B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B968u;
    // 0x62b96c: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62B968u, 0x62B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B970u;
label_62b970:
    // 0x62b970: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62B970u;
    SET_GPR_U32(ctx, 31, 0x62B978u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62B970u, 0x62B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B978u;
label_62b978:
    // 0x62b978: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x62B978u;
    {
        const bool branch_taken_0x62b978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62b978) {
            ctx->pc = 0x62B9BCu;
            goto label_62b9bc;
        }
    }
    ctx->pc = 0x62B980u;
    // 0x62b980: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62B980u;
    SET_GPR_U32(ctx, 31, 0x62B988u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62B980u, 0x62B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B988u;
label_62b988:
    // 0x62b988: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x62B988u;
    {
        const bool branch_taken_0x62b988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62b988) {
            ctx->pc = 0x62B9BCu;
            goto label_62b9bc;
        }
    }
    ctx->pc = 0x62B990u;
    // 0x62b990: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62B990u;
    SET_GPR_U32(ctx, 31, 0x62B998u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62B990u, 0x62B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B998u;
label_62b998:
    // 0x62b998: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62b998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62b99c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62B99Cu;
    {
        const bool branch_taken_0x62b99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62b99c) {
            ctx->pc = 0x62B9BCu;
            goto label_62b9bc;
        }
    }
    ctx->pc = 0x62B9A4u;
    // 0x62b9a4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62b9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62b9a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62b9a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62b9ac: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62B9ACu;
    SET_GPR_U32(ctx, 31, 0x62B9B4u);
    ctx->pc = 0x62B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B9ACu;
    // 0x62b9b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62B9ACu, 0x62B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B9B4u;
label_62b9b4:
    // 0x62b9b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62B9B4u;
    {
        const bool branch_taken_0x62b9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B9B4u;
        // 0x62b9b8: 0x26820028  addiu       $v0, $s4, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b9b4) {
            ctx->pc = 0x62B9C8u;
            goto label_62b9c8;
        }
    }
    ctx->pc = 0x62B9BCu;
label_62b9bc:
    // 0x62b9bc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62b9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62b9c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62b9c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62b9c4: 0x26820028  addiu       $v0, $s4, 0x28
    ctx->pc = 0x62b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
label_62b9c8:
    // 0x62b9c8: 0x2683002c  addiu       $v1, $s4, 0x2C
    ctx->pc = 0x62b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x62b9cc: 0x2684000c  addiu       $a0, $s4, 0xC
    ctx->pc = 0x62b9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x62b9d0: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x62b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x62b9d4: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x62b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x62b9d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x62b9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b9dc: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x62b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x62b9e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x62b9e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b9e4: 0x0  nop
    ctx->pc = 0x62b9e4u;
    // NOP
label_62b9e8:
    // 0x62b9e8: 0x26110001  addiu       $s1, $s0, 0x1
    ctx->pc = 0x62b9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x62b9ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62b9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_62b9f0:
    // 0x62b9f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62B9F0u;
    SET_GPR_U32(ctx, 31, 0x62B9F8u);
    ctx->pc = 0x62B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B9F0u;
    // 0x62b9f4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62B9F0u, 0x62B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B9F8u;
label_62b9f8:
    // 0x62b9f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62b9f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b9fc: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62b9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62ba00: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x62ba00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62ba04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62ba04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ba08: 0x0  nop
    ctx->pc = 0x62ba08u;
    // NOP
    // 0x62ba0c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x62BA0Cu;
    {
        const bool branch_taken_0x62ba0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BA0Cu;
        // 0x62ba10: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ba0c) {
            ctx->pc = 0x62BA44u;
            goto label_62ba44;
        }
    }
    ctx->pc = 0x62BA14u;
    // 0x62ba14: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62ba14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62ba18: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62ba18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ba1c: 0x0  nop
    ctx->pc = 0x62ba1cu;
    // NOP
    // 0x62ba20: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x62BA20u;
    {
        const bool branch_taken_0x62ba20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BA20u;
        // 0x62ba24: 0x8fa500b0  lw          $a1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ba20) {
            ctx->pc = 0x62BA44u;
            goto label_62ba44;
        }
    }
    ctx->pc = 0x62BA28u;
    // 0x62ba28: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x62ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x62ba2c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x62ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x62ba30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x62ba30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x62ba34: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x62ba34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x62ba38: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x62ba38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x62ba3c: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x62ba3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
    // 0x62ba40: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x62ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_62ba44:
    // 0x62ba44: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x62ba44u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ba48: 0x2ee3000b  sltiu       $v1, $s7, 0xB
    ctx->pc = 0x62ba48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62ba4c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x62BA4Cu;
    {
        const bool branch_taken_0x62ba4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BA4Cu;
        // 0x62ba50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ba4c) {
            ctx->pc = 0x62B9F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62b9f0;
        }
    }
    ctx->pc = 0x62BA54u;
    // 0x62ba54: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x62ba54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x62ba58: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x62ba58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62ba5c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x62BA5Cu;
    {
        const bool branch_taken_0x62ba5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BA5Cu;
        // 0x62ba60: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ba5c) {
            ctx->pc = 0x62B9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62b9e8;
        }
    }
    ctx->pc = 0x62BA64u;
    // 0x62ba64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62ba68: 0xae8208a0  sw          $v0, 0x8A0($s4)
    ctx->pc = 0x62ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2208), GPR_U32(ctx, 2));
    // 0x62ba6c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x62ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62ba70: 0x10400108  beqz        $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x62BA70u;
    {
        const bool branch_taken_0x62ba70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BA70u;
        // 0x62ba74: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ba70) {
            ctx->pc = 0x62BE94u;
            goto label_62be94;
        }
    }
    ctx->pc = 0x62BA78u;
    // 0x62ba78: 0x27be00a0  addiu       $fp, $sp, 0xA0
    ctx->pc = 0x62ba78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x62ba7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62ba7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62ba80: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x62ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x62ba84: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x62ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_62ba88:
    // 0x62ba88: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x62ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x62ba8c: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x62ba8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62ba90: 0x124000fa  beqz        $s2, . + 4 + (0xFA << 2)
    ctx->pc = 0x62BA90u;
    {
        const bool branch_taken_0x62ba90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BA90u;
        // 0x62ba94: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ba90) {
            ctx->pc = 0x62BE7Cu;
            goto label_62be7c;
        }
    }
    ctx->pc = 0x62BA98u;
    // 0x62ba98: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62ba9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62ba9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62baa0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x62baa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x62baa4: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x62baa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x62baa8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x62baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x62baac: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x62baacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x62bab0: 0x2829821  addu        $s3, $s4, $v0
    ctx->pc = 0x62bab0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x62bab4: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x62bab4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
    // 0x62bab8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x62BAB8u;
    SET_GPR_U32(ctx, 31, 0x62BAC0u);
    ctx->pc = 0x62BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BAB8u;
    // 0x62babc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x62BAB8u, 0x62BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BAC0u;
label_62bac0:
    // 0x62bac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62bac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bac4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x62BAC4u;
    SET_GPR_U32(ctx, 31, 0x62BACCu);
    ctx->pc = 0x62BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BAC4u;
    // 0x62bac8: 0x2605002c  addiu       $a1, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x62BAC4u, 0x62BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BACCu;
label_62bacc:
    // 0x62bacc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x62baccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x62bad0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62bad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bad4: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x62bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x62bad8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x62bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x62badc: 0xc181888  jal         func_606220
    ctx->pc = 0x62BADCu;
    SET_GPR_U32(ctx, 31, 0x62BAE4u);
    ctx->pc = 0x62BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BADCu;
    // 0x62bae0: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62BADCu, 0x62BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BAE4u;
label_62bae4:
    // 0x62bae4: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x62BAE4u;
    {
        const bool branch_taken_0x62bae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BAE4u;
        // 0x62bae8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bae4) {
            ctx->pc = 0x62BC74u;
            goto label_62bc74;
        }
    }
    ctx->pc = 0x62BAECu;
    // 0x62baec: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x62baecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x62baf0: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x62BAF0u;
    {
        const bool branch_taken_0x62baf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BAF0u;
        // 0x62baf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62baf0) {
            ctx->pc = 0x62BC78u;
            goto label_62bc78;
        }
    }
    ctx->pc = 0x62BAF8u;
    // 0x62baf8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x62BAF8u;
    SET_GPR_U32(ctx, 31, 0x62BB00u);
    ctx->pc = 0x62BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BAF8u;
    // 0x62bafc: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x62BAF8u, 0x62BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BB00u;
label_62bb00:
    // 0x62bb00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62bb00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bb04: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x62bb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x62bb08: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x62bb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x62bb0c: 0xc18acf8  jal         func_62B3E0
    ctx->pc = 0x62BB0Cu;
    SET_GPR_U32(ctx, 31, 0x62BB14u);
    ctx->pc = 0x62BB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BB0Cu;
    // 0x62bb10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B3E0u, 0x62BB0Cu, 0x62BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BB14u;
label_62bb14:
    // 0x62bb14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62bb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bb18: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x62bb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x62bb1c: 0xc18acf8  jal         func_62B3E0
    ctx->pc = 0x62BB1Cu;
    SET_GPR_U32(ctx, 31, 0x62BB24u);
    ctx->pc = 0x62BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BB1Cu;
    // 0x62bb20: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B3E0u, 0x62BB1Cu, 0x62BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BB24u;
label_62bb24:
    // 0x62bb24: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x62bb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bb28: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x62bb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62bb2c: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x62bb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62bb30: 0xc7a40080  lwc1        $f4, 0x80($sp)
    ctx->pc = 0x62bb30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x62bb34: 0x460010a8  max.s       $f2, $f2, $f0
    ctx->pc = 0x62bb34u;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[0]);
    // 0x62bb38: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x62bb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bb3c: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x62bb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bb40: 0x460418e9  min.s       $f3, $f3, $f4
    ctx->pc = 0x62bb40u;
    ctx->f[3] = std::min(ctx->f[3], ctx->f[4]);
    // 0x62bb44: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x62bb44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x62bb48: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x62bb48u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x62bb4c: 0xe6630008  swc1        $f3, 0x8($s3)
    ctx->pc = 0x62bb4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x62bb50: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x62bb50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x62bb54: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x62bb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bb58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62bb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62bb5c: 0x0  nop
    ctx->pc = 0x62bb5cu;
    // NOP
    // 0x62bb60: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x62BB60u;
    {
        const bool branch_taken_0x62bb60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BB60u;
        // 0x62bb64: 0xc7a10074  lwc1        $f1, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bb60) {
            ctx->pc = 0x62BBA0u;
            goto label_62bba0;
        }
    }
    ctx->pc = 0x62BB68u;
    // 0x62bb68: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x62bb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bb6c: 0x46000828  max.s       $f0, $f1, $f0
    ctx->pc = 0x62bb6cu;
    ctx->f[0] = std::max(ctx->f[1], ctx->f[0]);
    // 0x62bb70: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x62bb70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x62bb74: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62bb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bb78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62bb78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62bb7c: 0x0  nop
    ctx->pc = 0x62bb7cu;
    // NOP
    // 0x62bb80: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x62BB80u;
    {
        const bool branch_taken_0x62bb80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62bb80) {
            ctx->pc = 0x62BB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BB80u;
            // 0x62bb84: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BBA4u;
            goto label_62bba4;
        }
    }
    ctx->pc = 0x62BB88u;
    // 0x62bb88: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62bb88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62bb8c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62bb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62bb90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62bb90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62bb94: 0x0  nop
    ctx->pc = 0x62bb94u;
    // NOP
    // 0x62bb98: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62bb98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62bb9c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x62bb9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_62bba0:
    // 0x62bba0: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x62bba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62bba4:
    // 0x62bba4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62bba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bba8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62bba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x62bbacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbb0: 0xc18acbc  jal         func_62B2F0
    ctx->pc = 0x62BBB0u;
    SET_GPR_U32(ctx, 31, 0x62BBB8u);
    ctx->pc = 0x62BBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BBB0u;
    // 0x62bbb4: 0xe660000c  swc1        $f0, 0xC($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B2F0u, 0x62BBB0u, 0x62BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BBB8u;
label_62bbb8:
    // 0x62bbb8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62bbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62bbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbc0: 0xc18acbc  jal         func_62B2F0
    ctx->pc = 0x62BBC0u;
    SET_GPR_U32(ctx, 31, 0x62BBC8u);
    ctx->pc = 0x62BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BBC0u;
    // 0x62bbc4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B2F0u, 0x62BBC0u, 0x62BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BBC8u;
label_62bbc8:
    // 0x62bbc8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62bbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbcc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62bbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbd0: 0xc18acbc  jal         func_62B2F0
    ctx->pc = 0x62BBD0u;
    SET_GPR_U32(ctx, 31, 0x62BBD8u);
    ctx->pc = 0x62BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BBD0u;
    // 0x62bbd4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B2F0u, 0x62BBD0u, 0x62BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BBD8u;
label_62bbd8:
    // 0x62bbd8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62bbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62bbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bbe0: 0xc18acbc  jal         func_62B2F0
    ctx->pc = 0x62BBE0u;
    SET_GPR_U32(ctx, 31, 0x62BBE8u);
    ctx->pc = 0x62BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BBE0u;
    // 0x62bbe4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B2F0u, 0x62BBE0u, 0x62BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BBE8u;
label_62bbe8:
    // 0x62bbe8: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x62bbe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x62bbec: 0x92c20001  lbu         $v0, 0x1($s6)
    ctx->pc = 0x62bbecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x62bbf0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62BBF0u;
    {
        const bool branch_taken_0x62bbf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62bbf0) {
            ctx->pc = 0x62BBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BBF0u;
            // 0x62bbf4: 0x264201b0  addiu       $v0, $s2, 0x1B0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BC10u;
            goto label_62bc10;
        }
    }
    ctx->pc = 0x62BBF8u;
    // 0x62bbf8: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x62bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x62bbfc: 0x264301b0  addiu       $v1, $s2, 0x1B0
    ctx->pc = 0x62bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x62bc00: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x62bc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x62bc04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x62bc04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x62bc08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x62BC08u;
    {
        const bool branch_taken_0x62bc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BC08u;
        // 0x62bc0c: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bc08) {
            ctx->pc = 0x62BC20u;
            goto label_62bc20;
        }
    }
    ctx->pc = 0x62BC10u;
label_62bc10:
    // 0x62bc10: 0x262301b0  addiu       $v1, $s1, 0x1B0
    ctx->pc = 0x62bc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x62bc14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x62bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x62bc18: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x62bc18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x62bc1c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x62bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_62bc20:
    // 0x62bc20: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x62bc20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x62bc24: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x62bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62bc28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62bc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bc2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62bc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bc30: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x62bc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bc34: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x62bc34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x62bc38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x62bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62bc3c: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x62bc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62bc40: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x62bc40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x62bc44: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x62bc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x62bc48: 0xae630010  sw          $v1, 0x10($s3)
    ctx->pc = 0x62bc48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
    // 0x62bc4c: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x62bc4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62bc50: 0xae080028  sw          $t0, 0x28($s0)
    ctx->pc = 0x62bc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 8));
    // 0x62bc54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62bc58: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x62bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x62bc5c: 0xae680028  sw          $t0, 0x28($s3)
    ctx->pc = 0x62bc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 8));
    // 0x62bc60: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x62bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x62bc64: 0xc18ac48  jal         func_62B120
    ctx->pc = 0x62BC64u;
    SET_GPR_U32(ctx, 31, 0x62BC6Cu);
    ctx->pc = 0x62BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BC64u;
    // 0x62bc68: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B120u, 0x62BC64u, 0x62BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BC6Cu;
label_62bc6c:
    // 0x62bc6c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x62BC6Cu;
    {
        const bool branch_taken_0x62bc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BC6Cu;
        // 0x62bc70: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bc6c) {
            ctx->pc = 0x62BD90u;
            goto label_62bd90;
        }
    }
    ctx->pc = 0x62BC74u;
label_62bc74:
    // 0x62bc74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62bc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_62bc78:
    // 0x62bc78: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x62bc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x62bc7c: 0xc18acf8  jal         func_62B3E0
    ctx->pc = 0x62BC7Cu;
    SET_GPR_U32(ctx, 31, 0x62BC84u);
    ctx->pc = 0x62BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BC7Cu;
    // 0x62bc80: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B3E0u, 0x62BC7Cu, 0x62BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BC84u;
label_62bc84:
    // 0x62bc84: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x62bc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bc88: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x62bc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62bc8c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x62bc8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x62bc90: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x62bc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bc94: 0xe6620008  swc1        $f2, 0x8($s3)
    ctx->pc = 0x62bc94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x62bc98: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x62bc98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x62bc9c: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x62bc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bca0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62bca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62bca4: 0x0  nop
    ctx->pc = 0x62bca4u;
    // NOP
    // 0x62bca8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x62BCA8u;
    {
        const bool branch_taken_0x62bca8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BCA8u;
        // 0x62bcac: 0xc7a00074  lwc1        $f0, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bca8) {
            ctx->pc = 0x62BCE0u;
            goto label_62bce0;
        }
    }
    ctx->pc = 0x62BCB0u;
    // 0x62bcb0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x62bcb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x62bcb4: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62bcb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bcb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62bcb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62bcbc: 0x0  nop
    ctx->pc = 0x62bcbcu;
    // NOP
    // 0x62bcc0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x62BCC0u;
    {
        const bool branch_taken_0x62bcc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62bcc0) {
            ctx->pc = 0x62BCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BCC0u;
            // 0x62bcc4: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BCE4u;
            goto label_62bce4;
        }
    }
    ctx->pc = 0x62BCC8u;
    // 0x62bcc8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62bcc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62bccc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62bcccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62bcd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62bcd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62bcd4: 0x0  nop
    ctx->pc = 0x62bcd4u;
    // NOP
    // 0x62bcd8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62bcd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62bcdc: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x62bcdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_62bce0:
    // 0x62bce0: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x62bce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62bce4:
    // 0x62bce4: 0x26440404  addiu       $a0, $s2, 0x404
    ctx->pc = 0x62bce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    // 0x62bce8: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x62bce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x62bcec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x62bcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62bcf0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x62BCF0u;
    SET_GPR_U32(ctx, 31, 0x62BCF8u);
    ctx->pc = 0x62BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BCF0u;
    // 0x62bcf4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x62BCF0u, 0x62BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BCF8u;
label_62bcf8:
    // 0x62bcf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62bcf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bcfc: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x62BCFCu;
    {
        const bool branch_taken_0x62bcfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x62bcfc) {
            ctx->pc = 0x62BD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BCFCu;
            // 0x62bd00: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BD38u;
            goto label_62bd38;
        }
    }
    ctx->pc = 0x62BD04u;
    // 0x62bd04: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x62bd04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x62bd08: 0x92c20001  lbu         $v0, 0x1($s6)
    ctx->pc = 0x62bd08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x62bd0c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62BD0Cu;
    {
        const bool branch_taken_0x62bd0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BD0Cu;
        // 0x62bd10: 0x264201b0  addiu       $v0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bd0c) {
            ctx->pc = 0x62BD20u;
            goto label_62bd20;
        }
    }
    ctx->pc = 0x62BD14u;
    // 0x62bd14: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x62bd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x62bd18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62BD18u;
    {
        const bool branch_taken_0x62bd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BD18u;
        // 0x62bd1c: 0x264301b0  addiu       $v1, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bd18) {
            ctx->pc = 0x62BD24u;
            goto label_62bd24;
        }
    }
    ctx->pc = 0x62BD20u;
label_62bd20:
    // 0x62bd20: 0x262301b0  addiu       $v1, $s1, 0x1B0
    ctx->pc = 0x62bd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_62bd24:
    // 0x62bd24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x62bd24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x62bd28: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x62bd28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x62bd2c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62bd30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62BD30u;
    {
        const bool branch_taken_0x62bd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BD30u;
        // 0x62bd34: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bd30) {
            ctx->pc = 0x62BD3Cu;
            goto label_62bd3c;
        }
    }
    ctx->pc = 0x62BD38u;
label_62bd38:
    // 0x62bd38: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x62bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_62bd3c:
    // 0x62bd3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x62bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62bd40: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62bd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bd44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62bd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bd48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x62bd48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bd4c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x62bd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x62bd50: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x62bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62bd54: 0xc18acbc  jal         func_62B2F0
    ctx->pc = 0x62BD54u;
    SET_GPR_U32(ctx, 31, 0x62BD5Cu);
    ctx->pc = 0x62BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BD54u;
    // 0x62bd58: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B2F0u, 0x62BD54u, 0x62BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BD5Cu;
label_62bd5c:
    // 0x62bd5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62bd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bd60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62bd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bd64: 0xc18acbc  jal         func_62B2F0
    ctx->pc = 0x62BD64u;
    SET_GPR_U32(ctx, 31, 0x62BD6Cu);
    ctx->pc = 0x62BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BD64u;
    // 0x62bd68: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B2F0u, 0x62BD64u, 0x62BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BD6Cu;
label_62bd6c:
    // 0x62bd6c: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x62bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x62bd70: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x62bd70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x62bd74: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x62bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x62bd78: 0xae630010  sw          $v1, 0x10($s3)
    ctx->pc = 0x62bd78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
    // 0x62bd7c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x62bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x62bd80: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x62bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    // 0x62bd84: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x62bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x62bd88: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x62bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x62bd8c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x62bd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62bd90:
    // 0x62bd90: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62bd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bd94: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x62bd94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62bd98: 0x0  nop
    ctx->pc = 0x62bd98u;
    // NOP
    // 0x62bd9c: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x62BD9Cu;
    {
        const bool branch_taken_0x62bd9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BD9Cu;
        // 0x62bda0: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bd9c) {
            ctx->pc = 0x62BE80u;
            goto label_62be80;
        }
    }
    ctx->pc = 0x62BDA4u;
    // 0x62bda4: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x62bda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bda8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x62bda8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62bdac: 0x0  nop
    ctx->pc = 0x62bdacu;
    // NOP
    // 0x62bdb0: 0x45020034  bc1fl       . + 4 + (0x34 << 2)
    ctx->pc = 0x62BDB0u;
    {
        const bool branch_taken_0x62bdb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62bdb0) {
            ctx->pc = 0x62BDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BDB0u;
            // 0x62bdb4: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BE84u;
            goto label_62be84;
        }
    }
    ctx->pc = 0x62BDB8u;
    // 0x62bdb8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x62bdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62bdbc: 0x50c0002d  beql        $a2, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x62BDBCu;
    {
        const bool branch_taken_0x62bdbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x62bdbc) {
            ctx->pc = 0x62BDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BDBCu;
            // 0x62bdc0: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BE74u;
            goto label_62be74;
        }
    }
    ctx->pc = 0x62BDC4u;
    // 0x62bdc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x62bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62bdc8: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x62BDC8u;
    {
        const bool branch_taken_0x62bdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62bdc8) {
            ctx->pc = 0x62BDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BDC8u;
            // 0x62bdcc: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BE74u;
            goto label_62be74;
        }
    }
    ctx->pc = 0x62BDD0u;
    // 0x62bdd0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x62bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62bdd4: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x62BDD4u;
    {
        const bool branch_taken_0x62bdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62bdd4) {
            ctx->pc = 0x62BDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62BDD4u;
            // 0x62bdd8: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62BE74u;
            goto label_62be74;
        }
    }
    ctx->pc = 0x62BDDCu;
    // 0x62bddc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x62bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x62bde0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x62BDE0u;
    {
        const bool branch_taken_0x62bde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BDE0u;
        // 0x62bde4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bde0) {
            ctx->pc = 0x62BE70u;
            goto label_62be70;
        }
    }
    ctx->pc = 0x62BDE8u;
    // 0x62bde8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62BDE8u;
    SET_GPR_U32(ctx, 31, 0x62BDF0u);
    ctx->pc = 0x62BDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BDE8u;
    // 0x62bdec: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62BDE8u, 0x62BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BDF0u;
label_62bdf0:
    // 0x62bdf0: 0xc7ac00a4  lwc1        $f12, 0xA4($sp)
    ctx->pc = 0x62bdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62bdf4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62BDF4u;
    SET_GPR_U32(ctx, 31, 0x62BDFCu);
    ctx->pc = 0x62BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BDF4u;
    // 0x62bdf8: 0xc7ad00a0  lwc1        $f13, 0xA0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62BDF4u, 0x62BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BDFCu;
label_62bdfc:
    // 0x62bdfc: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x62bdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x62be00: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x62be00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x62be04: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x62be04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62be08: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62BE08u;
    SET_GPR_U32(ctx, 31, 0x62BE10u);
    ctx->pc = 0x62BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BE08u;
    // 0x62be0c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62BE08u, 0x62BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BE10u;
label_62be10:
    // 0x62be10: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x62be10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x62be14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x62be14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62be18: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x62be18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x62be1c: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x62be1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x62be20: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x62be20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62be24: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x62be24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x62be28: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x62be28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62be2c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62BE2Cu;
    SET_GPR_U32(ctx, 31, 0x62BE34u);
    ctx->pc = 0x62BE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BE2Cu;
    // 0x62be30: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62BE2Cu, 0x62BE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BE34u;
label_62be34:
    // 0x62be34: 0xc7ac00a4  lwc1        $f12, 0xA4($sp)
    ctx->pc = 0x62be34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62be38: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62BE38u;
    SET_GPR_U32(ctx, 31, 0x62BE40u);
    ctx->pc = 0x62BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BE38u;
    // 0x62be3c: 0xc7ad00a0  lwc1        $f13, 0xA0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62BE38u, 0x62BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BE40u;
label_62be40:
    // 0x62be40: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x62be40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x62be44: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x62be44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62be48: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x62be48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x62be4c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x62be4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x62be50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x62be50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62be54: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x62be54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x62be58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62BE58u;
    SET_GPR_U32(ctx, 31, 0x62BE60u);
    ctx->pc = 0x62BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BE58u;
    // 0x62be5c: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62BE58u, 0x62BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BE60u;
label_62be60:
    // 0x62be60: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62BE60u;
    SET_GPR_U32(ctx, 31, 0x62BE68u);
    ctx->pc = 0x62BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BE60u;
    // 0x62be64: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62BE60u, 0x62BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BE68u;
label_62be68:
    // 0x62be68: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x62be68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x62be6c: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x62be6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
label_62be70:
    // 0x62be70: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62be70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
label_62be74:
    // 0x62be74: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x62be74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x62be78: 0xae8208a0  sw          $v0, 0x8A0($s4)
    ctx->pc = 0x62be78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2208), GPR_U32(ctx, 2));
label_62be7c:
    // 0x62be7c: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x62be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_62be80:
    // 0x62be80: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x62be80u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62be84:
    // 0x62be84: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x62be84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62be88: 0x2e2182b  sltu        $v1, $s7, $v0
    ctx->pc = 0x62be88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x62be8c: 0x1460fefe  bnez        $v1, . + 4 + (-0x102 << 2)
    ctx->pc = 0x62BE8Cu;
    {
        const bool branch_taken_0x62be8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BE8Cu;
        // 0x62be90: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62be8c) {
            ctx->pc = 0x62BA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62ba88;
        }
    }
    ctx->pc = 0x62BE94u;
label_62be94:
    // 0x62be94: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x62be94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
    // 0x62be98: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x62be98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x62be9c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x62be9cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x62bea0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62bea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bea4: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x62bea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x62bea8: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x62bea8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
    // 0x62beac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x62BEACu;
    SET_GPR_U32(ctx, 31, 0x62BEB4u);
    ctx->pc = 0x62BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BEACu;
    // 0x62beb0: 0xae820024  sw          $v0, 0x24($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x62BEACu, 0x62BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BEB4u;
label_62beb4:
    // 0x62beb4: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x62beb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x62beb8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x62BEB8u;
    SET_GPR_U32(ctx, 31, 0x62BEC0u);
    ctx->pc = 0x62BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BEB8u;
    // 0x62bebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x62BEB8u, 0x62BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BEC0u;
label_62bec0:
    // 0x62bec0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x62bec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x62bec4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62bec4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62bec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62bec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62becc: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62beccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62bed0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x62bed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62bed4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62BED4u;
    {
        const bool branch_taken_0x62bed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BED4u;
        // 0x62bed8: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bed4) {
            ctx->pc = 0x62BEFCu;
            goto label_62befc;
        }
    }
    ctx->pc = 0x62BEDCu;
    // 0x62bedc: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x62bedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bee0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62bee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62bee4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62bee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62bee8: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x62bee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62beec: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62beecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62bef0: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x62bef0u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x62bef4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62BEF4u;
    {
        const bool branch_taken_0x62bef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BEF4u;
        // 0x62bef8: 0xe681000c  swc1        $f1, 0xC($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bef4) {
            ctx->pc = 0x62BF14u;
            goto label_62bf14;
        }
    }
    ctx->pc = 0x62BEFCu;
label_62befc:
    // 0x62befc: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x62befcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bf00: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62bf00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62bf04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62bf04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62bf08: 0x0  nop
    ctx->pc = 0x62bf08u;
    // NOP
    // 0x62bf0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62bf0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62bf10: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x62bf10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_62bf14:
    // 0x62bf14: 0x8e9008a0  lw          $s0, 0x8A0($s4)
    ctx->pc = 0x62bf14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62bf18: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x62bf18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x62bf1c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x62bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x62bf20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62bf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bf24: 0x2111818  mult        $v1, $s0, $s1
    ctx->pc = 0x62bf24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62bf28: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62bf28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62bf2c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62bf2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62bf30: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x62bf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x62bf34: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x62bf34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x62bf38: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x62bf38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x62bf3c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x62bf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x62bf40: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x62bf40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x62bf44: 0xc14df54  jal         func_537D50
    ctx->pc = 0x62BF44u;
    SET_GPR_U32(ctx, 31, 0x62BF4Cu);
    ctx->pc = 0x62BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BF44u;
    // 0x62bf48: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x62BF44u, 0x62BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BF4Cu;
label_62bf4c:
    // 0x62bf4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62bf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bf50: 0xc14df54  jal         func_537D50
    ctx->pc = 0x62BF50u;
    SET_GPR_U32(ctx, 31, 0x62BF58u);
    ctx->pc = 0x62BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BF50u;
    // 0x62bf54: 0x2605002c  addiu       $a1, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x62BF50u, 0x62BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BF58u;
label_62bf58:
    // 0x62bf58: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x62bf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x62bf5c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62bf5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62bf60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62bf60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62bf64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62bf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62bf68: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x62bf68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x62bf6c: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62bf70: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x62bf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62bf74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62bf78: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62bf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bf7c: 0x600013  mtlo        $v1
    ctx->pc = 0x62bf7cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x62bf80: 0x70511000  madd        $v0, $v0, $s1
    ctx->pc = 0x62bf80u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x62bf84: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x62bf84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x62bf88: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62bf88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bf8c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x62bf8cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x62bf90: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x62bf90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x62bf94: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62bf98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x62bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x62bf9c: 0xc18ac5a  jal         func_62B168
    ctx->pc = 0x62BF9Cu;
    SET_GPR_U32(ctx, 31, 0x62BFA4u);
    ctx->pc = 0x62BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62BF9Cu;
    // 0x62bfa0: 0xae8208a0  sw          $v0, 0x8A0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 2208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B168u, 0x62BF9Cu, 0x62BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62BFA4u;
label_62bfa4:
    // 0x62bfa4: 0x8e8408a0  lw          $a0, 0x8A0($s4)
    ctx->pc = 0x62bfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62bfa8: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x62bfa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62bfac: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x62BFACu;
    {
        const bool branch_taken_0x62bfac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BFACu;
        // 0x62bfb0: 0xc6a00004  lwc1        $f0, 0x4($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bfac) {
            ctx->pc = 0x62BFFCu;
            goto label_62bffc;
        }
    }
    ctx->pc = 0x62BFB4u;
    // 0x62bfb4: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x62bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x62bfb8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x62bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62bfbc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62bfbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62bfc0: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x62bfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bfc4: 0x400013  mtlo        $v0
    ctx->pc = 0x62bfc4u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x62bfc8: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x62bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x62bfcc: 0x70711800  madd        $v1, $v1, $s1
    ctx->pc = 0x62bfccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62bfd0: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x62bfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62bfd4: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x62bfd4u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x62bfd8: 0xe681000c  swc1        $f1, 0xC($s4)
    ctx->pc = 0x62bfd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
    // 0x62bfdc: 0x800013  mtlo        $a0
    ctx->pc = 0x62bfdcu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x62bfe0: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x62bfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62bfe4: 0x70511000  madd        $v0, $v0, $s1
    ctx->pc = 0x62bfe4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x62bfe8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x62bfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62bfec: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62bfecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62bff0: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x62bff0u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x62bff4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x62BFF4u;
    {
        const bool branch_taken_0x62bff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62BFF4u;
        // 0x62bff8: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62bff4) {
            ctx->pc = 0x62C004u;
            goto label_62c004;
        }
    }
    ctx->pc = 0x62BFFCu;
label_62bffc:
    // 0x62bffc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62bffcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62c000: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x62c000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_62c004:
    // 0x62c004: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x62c004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c008: 0xc18ad4c  jal         func_62B530
    ctx->pc = 0x62C008u;
    SET_GPR_U32(ctx, 31, 0x62C010u);
    ctx->pc = 0x62C00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C008u;
    // 0x62c00c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B530u, 0x62C008u, 0x62C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C010u;
label_62c010:
    // 0x62c010: 0x8e8508a0  lw          $a1, 0x8A0($s4)
    ctx->pc = 0x62c010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62c014: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x62c014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62c018: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x62C018u;
    {
        const bool branch_taken_0x62c018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C018u;
        // 0x62c01c: 0xc6a00004  lwc1        $f0, 0x4($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c018) {
            ctx->pc = 0x62C074u;
            goto label_62c074;
        }
    }
    ctx->pc = 0x62C020u;
    // 0x62c020: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x62c020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x62c024: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62c024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62c028: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62c028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62c02c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x62c02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x62c030: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x62c030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62c034: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62c034u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62c038: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x62c038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c03c: 0x400013  mtlo        $v0
    ctx->pc = 0x62c03cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x62c040: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x62c040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x62c044: 0x70641800  madd        $v1, $v1, $a0
    ctx->pc = 0x62c044u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62c048: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x62c048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62c04c: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x62c04cu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x62c050: 0xe681000c  swc1        $f1, 0xC($s4)
    ctx->pc = 0x62c050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
    // 0x62c054: 0xa00013  mtlo        $a1
    ctx->pc = 0x62c054u;
    ctx->lo = GPR_U64(ctx, 5);
    // 0x62c058: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x62c058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c05c: 0x70441000  madd        $v0, $v0, $a0
    ctx->pc = 0x62c05cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x62c060: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x62c060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c064: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62c064u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62c068: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x62c068u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x62c06c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x62C06Cu;
    {
        const bool branch_taken_0x62c06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C06Cu;
        // 0x62c070: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c06c) {
            ctx->pc = 0x62C088u;
            goto label_62c088;
        }
    }
    ctx->pc = 0x62C074u;
label_62c074:
    // 0x62c074: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62c074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62c078: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62c078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62c07c: 0x0  nop
    ctx->pc = 0x62c07cu;
    // NOP
    // 0x62c080: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62c080u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62c084: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x62c084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_62c088:
    // 0x62c088: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x62c088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x62c08c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x62c08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x62c090: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x62c090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x62c094: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x62c094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x62c098: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x62c098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x62c09c: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x62c09cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x62c0a0: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x62c0a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x62c0a4: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x62c0a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x62c0a8: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x62c0a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x62c0ac: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x62c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62c0b0: 0xc7b40170  lwc1        $f20, 0x170($sp)
    ctx->pc = 0x62c0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62c0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x62C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C0B4u;
        // 0x62c0b8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62C0BCu;
    // 0x62c0bc: 0x0  nop
    ctx->pc = 0x62c0bcu;
    // NOP
}
