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

// Function: FUN_00545ba8
// Address: 0x545ba8 - 0x545d40
void FUN_00545ba8_0x545ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00545ba8_0x545ba8");
#endif

    switch (ctx->pc) {
        case 0x545bd8u: goto label_545bd8;
        case 0x545be0u: goto label_545be0;
        case 0x545bf0u: goto label_545bf0;
        case 0x545bf8u: goto label_545bf8;
        case 0x545c60u: goto label_545c60;
        case 0x545c6cu: goto label_545c6c;
        case 0x545c7cu: goto label_545c7c;
        case 0x545c98u: goto label_545c98;
        case 0x545cb0u: goto label_545cb0;
        case 0x545cb8u: goto label_545cb8;
        case 0x545cc4u: goto label_545cc4;
        case 0x545d04u: goto label_545d04;
        case 0x545d18u: goto label_545d18;
        default: break;
    }

    ctx->pc = 0x545ba8u;

    // 0x545ba8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x545ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x545bac: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x545bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x545bb0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x545bb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545bb4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x545bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x545bb8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x545bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x545bbc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x545bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x545bc0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x545bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x545bc4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x545bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x545bc8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x545bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x545bcc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x545bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x545bd0: 0xc151454  jal         func_545150
    ctx->pc = 0x545BD0u;
    SET_GPR_U32(ctx, 31, 0x545BD8u);
    ctx->pc = 0x545BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545BD0u;
    // 0x545bd4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x545BD0u, 0x545BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545BD8u;
label_545bd8:
    // 0x545bd8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x545BD8u;
    SET_GPR_U32(ctx, 31, 0x545BE0u);
    ctx->pc = 0x545BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545BD8u;
    // 0x545bdc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x545BD8u, 0x545BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545BE0u;
label_545be0:
    // 0x545be0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x545be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545be4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x545be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x545be8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x545BE8u;
    SET_GPR_U32(ctx, 31, 0x545BF0u);
    ctx->pc = 0x545BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545BE8u;
    // 0x545bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x545BE8u, 0x545BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545BF0u;
label_545bf0:
    // 0x545bf0: 0xc147460  jal         func_51D180
    ctx->pc = 0x545BF0u;
    SET_GPR_U32(ctx, 31, 0x545BF8u);
    ctx->pc = 0x545BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545BF0u;
    // 0x545bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x545BF0u, 0x545BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545BF8u;
label_545bf8:
    // 0x545bf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x545bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545bfc: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x545BFCu;
    {
        const bool branch_taken_0x545bfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x545C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545BFCu;
        // 0x545c00: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545bfc) {
            ctx->pc = 0x545C54u;
            goto label_545c54;
        }
    }
    ctx->pc = 0x545C04u;
    // 0x545c04: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x545c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x545c08: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x545c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x545c0c: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x545c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x545c10: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x545c10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x545c14: 0xc64001d8  lwc1        $f0, 0x1D8($s2)
    ctx->pc = 0x545c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x545c18: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x545c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x545c1c: 0xc64101dc  lwc1        $f1, 0x1DC($s2)
    ctx->pc = 0x545c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x545c20: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x545c20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x545c24: 0xc64001e0  lwc1        $f0, 0x1E0($s2)
    ctx->pc = 0x545c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x545c28: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x545c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x545c2c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x545c2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x545c30: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x545c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x545c34: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x545C34u;
    {
        const bool branch_taken_0x545c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x545c34) {
            ctx->pc = 0x545CE4u;
            goto label_545ce4;
        }
    }
    ctx->pc = 0x545C3Cu;
    // 0x545c3c: 0x12920029  beq         $s4, $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x545C3Cu;
    {
        const bool branch_taken_0x545c3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 18));
        if (branch_taken_0x545c3c) {
            ctx->pc = 0x545CE4u;
            goto label_545ce4;
        }
    }
    ctx->pc = 0x545C44u;
    // 0x545c44: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x545c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x545c48: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x545c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x545c4c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x545C4Cu;
    {
        const bool branch_taken_0x545c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545C4Cu;
        // 0x545c50: 0x242a80a  movz        $s5, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545c4c) {
            ctx->pc = 0x545CE4u;
            goto label_545ce4;
        }
    }
    ctx->pc = 0x545C54u;
label_545c54:
    // 0x545c54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x545c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545c58: 0xc14750a  jal         func_51D428
    ctx->pc = 0x545C58u;
    SET_GPR_U32(ctx, 31, 0x545C60u);
    ctx->pc = 0x545C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545C58u;
    // 0x545c5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x545C58u, 0x545C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545C60u;
label_545c60:
    // 0x545c60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x545c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545c64: 0xc147552  jal         func_51D548
    ctx->pc = 0x545C64u;
    SET_GPR_U32(ctx, 31, 0x545C6Cu);
    ctx->pc = 0x545C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545C64u;
    // 0x545c68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x545C64u, 0x545C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545C6Cu;
label_545c6c:
    // 0x545c6c: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x545c6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x545c70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x545c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545c74: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x545C74u;
    SET_GPR_U32(ctx, 31, 0x545C7Cu);
    ctx->pc = 0x545C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545C74u;
    // 0x545c78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x545C74u, 0x545C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545C7Cu;
label_545c7c:
    // 0x545c7c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x545C7Cu;
    {
        const bool branch_taken_0x545c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545C7Cu;
        // 0x545c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545c7c) {
            ctx->pc = 0x545CE4u;
            goto label_545ce4;
        }
    }
    ctx->pc = 0x545C84u;
    // 0x545c84: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x545c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x545c88: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x545c88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x545c8c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x545c8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x545c90: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x545C90u;
    SET_GPR_U32(ctx, 31, 0x545C98u);
    ctx->pc = 0x545C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545C90u;
    // 0x545c94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x545C90u, 0x545C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545C98u;
label_545c98:
    // 0x545c98: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x545c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x545c9c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x545c9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x545ca0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x545ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x545ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x545ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545ca8: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x545CA8u;
    SET_GPR_U32(ctx, 31, 0x545CB0u);
    ctx->pc = 0x545CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545CA8u;
    // 0x545cac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x545CA8u, 0x545CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545CB0u;
label_545cb0:
    // 0x545cb0: 0xc147494  jal         func_51D250
    ctx->pc = 0x545CB0u;
    SET_GPR_U32(ctx, 31, 0x545CB8u);
    ctx->pc = 0x545CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545CB0u;
    // 0x545cb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x545CB0u, 0x545CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545CB8u;
label_545cb8:
    // 0x545cb8: 0x92900001  lbu         $s0, 0x1($s4)
    ctx->pc = 0x545cb8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x545cbc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x545CBCu;
    SET_GPR_U32(ctx, 31, 0x545CC4u);
    ctx->pc = 0x545CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545CBCu;
    // 0x545cc0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x545CBCu, 0x545CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545CC4u;
label_545cc4:
    // 0x545cc4: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x545CC4u;
    {
        const bool branch_taken_0x545cc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x545cc4) {
            ctx->pc = 0x545CE4u;
            goto label_545ce4;
        }
    }
    ctx->pc = 0x545CCCu;
    // 0x545ccc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x545CCCu;
    {
        const bool branch_taken_0x545ccc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x545ccc) {
            ctx->pc = 0x545CE4u;
            goto label_545ce4;
        }
    }
    ctx->pc = 0x545CD4u;
    // 0x545cd4: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x545cd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x545cd8: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x545cd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545cdc: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x545cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x545ce0: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x545ce0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_545ce4:
    // 0x545ce4: 0x16a0000a  bnez        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x545CE4u;
    {
        const bool branch_taken_0x545ce4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x545CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545CE4u;
        // 0x545ce8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545ce4) {
            ctx->pc = 0x545D10u;
            goto label_545d10;
        }
    }
    ctx->pc = 0x545CECu;
    // 0x545cec: 0x92850008  lbu         $a1, 0x8($s4)
    ctx->pc = 0x545cecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x545cf0: 0x12402b  sltu        $t0, $zero, $s2
    ctx->pc = 0x545cf0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x545cf4: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x545cf4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x545cf8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x545cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x545cfc: 0xc1511b6  jal         func_5446D8
    ctx->pc = 0x545CFCu;
    SET_GPR_U32(ctx, 31, 0x545D04u);
    ctx->pc = 0x545D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545CFCu;
    // 0x545d00: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5446D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5446D8u, 0x545CFCu, 0x545D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545D04u;
label_545d04:
    // 0x545d04: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x545d04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545d08: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x545D08u;
    {
        const bool branch_taken_0x545d08 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x545D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545D08u;
        // 0x545d0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545d08) {
            ctx->pc = 0x545D18u;
            goto label_545d18;
        }
    }
    ctx->pc = 0x545D10u;
label_545d10:
    // 0x545d10: 0xc1514a4  jal         func_545290
    ctx->pc = 0x545D10u;
    SET_GPR_U32(ctx, 31, 0x545D18u);
    ctx->pc = 0x545D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545D10u;
    // 0x545d14: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x545D10u, 0x545D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545D18u;
label_545d18:
    // 0x545d18: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x545d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x545d1c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x545d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x545d20: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x545d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x545d24: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x545d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x545d28: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x545d28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x545d2c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x545d2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x545d30: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x545d30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x545d34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x545d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x545d38: 0x3e00008  jr          $ra
    ctx->pc = 0x545D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545D38u;
        // 0x545d3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545D40u;
}
