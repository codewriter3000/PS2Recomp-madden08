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

// Function: sub_00594E28
// Address: 0x594e28 - 0x595048
void sub_00594E28_0x594e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594E28_0x594e28");
#endif

    switch (ctx->pc) {
        case 0x594e64u: goto label_594e64;
        case 0x594ed8u: goto label_594ed8;
        case 0x594eecu: goto label_594eec;
        case 0x594ef4u: goto label_594ef4;
        case 0x594efcu: goto label_594efc;
        case 0x594f10u: goto label_594f10;
        case 0x594f18u: goto label_594f18;
        case 0x594f20u: goto label_594f20;
        case 0x594f30u: goto label_594f30;
        case 0x594f78u: goto label_594f78;
        case 0x59501cu: goto label_59501c;
        case 0x595024u: goto label_595024;
        case 0x59502cu: goto label_59502c;
        case 0x595034u: goto label_595034;
        default: break;
    }

    ctx->pc = 0x594e28u;

    // 0x594e28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x594e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x594e2c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x594e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x594e30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x594e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x594e34: 0x24634c38  addiu       $v1, $v1, 0x4C38
    ctx->pc = 0x594e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19512));
    // 0x594e38: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x594e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x594e3c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x594e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x594e40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x594e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594e44: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x594e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x594e48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x594e48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594e4c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x594e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x594e50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x594e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x594e54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x594e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x594e58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x594e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x594e5c: 0xc1f3d38  jal         func_7CF4E0
    ctx->pc = 0x594E5Cu;
    SET_GPR_U32(ctx, 31, 0x594E64u);
    ctx->pc = 0x594E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594E5Cu;
    // 0x594e60: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF4E0u, 0x594E5Cu, 0x594E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594E64u;
label_594e64:
    // 0x594e64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x594e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594e68: 0x12000060  beqz        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x594E68u;
    {
        const bool branch_taken_0x594e68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x594E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594E68u;
        // 0x594e6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594e68) {
            ctx->pc = 0x594FECu;
            goto label_594fec;
        }
    }
    ctx->pc = 0x594E70u;
    // 0x594e70: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x594e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x594e74: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x594E74u;
    {
        const bool branch_taken_0x594e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x594E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594E74u;
        // 0x594e78: 0xae0303b8  sw          $v1, 0x3B8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 952), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594e74) {
            ctx->pc = 0x594EA0u;
            goto label_594ea0;
        }
    }
    ctx->pc = 0x594E7Cu;
    // 0x594e7c: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x594e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x594e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x594e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594e84: 0xe60103cc  swc1        $f1, 0x3CC($s0)
    ctx->pc = 0x594e84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 972), bits); }
    // 0x594e88: 0xc4600034  lwc1        $f0, 0x34($v1)
    ctx->pc = 0x594e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594e8c: 0xe60003d0  swc1        $f0, 0x3D0($s0)
    ctx->pc = 0x594e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 976), bits); }
    // 0x594e90: 0xc4610038  lwc1        $f1, 0x38($v1)
    ctx->pc = 0x594e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x594e94: 0xa20202b6  sb          $v0, 0x2B6($s0)
    ctx->pc = 0x594e94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 694), (uint8_t)GPR_U32(ctx, 2));
    // 0x594e98: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x594E98u;
    {
        const bool branch_taken_0x594e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x594E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594E98u;
        // 0x594e9c: 0xe60103d4  swc1        $f1, 0x3D4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 980), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x594e98) {
            ctx->pc = 0x594ED0u;
            goto label_594ed0;
        }
    }
    ctx->pc = 0x594EA0u;
label_594ea0:
    // 0x594ea0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x594ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x594ea4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x594EA4u;
    {
        const bool branch_taken_0x594ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x594ea4) {
            ctx->pc = 0x594EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594EA4u;
            // 0x594ea8: 0xa20002b6  sb          $zero, 0x2B6($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 694), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594ED0u;
            goto label_594ed0;
        }
    }
    ctx->pc = 0x594EACu;
    // 0x594eac: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x594eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594eb0: 0xe60003cc  swc1        $f0, 0x3CC($s0)
    ctx->pc = 0x594eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 972), bits); }
    // 0x594eb4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x594eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x594eb8: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x594eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594ebc: 0xe60003d0  swc1        $f0, 0x3D0($s0)
    ctx->pc = 0x594ebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 976), bits); }
    // 0x594ec0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x594ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x594ec4: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x594ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594ec8: 0xe60003d4  swc1        $f0, 0x3D4($s0)
    ctx->pc = 0x594ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 980), bits); }
    // 0x594ecc: 0xa20002b6  sb          $zero, 0x2B6($s0)
    ctx->pc = 0x594eccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 694), (uint8_t)GPR_U32(ctx, 0));
label_594ed0:
    // 0x594ed0: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x594ED0u;
    SET_GPR_U32(ctx, 31, 0x594ED8u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x594ED0u, 0x594ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594ED8u;
label_594ed8:
    // 0x594ed8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x594ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x594edc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x594EDCu;
    {
        const bool branch_taken_0x594edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x594edc) {
            ctx->pc = 0x594EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594EDCu;
            // 0x594ee0: 0x9202003c  lbu         $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594F00u;
            goto label_594f00;
        }
    }
    ctx->pc = 0x594EE4u;
    // 0x594ee4: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x594EE4u;
    SET_GPR_U32(ctx, 31, 0x594EECu);
    ctx->pc = 0x594EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594EE4u;
    // 0x594ee8: 0x3c0400c0  lui         $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x594EE4u, 0x594EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594EECu;
label_594eec:
    // 0x594eec: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x594EECu;
    SET_GPR_U32(ctx, 31, 0x594EF4u);
    ctx->pc = 0x594EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594EECu;
    // 0x594ef0: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x594EECu, 0x594EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594EF4u;
label_594ef4:
    // 0x594ef4: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x594EF4u;
    SET_GPR_U32(ctx, 31, 0x594EFCu);
    ctx->pc = 0x594EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594EF4u;
    // 0x594ef8: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x594EF4u, 0x594EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594EFCu;
label_594efc:
    // 0x594efc: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x594efcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
label_594f00:
    // 0x594f00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x594F00u;
    {
        const bool branch_taken_0x594f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594F00u;
        // 0x594f04: 0x26110360  addiu       $s1, $s0, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594f00) {
            ctx->pc = 0x594F10u;
            goto label_594f10;
        }
    }
    ctx->pc = 0x594F08u;
    // 0x594f08: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x594F08u;
    SET_GPR_U32(ctx, 31, 0x594F10u);
    ctx->pc = 0x594F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594F08u;
    // 0x594f0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x594F08u, 0x594F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594F10u;
label_594f10:
    // 0x594f10: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x594F10u;
    SET_GPR_U32(ctx, 31, 0x594F18u);
    ctx->pc = 0x594F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594F10u;
    // 0x594f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x594F10u, 0x594F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594F18u;
label_594f18:
    // 0x594f18: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x594F18u;
    SET_GPR_U32(ctx, 31, 0x594F20u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x594F18u, 0x594F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594F20u;
label_594f20:
    // 0x594f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x594f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x594f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594f28: 0xc1f437a  jal         func_7D0DE8
    ctx->pc = 0x594F28u;
    SET_GPR_U32(ctx, 31, 0x594F30u);
    ctx->pc = 0x594F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594F28u;
    // 0x594f2c: 0xa202003c  sb          $v0, 0x3C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0DE8u, 0x594F28u, 0x594F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594F30u;
label_594f30:
    // 0x594f30: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x594f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x594f34: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x594f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x594f38: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x594F38u;
    {
        const bool branch_taken_0x594f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x594F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594F38u;
        // 0x594f3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594f38) {
            ctx->pc = 0x594F80u;
            goto label_594f80;
        }
    }
    ctx->pc = 0x594F40u;
    // 0x594f40: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x594f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x594f44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x594f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x594f48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x594f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x594f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x594f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594f50: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x594f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x594f54: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x594f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x594f58: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x594f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x594f5c: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x594f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x594f60: 0xb3a2000b  sdl         $v0, 0xB($sp)
    ctx->pc = 0x594f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x594f64: 0xb7a20004  sdr         $v0, 0x4($sp)
    ctx->pc = 0x594f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x594f68: 0xb3a60013  sdl         $a2, 0x13($sp)
    ctx->pc = 0x594f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x594f6c: 0xb7a6000c  sdr         $a2, 0xC($sp)
    ctx->pc = 0x594f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x594f70: 0xc1f4350  jal         func_7D0D40
    ctx->pc = 0x594F70u;
    SET_GPR_U32(ctx, 31, 0x594F78u);
    ctx->pc = 0x594F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594F70u;
    // 0x594f74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0D40u, 0x594F70u, 0x594F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594F78u;
label_594f78:
    // 0x594f78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x594F78u;
    {
        const bool branch_taken_0x594f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x594F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594F78u;
        // 0x594f7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594f78) {
            ctx->pc = 0x594FECu;
            goto label_594fec;
        }
    }
    ctx->pc = 0x594F80u;
label_594f80:
    // 0x594f80: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x594F80u;
    {
        const bool branch_taken_0x594f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x594F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594F80u;
        // 0x594f84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594f80) {
            ctx->pc = 0x594FECu;
            goto label_594fec;
        }
    }
    ctx->pc = 0x594F88u;
    // 0x594f88: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x594F88u;
    {
        const bool branch_taken_0x594f88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x594F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594F88u;
        // 0x594f8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594f88) {
            ctx->pc = 0x594FE8u;
            goto label_594fe8;
        }
    }
    ctx->pc = 0x594F90u;
    // 0x594f90: 0xae020204  sw          $v0, 0x204($s0)
    ctx->pc = 0x594f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 516), GPR_U32(ctx, 2));
    // 0x594f94: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x594f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x594f98: 0xc6640008  lwc1        $f4, 0x8($s3)
    ctx->pc = 0x594f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x594f9c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x594f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594fa0: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x594fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x594fa4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x594fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x594fa8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x594fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594fac: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x594facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x594fb0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x594fb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x594fb4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x594fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x594fb8: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x594fb8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x594fbc: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x594fbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x594fc0: 0xe7a3002c  swc1        $f3, 0x2C($sp)
    ctx->pc = 0x594fc0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x594fc4: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x594fc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x594fc8: 0xe7a40034  swc1        $f4, 0x34($sp)
    ctx->pc = 0x594fc8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x594fcc: 0xfe040208  sd          $a0, 0x208($s0)
    ctx->pc = 0x594fccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 520), GPR_U64(ctx, 4));
    // 0x594fd0: 0xdfa20028  ld          $v0, 0x28($sp)
    ctx->pc = 0x594fd0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x594fd4: 0xfe020210  sd          $v0, 0x210($s0)
    ctx->pc = 0x594fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 528), GPR_U64(ctx, 2));
    // 0x594fd8: 0xdfa30030  ld          $v1, 0x30($sp)
    ctx->pc = 0x594fd8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x594fdc: 0xfe030218  sd          $v1, 0x218($s0)
    ctx->pc = 0x594fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 536), GPR_U64(ctx, 3));
    // 0x594fe0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x594fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x594fe4: 0xae020220  sw          $v0, 0x220($s0)
    ctx->pc = 0x594fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
label_594fe8:
    // 0x594fe8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x594fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_594fec:
    // 0x594fec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x594fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x594ff0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x594ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x594ff4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x594ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x594ff8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x594ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x594ffc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x594ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x595000: 0x3e00008  jr          $ra
    ctx->pc = 0x595000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595000u;
        // 0x595004: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595008u;
    // 0x595008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x595008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59500c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59500cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x595010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595014: 0xc1de154  jal         func_778550
    ctx->pc = 0x595014u;
    SET_GPR_U32(ctx, 31, 0x59501Cu);
    ctx->pc = 0x595018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595014u;
    // 0x595018: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x778550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778550u, 0x595014u, 0x59501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59501Cu;
label_59501c:
    // 0x59501c: 0xc1f3c86  jal         func_7CF218
    ctx->pc = 0x59501Cu;
    SET_GPR_U32(ctx, 31, 0x595024u);
    ctx->pc = 0x595020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59501Cu;
    // 0x595020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF218u, 0x59501Cu, 0x595024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595024u;
label_595024:
    // 0x595024: 0xc1de1b0  jal         func_7786C0
    ctx->pc = 0x595024u;
    SET_GPR_U32(ctx, 31, 0x59502Cu);
    ctx->pc = 0x7786C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7786C0u, 0x595024u, 0x59502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59502Cu;
label_59502c:
    // 0x59502c: 0xc1d87e4  jal         func_761F90
    ctx->pc = 0x59502Cu;
    SET_GPR_U32(ctx, 31, 0x595034u);
    ctx->pc = 0x595030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59502Cu;
    // 0x595030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761F90u, 0x59502Cu, 0x595034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595034u;
label_595034:
    // 0x595034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x595034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x595038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59503c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59503cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595040: 0x3e00008  jr          $ra
    ctx->pc = 0x595040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595040u;
        // 0x595044: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595048u;
}
