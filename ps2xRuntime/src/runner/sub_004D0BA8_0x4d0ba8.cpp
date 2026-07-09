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

// Function: sub_004D0BA8
// Address: 0x4d0ba8 - 0x4d0dc0
void sub_004D0BA8_0x4d0ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D0BA8_0x4d0ba8");
#endif

    switch (ctx->pc) {
        case 0x4d0c08u: goto label_4d0c08;
        case 0x4d0c18u: goto label_4d0c18;
        case 0x4d0c78u: goto label_4d0c78;
        case 0x4d0c88u: goto label_4d0c88;
        case 0x4d0c94u: goto label_4d0c94;
        case 0x4d0c9cu: goto label_4d0c9c;
        case 0x4d0ca8u: goto label_4d0ca8;
        case 0x4d0cbcu: goto label_4d0cbc;
        case 0x4d0d44u: goto label_4d0d44;
        case 0x4d0d6cu: goto label_4d0d6c;
        default: break;
    }

    ctx->pc = 0x4d0ba8u;

    // 0x4d0ba8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4d0ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4d0bac: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4d0bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4d0bb0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4d0bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4d0bb4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4d0bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0bb8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4d0bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4d0bbc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d0bbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0bc0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4d0bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4d0bc4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4d0bc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0bc8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4d0bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4d0bcc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4d0bccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0bd0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4d0bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4d0bd4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4d0bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4d0bd8: 0x1280006e  beqz        $s4, . + 4 + (0x6E << 2)
    ctx->pc = 0x4D0BD8u;
    {
        const bool branch_taken_0x4d0bd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0BD8u;
        // 0x4d0bdc: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0bd8) {
            ctx->pc = 0x4D0D94u;
            goto label_4d0d94;
        }
    }
    ctx->pc = 0x4D0BE0u;
    // 0x4d0be0: 0x12a0006d  beqz        $s5, . + 4 + (0x6D << 2)
    ctx->pc = 0x4D0BE0u;
    {
        const bool branch_taken_0x4d0be0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0BE0u;
        // 0x4d0be4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0be0) {
            ctx->pc = 0x4D0D98u;
            goto label_4d0d98;
        }
    }
    ctx->pc = 0x4D0BE8u;
    // 0x4d0be8: 0x12c0006c  beqz        $s6, . + 4 + (0x6C << 2)
    ctx->pc = 0x4D0BE8u;
    {
        const bool branch_taken_0x4d0be8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0BE8u;
        // 0x4d0bec: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0be8) {
            ctx->pc = 0x4D0D9Cu;
            goto label_4d0d9c;
        }
    }
    ctx->pc = 0x4D0BF0u;
    // 0x4d0bf0: 0x1240006a  beqz        $s2, . + 4 + (0x6A << 2)
    ctx->pc = 0x4D0BF0u;
    {
        const bool branch_taken_0x4d0bf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0BF0u;
        // 0x4d0bf4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0bf0) {
            ctx->pc = 0x4D0D9Cu;
            goto label_4d0d9c;
        }
    }
    ctx->pc = 0x4D0BF8u;
    // 0x4d0bf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d0bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0bfc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x4d0bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4d0c00: 0xc184082  jal         func_610208
    ctx->pc = 0x4D0C00u;
    SET_GPR_U32(ctx, 31, 0x4D0C08u);
    ctx->pc = 0x4D0C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0C00u;
    // 0x4d0c04: 0x26930150  addiu       $s3, $s4, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D0C00u, 0x4D0C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0C08u;
label_4d0c08:
    // 0x4d0c08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d0c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0c0c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4d0c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d0c10: 0xc184082  jal         func_610208
    ctx->pc = 0x4D0C10u;
    SET_GPR_U32(ctx, 31, 0x4D0C18u);
    ctx->pc = 0x4D0C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0C10u;
    // 0x4d0c14: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D0C10u, 0x4D0C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0C18u;
label_4d0c18:
    // 0x4d0c18: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d0c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0c1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d0c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d0c20: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4d0c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0c24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d0c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d0c28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d0c2c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d0c2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d0c30: 0x92620024  lbu         $v0, 0x24($s3)
    ctx->pc = 0x4d0c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x4d0c34: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4d0c34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4d0c38: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D0C38u;
    {
        const bool branch_taken_0x4d0c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D0C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0C38u;
        // 0x4d0c3c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0c38) {
            ctx->pc = 0x4D0C50u;
            goto label_4d0c50;
        }
    }
    ctx->pc = 0x4D0C40u;
    // 0x4d0c40: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4d0c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0c44: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4d0c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0c48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4D0C48u;
    {
        const bool branch_taken_0x4d0c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0C48u;
        // 0x4d0c4c: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0c48) {
            ctx->pc = 0x4D0C5Cu;
            goto label_4d0c5c;
        }
    }
    ctx->pc = 0x4D0C50u;
label_4d0c50:
    // 0x4d0c50: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4d0c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0c54: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4d0c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0c58: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4d0c58u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_4d0c5c:
    // 0x4d0c5c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4d0c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4d0c60: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x4d0c60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d0c64: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x4d0c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4d0c68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d0c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0c6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d0c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0c70: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0C70u;
    SET_GPR_U32(ctx, 31, 0x4D0C78u);
    ctx->pc = 0x4D0C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0C70u;
    // 0x4d0c74: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0C70u, 0x4D0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0C78u;
label_4d0c78:
    // 0x4d0c78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d0c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0c7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d0c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0c80: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0C80u;
    SET_GPR_U32(ctx, 31, 0x4D0C88u);
    ctx->pc = 0x4D0C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0C80u;
    // 0x4d0c84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0C80u, 0x4D0C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0C88u;
label_4d0c88:
    // 0x4d0c88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d0c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0c8c: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D0C8Cu;
    SET_GPR_U32(ctx, 31, 0x4D0C94u);
    ctx->pc = 0x4D0C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0C8Cu;
    // 0x4d0c90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D0C8Cu, 0x4D0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0C94u;
label_4d0c94:
    // 0x4d0c94: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4D0C94u;
    SET_GPR_U32(ctx, 31, 0x4D0C9Cu);
    ctx->pc = 0x4D0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0C94u;
    // 0x4d0c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4D0C94u, 0x4D0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0C9Cu;
label_4d0c9c:
    // 0x4d0c9c: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x4d0c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d0ca0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0CA0u;
    SET_GPR_U32(ctx, 31, 0x4D0CA8u);
    ctx->pc = 0x4D0CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0CA0u;
    // 0x4d0ca4: 0xc64d0000  lwc1        $f13, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0CA0u, 0x4D0CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0CA8u;
label_4d0ca8:
    // 0x4d0ca8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4d0ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4d0cac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d0cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0cb0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d0cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d0cb4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D0CB4u;
    SET_GPR_U32(ctx, 31, 0x4D0CBCu);
    ctx->pc = 0x4D0CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0CB4u;
    // 0x4d0cb8: 0x439024  and         $s2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D0CB4u, 0x4D0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0CBCu;
label_4d0cbc:
    // 0x4d0cbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0cc0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d0cc4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4d0cc4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4d0cc8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d0cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0ccc: 0x0  nop
    ctx->pc = 0x4d0cccu;
    // NOP
    // 0x4d0cd0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D0CD0u;
    {
        const bool branch_taken_0x4d0cd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0cd0) {
            ctx->pc = 0x4D0CECu;
            goto label_4d0cec;
        }
    }
    ctx->pc = 0x4D0CD8u;
    // 0x4d0cd8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4d0cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4d0cdc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d0cdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d0ce0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0ce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0ce4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4D0CE4u;
    {
        const bool branch_taken_0x4d0ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0CE4u;
        // 0x4d0ce8: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0ce4) {
            ctx->pc = 0x4D0D1Cu;
            goto label_4d0d1c;
        }
    }
    ctx->pc = 0x4D0CECu;
label_4d0cec:
    // 0x4d0cec: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4d0cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4d0cf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0cf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0cf4: 0x0  nop
    ctx->pc = 0x4d0cf4u;
    // NOP
    // 0x4d0cf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0cf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0cfc: 0x0  nop
    ctx->pc = 0x4d0cfcu;
    // NOP
    // 0x4d0d00: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4D0D00u;
    {
        const bool branch_taken_0x4d0d00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0d00) {
            ctx->pc = 0x4D0D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0D00u;
            // 0x4d0d04: 0xe6620010  swc1        $f2, 0x10($s3) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0D1Cu;
            goto label_4d0d1c;
        }
    }
    ctx->pc = 0x4D0D08u;
    // 0x4d0d08: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4d0d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4d0d0c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d0d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d0d10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0d14: 0x0  nop
    ctx->pc = 0x4d0d14u;
    // NOP
    // 0x4d0d18: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d0d18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
label_4d0d1c:
    // 0x4d0d1c: 0x8ea201c8  lw          $v0, 0x1C8($s5)
    ctx->pc = 0x4d0d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x4d0d20: 0x3c110040  lui         $s1, 0x40
    ctx->pc = 0x4d0d20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    // 0x4d0d24: 0x8ec401c8  lw          $a0, 0x1C8($s6)
    ctx->pc = 0x4d0d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4d0d28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d0d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0d2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4d0d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4d0d30: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x4d0d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4d0d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d0d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d0d38: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x4d0d38u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4d0d3c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0D3Cu;
    SET_GPR_U32(ctx, 31, 0x4D0D44u);
    ctx->pc = 0x4D0D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0D3Cu;
    // 0x4d0d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0D3Cu, 0x4D0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0D44u;
label_4d0d44:
    // 0x4d0d44: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4d0d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0d48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D0D48u;
    {
        const bool branch_taken_0x4d0d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0D48u;
        // 0x4d0d4c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0d48) {
            ctx->pc = 0x4D0D60u;
            goto label_4d0d60;
        }
    }
    ctx->pc = 0x4D0D50u;
    // 0x4d0d50: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d0d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d0d54: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4d0d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4d0d58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d0d5c: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x4d0d5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_4d0d60:
    // 0x4d0d60: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x4d0d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4d0d64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0D64u;
    SET_GPR_U32(ctx, 31, 0x4D0D6Cu);
    ctx->pc = 0x4D0D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0D64u;
    // 0x4d0d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0D64u, 0x4D0D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0D6Cu;
label_4d0d6c:
    // 0x4d0d6c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4d0d6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0d70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D0D70u;
    {
        const bool branch_taken_0x4d0d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0D70u;
        // 0x4d0d74: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0d70) {
            ctx->pc = 0x4D0D88u;
            goto label_4d0d88;
        }
    }
    ctx->pc = 0x4D0D78u;
    // 0x4d0d78: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d0d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d0d7c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4d0d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4d0d80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d0d84: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x4d0d84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_4d0d88:
    // 0x4d0d88: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x4d0d88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
    // 0x4d0d8c: 0xae72000c  sw          $s2, 0xC($s3)
    ctx->pc = 0x4d0d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
    // 0x4d0d90: 0xa2600021  sb          $zero, 0x21($s3)
    ctx->pc = 0x4d0d90u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d0d94:
    // 0x4d0d94: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4d0d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d0d98:
    // 0x4d0d98: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4d0d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4d0d9c:
    // 0x4d0d9c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4d0d9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d0da0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4d0da0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d0da4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4d0da4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d0da8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4d0da8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d0dac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4d0dacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d0db0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4d0db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d0db4: 0x3e00008  jr          $ra
    ctx->pc = 0x4D0DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0DB4u;
        // 0x4d0db8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D0DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D0DBCu;
    // 0x4d0dbc: 0x0  nop
    ctx->pc = 0x4d0dbcu;
    // NOP
}
