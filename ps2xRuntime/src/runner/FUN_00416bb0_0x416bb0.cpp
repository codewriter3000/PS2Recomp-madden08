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

// Function: FUN_00416bb0
// Address: 0x416bb0 - 0x416d68
void FUN_00416bb0_0x416bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00416bb0_0x416bb0");
#endif

    switch (ctx->pc) {
        case 0x416be0u: goto label_416be0;
        case 0x416c30u: goto label_416c30;
        case 0x416c58u: goto label_416c58;
        case 0x416c70u: goto label_416c70;
        case 0x416c7cu: goto label_416c7c;
        case 0x416cacu: goto label_416cac;
        case 0x416ce4u: goto label_416ce4;
        case 0x416cf0u: goto label_416cf0;
        case 0x416d00u: goto label_416d00;
        case 0x416d1cu: goto label_416d1c;
        default: break;
    }

    ctx->pc = 0x416bb0u;

    // 0x416bb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x416bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x416bb4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x416bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x416bb8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x416bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x416bbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x416bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416bc0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x416bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x416bc4: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x416bc4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x416bc8: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x416bc8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x416bcc: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x416bccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x416bd0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x416bd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x416bd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x416bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x416bd8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x416BD8u;
    SET_GPR_U32(ctx, 31, 0x416BE0u);
    ctx->pc = 0x416BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416BD8u;
    // 0x416bdc: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x416BD8u, 0x416BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416BE0u;
label_416be0:
    // 0x416be0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x416BE0u;
    {
        const bool branch_taken_0x416be0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x416be0) {
            ctx->pc = 0x416BF8u;
            goto label_416bf8;
        }
    }
    ctx->pc = 0x416BE8u;
    // 0x416be8: 0x3c01c348  lui         $at, 0xC348
    ctx->pc = 0x416be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49992 << 16));
    // 0x416bec: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x416becu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x416bf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x416BF0u;
    {
        const bool branch_taken_0x416bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x416BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416BF0u;
        // 0x416bf4: 0x4600b5c6  mov.s       $f23, $f22 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x416bf0) {
            ctx->pc = 0x416C08u;
            goto label_416c08;
        }
    }
    ctx->pc = 0x416BF8u;
label_416bf8:
    // 0x416bf8: 0x3c01c352  lui         $at, 0xC352
    ctx->pc = 0x416bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50002 << 16));
    // 0x416bfc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x416bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x416c00: 0x3c01c348  lui         $at, 0xC348
    ctx->pc = 0x416c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49992 << 16));
    // 0x416c04: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x416c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_416c08:
    // 0x416c08: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x416c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x416c0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x416c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c10: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x416c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x416c14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x416c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x416c18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x416c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x416c1c: 0x0  nop
    ctx->pc = 0x416c1cu;
    // NOP
    // 0x416c20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x416c20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x416c24: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x416c24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x416c28: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x416C28u;
    SET_GPR_U32(ctx, 31, 0x416C30u);
    ctx->pc = 0x416C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416C28u;
    // 0x416c2c: 0x4600b581  sub.s       $f22, $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x416C28u, 0x416C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416C30u;
label_416c30:
    // 0x416c30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x416c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c34: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x416C34u;
    {
        const bool branch_taken_0x416c34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x416C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416C34u;
        // 0x416c38: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416c34) {
            ctx->pc = 0x416CACu;
            goto label_416cac;
        }
    }
    ctx->pc = 0x416C3Cu;
    // 0x416c3c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x416c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x416c40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x416c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x416c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c48: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x416c48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x416c4c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x416c4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x416c50: 0xc14755a  jal         func_51D568
    ctx->pc = 0x416C50u;
    SET_GPR_U32(ctx, 31, 0x416C58u);
    ctx->pc = 0x416C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416C50u;
    // 0x416c54: 0xe7b50010  swc1        $f21, 0x10($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x416C50u, 0x416C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416C58u;
label_416c58:
    // 0x416c58: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x416c58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x416c5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x416c5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x416c60: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x416c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x416c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x416c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c68: 0xc147406  jal         func_51D018
    ctx->pc = 0x416C68u;
    SET_GPR_U32(ctx, 31, 0x416C70u);
    ctx->pc = 0x416C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416C68u;
    // 0x416c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x416C68u, 0x416C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416C70u;
label_416c70:
    // 0x416c70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x416c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c74: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x416C74u;
    SET_GPR_U32(ctx, 31, 0x416C7Cu);
    ctx->pc = 0x416C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416C74u;
    // 0x416c78: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x416C74u, 0x416C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416C7Cu;
label_416c7c:
    // 0x416c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x416c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x416c80: 0x0  nop
    ctx->pc = 0x416c80u;
    // NOP
    // 0x416c84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x416c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x416c88: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x416c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x416c8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x416c8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x416c90: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x416c90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x416c94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x416c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x416c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416c9c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x416c9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x416ca0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x416ca0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x416ca4: 0xc147514  jal         func_51D450
    ctx->pc = 0x416CA4u;
    SET_GPR_U32(ctx, 31, 0x416CACu);
    ctx->pc = 0x416CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416CA4u;
    // 0x416ca8: 0xe7b40014  swc1        $f20, 0x14($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x416CA4u, 0x416CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416CACu;
label_416cac:
    // 0x416cac: 0xe63701b0  swc1        $f23, 0x1B0($s1)
    ctx->pc = 0x416cacu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x416cb0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x416cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x416cb4: 0xe63601b4  swc1        $f22, 0x1B4($s1)
    ctx->pc = 0x416cb4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x416cb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416cbc: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x416cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x416cc0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x416cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x416cc4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x416cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x416cc8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x416cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x416ccc: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x416cccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x416cd0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x416cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x416cd4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x416cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x416cd8: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x416cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x416cdc: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x416CDCu;
    SET_GPR_U32(ctx, 31, 0x416CE4u);
    ctx->pc = 0x416CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416CDCu;
    // 0x416ce0: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x416CDCu, 0x416CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416CE4u;
label_416ce4:
    // 0x416ce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x416ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416ce8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x416CE8u;
    SET_GPR_U32(ctx, 31, 0x416CF0u);
    ctx->pc = 0x416CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416CE8u;
    // 0x416cec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x416CE8u, 0x416CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416CF0u;
label_416cf0:
    // 0x416cf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x416cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416cf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x416cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416cf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x416CF8u;
    SET_GPR_U32(ctx, 31, 0x416D00u);
    ctx->pc = 0x416CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416CF8u;
    // 0x416cfc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x416CF8u, 0x416D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416D00u;
label_416d00:
    // 0x416d00: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x416d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x416d04: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x416d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x416d08: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x416d08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x416d0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x416d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416d14: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x416D14u;
    SET_GPR_U32(ctx, 31, 0x416D1Cu);
    ctx->pc = 0x416D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416D14u;
    // 0x416d18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x416D14u, 0x416D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416D1Cu;
label_416d1c:
    // 0x416d1c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x416d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x416d20: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x416d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x416d24: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x416d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x416d28: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x416d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x416d2c: 0xa2300214  sb          $s0, 0x214($s1)
    ctx->pc = 0x416d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x416d30: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x416d30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x416d34: 0xae24020c  sw          $a0, 0x20C($s1)
    ctx->pc = 0x416d34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 4));
    // 0x416d38: 0xae240210  sw          $a0, 0x210($s1)
    ctx->pc = 0x416d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 4));
    // 0x416d3c: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x416d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x416d40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x416d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x416d44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x416d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x416d48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x416d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x416d4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x416d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x416d50: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x416d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x416d54: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x416d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x416d58: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x416d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x416d5c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x416d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x416d60: 0x3e00008  jr          $ra
    ctx->pc = 0x416D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416D60u;
        // 0x416d64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416D68u;
}
