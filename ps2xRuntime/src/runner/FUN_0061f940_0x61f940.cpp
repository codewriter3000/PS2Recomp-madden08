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

// Function: FUN_0061f940
// Address: 0x61f940 - 0x61fa20
void FUN_0061f940_0x61f940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061f940_0x61f940");
#endif

    switch (ctx->pc) {
        case 0x61f964u: goto label_61f964;
        case 0x61f970u: goto label_61f970;
        case 0x61f97cu: goto label_61f97c;
        case 0x61f990u: goto label_61f990;
        default: break;
    }

    ctx->pc = 0x61f940u;

    // 0x61f940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61f944: 0x93829cd8  lbu         $v0, -0x6328($gp)
    ctx->pc = 0x61f944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941912)));
    // 0x61f948: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61f94c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x61F94Cu;
    {
        const bool branch_taken_0x61f94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F94Cu;
        // 0x61f950: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f94c) {
            ctx->pc = 0x61FA10u;
            goto label_61fa10;
        }
    }
    ctx->pc = 0x61F954u;
    // 0x61f954: 0x8f829cdc  lw          $v0, -0x6324($gp)
    ctx->pc = 0x61f954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941916)));
    // 0x61f958: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61f958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f95c: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x61F95Cu;
    SET_GPR_U32(ctx, 31, 0x61F964u);
    ctx->pc = 0x61F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F95Cu;
    // 0x61f960: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x61F95Cu, 0x61F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F964u;
label_61f964:
    // 0x61f964: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x61f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61f968: 0xc1244d2  jal         func_491348
    ctx->pc = 0x61F968u;
    SET_GPR_U32(ctx, 31, 0x61F970u);
    ctx->pc = 0x61F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F968u;
    // 0x61f96c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x61F968u, 0x61F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F970u;
label_61f970:
    // 0x61f970: 0x8f849cd0  lw          $a0, -0x6330($gp)
    ctx->pc = 0x61f970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f974: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x61F974u;
    SET_GPR_U32(ctx, 31, 0x61F97Cu);
    ctx->pc = 0x61F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F974u;
    // 0x61f978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x61F974u, 0x61F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F97Cu;
label_61f97c:
    // 0x61f97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f980: 0xa3809cd8  sb          $zero, -0x6328($gp)
    ctx->pc = 0x61f980u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941912), (uint8_t)GPR_U32(ctx, 0));
    // 0x61f984: 0xaf809ce8  sw          $zero, -0x6318($gp)
    ctx->pc = 0x61f984u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941928), GPR_U32(ctx, 0));
    // 0x61f988: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x61F988u;
    SET_GPR_U32(ctx, 31, 0x61F990u);
    ctx->pc = 0x61F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F988u;
    // 0x61f98c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x61F988u, 0x61F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F990u;
label_61f990:
    // 0x61f990: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f994: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x61f994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61f998: 0x0  nop
    ctx->pc = 0x61f998u;
    // NOP
    // 0x61f99c: 0xe4420024  swc1        $f2, 0x24($v0)
    ctx->pc = 0x61f99cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x61f9a0: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x61f9a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61f9a4: 0xe4420028  swc1        $f2, 0x28($v0)
    ctx->pc = 0x61f9a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x61f9a8: 0xe442000c  swc1        $f2, 0xC($v0)
    ctx->pc = 0x61f9a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x61f9ac: 0xe442002c  swc1        $f2, 0x2C($v0)
    ctx->pc = 0x61f9acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x61f9b0: 0xe4420010  swc1        $f2, 0x10($v0)
    ctx->pc = 0x61f9b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x61f9b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61f9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f9b8: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x61f9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x61f9bc: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x61f9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x61f9c0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61f9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f9c4: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x61f9c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x61f9c8: 0xe4410034  swc1        $f1, 0x34($v0)
    ctx->pc = 0x61f9c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x61f9cc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x61f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f9d0: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x61f9d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x61f9d4: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x61f9d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x61f9d8: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x61f9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f9dc: 0xe4420048  swc1        $f2, 0x48($v0)
    ctx->pc = 0x61f9dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x61f9e0: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x61f9e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x61f9e4: 0xe441003c  swc1        $f1, 0x3C($v0)
    ctx->pc = 0x61f9e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
    // 0x61f9e8: 0xe4420040  swc1        $f2, 0x40($v0)
    ctx->pc = 0x61f9e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x61f9ec: 0xe4420044  swc1        $f2, 0x44($v0)
    ctx->pc = 0x61f9ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x61f9f0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61f9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f9f4: 0xe440004c  swc1        $f0, 0x4C($v0)
    ctx->pc = 0x61f9f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x61f9f8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61f9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f9fc: 0xe4410050  swc1        $f1, 0x50($v0)
    ctx->pc = 0x61f9fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 80), bits); }
    // 0x61fa00: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x61fa00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fa04: 0xe4400054  swc1        $f0, 0x54($v0)
    ctx->pc = 0x61fa04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
    // 0x61fa08: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x61fa08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fa0c: 0xe4410058  swc1        $f1, 0x58($v0)
    ctx->pc = 0x61fa0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 88), bits); }
label_61fa10:
    // 0x61fa10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61fa10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61fa14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61fa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61fa18: 0x3e00008  jr          $ra
    ctx->pc = 0x61FA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FA18u;
        // 0x61fa1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61FA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61FA20u;
}
