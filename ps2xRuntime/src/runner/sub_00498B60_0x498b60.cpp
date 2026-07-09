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

// Function: sub_00498B60
// Address: 0x498b60 - 0x498f98
void sub_00498B60_0x498b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00498B60_0x498b60");
#endif

    switch (ctx->pc) {
        case 0x498b8cu: goto label_498b8c;
        case 0x498ba4u: goto label_498ba4;
        case 0x498bc4u: goto label_498bc4;
        case 0x498c84u: goto label_498c84;
        case 0x498cc8u: goto label_498cc8;
        case 0x498d18u: goto label_498d18;
        case 0x498d74u: goto label_498d74;
        case 0x498d98u: goto label_498d98;
        case 0x498db4u: goto label_498db4;
        case 0x498de8u: goto label_498de8;
        case 0x498dfcu: goto label_498dfc;
        case 0x498e3cu: goto label_498e3c;
        case 0x498e58u: goto label_498e58;
        case 0x498e7cu: goto label_498e7c;
        case 0x498f24u: goto label_498f24;
        case 0x498f3cu: goto label_498f3c;
        case 0x498f58u: goto label_498f58;
        case 0x498f68u: goto label_498f68;
        default: break;
    }

    ctx->pc = 0x498b60u;

    // 0x498b60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x498b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x498b64: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x498b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x498b68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x498b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x498b6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x498b6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498b70: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x498b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x498b74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x498b74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498b78: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x498b78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x498b7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x498b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x498b80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x498b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x498b84: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x498B84u;
    SET_GPR_U32(ctx, 31, 0x498B8Cu);
    ctx->pc = 0x498B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498B84u;
    // 0x498b88: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x498B84u, 0x498B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498B8Cu;
label_498b8c:
    // 0x498b8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x498b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x498b90: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x498b90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x498b94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x498B94u;
    {
        const bool branch_taken_0x498b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498B94u;
        // 0x498b98: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498b94) {
            ctx->pc = 0x498BACu;
            goto label_498bac;
        }
    }
    ctx->pc = 0x498B9Cu;
    // 0x498b9c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x498B9Cu;
    SET_GPR_U32(ctx, 31, 0x498BA4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x498B9Cu, 0x498BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498BA4u;
label_498ba4:
    // 0x498ba4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x498BA4u;
    {
        const bool branch_taken_0x498ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x498BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498BA4u;
        // 0x498ba8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498ba4) {
            ctx->pc = 0x498BB4u;
            goto label_498bb4;
        }
    }
    ctx->pc = 0x498BACu;
label_498bac:
    // 0x498bac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x498bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498bb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x498bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_498bb4:
    // 0x498bb4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x498BB4u;
    {
        const bool branch_taken_0x498bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x498bb4) {
            ctx->pc = 0x498BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498BB4u;
            // 0x498bb8: 0x86420bae  lh          $v0, 0xBAE($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2990)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498BF8u;
            goto label_498bf8;
        }
    }
    ctx->pc = 0x498BBCu;
    // 0x498bbc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x498BBCu;
    SET_GPR_U32(ctx, 31, 0x498BC4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x498BBCu, 0x498BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498BC4u;
label_498bc4:
    // 0x498bc4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x498bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x498bc8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x498bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x498bcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x498bccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x498bd0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x498bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x498bd4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x498bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x498bd8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x498bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x498bdc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x498bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x498be0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x498be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x498be4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x498be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x498be8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x498be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498bec: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x498becu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x498bf0: 0x46020d01  sub.s       $f20, $f1, $f2
    ctx->pc = 0x498bf0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x498bf4: 0x86420bae  lh          $v0, 0xBAE($s2)
    ctx->pc = 0x498bf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2990)));
label_498bf8:
    // 0x498bf8: 0x284200da  slti        $v0, $v0, 0xDA
    ctx->pc = 0x498bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)218) ? 1 : 0);
    // 0x498bfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x498BFCu;
    {
        const bool branch_taken_0x498bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498BFCu;
        // 0x498c00: 0x240200d9  addiu       $v0, $zero, 0xD9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498bfc) {
            ctx->pc = 0x498C10u;
            goto label_498c10;
        }
    }
    ctx->pc = 0x498C04u;
    // 0x498c04: 0x86430b9a  lh          $v1, 0xB9A($s2)
    ctx->pc = 0x498c04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
    // 0x498c08: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x498c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x498c0c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x498c0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_498c10:
    // 0x498c10: 0x1220003c  beqz        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x498C10u;
    {
        const bool branch_taken_0x498c10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x498C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498C10u;
        // 0x498c14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498c10) {
            ctx->pc = 0x498D04u;
            goto label_498d04;
        }
    }
    ctx->pc = 0x498C18u;
    // 0x498c18: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x498c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x498c1c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x498c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x498c20: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x498c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x498c24: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x498c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x498c28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x498c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x498c2c: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x498c2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x498c30: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x498c30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498c34: 0x0  nop
    ctx->pc = 0x498c34u;
    // NOP
    // 0x498c38: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x498C38u;
    {
        const bool branch_taken_0x498c38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x498c38) {
            ctx->pc = 0x498C74u;
            goto label_498c74;
        }
    }
    ctx->pc = 0x498C40u;
    // 0x498c40: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x498c40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x498c44: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x498c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498c48: 0x0  nop
    ctx->pc = 0x498c48u;
    // NOP
    // 0x498c4c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x498C4Cu;
    {
        const bool branch_taken_0x498c4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x498c4c) {
            ctx->pc = 0x498C64u;
            goto label_498c64;
        }
    }
    ctx->pc = 0x498C54u;
    // 0x498c54: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x498c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498c58: 0x0  nop
    ctx->pc = 0x498c58u;
    // NOP
    // 0x498c5c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x498C5Cu;
    {
        const bool branch_taken_0x498c5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x498c5c) {
            ctx->pc = 0x498C74u;
            goto label_498c74;
        }
    }
    ctx->pc = 0x498C64u;
label_498c64:
    // 0x498c64: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x498c64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498c68: 0x0  nop
    ctx->pc = 0x498c68u;
    // NOP
    // 0x498c6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x498C6Cu;
    {
        const bool branch_taken_0x498c6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x498c6c) {
            ctx->pc = 0x498C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498C6Cu;
            // 0x498c70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498C74u;
            goto label_498c74;
        }
    }
    ctx->pc = 0x498C74u;
label_498c74:
    // 0x498c74: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x498C74u;
    {
        const bool branch_taken_0x498c74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x498C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498C74u;
        // 0x498c78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498c74) {
            ctx->pc = 0x498D04u;
            goto label_498d04;
        }
    }
    ctx->pc = 0x498C7Cu;
    // 0x498c7c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x498C7Cu;
    SET_GPR_U32(ctx, 31, 0x498C84u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x498C7Cu, 0x498C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498C84u;
label_498c84:
    // 0x498c84: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x498c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x498c88: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x498c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x498c8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x498c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x498c90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x498c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x498c94: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x498c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x498c98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x498c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x498c9c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x498c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x498ca0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x498ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x498ca4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x498ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498ca8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x498ca8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x498cac: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x498cacu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x498cb0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x498cb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498cb4: 0x0  nop
    ctx->pc = 0x498cb4u;
    // NOP
    // 0x498cb8: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x498CB8u;
    {
        const bool branch_taken_0x498cb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x498cb8) {
            ctx->pc = 0x498CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498CB8u;
            // 0x498cbc: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
            if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498D08u;
            goto label_498d08;
        }
    }
    ctx->pc = 0x498CC0u;
    // 0x498cc0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x498CC0u;
    SET_GPR_U32(ctx, 31, 0x498CC8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x498CC0u, 0x498CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498CC8u;
label_498cc8:
    // 0x498cc8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x498cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x498ccc: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x498cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x498cd0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x498cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x498cd4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x498cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x498cd8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x498cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x498cdc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x498cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x498ce0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x498ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x498ce4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x498ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x498ce8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x498ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498cec: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x498cecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x498cf0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x498cf0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x498cf4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x498cf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498cf8: 0x0  nop
    ctx->pc = 0x498cf8u;
    // NOP
    // 0x498cfc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x498CFCu;
    {
        const bool branch_taken_0x498cfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x498cfc) {
            ctx->pc = 0x498D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498CFCu;
            // 0x498d00: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498D04u;
            goto label_498d04;
        }
    }
    ctx->pc = 0x498D04u;
label_498d04:
    // 0x498d04: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x498d04u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_498d08:
    // 0x498d08: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x498D08u;
    {
        const bool branch_taken_0x498d08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498d08) {
            ctx->pc = 0x498D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498D08u;
            // 0x498d0c: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498D20u;
            goto label_498d20;
        }
    }
    ctx->pc = 0x498D10u;
    // 0x498d10: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x498D10u;
    SET_GPR_U32(ctx, 31, 0x498D18u);
    ctx->pc = 0x498D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498D10u;
    // 0x498d14: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x498D10u, 0x498D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498D18u;
label_498d18:
    // 0x498d18: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x498d18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498d1c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x498d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_498d20:
    // 0x498d20: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x498d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x498d24: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x498d24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x498d28: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x498D28u;
    {
        const bool branch_taken_0x498d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x498D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498D28u;
        // 0x498d2c: 0x2882004a  slti        $v0, $a0, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498d28) {
            ctx->pc = 0x498D5Cu;
            goto label_498d5c;
        }
    }
    ctx->pc = 0x498D30u;
    // 0x498d30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x498D30u;
    {
        const bool branch_taken_0x498d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498D30u;
        // 0x498d34: 0x28820024  slti        $v0, $a0, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498d30) {
            ctx->pc = 0x498D50u;
            goto label_498d50;
        }
    }
    ctx->pc = 0x498D38u;
    // 0x498d38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x498D38u;
    {
        const bool branch_taken_0x498d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498D38u;
        // 0x498d3c: 0x28820022  slti        $v0, $a0, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)34) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498d38) {
            ctx->pc = 0x498D60u;
            goto label_498d60;
        }
    }
    ctx->pc = 0x498D40u;
    // 0x498d40: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x498D40u;
    {
        const bool branch_taken_0x498d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x498D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498D40u;
        // 0x498d44: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498d40) {
            ctx->pc = 0x498D64u;
            goto label_498d64;
        }
    }
    ctx->pc = 0x498D48u;
    // 0x498d48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x498D48u;
    {
        const bool branch_taken_0x498d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x498D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498D48u;
        // 0x498d4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498d48) {
            ctx->pc = 0x498D64u;
            goto label_498d64;
        }
    }
    ctx->pc = 0x498D50u;
label_498d50:
    // 0x498d50: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x498d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x498d54: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498D54u;
    {
        const bool branch_taken_0x498d54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x498D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498D54u;
        // 0x498d58: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498d54) {
            ctx->pc = 0x498D64u;
            goto label_498d64;
        }
    }
    ctx->pc = 0x498D5Cu;
label_498d5c:
    // 0x498d5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x498d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_498d60:
    // 0x498d60: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x498d60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_498d64:
    // 0x498d64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x498d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498d68: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x498d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x498d6c: 0xc15db86  jal         func_576E18
    ctx->pc = 0x498D6Cu;
    SET_GPR_U32(ctx, 31, 0x498D74u);
    ctx->pc = 0x498D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498D6Cu;
    // 0x498d70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x498D6Cu, 0x498D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498D74u;
label_498d74:
    // 0x498d74: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x498d74u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498d78: 0x52200028  beql        $s1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x498D78u;
    {
        const bool branch_taken_0x498d78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498d78) {
            ctx->pc = 0x498D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498D78u;
            // 0x498d7c: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E1Cu;
            goto label_498e1c;
        }
    }
    ctx->pc = 0x498D80u;
    // 0x498d80: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x498d80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x498d84: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x498d84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498d88: 0x52200024  beql        $s1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x498D88u;
    {
        const bool branch_taken_0x498d88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498d88) {
            ctx->pc = 0x498D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498D88u;
            // 0x498d8c: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E1Cu;
            goto label_498e1c;
        }
    }
    ctx->pc = 0x498D90u;
    // 0x498d90: 0xc147480  jal         func_51D200
    ctx->pc = 0x498D90u;
    SET_GPR_U32(ctx, 31, 0x498D98u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x498D90u, 0x498D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498D98u;
label_498d98:
    // 0x498d98: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x498d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x498d9c: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x498d9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498da0: 0x5220001e  beql        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x498DA0u;
    {
        const bool branch_taken_0x498da0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498da0) {
            ctx->pc = 0x498DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498DA0u;
            // 0x498da4: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E1Cu;
            goto label_498e1c;
        }
    }
    ctx->pc = 0x498DA8u;
    // 0x498da8: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x498da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x498dac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x498DACu;
    SET_GPR_U32(ctx, 31, 0x498DB4u);
    ctx->pc = 0x498DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498DACu;
    // 0x498db0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x498DACu, 0x498DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498DB4u;
label_498db4:
    // 0x498db4: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x498db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x498db8: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x498db8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x498dbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x498dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x498dc0: 0xc7808a48  lwc1        $f0, -0x75B8($gp)
    ctx->pc = 0x498dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498dc4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x498dc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x498dc8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x498dc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x498dcc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x498dccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x498dd0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x498dd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x498dd4: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x498dd4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498dd8: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x498DD8u;
    {
        const bool branch_taken_0x498dd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498dd8) {
            ctx->pc = 0x498DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498DD8u;
            // 0x498ddc: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E1Cu;
            goto label_498e1c;
        }
    }
    ctx->pc = 0x498DE0u;
    // 0x498de0: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x498DE0u;
    SET_GPR_U32(ctx, 31, 0x498DE8u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x498DE0u, 0x498DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498DE8u;
label_498de8:
    // 0x498de8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x498de8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498dec: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x498DECu;
    {
        const bool branch_taken_0x498dec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498dec) {
            ctx->pc = 0x498DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498DECu;
            // 0x498df0: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E1Cu;
            goto label_498e1c;
        }
    }
    ctx->pc = 0x498DF4u;
    // 0x498df4: 0xc1457c8  jal         func_515F20
    ctx->pc = 0x498DF4u;
    SET_GPR_U32(ctx, 31, 0x498DFCu);
    ctx->pc = 0x498DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498DF4u;
    // 0x498df8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515F20u, 0x498DF4u, 0x498DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498DFCu;
label_498dfc:
    // 0x498dfc: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x498dfcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498e00: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x498E00u;
    {
        const bool branch_taken_0x498e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x498E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498E00u;
        // 0x498e04: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498e00) {
            ctx->pc = 0x498E18u;
            goto label_498e18;
        }
    }
    ctx->pc = 0x498E08u;
    // 0x498e08: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x498e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x498e0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x498e0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x498e10: 0x50640006  beql        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x498E10u;
    {
        const bool branch_taken_0x498e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x498e10) {
            ctx->pc = 0x498E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498E10u;
            // 0x498e14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E2Cu;
            goto label_498e2c;
        }
    }
    ctx->pc = 0x498E18u;
label_498e18:
    // 0x498e18: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x498e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_498e1c:
    // 0x498e1c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x498e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x498e20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x498e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x498e24: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x498E24u;
    {
        const bool branch_taken_0x498e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x498e24) {
            ctx->pc = 0x498E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498E24u;
            // 0x498e28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498E2Cu;
            goto label_498e2c;
        }
    }
    ctx->pc = 0x498E2Cu;
label_498e2c:
    // 0x498e2c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x498E2Cu;
    {
        const bool branch_taken_0x498e2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498e2c) {
            ctx->pc = 0x498E74u;
            goto label_498e74;
        }
    }
    ctx->pc = 0x498E34u;
    // 0x498e34: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x498E34u;
    SET_GPR_U32(ctx, 31, 0x498E3Cu);
    ctx->pc = 0x498E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498E34u;
    // 0x498e38: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x498E34u, 0x498E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498E3Cu;
label_498e3c:
    // 0x498e3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x498e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x498e40: 0x38420043  xori        $v0, $v0, 0x43
    ctx->pc = 0x498e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)67);
    // 0x498e44: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x498e44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498e48: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x498E48u;
    {
        const bool branch_taken_0x498e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x498e48) {
            ctx->pc = 0x498E74u;
            goto label_498e74;
        }
    }
    ctx->pc = 0x498E50u;
    // 0x498e50: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x498E50u;
    SET_GPR_U32(ctx, 31, 0x498E58u);
    ctx->pc = 0x498E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498E50u;
    // 0x498e54: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x498E50u, 0x498E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498E58u;
label_498e58:
    // 0x498e58: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x498e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x498e5c: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x498e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x498e60: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x498E60u;
    {
        const bool branch_taken_0x498e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x498e60) {
            ctx->pc = 0x498E74u;
            goto label_498e74;
        }
    }
    ctx->pc = 0x498E68u;
    // 0x498e68: 0x924203fc  lbu         $v0, 0x3FC($s2)
    ctx->pc = 0x498e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1020)));
    // 0x498e6c: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x498e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x498e70: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x498e70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_498e74:
    // 0x498e74: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x498E74u;
    SET_GPR_U32(ctx, 31, 0x498E7Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x498E74u, 0x498E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498E7Cu;
label_498e7c:
    // 0x498e7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x498e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x498e80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x498e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x498e84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x498e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x498e88: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x498e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x498e8c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x498e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x498e90: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x498e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x498e94: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x498e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x498e98: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x498e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x498e9c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x498e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x498ea0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x498EA0u;
    {
        const bool branch_taken_0x498ea0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x498EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498EA0u;
        // 0x498ea4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498ea0) {
            ctx->pc = 0x498EB8u;
            goto label_498eb8;
        }
    }
    ctx->pc = 0x498EA8u;
    // 0x498ea8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x498ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x498eac: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x498eacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x498eb0: 0x50640007  beql        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x498EB0u;
    {
        const bool branch_taken_0x498eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x498eb0) {
            ctx->pc = 0x498EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498EB0u;
            // 0x498eb4: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x498ED0u;
            goto label_498ed0;
        }
    }
    ctx->pc = 0x498EB8u;
label_498eb8:
    // 0x498eb8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x498eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x498ebc: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x498ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x498ec0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x498ec0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x498ec4: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x498EC4u;
    {
        const bool branch_taken_0x498ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x498ec4) {
            ctx->pc = 0x498EE4u;
            goto label_498ee4;
        }
    }
    ctx->pc = 0x498ECCu;
    // 0x498ecc: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x498eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_498ed0:
    // 0x498ed0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x498ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498ed4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x498ed4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498ed8: 0x0  nop
    ctx->pc = 0x498ed8u;
    // NOP
    // 0x498edc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x498EDCu;
    {
        const bool branch_taken_0x498edc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x498edc) {
            ctx->pc = 0x498EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498EDCu;
            // 0x498ee0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498EE4u;
            goto label_498ee4;
        }
    }
    ctx->pc = 0x498EE4u;
label_498ee4:
    // 0x498ee4: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x498EE4u;
    {
        const bool branch_taken_0x498ee4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x498EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498EE4u;
        // 0x498ee8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498ee4) {
            ctx->pc = 0x498F74u;
            goto label_498f74;
        }
    }
    ctx->pc = 0x498EECu;
    // 0x498eec: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x498eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x498ef0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x498ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x498ef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x498ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x498ef8: 0x0  nop
    ctx->pc = 0x498ef8u;
    // NOP
    // 0x498efc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x498efcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498f00: 0x0  nop
    ctx->pc = 0x498f00u;
    // NOP
    // 0x498f04: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x498F04u;
    {
        const bool branch_taken_0x498f04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x498F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498F04u;
        // 0x498f08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498f04) {
            ctx->pc = 0x498F48u;
            goto label_498f48;
        }
    }
    ctx->pc = 0x498F0Cu;
    // 0x498f0c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x498f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x498f10: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x498f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x498f14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x498f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x498f18: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x498f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x498f1c: 0xc18be5e  jal         func_62F978
    ctx->pc = 0x498F1Cu;
    SET_GPR_U32(ctx, 31, 0x498F24u);
    ctx->pc = 0x498F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498F1Cu;
    // 0x498f20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F978u, 0x498F1Cu, 0x498F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498F24u;
label_498f24:
    // 0x498f24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x498f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498f28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x498f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498f2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x498f2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x498f30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x498f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498f34: 0xc18be5e  jal         func_62F978
    ctx->pc = 0x498F34u;
    SET_GPR_U32(ctx, 31, 0x498F3Cu);
    ctx->pc = 0x498F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498F34u;
    // 0x498f38: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F978u, 0x498F34u, 0x498F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498F3Cu;
label_498f3c:
    // 0x498f3c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x498f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x498f40: 0x2a100006  slti        $s0, $s0, 0x6
    ctx->pc = 0x498f40u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x498f44: 0x10880a  movz        $s1, $zero, $s0
    ctx->pc = 0x498f44u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_498f48:
    // 0x498f48: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x498F48u;
    {
        const bool branch_taken_0x498f48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x498F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498F48u;
        // 0x498f4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498f48) {
            ctx->pc = 0x498F74u;
            goto label_498f74;
        }
    }
    ctx->pc = 0x498F50u;
    // 0x498f50: 0xc12644e  jal         func_499138
    ctx->pc = 0x498F50u;
    SET_GPR_U32(ctx, 31, 0x498F58u);
    ctx->pc = 0x498F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498F50u;
    // 0x498f54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499138u, 0x498F50u, 0x498F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498F58u;
label_498f58:
    // 0x498f58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x498f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498f5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x498f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498f60: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x498F60u;
    SET_GPR_U32(ctx, 31, 0x498F68u);
    ctx->pc = 0x498F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498F60u;
    // 0x498f64: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x498F60u, 0x498F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498F68u;
label_498f68:
    // 0x498f68: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x498f68u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x498f6c: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x498f6cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x498f70: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x498f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_498f74:
    // 0x498f74: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x498f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x498f78: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x498f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x498f7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x498f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x498f80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x498f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x498f84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x498f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x498f88: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x498f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x498f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x498F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x498F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498F8Cu;
        // 0x498f90: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x498F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x498F94u;
    // 0x498f94: 0x0  nop
    ctx->pc = 0x498f94u;
    // NOP
}
