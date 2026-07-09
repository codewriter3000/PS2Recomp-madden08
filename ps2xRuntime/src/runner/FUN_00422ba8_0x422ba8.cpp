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

// Function: FUN_00422ba8
// Address: 0x422ba8 - 0x422d38
void FUN_00422ba8_0x422ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422ba8_0x422ba8");
#endif

    switch (ctx->pc) {
        case 0x422bdcu: goto label_422bdc;
        case 0x422bf8u: goto label_422bf8;
        case 0x422c28u: goto label_422c28;
        case 0x422c3cu: goto label_422c3c;
        case 0x422c54u: goto label_422c54;
        case 0x422c60u: goto label_422c60;
        case 0x422c68u: goto label_422c68;
        case 0x422c70u: goto label_422c70;
        case 0x422c9cu: goto label_422c9c;
        case 0x422ca4u: goto label_422ca4;
        case 0x422cc0u: goto label_422cc0;
        case 0x422cc8u: goto label_422cc8;
        case 0x422cd4u: goto label_422cd4;
        case 0x422cdcu: goto label_422cdc;
        case 0x422cecu: goto label_422cec;
        case 0x422cfcu: goto label_422cfc;
        case 0x422d10u: goto label_422d10;
        case 0x422d20u: goto label_422d20;
        default: break;
    }

    ctx->pc = 0x422ba8u;

    // 0x422ba8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x422ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x422bac: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x422bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x422bb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x422bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x422bb4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x422bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x422bb8: 0x24703a00  addiu       $s0, $v1, 0x3A00
    ctx->pc = 0x422bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x422bbc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x422bbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x422bc0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x422bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422bc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x422bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x422bc8: 0x9202002f  lbu         $v0, 0x2F($s0)
    ctx->pc = 0x422bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A2Fu));
    // 0x422bcc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x422BCCu;
    {
        const bool branch_taken_0x422bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x422BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422BCCu;
        // 0x422bd0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x422bcc) {
            ctx->pc = 0x422D08u;
            goto label_422d08;
        }
    }
    ctx->pc = 0x422BD4u;
    // 0x422bd4: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x422BD4u;
    SET_GPR_U32(ctx, 31, 0x422BDCu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x422BD4u, 0x422BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422BDCu;
label_422bdc:
    // 0x422bdc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x422BDCu;
    {
        const bool branch_taken_0x422bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x422bdc) {
            ctx->pc = 0x422BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422BDCu;
            // 0x422be0: 0x26303a00  addiu       $s0, $s1, 0x3A00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422C00u;
            goto label_422c00;
        }
    }
    ctx->pc = 0x422BE4u;
    // 0x422be4: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x422be4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x422be8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x422BE8u;
    {
        const bool branch_taken_0x422be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422be8) {
            ctx->pc = 0x422BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422BE8u;
            // 0x422bec: 0x26303a00  addiu       $s0, $s1, 0x3A00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422C00u;
            goto label_422c00;
        }
    }
    ctx->pc = 0x422BF0u;
    // 0x422bf0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x422BF0u;
    SET_GPR_U32(ctx, 31, 0x422BF8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x422BF0u, 0x422BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422BF8u;
label_422bf8:
    // 0x422bf8: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x422bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x422bfc: 0x26303a00  addiu       $s0, $s1, 0x3A00
    ctx->pc = 0x422bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
label_422c00:
    // 0x422c00: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x422c04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x422c08: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x422c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422c0c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x422c0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x422c10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x422c10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x422c14: 0x0  nop
    ctx->pc = 0x422c14u;
    // NOP
    // 0x422c18: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x422C18u;
    {
        const bool branch_taken_0x422c18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x422C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422C18u;
        // 0x422c1c: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x422c18) {
            ctx->pc = 0x422D20u;
            goto label_422d20;
        }
    }
    ctx->pc = 0x422C20u;
    // 0x422c20: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x422C20u;
    SET_GPR_U32(ctx, 31, 0x422C28u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x422C20u, 0x422C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C28u;
label_422c28:
    // 0x422c28: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x422C28u;
    {
        const bool branch_taken_0x422c28 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x422c28) {
            ctx->pc = 0x422C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422C28u;
            // 0x422c2c: 0x9202002c  lbu         $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422C44u;
            goto label_422c44;
        }
    }
    ctx->pc = 0x422C30u;
    // 0x422c30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x422c30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x422c34: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x422C34u;
    SET_GPR_U32(ctx, 31, 0x422C3Cu);
    ctx->pc = 0x422C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422C34u;
    // 0x422c38: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x422C34u, 0x422C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C3Cu;
label_422c3c:
    // 0x422c3c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x422C3Cu;
    {
        const bool branch_taken_0x422c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422C3Cu;
        // 0x422c40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422c3c) {
            ctx->pc = 0x422D24u;
            goto label_422d24;
        }
    }
    ctx->pc = 0x422C44u;
label_422c44:
    // 0x422c44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422C44u;
    {
        const bool branch_taken_0x422c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422c44) {
            ctx->pc = 0x422C58u;
            goto label_422c58;
        }
    }
    ctx->pc = 0x422C4Cu;
    // 0x422c4c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x422C4Cu;
    SET_GPR_U32(ctx, 31, 0x422C54u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x422C4Cu, 0x422C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C54u;
label_422c54:
    // 0x422c54: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x422c54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
label_422c58:
    // 0x422c58: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x422C58u;
    SET_GPR_U32(ctx, 31, 0x422C60u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x422C58u, 0x422C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C60u;
label_422c60:
    // 0x422c60: 0xc1085d6  jal         func_421758
    ctx->pc = 0x422C60u;
    SET_GPR_U32(ctx, 31, 0x422C68u);
    ctx->pc = 0x421758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421758u, 0x422C60u, 0x422C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C68u;
label_422c68:
    // 0x422c68: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x422C68u;
    SET_GPR_U32(ctx, 31, 0x422C70u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x422C68u, 0x422C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C70u;
label_422c70:
    // 0x422c70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x422c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x422c74: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x422c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x422c78: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x422c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x422c7c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x422c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x422c80: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x422c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x422c84: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x422c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x422c88: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x422c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x422c8c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x422c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x422c90: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x422c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x422c94: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422C94u;
    SET_GPR_U32(ctx, 31, 0x422C9Cu);
    ctx->pc = 0x422C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422C94u;
    // 0x422c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422C94u, 0x422C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C9Cu;
label_422c9c:
    // 0x422c9c: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422C9Cu;
    SET_GPR_U32(ctx, 31, 0x422CA4u);
    ctx->pc = 0x422CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422C9Cu;
    // 0x422ca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422C9Cu, 0x422CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CA4u;
label_422ca4:
    // 0x422ca4: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x422ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x422ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x422ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422cac: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x422cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x422cb0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x422cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x422cb4: 0x9205001c  lbu         $a1, 0x1C($s0)
    ctx->pc = 0x422cb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x422cb8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x422CB8u;
    SET_GPR_U32(ctx, 31, 0x422CC0u);
    ctx->pc = 0x422CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CB8u;
    // 0x422cbc: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x422CB8u, 0x422CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CC0u;
label_422cc0:
    // 0x422cc0: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x422CC0u;
    SET_GPR_U32(ctx, 31, 0x422CC8u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x422CC0u, 0x422CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CC8u;
label_422cc8:
    // 0x422cc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x422cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422ccc: 0xc16320a  jal         func_58C828
    ctx->pc = 0x422CCCu;
    SET_GPR_U32(ctx, 31, 0x422CD4u);
    ctx->pc = 0x422CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CCCu;
    // 0x422cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x422CCCu, 0x422CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CD4u;
label_422cd4:
    // 0x422cd4: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x422CD4u;
    SET_GPR_U32(ctx, 31, 0x422CDCu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x422CD4u, 0x422CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CDCu;
label_422cdc:
    // 0x422cdc: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x422CDCu;
    {
        const bool branch_taken_0x422cdc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x422cdc) {
            ctx->pc = 0x422CF4u;
            goto label_422cf4;
        }
    }
    ctx->pc = 0x422CE4u;
    // 0x422ce4: 0xc105dd2  jal         func_417748
    ctx->pc = 0x422CE4u;
    SET_GPR_U32(ctx, 31, 0x422CECu);
    ctx->pc = 0x422CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CE4u;
    // 0x422ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x422CE4u, 0x422CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CECu;
label_422cec:
    // 0x422cec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x422CECu;
    {
        const bool branch_taken_0x422cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422CECu;
        // 0x422cf0: 0x26223a00  addiu       $v0, $s1, 0x3A00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422cec) {
            ctx->pc = 0x422D00u;
            goto label_422d00;
        }
    }
    ctx->pc = 0x422CF4u;
label_422cf4:
    // 0x422cf4: 0xc105dd2  jal         func_417748
    ctx->pc = 0x422CF4u;
    SET_GPR_U32(ctx, 31, 0x422CFCu);
    ctx->pc = 0x422CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CF4u;
    // 0x422cf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x422CF4u, 0x422CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CFCu;
label_422cfc:
    // 0x422cfc: 0x26223a00  addiu       $v0, $s1, 0x3A00
    ctx->pc = 0x422cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
label_422d00:
    // 0x422d00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x422D00u;
    {
        const bool branch_taken_0x422d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422D00u;
        // 0x422d04: 0xa040002f  sb          $zero, 0x2F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422d00) {
            ctx->pc = 0x422D20u;
            goto label_422d20;
        }
    }
    ctx->pc = 0x422D08u;
label_422d08:
    // 0x422d08: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x422D08u;
    SET_GPR_U32(ctx, 31, 0x422D10u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x422D08u, 0x422D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D10u;
label_422d10:
    // 0x422d10: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422D10u;
    {
        const bool branch_taken_0x422d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422D10u;
        // 0x422d14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422d10) {
            ctx->pc = 0x422D24u;
            goto label_422d24;
        }
    }
    ctx->pc = 0x422D18u;
    // 0x422d18: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x422D18u;
    SET_GPR_U32(ctx, 31, 0x422D20u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x422D18u, 0x422D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D20u;
label_422d20:
    // 0x422d20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x422d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_422d24:
    // 0x422d24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x422d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422d28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x422d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422d2c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x422d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x422d30: 0x3e00008  jr          $ra
    ctx->pc = 0x422D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422D30u;
        // 0x422d34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422D38u;
}
