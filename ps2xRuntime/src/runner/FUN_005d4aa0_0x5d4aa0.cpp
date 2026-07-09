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

// Function: FUN_005d4aa0
// Address: 0x5d4aa0 - 0x5d5500
void FUN_005d4aa0_0x5d4aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d4aa0_0x5d4aa0");
#endif

    switch (ctx->pc) {
        case 0x5d4ae8u: goto label_5d4ae8;
        case 0x5d4b00u: goto label_5d4b00;
        case 0x5d4b10u: goto label_5d4b10;
        case 0x5d4b24u: goto label_5d4b24;
        case 0x5d4b3cu: goto label_5d4b3c;
        case 0x5d4b6cu: goto label_5d4b6c;
        case 0x5d4ba4u: goto label_5d4ba4;
        case 0x5d4bb4u: goto label_5d4bb4;
        case 0x5d4bc4u: goto label_5d4bc4;
        case 0x5d4bf8u: goto label_5d4bf8;
        case 0x5d4c08u: goto label_5d4c08;
        case 0x5d4c18u: goto label_5d4c18;
        case 0x5d4c28u: goto label_5d4c28;
        case 0x5d4c38u: goto label_5d4c38;
        case 0x5d4c50u: goto label_5d4c50;
        case 0x5d4c60u: goto label_5d4c60;
        case 0x5d4c70u: goto label_5d4c70;
        case 0x5d4c84u: goto label_5d4c84;
        case 0x5d4c9cu: goto label_5d4c9c;
        case 0x5d4cacu: goto label_5d4cac;
        case 0x5d4d08u: goto label_5d4d08;
        case 0x5d4d18u: goto label_5d4d18;
        case 0x5d4d28u: goto label_5d4d28;
        case 0x5d4d38u: goto label_5d4d38;
        case 0x5d4d50u: goto label_5d4d50;
        case 0x5d4d60u: goto label_5d4d60;
        case 0x5d4d70u: goto label_5d4d70;
        case 0x5d4d84u: goto label_5d4d84;
        case 0x5d4d9cu: goto label_5d4d9c;
        case 0x5d4da4u: goto label_5d4da4;
        case 0x5d4dc0u: goto label_5d4dc0;
        case 0x5d4dd0u: goto label_5d4dd0;
        case 0x5d4de0u: goto label_5d4de0;
        case 0x5d4df8u: goto label_5d4df8;
        case 0x5d4e08u: goto label_5d4e08;
        case 0x5d4e18u: goto label_5d4e18;
        case 0x5d4e2cu: goto label_5d4e2c;
        case 0x5d4e44u: goto label_5d4e44;
        case 0x5d4e54u: goto label_5d4e54;
        case 0x5d4e5cu: goto label_5d4e5c;
        case 0x5d4e84u: goto label_5d4e84;
        case 0x5d4e98u: goto label_5d4e98;
        case 0x5d4ea0u: goto label_5d4ea0;
        case 0x5d4eb0u: goto label_5d4eb0;
        case 0x5d4ec4u: goto label_5d4ec4;
        case 0x5d4edcu: goto label_5d4edc;
        case 0x5d4eecu: goto label_5d4eec;
        case 0x5d4efcu: goto label_5d4efc;
        case 0x5d4f14u: goto label_5d4f14;
        case 0x5d4f24u: goto label_5d4f24;
        case 0x5d4f34u: goto label_5d4f34;
        case 0x5d4f48u: goto label_5d4f48;
        case 0x5d4f60u: goto label_5d4f60;
        case 0x5d4f70u: goto label_5d4f70;
        case 0x5d4f88u: goto label_5d4f88;
        case 0x5d4f94u: goto label_5d4f94;
        case 0x5d4fa8u: goto label_5d4fa8;
        case 0x5d4fc4u: goto label_5d4fc4;
        case 0x5d4fccu: goto label_5d4fcc;
        case 0x5d4fe4u: goto label_5d4fe4;
        case 0x5d4ff4u: goto label_5d4ff4;
        case 0x5d5048u: goto label_5d5048;
        case 0x5d5058u: goto label_5d5058;
        case 0x5d5068u: goto label_5d5068;
        case 0x5d5070u: goto label_5d5070;
        case 0x5d50c4u: goto label_5d50c4;
        case 0x5d50ccu: goto label_5d50cc;
        case 0x5d50d8u: goto label_5d50d8;
        case 0x5d50e0u: goto label_5d50e0;
        case 0x5d5134u: goto label_5d5134;
        case 0x5d5140u: goto label_5d5140;
        case 0x5d516cu: goto label_5d516c;
        case 0x5d5178u: goto label_5d5178;
        case 0x5d51c0u: goto label_5d51c0;
        case 0x5d51c8u: goto label_5d51c8;
        case 0x5d51d8u: goto label_5d51d8;
        case 0x5d51ecu: goto label_5d51ec;
        case 0x5d5210u: goto label_5d5210;
        case 0x5d5248u: goto label_5d5248;
        case 0x5d526cu: goto label_5d526c;
        case 0x5d5278u: goto label_5d5278;
        case 0x5d52ccu: goto label_5d52cc;
        case 0x5d52dcu: goto label_5d52dc;
        case 0x5d52e8u: goto label_5d52e8;
        case 0x5d52f8u: goto label_5d52f8;
        case 0x5d5314u: goto label_5d5314;
        case 0x5d5324u: goto label_5d5324;
        case 0x5d5334u: goto label_5d5334;
        case 0x5d5348u: goto label_5d5348;
        case 0x5d5350u: goto label_5d5350;
        case 0x5d5388u: goto label_5d5388;
        case 0x5d539cu: goto label_5d539c;
        case 0x5d53b0u: goto label_5d53b0;
        case 0x5d53b8u: goto label_5d53b8;
        case 0x5d53d8u: goto label_5d53d8;
        case 0x5d5408u: goto label_5d5408;
        case 0x5d5410u: goto label_5d5410;
        case 0x5d5428u: goto label_5d5428;
        case 0x5d5438u: goto label_5d5438;
        case 0x5d544cu: goto label_5d544c;
        case 0x5d546cu: goto label_5d546c;
        case 0x5d54a4u: goto label_5d54a4;
        case 0x5d54c0u: goto label_5d54c0;
        case 0x5d54d0u: goto label_5d54d0;
        default: break;
    }

    ctx->pc = 0x5d4aa0u;

    // 0x5d4aa0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5d4aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5d4aa4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d4aa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d4aa8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5d4aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5d4aac: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5d4aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5d4ab0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d4ab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4ab4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5d4ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5d4ab8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5d4ab8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4abc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5d4abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5d4ac0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5d4ac0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4ac4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5d4ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5d4ac8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5d4ac8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4acc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5d4accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5d4ad0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5d4ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5d4ad4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5d4ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5d4ad8: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x5d4ad8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x5d4adc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5d4adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5d4ae0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D4AE0u;
    SET_GPR_U32(ctx, 31, 0x5D4AE8u);
    ctx->pc = 0x5D4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4AE0u;
    // 0x5d4ae4: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D4AE0u, 0x5D4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4AE8u;
label_5d4ae8:
    // 0x5d4ae8: 0x1642027a  bne         $s2, $v0, . + 4 + (0x27A << 2)
    ctx->pc = 0x5D4AE8u;
    {
        const bool branch_taken_0x5d4ae8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4AE8u;
        // 0x5d4aec: 0x2ea20001  sltiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4ae8) {
            ctx->pc = 0x5D54D4u;
            goto label_5d54d4;
        }
    }
    ctx->pc = 0x5D4AF0u;
    // 0x5d4af0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5d4af0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d4af4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d4af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4af8: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5D4AF8u;
    SET_GPR_U32(ctx, 31, 0x5D4B00u);
    ctx->pc = 0x5D4AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4AF8u;
    // 0x5d4afc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5D4AF8u, 0x5D4B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4B00u;
label_5d4b00:
    // 0x5d4b00: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x5d4b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x5d4b04: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5d4b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5d4b08: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5D4B08u;
    SET_GPR_U32(ctx, 31, 0x5D4B10u);
    ctx->pc = 0x5D4B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4B08u;
    // 0x5d4b0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5D4B08u, 0x5D4B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4B10u;
label_5d4b10:
    // 0x5d4b10: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5d4b10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4b14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d4b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4b18: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x5d4b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x5d4b1c: 0xc155c94  jal         func_557250
    ctx->pc = 0x5D4B1Cu;
    SET_GPR_U32(ctx, 31, 0x5D4B24u);
    ctx->pc = 0x5D4B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4B1Cu;
    // 0x5d4b20: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557250u, 0x5D4B1Cu, 0x5D4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4B24u;
label_5d4b24:
    // 0x5d4b24: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x5d4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5d4b28: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x5d4b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5d4b2c: 0x14400240  bnez        $v0, . + 4 + (0x240 << 2)
    ctx->pc = 0x5D4B2Cu;
    {
        const bool branch_taken_0x5d4b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D4B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4B2Cu;
        // 0x5d4b30: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4b2c) {
            ctx->pc = 0x5D5430u;
            goto label_5d5430;
        }
    }
    ctx->pc = 0x5D4B34u;
    // 0x5d4b34: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5D4B34u;
    SET_GPR_U32(ctx, 31, 0x5D4B3Cu);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5D4B34u, 0x5D4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4B3Cu;
label_5d4b3c:
    // 0x5d4b3c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5d4b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d4b40: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5d4b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5d4b44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d4b44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d4b48: 0x0  nop
    ctx->pc = 0x5d4b48u;
    // NOP
    // 0x5d4b4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5d4b4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d4b50: 0x0  nop
    ctx->pc = 0x5d4b50u;
    // NOP
    // 0x5d4b54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5D4B54u;
    {
        const bool branch_taken_0x5d4b54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4B54u;
        // 0x5d4b58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4b54) {
            ctx->pc = 0x5D4B60u;
            goto label_5d4b60;
        }
    }
    ctx->pc = 0x5D4B5Cu;
    // 0x5d4b5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5d4b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d4b60:
    // 0x5d4b60: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5d4b60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4b64: 0xc1481a0  jal         func_520680
    ctx->pc = 0x5D4B64u;
    SET_GPR_U32(ctx, 31, 0x5D4B6Cu);
    ctx->pc = 0x5D4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4B64u;
    // 0x5d4b68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x5D4B64u, 0x5D4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4B6Cu;
label_5d4b6c:
    // 0x5d4b6c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5d4b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5d4b70: 0x26c3ffff  addiu       $v1, $s6, -0x1
    ctx->pc = 0x5d4b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x5d4b74: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x5d4b74u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x5d4b78: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5d4b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5d4b7c: 0x104001d8  beqz        $v0, . + 4 + (0x1D8 << 2)
    ctx->pc = 0x5D4B7Cu;
    {
        const bool branch_taken_0x5d4b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4B7Cu;
        // 0x5d4b80: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4b7c) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4B84u;
    // 0x5d4b84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d4b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d4b88: 0x2442ceb0  addiu       $v0, $v0, -0x3150
    ctx->pc = 0x5d4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x5d4b8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d4b90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d4b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d4b94: 0x800008  jr          $a0
    ctx->pc = 0x5D4B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D4B9Cu: goto label_5d4b9c;
            case 0x5D4BCCu: goto label_5d4bcc;
            case 0x5D4D9Cu: goto label_5d4d9c;
            case 0x5D4E4Cu: goto label_5d4e4c;
            case 0x5D4F68u: goto label_5d4f68;
            case 0x5D52D4u: goto label_5d52d4;
            case 0x5D52E0u: goto label_5d52e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D4B94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D4B9Cu;
label_5d4b9c:
    // 0x5d4b9c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4B9Cu;
    SET_GPR_U32(ctx, 31, 0x5D4BA4u);
    ctx->pc = 0x5D4BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4B9Cu;
    // 0x5d4ba0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4B9Cu, 0x5D4BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4BA4u;
label_5d4ba4:
    // 0x5d4ba4: 0x144001ce  bnez        $v0, . + 4 + (0x1CE << 2)
    ctx->pc = 0x5D4BA4u;
    {
        const bool branch_taken_0x5d4ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d4ba4) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4BACu;
    // 0x5d4bac: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4BACu;
    SET_GPR_U32(ctx, 31, 0x5D4BB4u);
    ctx->pc = 0x5D4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4BACu;
    // 0x5d4bb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4BACu, 0x5D4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4BB4u;
label_5d4bb4:
    // 0x5d4bb4: 0x104001ca  beqz        $v0, . + 4 + (0x1CA << 2)
    ctx->pc = 0x5D4BB4u;
    {
        const bool branch_taken_0x5d4bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4bb4) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4BBCu;
    // 0x5d4bbc: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x5D4BBCu;
    SET_GPR_U32(ctx, 31, 0x5D4BC4u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x5D4BBCu, 0x5D4BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4BC4u;
label_5d4bc4:
    // 0x5d4bc4: 0x100001c6  b           . + 4 + (0x1C6 << 2)
    ctx->pc = 0x5D4BC4u;
    {
        const bool branch_taken_0x5d4bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4bc4) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4BCCu;
label_5d4bcc:
    // 0x5d4bcc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5d4bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5d4bd0: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x5d4bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d4bd4: 0x10700071  beq         $v1, $s0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5D4BD4u;
    {
        const bool branch_taken_0x5d4bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5D4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4BD4u;
        // 0x5d4bd8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4bd4) {
            ctx->pc = 0x5D4D9Cu;
            goto label_5d4d9c;
        }
    }
    ctx->pc = 0x5D4BDCu;
    // 0x5d4bdc: 0x14620042  bne         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5D4BDCu;
    {
        const bool branch_taken_0x5d4bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4BDCu;
        // 0x5d4be0: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4bdc) {
            ctx->pc = 0x5D4CE8u;
            goto label_5d4ce8;
        }
    }
    ctx->pc = 0x5D4BE4u;
    // 0x5d4be4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5d4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d4be8: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5D4BE8u;
    {
        const bool branch_taken_0x5d4be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4BE8u;
        // 0x5d4bec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4be8) {
            ctx->pc = 0x5D4CECu;
            goto label_5d4cec;
        }
    }
    ctx->pc = 0x5D4BF0u;
    // 0x5d4bf0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4BF0u;
    SET_GPR_U32(ctx, 31, 0x5D4BF8u);
    ctx->pc = 0x5D4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4BF0u;
    // 0x5d4bf4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4BF0u, 0x5D4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4BF8u;
label_5d4bf8:
    // 0x5d4bf8: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5D4BF8u;
    {
        const bool branch_taken_0x5d4bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4BF8u;
        // 0x5d4bfc: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4bf8) {
            ctx->pc = 0x5D4CE8u;
            goto label_5d4ce8;
        }
    }
    ctx->pc = 0x5D4C00u;
    // 0x5d4c00: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4C00u;
    SET_GPR_U32(ctx, 31, 0x5D4C08u);
    ctx->pc = 0x5D4C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4C00u;
    // 0x5d4c04: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4C00u, 0x5D4C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C08u;
label_5d4c08:
    // 0x5d4c08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D4C08u;
    {
        const bool branch_taken_0x5d4c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d4c08) {
            ctx->pc = 0x5D4C20u;
            goto label_5d4c20;
        }
    }
    ctx->pc = 0x5D4C10u;
    // 0x5d4c10: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5D4C10u;
    SET_GPR_U32(ctx, 31, 0x5D4C18u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5D4C10u, 0x5D4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C18u;
label_5d4c18:
    // 0x5d4c18: 0x10500018  beq         $v0, $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D4C18u;
    {
        const bool branch_taken_0x5d4c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5d4c18) {
            ctx->pc = 0x5D4C7Cu;
            goto label_5d4c7c;
        }
    }
    ctx->pc = 0x5D4C20u;
label_5d4c20:
    // 0x5d4c20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D4C20u;
    SET_GPR_U32(ctx, 31, 0x5D4C28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D4C20u, 0x5D4C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C28u;
label_5d4c28:
    // 0x5d4c28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D4C28u;
    {
        const bool branch_taken_0x5d4c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4c28) {
            ctx->pc = 0x5D4C48u;
            goto label_5d4c48;
        }
    }
    ctx->pc = 0x5D4C30u;
    // 0x5d4c30: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5D4C30u;
    SET_GPR_U32(ctx, 31, 0x5D4C38u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5D4C30u, 0x5D4C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C38u;
label_5d4c38:
    // 0x5d4c38: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5d4c38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5d4c3c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5d4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d4c40: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D4C40u;
    {
        const bool branch_taken_0x5d4c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d4c40) {
            ctx->pc = 0x5D4CA4u;
            goto label_5d4ca4;
        }
    }
    ctx->pc = 0x5D4C48u;
label_5d4c48:
    // 0x5d4c48: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D4C48u;
    SET_GPR_U32(ctx, 31, 0x5D4C50u);
    ctx->pc = 0x5D4C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4C48u;
    // 0x5d4c4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D4C48u, 0x5D4C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C50u;
label_5d4c50:
    // 0x5d4c50: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D4C50u;
    {
        const bool branch_taken_0x5d4c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4c50) {
            ctx->pc = 0x5D4CA4u;
            goto label_5d4ca4;
        }
    }
    ctx->pc = 0x5D4C58u;
    // 0x5d4c58: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4C58u;
    SET_GPR_U32(ctx, 31, 0x5D4C60u);
    ctx->pc = 0x5D4C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4C58u;
    // 0x5d4c5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4C58u, 0x5D4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C60u;
label_5d4c60:
    // 0x5d4c60: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D4C60u;
    {
        const bool branch_taken_0x5d4c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4c60) {
            ctx->pc = 0x5D4CA4u;
            goto label_5d4ca4;
        }
    }
    ctx->pc = 0x5D4C68u;
    // 0x5d4c68: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4C68u;
    SET_GPR_U32(ctx, 31, 0x5D4C70u);
    ctx->pc = 0x5D4C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4C68u;
    // 0x5d4c6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4C68u, 0x5D4C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C70u;
label_5d4c70:
    // 0x5d4c70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d4c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d4c74: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5D4C74u;
    {
        const bool branch_taken_0x5d4c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d4c74) {
            ctx->pc = 0x5D4CA4u;
            goto label_5d4ca4;
        }
    }
    ctx->pc = 0x5D4C7Cu;
label_5d4c7c:
    // 0x5d4c7c: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D4C7Cu;
    SET_GPR_U32(ctx, 31, 0x5D4C84u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D4C7Cu, 0x5D4C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C84u;
label_5d4c84:
    // 0x5d4c84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d4c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d4c88: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d4c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d4c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4c90: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5d4c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d4c94: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5D4C94u;
    SET_GPR_U32(ctx, 31, 0x5D4C9Cu);
    ctx->pc = 0x5D4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4C94u;
    // 0x5d4c98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5D4C94u, 0x5D4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4C9Cu;
label_5d4c9c:
    // 0x5d4c9c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5D4C9Cu;
    {
        const bool branch_taken_0x5d4c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4c9c) {
            ctx->pc = 0x5D4D9Cu;
            goto label_5d4d9c;
        }
    }
    ctx->pc = 0x5D4CA4u;
label_5d4ca4:
    // 0x5d4ca4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4CA4u;
    SET_GPR_U32(ctx, 31, 0x5D4CACu);
    ctx->pc = 0x5D4CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4CA4u;
    // 0x5d4ca8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4CA4u, 0x5D4CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4CACu;
label_5d4cac:
    // 0x5d4cac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d4cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d4cb0: 0x1443018b  bne         $v0, $v1, . + 4 + (0x18B << 2)
    ctx->pc = 0x5D4CB0u;
    {
        const bool branch_taken_0x5d4cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d4cb0) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4CB8u;
    // 0x5d4cb8: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5d4cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d4cbc: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5d4cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5d4cc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d4cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d4cc4: 0x0  nop
    ctx->pc = 0x5d4cc4u;
    // NOP
    // 0x5d4cc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d4cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d4ccc: 0x0  nop
    ctx->pc = 0x5d4cccu;
    // NOP
    // 0x5d4cd0: 0x45000183  bc1f        . + 4 + (0x183 << 2)
    ctx->pc = 0x5D4CD0u;
    {
        const bool branch_taken_0x5d4cd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d4cd0) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4CD8u;
    // 0x5d4cd8: 0x3c01c24c  lui         $at, 0xC24C
    ctx->pc = 0x5d4cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49740 << 16));
    // 0x5d4cdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d4cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d4ce0: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x5D4CE0u;
    {
        const bool branch_taken_0x5d4ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4CE0u;
        // 0x5d4ce4: 0xe6600004  swc1        $f0, 0x4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4ce0) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4CE8u;
label_5d4ce8:
    // 0x5d4ce8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5d4ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5d4cec:
    // 0x5d4cec: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D4CECu;
    {
        const bool branch_taken_0x5d4cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4CECu;
        // 0x5d4cf0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4cec) {
            ctx->pc = 0x5D4D20u;
            goto label_5d4d20;
        }
    }
    ctx->pc = 0x5D4CF4u;
    // 0x5d4cf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d4cf8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D4CF8u;
    {
        const bool branch_taken_0x5d4cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d4cf8) {
            ctx->pc = 0x5D4D20u;
            goto label_5d4d20;
        }
    }
    ctx->pc = 0x5D4D00u;
    // 0x5d4d00: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4D00u;
    SET_GPR_U32(ctx, 31, 0x5D4D08u);
    ctx->pc = 0x5D4D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D00u;
    // 0x5d4d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4D00u, 0x5D4D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D08u;
label_5d4d08:
    // 0x5d4d08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D4D08u;
    {
        const bool branch_taken_0x5d4d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D4D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4D08u;
        // 0x5d4d0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4d08) {
            ctx->pc = 0x5D4D20u;
            goto label_5d4d20;
        }
    }
    ctx->pc = 0x5D4D10u;
    // 0x5d4d10: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D4D10u;
    SET_GPR_U32(ctx, 31, 0x5D4D18u);
    ctx->pc = 0x5D4D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D10u;
    // 0x5d4d14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D4D10u, 0x5D4D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D18u;
label_5d4d18:
    // 0x5d4d18: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x5D4D18u;
    {
        const bool branch_taken_0x5d4d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4d18) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4D20u;
label_5d4d20:
    // 0x5d4d20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D4D20u;
    SET_GPR_U32(ctx, 31, 0x5D4D28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D4D20u, 0x5D4D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D28u;
label_5d4d28:
    // 0x5d4d28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D4D28u;
    {
        const bool branch_taken_0x5d4d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4d28) {
            ctx->pc = 0x5D4D48u;
            goto label_5d4d48;
        }
    }
    ctx->pc = 0x5D4D30u;
    // 0x5d4d30: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5D4D30u;
    SET_GPR_U32(ctx, 31, 0x5D4D38u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5D4D30u, 0x5D4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D38u;
label_5d4d38:
    // 0x5d4d38: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5d4d38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5d4d3c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5d4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d4d40: 0x14620167  bne         $v1, $v0, . + 4 + (0x167 << 2)
    ctx->pc = 0x5D4D40u;
    {
        const bool branch_taken_0x5d4d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d4d40) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4D48u;
label_5d4d48:
    // 0x5d4d48: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D4D48u;
    SET_GPR_U32(ctx, 31, 0x5D4D50u);
    ctx->pc = 0x5D4D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D48u;
    // 0x5d4d4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D4D48u, 0x5D4D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D50u;
label_5d4d50:
    // 0x5d4d50: 0x10400163  beqz        $v0, . + 4 + (0x163 << 2)
    ctx->pc = 0x5D4D50u;
    {
        const bool branch_taken_0x5d4d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4d50) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4D58u;
    // 0x5d4d58: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4D58u;
    SET_GPR_U32(ctx, 31, 0x5D4D60u);
    ctx->pc = 0x5D4D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D58u;
    // 0x5d4d5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4D58u, 0x5D4D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D60u;
label_5d4d60:
    // 0x5d4d60: 0x1040015f  beqz        $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x5D4D60u;
    {
        const bool branch_taken_0x5d4d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4d60) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4D68u;
    // 0x5d4d68: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4D68u;
    SET_GPR_U32(ctx, 31, 0x5D4D70u);
    ctx->pc = 0x5D4D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D68u;
    // 0x5d4d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4D68u, 0x5D4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D70u;
label_5d4d70:
    // 0x5d4d70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d4d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d4d74: 0x1043015a  beq         $v0, $v1, . + 4 + (0x15A << 2)
    ctx->pc = 0x5D4D74u;
    {
        const bool branch_taken_0x5d4d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d4d74) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4D7Cu;
    // 0x5d4d7c: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D4D7Cu;
    SET_GPR_U32(ctx, 31, 0x5D4D84u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D4D7Cu, 0x5D4D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D84u;
label_5d4d84:
    // 0x5d4d84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d4d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d4d88: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d4d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d4d8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4d90: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5d4d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d4d94: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5D4D94u;
    SET_GPR_U32(ctx, 31, 0x5D4D9Cu);
    ctx->pc = 0x5D4D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D94u;
    // 0x5d4d98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5D4D94u, 0x5D4D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4D9Cu;
label_5d4d9c:
    // 0x5d4d9c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4D9Cu;
    SET_GPR_U32(ctx, 31, 0x5D4DA4u);
    ctx->pc = 0x5D4DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4D9Cu;
    // 0x5d4da0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4D9Cu, 0x5D4DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4DA4u;
label_5d4da4:
    // 0x5d4da4: 0x1440014e  bnez        $v0, . + 4 + (0x14E << 2)
    ctx->pc = 0x5D4DA4u;
    {
        const bool branch_taken_0x5d4da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D4DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4DA4u;
        // 0x5d4da8: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4da4) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4DACu;
    // 0x5d4dac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5d4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d4db0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D4DB0u;
    {
        const bool branch_taken_0x5d4db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d4db0) {
            ctx->pc = 0x5D4DC8u;
            goto label_5d4dc8;
        }
    }
    ctx->pc = 0x5D4DB8u;
    // 0x5d4db8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4DB8u;
    SET_GPR_U32(ctx, 31, 0x5D4DC0u);
    ctx->pc = 0x5D4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4DB8u;
    // 0x5d4dbc: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4DB8u, 0x5D4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4DC0u;
label_5d4dc0:
    // 0x5d4dc0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D4DC0u;
    {
        const bool branch_taken_0x5d4dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4dc0) {
            ctx->pc = 0x5D4E24u;
            goto label_5d4e24;
        }
    }
    ctx->pc = 0x5D4DC8u;
label_5d4dc8:
    // 0x5d4dc8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D4DC8u;
    SET_GPR_U32(ctx, 31, 0x5D4DD0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D4DC8u, 0x5D4DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4DD0u;
label_5d4dd0:
    // 0x5d4dd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D4DD0u;
    {
        const bool branch_taken_0x5d4dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4dd0) {
            ctx->pc = 0x5D4DF0u;
            goto label_5d4df0;
        }
    }
    ctx->pc = 0x5D4DD8u;
    // 0x5d4dd8: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5D4DD8u;
    SET_GPR_U32(ctx, 31, 0x5D4DE0u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5D4DD8u, 0x5D4DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4DE0u;
label_5d4de0:
    // 0x5d4de0: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5d4de0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5d4de4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5d4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d4de8: 0x1462013d  bne         $v1, $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x5D4DE8u;
    {
        const bool branch_taken_0x5d4de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d4de8) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4DF0u;
label_5d4df0:
    // 0x5d4df0: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D4DF0u;
    SET_GPR_U32(ctx, 31, 0x5D4DF8u);
    ctx->pc = 0x5D4DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4DF0u;
    // 0x5d4df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D4DF0u, 0x5D4DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4DF8u;
label_5d4df8:
    // 0x5d4df8: 0x10400139  beqz        $v0, . + 4 + (0x139 << 2)
    ctx->pc = 0x5D4DF8u;
    {
        const bool branch_taken_0x5d4df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4df8) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4E00u;
    // 0x5d4e00: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4E00u;
    SET_GPR_U32(ctx, 31, 0x5D4E08u);
    ctx->pc = 0x5D4E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4E00u;
    // 0x5d4e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4E00u, 0x5D4E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E08u;
label_5d4e08:
    // 0x5d4e08: 0x10400135  beqz        $v0, . + 4 + (0x135 << 2)
    ctx->pc = 0x5D4E08u;
    {
        const bool branch_taken_0x5d4e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4e08) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4E10u;
    // 0x5d4e10: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4E10u;
    SET_GPR_U32(ctx, 31, 0x5D4E18u);
    ctx->pc = 0x5D4E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4E10u;
    // 0x5d4e14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4E10u, 0x5D4E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E18u;
label_5d4e18:
    // 0x5d4e18: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d4e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d4e1c: 0x10430130  beq         $v0, $v1, . + 4 + (0x130 << 2)
    ctx->pc = 0x5D4E1Cu;
    {
        const bool branch_taken_0x5d4e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d4e1c) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4E24u;
label_5d4e24:
    // 0x5d4e24: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D4E24u;
    SET_GPR_U32(ctx, 31, 0x5D4E2Cu);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D4E24u, 0x5D4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E2Cu;
label_5d4e2c:
    // 0x5d4e2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d4e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d4e30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d4e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d4e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4e38: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5d4e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d4e3c: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5D4E3Cu;
    SET_GPR_U32(ctx, 31, 0x5D4E44u);
    ctx->pc = 0x5D4E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4E3Cu;
    // 0x5d4e40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5D4E3Cu, 0x5D4E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E44u;
label_5d4e44:
    // 0x5d4e44: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x5D4E44u;
    {
        const bool branch_taken_0x5d4e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4e44) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4E4Cu;
label_5d4e4c:
    // 0x5d4e4c: 0xc1a0090  jal         func_680240
    ctx->pc = 0x5D4E4Cu;
    SET_GPR_U32(ctx, 31, 0x5D4E54u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x5D4E4Cu, 0x5D4E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E54u;
label_5d4e54:
    // 0x5d4e54: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4E54u;
    SET_GPR_U32(ctx, 31, 0x5D4E5Cu);
    ctx->pc = 0x5D4E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4E54u;
    // 0x5d4e58: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4E54u, 0x5D4E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E5Cu;
label_5d4e5c:
    // 0x5d4e5c: 0x14400120  bnez        $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x5D4E5Cu;
    {
        const bool branch_taken_0x5d4e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4E5Cu;
        // 0x5d4e60: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4e5c) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4E64u;
    // 0x5d4e64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5d4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d4e68: 0x1462011d  bne         $v1, $v0, . + 4 + (0x11D << 2)
    ctx->pc = 0x5D4E68u;
    {
        const bool branch_taken_0x5d4e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4E68u;
        // 0x5d4e6c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4e68) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4E70u;
    // 0x5d4e70: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5d4e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x5d4e74: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D4E74u;
    {
        const bool branch_taken_0x5d4e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4e74) {
            ctx->pc = 0x5D4E98u;
            goto label_5d4e98;
        }
    }
    ctx->pc = 0x5D4E7Cu;
    // 0x5d4e7c: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x5D4E7Cu;
    SET_GPR_U32(ctx, 31, 0x5D4E84u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x5D4E7Cu, 0x5D4E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E84u;
label_5d4e84:
    // 0x5d4e84: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5d4e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5d4e88: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D4E88u;
    {
        const bool branch_taken_0x5d4e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d4e88) {
            ctx->pc = 0x5D4E98u;
            goto label_5d4e98;
        }
    }
    ctx->pc = 0x5D4E90u;
    // 0x5d4e90: 0xc10b348  jal         func_42CD20
    ctx->pc = 0x5D4E90u;
    SET_GPR_U32(ctx, 31, 0x5D4E98u);
    ctx->pc = 0x42CD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CD20u, 0x5D4E90u, 0x5D4E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4E98u;
label_5d4e98:
    // 0x5d4e98: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4E98u;
    SET_GPR_U32(ctx, 31, 0x5D4EA0u);
    ctx->pc = 0x5D4E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4E98u;
    // 0x5d4e9c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4E98u, 0x5D4EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4EA0u;
label_5d4ea0:
    // 0x5d4ea0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D4EA0u;
    {
        const bool branch_taken_0x5d4ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d4ea0) {
            ctx->pc = 0x5D4EE4u;
            goto label_5d4ee4;
        }
    }
    ctx->pc = 0x5D4EA8u;
    // 0x5d4ea8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5D4EA8u;
    SET_GPR_U32(ctx, 31, 0x5D4EB0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5D4EA8u, 0x5D4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4EB0u;
label_5d4eb0:
    // 0x5d4eb0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5d4eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d4eb4: 0x1443010a  bne         $v0, $v1, . + 4 + (0x10A << 2)
    ctx->pc = 0x5D4EB4u;
    {
        const bool branch_taken_0x5d4eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4EB4u;
        // 0x5d4eb8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4eb4) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4EBCu;
    // 0x5d4ebc: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D4EBCu;
    SET_GPR_U32(ctx, 31, 0x5D4EC4u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D4EBCu, 0x5D4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4EC4u;
label_5d4ec4:
    // 0x5d4ec4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d4ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d4ec8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d4ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d4ecc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4ed0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5d4ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d4ed4: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5D4ED4u;
    SET_GPR_U32(ctx, 31, 0x5D4EDCu);
    ctx->pc = 0x5D4ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4ED4u;
    // 0x5d4ed8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5D4ED4u, 0x5D4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4EDCu;
label_5d4edc:
    // 0x5d4edc: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x5D4EDCu;
    {
        const bool branch_taken_0x5d4edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4edc) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4EE4u;
label_5d4ee4:
    // 0x5d4ee4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D4EE4u;
    SET_GPR_U32(ctx, 31, 0x5D4EECu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D4EE4u, 0x5D4EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4EECu;
label_5d4eec:
    // 0x5d4eec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D4EECu;
    {
        const bool branch_taken_0x5d4eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4eec) {
            ctx->pc = 0x5D4F0Cu;
            goto label_5d4f0c;
        }
    }
    ctx->pc = 0x5D4EF4u;
    // 0x5d4ef4: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5D4EF4u;
    SET_GPR_U32(ctx, 31, 0x5D4EFCu);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5D4EF4u, 0x5D4EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4EFCu;
label_5d4efc:
    // 0x5d4efc: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5d4efcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5d4f00: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5d4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d4f04: 0x146200f6  bne         $v1, $v0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x5D4F04u;
    {
        const bool branch_taken_0x5d4f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4F04u;
        // 0x5d4f08: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4f04) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4F0Cu;
label_5d4f0c:
    // 0x5d4f0c: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D4F0Cu;
    SET_GPR_U32(ctx, 31, 0x5D4F14u);
    ctx->pc = 0x5D4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4F0Cu;
    // 0x5d4f10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D4F0Cu, 0x5D4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F14u;
label_5d4f14:
    // 0x5d4f14: 0x104000f2  beqz        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x5D4F14u;
    {
        const bool branch_taken_0x5d4f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4F14u;
        // 0x5d4f18: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4f14) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4F1Cu;
    // 0x5d4f1c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4F1Cu;
    SET_GPR_U32(ctx, 31, 0x5D4F24u);
    ctx->pc = 0x5D4F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4F1Cu;
    // 0x5d4f20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4F1Cu, 0x5D4F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F24u;
label_5d4f24:
    // 0x5d4f24: 0x104000ee  beqz        $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x5D4F24u;
    {
        const bool branch_taken_0x5d4f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4F24u;
        // 0x5d4f28: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4f24) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4F2Cu;
    // 0x5d4f2c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4F2Cu;
    SET_GPR_U32(ctx, 31, 0x5D4F34u);
    ctx->pc = 0x5D4F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4F2Cu;
    // 0x5d4f30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4F2Cu, 0x5D4F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F34u;
label_5d4f34:
    // 0x5d4f34: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d4f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d4f38: 0x104300e9  beq         $v0, $v1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x5D4F38u;
    {
        const bool branch_taken_0x5d4f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4F38u;
        // 0x5d4f3c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4f38) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4F40u;
    // 0x5d4f40: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D4F40u;
    SET_GPR_U32(ctx, 31, 0x5D4F48u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D4F40u, 0x5D4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F48u;
label_5d4f48:
    // 0x5d4f48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d4f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d4f4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d4f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d4f50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4f54: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5d4f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d4f58: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5D4F58u;
    SET_GPR_U32(ctx, 31, 0x5D4F60u);
    ctx->pc = 0x5D4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4F58u;
    // 0x5d4f5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5D4F58u, 0x5D4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F60u;
label_5d4f60:
    // 0x5d4f60: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x5D4F60u;
    {
        const bool branch_taken_0x5d4f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d4f60) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4F68u;
label_5d4f68:
    // 0x5d4f68: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D4F68u;
    SET_GPR_U32(ctx, 31, 0x5D4F70u);
    ctx->pc = 0x5D4F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4F68u;
    // 0x5d4f6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D4F68u, 0x5D4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F70u;
label_5d4f70:
    // 0x5d4f70: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d4f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d4f74: 0x8c63e130  lw          $v1, -0x1ED0($v1)
    ctx->pc = 0x5d4f74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E130u));
    // 0x5d4f78: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D4F78u;
    {
        const bool branch_taken_0x5d4f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4F78u;
        // 0x5d4f7c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4f78) {
            ctx->pc = 0x5D4F88u;
            goto label_5d4f88;
        }
    }
    ctx->pc = 0x5D4F80u;
    // 0x5d4f80: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5D4F80u;
    SET_GPR_U32(ctx, 31, 0x5D4F88u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5D4F80u, 0x5D4F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F88u;
label_5d4f88:
    // 0x5d4f88: 0x27b1001c  addiu       $s1, $sp, 0x1C
    ctx->pc = 0x5d4f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x5d4f8c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D4F8Cu;
    SET_GPR_U32(ctx, 31, 0x5D4F94u);
    ctx->pc = 0x5D4F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4F8Cu;
    // 0x5d4f90: 0x269001b0  addiu       $s0, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D4F8Cu, 0x5D4F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4F94u;
label_5d4f94:
    // 0x5d4f94: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x5d4f94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4f98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5d4f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4f9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5d4f9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4fa0: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5D4FA0u;
    SET_GPR_U32(ctx, 31, 0x5D4FA8u);
    ctx->pc = 0x5D4FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4FA0u;
    // 0x5d4fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5D4FA0u, 0x5D4FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4FA8u;
label_5d4fa8:
    // 0x5d4fa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4FA8u;
    {
        const bool branch_taken_0x5d4fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4FA8u;
        // 0x5d4fac: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4fa8) {
            ctx->pc = 0x5D4FC4u;
            goto label_5d4fc4;
        }
    }
    ctx->pc = 0x5D4FB0u;
    // 0x5d4fb0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d4fb4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d4fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d4fb8: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x5d4fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5d4fbc: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D4FBCu;
    SET_GPR_U32(ctx, 31, 0x5D4FC4u);
    ctx->pc = 0x5D4FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4FBCu;
    // 0x5d4fc0: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D4FBCu, 0x5D4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4FC4u;
label_5d4fc4:
    // 0x5d4fc4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D4FC4u;
    SET_GPR_U32(ctx, 31, 0x5D4FCCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D4FC4u, 0x5D4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4FCCu;
label_5d4fcc:
    // 0x5d4fcc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d4fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d4fd0: 0x544300c3  bnel        $v0, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x5D4FD0u;
    {
        const bool branch_taken_0x5d4fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d4fd0) {
            ctx->pc = 0x5D4FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D4FD0u;
            // 0x5d4fd4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D4FD8u;
    // 0x5d4fd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d4fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4fdc: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D4FDCu;
    SET_GPR_U32(ctx, 31, 0x5D4FE4u);
    ctx->pc = 0x5D4FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4FDCu;
    // 0x5d4fe0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D4FDCu, 0x5D4FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4FE4u;
label_5d4fe4:
    // 0x5d4fe4: 0x14500016  bne         $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D4FE4u;
    {
        const bool branch_taken_0x5d4fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5d4fe4) {
            ctx->pc = 0x5D5040u;
            goto label_5d5040;
        }
    }
    ctx->pc = 0x5D4FECu;
    // 0x5d4fec: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5D4FECu;
    SET_GPR_U32(ctx, 31, 0x5D4FF4u);
    ctx->pc = 0x5D4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4FECu;
    // 0x5d4ff0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5D4FECu, 0x5D4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4FF4u;
label_5d4ff4:
    // 0x5d4ff4: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5d4ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d4ff8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5d4ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5d4ffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d4ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d5000: 0x0  nop
    ctx->pc = 0x5d5000u;
    // NOP
    // 0x5d5004: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d5004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d5008: 0x0  nop
    ctx->pc = 0x5d5008u;
    // NOP
    // 0x5d500c: 0x450000b4  bc1f        . + 4 + (0xB4 << 2)
    ctx->pc = 0x5D500Cu;
    {
        const bool branch_taken_0x5d500c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D500Cu;
        // 0x5d5010: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d500c) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5014u;
    // 0x5d5014: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x5d5014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5018: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5d5018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5d501c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5d501cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5d5020: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d5020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d5024: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d5024u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d5028: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d5028u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d502c: 0x0  nop
    ctx->pc = 0x5d502cu;
    // NOP
    // 0x5d5030: 0x450300ab  bc1tl       . + 4 + (0xAB << 2)
    ctx->pc = 0x5D5030u;
    {
        const bool branch_taken_0x5d5030 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d5030) {
            ctx->pc = 0x5D5034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D5030u;
            // 0x5d5034: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5038u;
    // 0x5d5038: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x5D5038u;
    {
        const bool branch_taken_0x5d5038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d5038) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5040u;
label_5d5040:
    // 0x5d5040: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D5040u;
    SET_GPR_U32(ctx, 31, 0x5D5048u);
    ctx->pc = 0x5D5044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5040u;
    // 0x5d5044: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D5040u, 0x5D5048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5048u;
label_5d5048:
    // 0x5d5048: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x5D5048u;
    {
        const bool branch_taken_0x5d5048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5048u;
        // 0x5d504c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5048) {
            ctx->pc = 0x5D5280u;
            goto label_5d5280;
        }
    }
    ctx->pc = 0x5D5050u;
    // 0x5d5050: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D5050u;
    SET_GPR_U32(ctx, 31, 0x5D5058u);
    ctx->pc = 0x5D5054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5050u;
    // 0x5d5054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D5050u, 0x5D5058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5058u;
label_5d5058:
    // 0x5d5058: 0x1450005d  bne         $v0, $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x5D5058u;
    {
        const bool branch_taken_0x5d5058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5D505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5058u;
        // 0x5d505c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5058) {
            ctx->pc = 0x5D51D0u;
            goto label_5d51d0;
        }
    }
    ctx->pc = 0x5D5060u;
    // 0x5d5060: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D5060u;
    SET_GPR_U32(ctx, 31, 0x5D5068u);
    ctx->pc = 0x5D5064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5060u;
    // 0x5d5064: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D5060u, 0x5D5068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5068u;
label_5d5068:
    // 0x5d5068: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D5068u;
    SET_GPR_U32(ctx, 31, 0x5D5070u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D5068u, 0x5D5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5070u;
label_5d5070:
    // 0x5d5070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d5070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5074: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x5d5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x5d5078: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d5078u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d507c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d507cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5080: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d5080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d5084: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d5084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d5088: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D5088u;
    {
        const bool branch_taken_0x5d5088 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5088u;
        // 0x5d508c: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5088) {
            ctx->pc = 0x5D50A4u;
            goto label_5d50a4;
        }
    }
    ctx->pc = 0x5D5090u;
    // 0x5d5090: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x5d5090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5094: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d5094u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d5098: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5d5098u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5d509c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D509Cu;
    {
        const bool branch_taken_0x5d509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D50A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D509Cu;
        // 0x5d50a0: 0xc68101b4  lwc1        $f1, 0x1B4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d509c) {
            ctx->pc = 0x5D50B4u;
            goto label_5d50b4;
        }
    }
    ctx->pc = 0x5D50A4u;
label_5d50a4:
    // 0x5d50a4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d50a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d50a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d50a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d50ac: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5d50acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5d50b0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d50b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5d50b4:
    // 0x5d50b4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d50b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5d50b8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5d50b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5d50bc: 0xc14769a  jal         func_51DA68
    ctx->pc = 0x5D50BCu;
    SET_GPR_U32(ctx, 31, 0x5D50C4u);
    ctx->pc = 0x5D50C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D50BCu;
    // 0x5d50c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x5D50BCu, 0x5D50C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D50C4u;
label_5d50c4:
    // 0x5d50c4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D50C4u;
    SET_GPR_U32(ctx, 31, 0x5D50CCu);
    ctx->pc = 0x5D50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D50C4u;
    // 0x5d50c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D50C4u, 0x5D50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D50CCu;
label_5d50cc:
    // 0x5d50cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5d50ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d50d0: 0xc155eb6  jal         func_557AD8
    ctx->pc = 0x5D50D0u;
    SET_GPR_U32(ctx, 31, 0x5D50D8u);
    ctx->pc = 0x5D50D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D50D0u;
    // 0x5d50d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557AD8u, 0x5D50D0u, 0x5D50D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D50D8u;
label_5d50d8:
    // 0x5d50d8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D50D8u;
    SET_GPR_U32(ctx, 31, 0x5D50E0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D50D8u, 0x5D50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D50E0u;
label_5d50e0:
    // 0x5d50e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d50e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d50e4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5d50e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5d50e8: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d50e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d50ec: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d50ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d50f0: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d50f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d50f4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d50f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d50f8: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D50F8u;
    {
        const bool branch_taken_0x5d50f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D50FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D50F8u;
        // 0x5d50fc: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d50f8) {
            ctx->pc = 0x5D5148u;
            goto label_5d5148;
        }
    }
    ctx->pc = 0x5D5100u;
    // 0x5d5100: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x5d5100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5104: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d5104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5108: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d5108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d510c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5d510cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d5110: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d5110u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d5114: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5d5114u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5d5118: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x5d5118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5d511c: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x5d511cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5120: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d5120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d5124: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x5d5124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5d5128: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x5d5128u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5d512c: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x5D512Cu;
    SET_GPR_U32(ctx, 31, 0x5D5134u);
    ctx->pc = 0x5D5130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D512Cu;
    // 0x5d5130: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x5D512Cu, 0x5D5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5134u;
label_5d5134:
    // 0x5d5134: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5d5134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d5138: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5D5138u;
    SET_GPR_U32(ctx, 31, 0x5D5140u);
    ctx->pc = 0x5D513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5138u;
    // 0x5d513c: 0x46006305  abs.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5D5138u, 0x5D5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5140u;
label_5d5140:
    // 0x5d5140: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D5140u;
    {
        const bool branch_taken_0x5d5140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5140u;
        // 0x5d5144: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5140) {
            ctx->pc = 0x5D5164u;
            goto label_5d5164;
        }
    }
    ctx->pc = 0x5D5148u;
label_5d5148:
    // 0x5d5148: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d5148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d514c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d514cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d5150: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5d5150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5d5154: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d5154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d5158: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5d5158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5d515c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d515cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5d5160: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5d5160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5d5164:
    // 0x5d5164: 0xc14769a  jal         func_51DA68
    ctx->pc = 0x5D5164u;
    SET_GPR_U32(ctx, 31, 0x5D516Cu);
    ctx->pc = 0x5D5168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5164u;
    // 0x5d5168: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x5D5164u, 0x5D516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D516Cu;
label_5d516c:
    // 0x5d516c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d516cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5d5170: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D5170u;
    SET_GPR_U32(ctx, 31, 0x5D5178u);
    ctx->pc = 0x5D5174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5170u;
    // 0x5d5174: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D5170u, 0x5D5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5178u;
label_5d5178:
    // 0x5d5178: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D5178u;
    {
        const bool branch_taken_0x5d5178 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d5178) {
            ctx->pc = 0x5D51C0u;
            goto label_5d51c0;
        }
    }
    ctx->pc = 0x5D5180u;
    // 0x5d5180: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x5d5180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d5184: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5d5184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5d5188: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d5188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d518c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x5d518cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x5d5190: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d5190u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d5194: 0x0  nop
    ctx->pc = 0x5d5194u;
    // NOP
    // 0x5d5198: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5D5198u;
    {
        const bool branch_taken_0x5d5198 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d5198) {
            ctx->pc = 0x5D51C0u;
            goto label_5d51c0;
        }
    }
    ctx->pc = 0x5D51A0u;
    // 0x5d51a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d51a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d51a4: 0x0  nop
    ctx->pc = 0x5d51a4u;
    // NOP
    // 0x5d51a8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5d51a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d51ac: 0x0  nop
    ctx->pc = 0x5d51acu;
    // NOP
    // 0x5d51b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5D51B0u;
    {
        const bool branch_taken_0x5d51b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d51b0) {
            ctx->pc = 0x5D51C0u;
            goto label_5d51c0;
        }
    }
    ctx->pc = 0x5D51B8u;
    // 0x5d51b8: 0xc16c39a  jal         func_5B0E68
    ctx->pc = 0x5D51B8u;
    SET_GPR_U32(ctx, 31, 0x5D51C0u);
    ctx->pc = 0x5D51BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D51B8u;
    // 0x5d51bc: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0E68u, 0x5D51B8u, 0x5D51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D51C0u;
label_5d51c0:
    // 0x5d51c0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D51C0u;
    SET_GPR_U32(ctx, 31, 0x5D51C8u);
    ctx->pc = 0x5D51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D51C0u;
    // 0x5d51c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D51C0u, 0x5D51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D51C8u;
label_5d51c8:
    // 0x5d51c8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5D51C8u;
    {
        const bool branch_taken_0x5d51c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d51c8) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D51D0u;
label_5d51d0:
    // 0x5d51d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D51D0u;
    SET_GPR_U32(ctx, 31, 0x5D51D8u);
    ctx->pc = 0x5D51D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D51D0u;
    // 0x5d51d4: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D51D0u, 0x5D51D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D51D8u;
label_5d51d8:
    // 0x5d51d8: 0x16020041  bne         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5D51D8u;
    {
        const bool branch_taken_0x5d51d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D51D8u;
        // 0x5d51dc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d51d8) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D51E0u;
    // 0x5d51e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d51e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d51e4: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D51E4u;
    SET_GPR_U32(ctx, 31, 0x5D51ECu);
    ctx->pc = 0x5D51E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D51E4u;
    // 0x5d51e8: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D51E4u, 0x5D51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D51ECu;
label_5d51ec:
    // 0x5d51ec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5d51ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d51f0: 0x1443003b  bne         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x5D51F0u;
    {
        const bool branch_taken_0x5d51f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D51F0u;
        // 0x5d51f4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d51f0) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D51F8u;
    // 0x5d51f8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x5d51f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5d51fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d51fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d5200: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5D5200u;
    {
        const bool branch_taken_0x5d5200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d5200) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5208u;
    // 0x5d5208: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D5208u;
    SET_GPR_U32(ctx, 31, 0x5D5210u);
    ctx->pc = 0x5D520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5208u;
    // 0x5d520c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D5208u, 0x5D5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5210u;
label_5d5210:
    // 0x5d5210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d5210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d5214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5218: 0x16220031  bne         $s1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5D5218u;
    {
        const bool branch_taken_0x5d5218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5218u;
        // 0x5d521c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5218) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5220u;
    // 0x5d5220: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5d5220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d5224: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5d5224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5d5228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d5228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d522c: 0x0  nop
    ctx->pc = 0x5d522cu;
    // NOP
    // 0x5d5230: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d5230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d5234: 0x0  nop
    ctx->pc = 0x5d5234u;
    // NOP
    // 0x5d5238: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x5D5238u;
    {
        const bool branch_taken_0x5d5238 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d5238) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5240u;
    // 0x5d5240: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D5240u;
    SET_GPR_U32(ctx, 31, 0x5D5248u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D5240u, 0x5D5248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5248u;
label_5d5248:
    // 0x5d5248: 0x3c01c24c  lui         $at, 0xC24C
    ctx->pc = 0x5d5248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49740 << 16));
    // 0x5d524c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d524cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d5250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d5250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5254: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5d5254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d5258: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x5d5258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x5d525c: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x5d525cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5d5260: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x5d5260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x5d5264: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D5264u;
    SET_GPR_U32(ctx, 31, 0x5D526Cu);
    ctx->pc = 0x5D5268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5264u;
    // 0x5d5268: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D5264u, 0x5D526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D526Cu;
label_5d526c:
    // 0x5d526c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5d526cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d5270: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D5270u;
    SET_GPR_U32(ctx, 31, 0x5D5278u);
    ctx->pc = 0x5D5274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5270u;
    // 0x5d5274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D5270u, 0x5D5278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5278u;
label_5d5278:
    // 0x5d5278: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5D5278u;
    {
        const bool branch_taken_0x5d5278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5278u;
        // 0x5d527c: 0xe6740004  swc1        $f20, 0x4($s3) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5278) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D5280u;
label_5d5280:
    // 0x5d5280: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5d5280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d5284: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5d5284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5d5288: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d5288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d528c: 0x0  nop
    ctx->pc = 0x5d528cu;
    // NOP
    // 0x5d5290: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d5290u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d5294: 0x0  nop
    ctx->pc = 0x5d5294u;
    // NOP
    // 0x5d5298: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5D5298u;
    {
        const bool branch_taken_0x5d5298 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5298u;
        // 0x5d529c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5298) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D52A0u;
    // 0x5d52a0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x5d52a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d52a4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5d52a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5d52a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5d52a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5d52ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d52acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d52b0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d52b0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d52b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d52b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d52b8: 0x0  nop
    ctx->pc = 0x5d52b8u;
    // NOP
    // 0x5d52bc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5D52BCu;
    {
        const bool branch_taken_0x5d52bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d52bc) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D52C4u;
    // 0x5d52c4: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x5D52C4u;
    SET_GPR_U32(ctx, 31, 0x5D52CCu);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x5D52C4u, 0x5D52CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D52CCu;
label_5d52cc:
    // 0x5d52cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D52CCu;
    {
        const bool branch_taken_0x5d52cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D52CCu;
        // 0x5d52d0: 0xe6600004  swc1        $f0, 0x4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d52cc) {
            ctx->pc = 0x5D52E0u;
            goto label_5d52e0;
        }
    }
    ctx->pc = 0x5D52D4u;
label_5d52d4:
    // 0x5d52d4: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5D52D4u;
    SET_GPR_U32(ctx, 31, 0x5D52DCu);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5D52D4u, 0x5D52DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D52DCu;
label_5d52dc:
    // 0x5d52dc: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x5d52dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_5d52e0:
    // 0x5d52e0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D52E0u;
    SET_GPR_U32(ctx, 31, 0x5D52E8u);
    ctx->pc = 0x5D52E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D52E0u;
    // 0x5d52e4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D52E0u, 0x5D52E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D52E8u;
label_5d52e8:
    // 0x5d52e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D52E8u;
    {
        const bool branch_taken_0x5d52e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D52E8u;
        // 0x5d52ec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d52e8) {
            ctx->pc = 0x5D5314u;
            goto label_5d5314;
        }
    }
    ctx->pc = 0x5D52F0u;
    // 0x5d52f0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D52F0u;
    SET_GPR_U32(ctx, 31, 0x5D52F8u);
    ctx->pc = 0x5D52F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D52F0u;
    // 0x5d52f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D52F0u, 0x5D52F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D52F8u;
label_5d52f8:
    // 0x5d52f8: 0x6a620007  ldl         $v0, 0x7($s3)
    ctx->pc = 0x5d52f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5d52fc: 0x6e620000  ldr         $v0, 0x0($s3)
    ctx->pc = 0x5d52fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5d5300: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5d5300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d5304: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5d5304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d5308: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5d5308u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d530c: 0xc17824a  jal         func_5E0928
    ctx->pc = 0x5D530Cu;
    SET_GPR_U32(ctx, 31, 0x5D5314u);
    ctx->pc = 0x5E0928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0928u, 0x5D530Cu, 0x5D5314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5314u;
label_5d5314:
    // 0x5d5314: 0x12a0006f  beqz        $s5, . + 4 + (0x6F << 2)
    ctx->pc = 0x5D5314u;
    {
        const bool branch_taken_0x5d5314 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5314u;
        // 0x5d5318: 0x2ea20001  sltiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5314) {
            ctx->pc = 0x5D54D4u;
            goto label_5d54d4;
        }
    }
    ctx->pc = 0x5D531Cu;
    // 0x5d531c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D531Cu;
    SET_GPR_U32(ctx, 31, 0x5D5324u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D531Cu, 0x5D5324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5324u;
label_5d5324:
    // 0x5d5324: 0x1280001f  beqz        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D5324u;
    {
        const bool branch_taken_0x5d5324 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5324u;
        // 0x5d5328: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5324) {
            ctx->pc = 0x5D53A4u;
            goto label_5d53a4;
        }
    }
    ctx->pc = 0x5D532Cu;
    // 0x5d532c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D532Cu;
    SET_GPR_U32(ctx, 31, 0x5D5334u);
    ctx->pc = 0x5D5330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D532Cu;
    // 0x5d5330: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D532Cu, 0x5D5334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5334u;
label_5d5334:
    // 0x5d5334: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D5334u;
    {
        const bool branch_taken_0x5d5334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5334u;
        // 0x5d5338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5334) {
            ctx->pc = 0x5D53A8u;
            goto label_5d53a8;
        }
    }
    ctx->pc = 0x5D533Cu;
    // 0x5d533c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5340: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D5340u;
    SET_GPR_U32(ctx, 31, 0x5D5348u);
    ctx->pc = 0x5D5344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5340u;
    // 0x5d5344: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D5340u, 0x5D5348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5348u;
label_5d5348:
    // 0x5d5348: 0xc178254  jal         func_5E0950
    ctx->pc = 0x5D5348u;
    SET_GPR_U32(ctx, 31, 0x5D5350u);
    ctx->pc = 0x5D534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5348u;
    // 0x5d534c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x5D5348u, 0x5D5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5350u;
label_5d5350:
    // 0x5d5350: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d5350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d5354: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5d5354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5d5358: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d5358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d535c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d535cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d5360: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d5360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d5364: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d5364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d5368: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d5368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d536c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d536cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5370: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d5370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d5374: 0x0  nop
    ctx->pc = 0x5d5374u;
    // NOP
    // 0x5d5378: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5D5378u;
    {
        const bool branch_taken_0x5d5378 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d5378) {
            ctx->pc = 0x5D538Cu;
            goto label_5d538c;
        }
    }
    ctx->pc = 0x5D5380u;
    // 0x5d5380: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D5380u;
    SET_GPR_U32(ctx, 31, 0x5D5388u);
    ctx->pc = 0x5D5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5380u;
    // 0x5d5384: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D5380u, 0x5D5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5388u;
label_5d5388:
    // 0x5d5388: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x5d5388u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5d538c:
    // 0x5d538c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D538Cu;
    {
        const bool branch_taken_0x5d538c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d538c) {
            ctx->pc = 0x5D53B0u;
            goto label_5d53b0;
        }
    }
    ctx->pc = 0x5D5394u;
    // 0x5d5394: 0xc153b20  jal         func_54EC80
    ctx->pc = 0x5D5394u;
    SET_GPR_U32(ctx, 31, 0x5D539Cu);
    ctx->pc = 0x54EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EC80u, 0x5D5394u, 0x5D539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D539Cu;
label_5d539c:
    // 0x5d539c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D539Cu;
    {
        const bool branch_taken_0x5d539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d539c) {
            ctx->pc = 0x5D53B0u;
            goto label_5d53b0;
        }
    }
    ctx->pc = 0x5D53A4u;
label_5d53a4:
    // 0x5d53a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d53a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d53a8:
    // 0x5d53a8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D53A8u;
    SET_GPR_U32(ctx, 31, 0x5D53B0u);
    ctx->pc = 0x5D53ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D53A8u;
    // 0x5d53ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D53A8u, 0x5D53B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D53B0u;
label_5d53b0:
    // 0x5d53b0: 0xc178254  jal         func_5E0950
    ctx->pc = 0x5D53B0u;
    SET_GPR_U32(ctx, 31, 0x5D53B8u);
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x5D53B0u, 0x5D53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D53B8u;
label_5d53b8:
    // 0x5d53b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d53b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d53bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d53bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d53c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d53c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d53c4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d53c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d53c8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d53c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d53cc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d53ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d53d0: 0xc178254  jal         func_5E0950
    ctx->pc = 0x5D53D0u;
    SET_GPR_U32(ctx, 31, 0x5D53D8u);
    ctx->pc = 0x5D53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D53D0u;
    // 0x5d53d4: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x5D53D0u, 0x5D53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D53D8u;
label_5d53d8:
    // 0x5d53d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d53d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d53dc: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x5d53dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d53e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d53e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d53e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d53e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d53e8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d53e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d53ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d53ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d53f0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d53f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d53f4: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x5d53f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5d53f8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d53f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d53fc: 0xa606001c  sh          $a2, 0x1C($s0)
    ctx->pc = 0x5d53fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x5d5400: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D5400u;
    SET_GPR_U32(ctx, 31, 0x5D5408u);
    ctx->pc = 0x5D5404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5400u;
    // 0x5d5404: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D5400u, 0x5D5408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5408u;
label_5d5408:
    // 0x5d5408: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D5408u;
    SET_GPR_U32(ctx, 31, 0x5D5410u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D5408u, 0x5D5410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5410u;
label_5d5410:
    // 0x5d5410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d5410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5414: 0x12c2002a  beq         $s6, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5D5414u;
    {
        const bool branch_taken_0x5d5414 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D5418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5414u;
        // 0x5d5418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5414) {
            ctx->pc = 0x5D54C0u;
            goto label_5d54c0;
        }
    }
    ctx->pc = 0x5D541Cu;
    // 0x5d541c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5d541cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d5420: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D5420u;
    SET_GPR_U32(ctx, 31, 0x5D5428u);
    ctx->pc = 0x5D5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5420u;
    // 0x5d5424: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D5420u, 0x5D5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5428u;
label_5d5428:
    // 0x5d5428: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5D5428u;
    {
        const bool branch_taken_0x5d5428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d5428) {
            ctx->pc = 0x5D54C0u;
            goto label_5d54c0;
        }
    }
    ctx->pc = 0x5D5430u;
label_5d5430:
    // 0x5d5430: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D5430u;
    SET_GPR_U32(ctx, 31, 0x5D5438u);
    ctx->pc = 0x5D5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5430u;
    // 0x5d5434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D5430u, 0x5D5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5438u;
label_5d5438:
    // 0x5d5438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d5438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d543c: 0x16c20020  bne         $s6, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D543Cu;
    {
        const bool branch_taken_0x5d543c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d543c) {
            ctx->pc = 0x5D54C0u;
            goto label_5d54c0;
        }
    }
    ctx->pc = 0x5D5444u;
    // 0x5d5444: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D5444u;
    SET_GPR_U32(ctx, 31, 0x5D544Cu);
    ctx->pc = 0x5D5448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5444u;
    // 0x5d5448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D5444u, 0x5D544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D544Cu;
label_5d544c:
    // 0x5d544c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5d544cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5450: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D5450u;
    {
        const bool branch_taken_0x5d5450 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5450u;
        // 0x5d5454: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5450) {
            ctx->pc = 0x5D54ACu;
            goto label_5d54ac;
        }
    }
    ctx->pc = 0x5D5458u;
    // 0x5d5458: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d5458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d545c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D545Cu;
    {
        const bool branch_taken_0x5d545c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D545Cu;
        // 0x5d5460: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d545c) {
            ctx->pc = 0x5D54B0u;
            goto label_5d54b0;
        }
    }
    ctx->pc = 0x5D5464u;
    // 0x5d5464: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5D5464u;
    SET_GPR_U32(ctx, 31, 0x5D546Cu);
    ctx->pc = 0x5D5468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5464u;
    // 0x5d5468: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5D5464u, 0x5D546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D546Cu;
label_5d546c:
    // 0x5d546c: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D546Cu;
    {
        const bool branch_taken_0x5d546c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D5470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D546Cu;
        // 0x5d5470: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d546c) {
            ctx->pc = 0x5D54B0u;
            goto label_5d54b0;
        }
    }
    ctx->pc = 0x5D5474u;
    // 0x5d5474: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x5d5474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x5d5478: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5d5478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d547c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5d547cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d5480: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5480u;
    {
        const bool branch_taken_0x5d5480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5480u;
        // 0x5d5484: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5480) {
            ctx->pc = 0x5D5498u;
            goto label_5d5498;
        }
    }
    ctx->pc = 0x5D5488u;
    // 0x5d5488: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5488u;
    {
        const bool branch_taken_0x5d5488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5488u;
        // 0x5d548c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5488) {
            ctx->pc = 0x5D5498u;
            goto label_5d5498;
        }
    }
    ctx->pc = 0x5D5490u;
    // 0x5d5490: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D5490u;
    {
        const bool branch_taken_0x5d5490 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5490u;
        // 0x5d5494: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5490) {
            ctx->pc = 0x5D54B0u;
            goto label_5d54b0;
        }
    }
    ctx->pc = 0x5D5498u;
label_5d5498:
    // 0x5d5498: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5d5498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d549c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D549Cu;
    SET_GPR_U32(ctx, 31, 0x5D54A4u);
    ctx->pc = 0x5D54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D549Cu;
    // 0x5d54a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D549Cu, 0x5D54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D54A4u;
label_5d54a4:
    // 0x5d54a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D54A4u;
    {
        const bool branch_taken_0x5d54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d54a4) {
            ctx->pc = 0x5D54C0u;
            goto label_5d54c0;
        }
    }
    ctx->pc = 0x5D54ACu;
label_5d54ac:
    // 0x5d54ac: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x5d54acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_5d54b0:
    // 0x5d54b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D54B0u;
    {
        const bool branch_taken_0x5d54b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D54B0u;
        // 0x5d54b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d54b0) {
            ctx->pc = 0x5D54C0u;
            goto label_5d54c0;
        }
    }
    ctx->pc = 0x5D54B8u;
    // 0x5d54b8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D54B8u;
    SET_GPR_U32(ctx, 31, 0x5D54C0u);
    ctx->pc = 0x5D54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D54B8u;
    // 0x5d54bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D54B8u, 0x5D54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D54C0u;
label_5d54c0:
    // 0x5d54c0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D54C0u;
    {
        const bool branch_taken_0x5d54c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D54C0u;
        // 0x5d54c4: 0x2ea20001  sltiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d54c0) {
            ctx->pc = 0x5D54D4u;
            goto label_5d54d4;
        }
    }
    ctx->pc = 0x5D54C8u;
    // 0x5d54c8: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D54C8u;
    SET_GPR_U32(ctx, 31, 0x5D54D0u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D54C8u, 0x5D54D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D54D0u;
label_5d54d0:
    // 0x5d54d0: 0x2ea20001  sltiu       $v0, $s5, 0x1
    ctx->pc = 0x5d54d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5d54d4:
    // 0x5d54d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5d54d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5d54d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5d54d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d54dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5d54dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d54e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5d54e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d54e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5d54e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d54e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5d54e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d54ec: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5d54ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d54f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5d54f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d54f4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x5d54f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d54f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D54F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D54F8u;
        // 0x5d54fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D54F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5500u;
}
