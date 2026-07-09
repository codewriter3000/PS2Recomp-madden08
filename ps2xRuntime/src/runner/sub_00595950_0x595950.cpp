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

// Function: sub_00595950
// Address: 0x595950 - 0x596008
void sub_00595950_0x595950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595950_0x595950");
#endif

    switch (ctx->pc) {
        case 0x595994u: goto label_595994;
        case 0x595a68u: goto label_595a68;
        case 0x595a94u: goto label_595a94;
        case 0x595b00u: goto label_595b00;
        case 0x595bbcu: goto label_595bbc;
        case 0x595c10u: goto label_595c10;
        case 0x595cc0u: goto label_595cc0;
        case 0x595ef4u: goto label_595ef4;
        case 0x595f74u: goto label_595f74;
        case 0x595fa8u: goto label_595fa8;
        default: break;
    }

    ctx->pc = 0x595950u;

label_595950:
    // 0x595950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x595950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x595954: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x595954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x595958: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x595958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59595c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x59595cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x595960: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x595960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x595964: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x595964u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x595968: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x595968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59596c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59596cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595974: 0x26034cb0  addiu       $v1, $s0, 0x4CB0
    ctx->pc = 0x595974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 19632));
    // 0x595978: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x595978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59597c: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x59597cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x595980: 0x96530016  lhu         $s3, 0x16($s2)
    ctx->pc = 0x595980u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x595984: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x595984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x595988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x595988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x59598c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59598Cu;
    SET_GPR_U32(ctx, 31, 0x595994u);
    ctx->pc = 0x595990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59598Cu;
    // 0x595990: 0x90510018  lbu         $s1, 0x18($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59598Cu, 0x595994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595994u;
label_595994:
    // 0x595994: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x595994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x595998: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x595998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x59599c: 0x24632818  addiu       $v1, $v1, 0x2818
    ctx->pc = 0x59599cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10264));
    // 0x5959a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5959a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5959a4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5959A4u;
    {
        const bool branch_taken_0x5959a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5959A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5959A4u;
        // 0x5959a8: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5959a4) {
            ctx->pc = 0x5959C4u;
            goto label_5959c4;
        }
    }
    ctx->pc = 0x5959ACu;
    // 0x5959ac: 0x3c01c224  lui         $at, 0xC224
    ctx->pc = 0x5959acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49700 << 16));
    // 0x5959b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5959b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5959b4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5959b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5959b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5959b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5959bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5959BCu;
    {
        const bool branch_taken_0x5959bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5959C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5959BCu;
        // 0x5959c0: 0xe6400024  swc1        $f0, 0x24($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5959bc) {
            ctx->pc = 0x5959D8u;
            goto label_5959d8;
        }
    }
    ctx->pc = 0x5959C4u;
label_5959c4:
    // 0x5959c4: 0x3c014224  lui         $at, 0x4224
    ctx->pc = 0x5959c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16932 << 16));
    // 0x5959c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5959c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5959cc: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5959ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5959d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5959d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5959d4: 0xe6400024  swc1        $f0, 0x24($s2)
    ctx->pc = 0x5959d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
label_5959d8:
    // 0x5959d8: 0xe6410028  swc1        $f1, 0x28($s2)
    ctx->pc = 0x5959d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x5959dc: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x5959dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x5959e0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x5959e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5959e4: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5959e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5959e8: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x5959e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5959ec: 0xc6410028  lwc1        $f1, 0x28($s2)
    ctx->pc = 0x5959ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5959f0: 0x26034cb0  addiu       $v1, $s0, 0x4CB0
    ctx->pc = 0x5959f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 19632));
    // 0x5959f4: 0xc642002c  lwc1        $f2, 0x2C($s2)
    ctx->pc = 0x5959f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5959f8: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x5959f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x5959fc: 0xe6410034  swc1        $f1, 0x34($s2)
    ctx->pc = 0x5959fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
    // 0x595a00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x595a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x595a04: 0xe6420038  swc1        $f2, 0x38($s2)
    ctx->pc = 0x595a04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
    // 0x595a08: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x595a08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
    // 0x595a0c: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x595a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x595a10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x595a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x595a14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x595a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x595a18: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x595a18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x595a1c: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x595a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x595a20: 0xae430044  sw          $v1, 0x44($s2)
    ctx->pc = 0x595a20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
    // 0x595a24: 0xae40004c  sw          $zero, 0x4C($s2)
    ctx->pc = 0x595a24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
    // 0x595a28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x595a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x595a2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x595a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595a30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x595a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595a38: 0x3e00008  jr          $ra
    ctx->pc = 0x595A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595A38u;
        // 0x595a3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595A40u;
    // 0x595a40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x595a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x595a44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x595a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x595a48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x595a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x595a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x595a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595a50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x595a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x595a54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x595a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x595a58: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x595a58u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x595a5c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x595a5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x595a60: 0xc15709a  jal         func_55C268
    ctx->pc = 0x595A60u;
    SET_GPR_U32(ctx, 31, 0x595A68u);
    ctx->pc = 0x595A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595A60u;
    // 0x595a64: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x595A60u, 0x595A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595A68u;
label_595a68:
    // 0x595a68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x595a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x595a6c: 0x10430087  beq         $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x595A6Cu;
    {
        const bool branch_taken_0x595a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x595A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595A6Cu;
        // 0x595a70: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595a6c) {
            ctx->pc = 0x595C8Cu;
            goto label_595c8c;
        }
    }
    ctx->pc = 0x595A74u;
    // 0x595a74: 0x96230016  lhu         $v1, 0x16($s1)
    ctx->pc = 0x595a74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x595a78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x595a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x595a7c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x595a7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x595a80: 0x24424cb0  addiu       $v0, $v0, 0x4CB0
    ctx->pc = 0x595a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19632));
    // 0x595a84: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x595a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595a88: 0xc6140010  lwc1        $f20, 0x10($s0)
    ctx->pc = 0x595a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x595a8c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x595A8Cu;
    SET_GPR_U32(ctx, 31, 0x595A94u);
    ctx->pc = 0x595A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595A8Cu;
    // 0x595a90: 0xc6150014  lwc1        $f21, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x595A8Cu, 0x595A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595A94u;
label_595a94:
    // 0x595a94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x595a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x595a98: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x595a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x595a9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595aa0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x595aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x595aa4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x595aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x595aa8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x595aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x595aac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x595aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x595ab0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x595ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595ab4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x595ab4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595ab8: 0x0  nop
    ctx->pc = 0x595ab8u;
    // NOP
    // 0x595abc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x595ABCu;
    {
        const bool branch_taken_0x595abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595abc) {
            ctx->pc = 0x595AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595ABCu;
            // 0x595ac0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595AD4u;
            goto label_595ad4;
        }
    }
    ctx->pc = 0x595AC4u;
    // 0x595ac4: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x595ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x595ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595acc: 0x0  nop
    ctx->pc = 0x595accu;
    // NOP
    // 0x595ad0: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x595ad0u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_595ad4:
    // 0x595ad4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x595ad4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x595ad8: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x595ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x595adc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x595adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595ae0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x595ae0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595ae4: 0x0  nop
    ctx->pc = 0x595ae4u;
    // NOP
    // 0x595ae8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x595AE8u;
    {
        const bool branch_taken_0x595ae8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595ae8) {
            ctx->pc = 0x595AF8u;
            goto label_595af8;
        }
    }
    ctx->pc = 0x595AF0u;
    // 0x595af0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x595AF0u;
    {
        const bool branch_taken_0x595af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595AF0u;
        // 0x595af4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595af0) {
            ctx->pc = 0x595C8Cu;
            goto label_595c8c;
        }
    }
    ctx->pc = 0x595AF8u;
label_595af8:
    // 0x595af8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x595AF8u;
    SET_GPR_U32(ctx, 31, 0x595B00u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x595AF8u, 0x595B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595B00u;
label_595b00:
    // 0x595b00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x595B00u;
    {
        const bool branch_taken_0x595b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595B00u;
        // 0x595b04: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x595b00) {
            ctx->pc = 0x595B18u;
            goto label_595b18;
        }
    }
    ctx->pc = 0x595B08u;
    // 0x595b08: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x595b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595b0c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x595b0cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x595b10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x595B10u;
    {
        const bool branch_taken_0x595b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595B10u;
        // 0x595b14: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595b10) {
            ctx->pc = 0x595B24u;
            goto label_595b24;
        }
    }
    ctx->pc = 0x595B18u;
label_595b18:
    // 0x595b18: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x595b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595b1c: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x595b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595b20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x595b20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_595b24:
    // 0x595b24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x595b24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595b28: 0x0  nop
    ctx->pc = 0x595b28u;
    // NOP
    // 0x595b2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x595b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595b30: 0x0  nop
    ctx->pc = 0x595b30u;
    // NOP
    // 0x595b34: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x595B34u;
    {
        const bool branch_taken_0x595b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595b34) {
            ctx->pc = 0x595B4Cu;
            goto label_595b4c;
        }
    }
    ctx->pc = 0x595B3Cu;
    // 0x595b3c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x595b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x595b40: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x595b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x595b44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x595B44u;
    {
        const bool branch_taken_0x595b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595B44u;
        // 0x595b48: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595b44) {
            ctx->pc = 0x595B54u;
            goto label_595b54;
        }
    }
    ctx->pc = 0x595B4Cu;
label_595b4c:
    // 0x595b4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x595b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x595b50: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x595b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_595b54:
    // 0x595b54: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x595b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x595b58: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x595b58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x595b5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595b5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595b60: 0x0  nop
    ctx->pc = 0x595b60u;
    // NOP
    // 0x595b64: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x595b64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595b68: 0x0  nop
    ctx->pc = 0x595b68u;
    // NOP
    // 0x595b6c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x595B6Cu;
    {
        const bool branch_taken_0x595b6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595b6c) {
            ctx->pc = 0x595BD8u;
            goto label_595bd8;
        }
    }
    ctx->pc = 0x595B74u;
    // 0x595b74: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x595b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x595b78: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x595b78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x595b7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595b80: 0x0  nop
    ctx->pc = 0x595b80u;
    // NOP
    // 0x595b84: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x595b84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595b88: 0x0  nop
    ctx->pc = 0x595b88u;
    // NOP
    // 0x595b8c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x595B8Cu;
    {
        const bool branch_taken_0x595b8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595b8c) {
            ctx->pc = 0x595BD8u;
            goto label_595bd8;
        }
    }
    ctx->pc = 0x595B94u;
    // 0x595b94: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x595b94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x595b98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x595b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x595b9c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x595b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x595ba0: 0x4610034  bgez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x595BA0u;
    {
        const bool branch_taken_0x595ba0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x595BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595BA0u;
        // 0x595ba4: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595ba0) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595BA8u;
    // 0x595ba8: 0x3c013c85  lui         $at, 0x3C85
    ctx->pc = 0x595ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15493 << 16));
    // 0x595bac: 0x34217fcf  ori         $at, $at, 0x7FCF
    ctx->pc = 0x595bacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32719);
    // 0x595bb0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x595bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x595bb4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x595BB4u;
    SET_GPR_U32(ctx, 31, 0x595BBCu);
    ctx->pc = 0x595BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595BB4u;
    // 0x595bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x595BB4u, 0x595BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595BBCu;
label_595bbc:
    // 0x595bbc: 0x3c013c05  lui         $at, 0x3C05
    ctx->pc = 0x595bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15365 << 16));
    // 0x595bc0: 0x34217fd0  ori         $at, $at, 0x7FD0
    ctx->pc = 0x595bc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32720);
    // 0x595bc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595bc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595bc8: 0x0  nop
    ctx->pc = 0x595bc8u;
    // NOP
    // 0x595bcc: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x595bccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x595bd0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x595BD0u;
    {
        const bool branch_taken_0x595bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595BD0u;
        // 0x595bd4: 0x4614ad40  add.s       $f21, $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595bd0) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595BD8u;
label_595bd8:
    // 0x595bd8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x595bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x595bdc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x595bdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x595be0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595be4: 0x0  nop
    ctx->pc = 0x595be4u;
    // NOP
    // 0x595be8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x595be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595bec: 0x0  nop
    ctx->pc = 0x595becu;
    // NOP
    // 0x595bf0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x595BF0u;
    {
        const bool branch_taken_0x595bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x595BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595BF0u;
        // 0x595bf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595bf0) {
            ctx->pc = 0x595C1Cu;
            goto label_595c1c;
        }
    }
    ctx->pc = 0x595BF8u;
    // 0x595bf8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x595bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x595bfc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x595bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x595c00: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x595c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x595c04: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x595c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x595c08: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595C08u;
    SET_GPR_U32(ctx, 31, 0x595C10u);
    ctx->pc = 0x595C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595C08u;
    // 0x595c0c: 0xb6420000  sdr         $v0, 0x0($s2) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595C08u, 0x595C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595C10u;
label_595c10:
    // 0x595c10: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x595c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x595c14: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x595C14u;
    {
        const bool branch_taken_0x595c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595C14u;
        // 0x595c18: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595c14) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595C1Cu;
label_595c1c:
    // 0x595c1c: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x595c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x595c20: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x595c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x595c24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595c28: 0x0  nop
    ctx->pc = 0x595c28u;
    // NOP
    // 0x595c2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x595c2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595c30: 0x0  nop
    ctx->pc = 0x595c30u;
    // NOP
    // 0x595c34: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x595C34u;
    {
        const bool branch_taken_0x595c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595c34) {
            ctx->pc = 0x595C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595C34u;
            // 0x595c38: 0x4614b002  mul.s       $f0, $f22, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595C54u;
            goto label_595c54;
        }
    }
    ctx->pc = 0x595C3Cu;
    // 0x595c3c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x595c3cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x595c40: 0x3c013c85  lui         $at, 0x3C85
    ctx->pc = 0x595c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15493 << 16));
    // 0x595c44: 0x34217fcf  ori         $at, $at, 0x7FCF
    ctx->pc = 0x595c44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32719);
    // 0x595c48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595c48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595c4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x595C4Cu;
    {
        const bool branch_taken_0x595c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595C4Cu;
        // 0x595c50: 0x4600a528  max.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595c4c) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595C54u;
label_595c54:
    // 0x595c54: 0x3c013cc8  lui         $at, 0x3CC8
    ctx->pc = 0x595c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15560 << 16));
    // 0x595c58: 0x34213fb7  ori         $at, $at, 0x3FB7
    ctx->pc = 0x595c58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16311);
    // 0x595c5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595c5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595c60: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x595c60u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x595c64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x595c64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595c68: 0x0  nop
    ctx->pc = 0x595c68u;
    // NOP
    // 0x595c6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x595C6Cu;
    {
        const bool branch_taken_0x595c6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x595c6c) {
            ctx->pc = 0x595C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595C6Cu;
            // 0x595c70: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595C74u;
label_595c74:
    // 0x595c74: 0x4614b042  mul.s       $f1, $f22, $f20
    ctx->pc = 0x595c74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x595c78: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x595c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595c7c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x595c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x595c80: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x595c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x595c84: 0xe6150014  swc1        $f21, 0x14($s0)
    ctx->pc = 0x595c84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x595c88: 0xe6140010  swc1        $f20, 0x10($s0)
    ctx->pc = 0x595c88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_595c8c:
    // 0x595c8c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x595c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x595c90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x595c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x595c94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x595c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595c98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x595c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595c9c: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x595c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x595ca0: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x595ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x595ca4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x595ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x595ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x595CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595CA8u;
        // 0x595cac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595CB0u;
    // 0x595cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x595cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x595cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595cb8: 0xc165654  jal         func_595950
    ctx->pc = 0x595CB8u;
    SET_GPR_U32(ctx, 31, 0x595CC0u);
    ctx->pc = 0x595950u;
    goto label_595950;
    ctx->pc = 0x595CC0u;
label_595cc0:
    // 0x595cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x595CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595CC4u;
        // 0x595cc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595CCCu;
    // 0x595ccc: 0x0  nop
    ctx->pc = 0x595cccu;
    // NOP
    // 0x595cd0: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x595cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x595cd4: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x595cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x595cd8: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x595cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x595cdc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x595cdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x595ce0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x595ce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x595ce4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x595ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x595ce8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595cec: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x595cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595cf0: 0xac820050  sw          $v0, 0x50($a0)
    ctx->pc = 0x595cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 2));
    // 0x595cf4: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x595cf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x595cf8: 0xe4810034  swc1        $f1, 0x34($a0)
    ctx->pc = 0x595cf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x595cfc: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x595cfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x595d00: 0xe4820024  swc1        $f2, 0x24($a0)
    ctx->pc = 0x595d00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x595d04: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x595d04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x595d08: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x595d08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x595d0c: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x595d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x595d10: 0xac820044  sw          $v0, 0x44($a0)
    ctx->pc = 0x595d10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
    // 0x595d14: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x595d14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x595d18: 0x3e00008  jr          $ra
    ctx->pc = 0x595D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595D18u;
        // 0x595d1c: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595D20u;
    // 0x595d20: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x595d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595d24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x595d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x595d28: 0x94c30016  lhu         $v1, 0x16($a2)
    ctx->pc = 0x595d28u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 22)));
    // 0x595d2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x595D2Cu;
    {
        const bool branch_taken_0x595d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x595d2c) {
            ctx->pc = 0x595D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595D2Cu;
            // 0x595d30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595D34u;
            goto label_595d34;
        }
    }
    ctx->pc = 0x595D34u;
label_595d34:
    // 0x595d34: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x595d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x595d38: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x595d38u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x595d3c: 0x1812  mflo        $v1
    ctx->pc = 0x595d3cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x595d40: 0x2810  mfhi        $a1
    ctx->pc = 0x595d40u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x595d44: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x595d44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x595d48: 0x3c01c210  lui         $at, 0xC210
    ctx->pc = 0x595d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49680 << 16));
    // 0x595d4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595d50: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x595D50u;
    {
        const bool branch_taken_0x595d50 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x595D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595D50u;
        // 0x595d54: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595d50) {
            ctx->pc = 0x595D60u;
            goto label_595d60;
        }
    }
    ctx->pc = 0x595D58u;
    // 0x595d58: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x595d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x595d5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_595d60:
    // 0x595d60: 0x0  nop
    ctx->pc = 0x595d60u;
    // NOP
    // 0x595d64: 0xe4c00024  swc1        $f0, 0x24($a2)
    ctx->pc = 0x595d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 36), bits); }
    // 0x595d68: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x595d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x595d6c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x595d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x595d70: 0x244291a8  addiu       $v0, $v0, -0x6E58
    ctx->pc = 0x595d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939048));
    // 0x595d74: 0xacc0002c  sw          $zero, 0x2C($a2)
    ctx->pc = 0x595d74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 0));
    // 0x595d78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x595d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595d7c: 0xc4c00024  lwc1        $f0, 0x24($a2)
    ctx->pc = 0x595d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595d80: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x595d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595d84: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x595d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x595d88: 0xc4c2002c  lwc1        $f2, 0x2C($a2)
    ctx->pc = 0x595d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x595d8c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x595d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x595d90: 0x47200a  movz        $a0, $v0, $a3
    ctx->pc = 0x595d90u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x595d94: 0xe4c00030  swc1        $f0, 0x30($a2)
    ctx->pc = 0x595d94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
    // 0x595d98: 0xacc40050  sw          $a0, 0x50($a2)
    ctx->pc = 0x595d98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 80), GPR_U32(ctx, 4));
    // 0x595d9c: 0xe4c10034  swc1        $f1, 0x34($a2)
    ctx->pc = 0x595d9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 52), bits); }
    // 0x595da0: 0xe4c20038  swc1        $f2, 0x38($a2)
    ctx->pc = 0x595da0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 56), bits); }
    // 0x595da4: 0xe4c10028  swc1        $f1, 0x28($a2)
    ctx->pc = 0x595da4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 40), bits); }
    // 0x595da8: 0xacc0003c  sw          $zero, 0x3C($a2)
    ctx->pc = 0x595da8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 0));
    // 0x595dac: 0xacc00040  sw          $zero, 0x40($a2)
    ctx->pc = 0x595dacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 64), GPR_U32(ctx, 0));
    // 0x595db0: 0xacc40044  sw          $a0, 0x44($a2)
    ctx->pc = 0x595db0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 4));
    // 0x595db4: 0xacc00048  sw          $zero, 0x48($a2)
    ctx->pc = 0x595db4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 72), GPR_U32(ctx, 0));
    // 0x595db8: 0x3e00008  jr          $ra
    ctx->pc = 0x595DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595DB8u;
        // 0x595dbc: 0xacc0004c  sw          $zero, 0x4C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595DC0u;
    // 0x595dc0: 0x90850016  lbu         $a1, 0x16($a0)
    ctx->pc = 0x595dc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x595dc4: 0x3c01c216  lui         $at, 0xC216
    ctx->pc = 0x595dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49686 << 16));
    // 0x595dc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595dcc: 0x54a00005  bnel        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x595DCCu;
    {
        const bool branch_taken_0x595dcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x595dcc) {
            ctx->pc = 0x595DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595DCCu;
            // 0x595dd0: 0xe4800024  swc1        $f0, 0x24($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x595DE4u;
            goto label_595de4;
        }
    }
    ctx->pc = 0x595DD4u;
    // 0x595dd4: 0x3c014216  lui         $at, 0x4216
    ctx->pc = 0x595dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16918 << 16));
    // 0x595dd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595ddc: 0x0  nop
    ctx->pc = 0x595ddcu;
    // NOP
    // 0x595de0: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x595de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_595de4:
    // 0x595de4: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x595de4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x595de8: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x595de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x595dec: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x595decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595df0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x595df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x595df4: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x595df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595df8: 0x45180a  movz        $v1, $v0, $a1
    ctx->pc = 0x595df8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x595dfc: 0xac830050  sw          $v1, 0x50($a0)
    ctx->pc = 0x595dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
    // 0x595e00: 0xe4810030  swc1        $f1, 0x30($a0)
    ctx->pc = 0x595e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x595e04: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x595e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x595e08: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x595e08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x595e0c: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x595e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x595e10: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x595e10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x595e14: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x595e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x595e18: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x595e18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
    // 0x595e1c: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x595e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x595e20: 0x3e00008  jr          $ra
    ctx->pc = 0x595E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595E20u;
        // 0x595e24: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595E28u;
    // 0x595e28: 0x94820016  lhu         $v0, 0x16($a0)
    ctx->pc = 0x595e28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x595e2c: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x595e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x595e30: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x595e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x595e34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x595e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x595e38: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x595e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x595e3c: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x595e3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x595e40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595e40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595e44: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x595E44u;
    {
        const bool branch_taken_0x595e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x595e44) {
            ctx->pc = 0x595E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595E44u;
            // 0x595e48: 0xe4800024  swc1        $f0, 0x24($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x595E60u;
            goto label_595e60;
        }
    }
    ctx->pc = 0x595E4Cu;
    // 0x595e4c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x595e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x595e50: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x595e50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x595e54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595e58: 0x0  nop
    ctx->pc = 0x595e58u;
    // NOP
    // 0x595e5c: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x595e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
label_595e60:
    // 0x595e60: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x595e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x595e64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x595e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x595e68: 0x244291b8  addiu       $v0, $v0, -0x6E48
    ctx->pc = 0x595e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939064));
    // 0x595e6c: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x595e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x595e70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x595e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595e74: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x595e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595e78: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x595e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x595e7c: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x595e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595e80: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x595e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x595e84: 0xe4820034  swc1        $f2, 0x34($a0)
    ctx->pc = 0x595e84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x595e88: 0xe4810038  swc1        $f1, 0x38($a0)
    ctx->pc = 0x595e88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x595e8c: 0xac80017c  sw          $zero, 0x17C($a0)
    ctx->pc = 0x595e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 380), GPR_U32(ctx, 0));
    // 0x595e90: 0xe4820028  swc1        $f2, 0x28($a0)
    ctx->pc = 0x595e90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x595e94: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x595e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x595e98: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x595e98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x595e9c: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x595e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x595ea0: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x595ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x595ea4: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x595ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x595ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x595EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595EA8u;
        // 0x595eac: 0xac800050  sw          $zero, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595EB0u;
    // 0x595eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x595eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x595eb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x595eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x595eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x595eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x595ebc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x595ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595ec0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x595ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x595ec4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x595ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x595ec8: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x595EC8u;
    {
        const bool branch_taken_0x595ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595EC8u;
        // 0x595ecc: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595ec8) {
            ctx->pc = 0x595FF4u;
            goto label_595ff4;
        }
    }
    ctx->pc = 0x595ED0u;
    // 0x595ed0: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x595ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595ed4: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x595ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x595ed8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x595ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595edc: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x595edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595ee0: 0x26060054  addiu       $a2, $s0, 0x54
    ctx->pc = 0x595ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x595ee4: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x595ee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x595ee8: 0xe6020034  swc1        $f2, 0x34($s0)
    ctx->pc = 0x595ee8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x595eec: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x595EECu;
    SET_GPR_U32(ctx, 31, 0x595EF4u);
    ctx->pc = 0x595EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595EECu;
    // 0x595ef0: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x595EECu, 0x595EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595EF4u;
label_595ef4:
    // 0x595ef4: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x595ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x595ef8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x595EF8u;
    {
        const bool branch_taken_0x595ef8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x595EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595EF8u;
        // 0x595efc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595ef8) {
            ctx->pc = 0x595F14u;
            goto label_595f14;
        }
    }
    ctx->pc = 0x595F00u;
    // 0x595f00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x595f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595f04: 0x0  nop
    ctx->pc = 0x595f04u;
    // NOP
    // 0x595f08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x595f0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x595F0Cu;
    {
        const bool branch_taken_0x595f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x595f0c) {
            ctx->pc = 0x595F2Cu;
            goto label_595f2c;
        }
    }
    ctx->pc = 0x595F14u;
label_595f14:
    // 0x595f14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x595f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x595f18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x595f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x595f1c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x595f1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595f20: 0x0  nop
    ctx->pc = 0x595f20u;
    // NOP
    // 0x595f24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x595f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x595f28: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x595f28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_595f2c:
    // 0x595f2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x595f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595f30: 0x0  nop
    ctx->pc = 0x595f30u;
    // NOP
    // 0x595f34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x595f34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595f38: 0x0  nop
    ctx->pc = 0x595f38u;
    // NOP
    // 0x595f3c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x595F3Cu;
    {
        const bool branch_taken_0x595f3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x595F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595F3Cu;
        // 0x595f40: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595f3c) {
            ctx->pc = 0x595F8Cu;
            goto label_595f8c;
        }
    }
    ctx->pc = 0x595F44u;
    // 0x595f44: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x595f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x595f48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x595f48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x595f4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x595f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x595f50: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x595f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x595f54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x595f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595f58: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x595f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x595f5c: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x595f5cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x595f60: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x595f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x595f64: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x595f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x595f68: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x595f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x595f6c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x595F6Cu;
    SET_GPR_U32(ctx, 31, 0x595F74u);
    ctx->pc = 0x595F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595F6Cu;
    // 0x595f70: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x595F6Cu, 0x595F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595F74u;
label_595f74:
    // 0x595f74: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x595f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x595f78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x595f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x595f7c: 0x2c430015  sltiu       $v1, $v0, 0x15
    ctx->pc = 0x595f7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x595f80: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x595F80u;
    {
        const bool branch_taken_0x595f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x595F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595F80u;
        // 0x595f84: 0xae02017c  sw          $v0, 0x17C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595f80) {
            ctx->pc = 0x595F8Cu;
            goto label_595f8c;
        }
    }
    ctx->pc = 0x595F88u;
    // 0x595f88: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x595f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_595f8c:
    // 0x595f8c: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x595f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x595f90: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x595f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x595f94: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x595f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x595f98: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x595F98u;
    {
        const bool branch_taken_0x595f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x595f98) {
            ctx->pc = 0x595F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595F98u;
            // 0x595f9c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595FA0u;
            goto label_595fa0;
        }
    }
    ctx->pc = 0x595FA0u;
label_595fa0:
    // 0x595fa0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x595FA0u;
    SET_GPR_U32(ctx, 31, 0x595FA8u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x595FA0u, 0x595FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595FA8u;
label_595fa8:
    // 0x595fa8: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x595fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x595fac: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x595facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x595fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595fb4: 0x0  nop
    ctx->pc = 0x595fb4u;
    // NOP
    // 0x595fb8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x595fb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x595fbc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x595fbcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x595fc0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x595fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x595fc4: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x595fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595fc8: 0x3c013f6b  lui         $at, 0x3F6B
    ctx->pc = 0x595fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16235 << 16));
    // 0x595fcc: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x595fccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x595fd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x595fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x595fd4: 0xc6000058  lwc1        $f0, 0x58($s0)
    ctx->pc = 0x595fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595fd8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x595fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x595fdc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x595fdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x595fe0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x595fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x595fe4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x595fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x595fe8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x595fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x595fec: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x595fecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x595ff0: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x595ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_595ff4:
    // 0x595ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x595ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x595ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x595FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595FFCu;
        // 0x596000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596004u;
    // 0x596004: 0x0  nop
    ctx->pc = 0x596004u;
    // NOP
}
