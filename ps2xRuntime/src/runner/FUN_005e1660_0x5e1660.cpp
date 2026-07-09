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

// Function: FUN_005e1660
// Address: 0x5e1660 - 0x5e1718
void FUN_005e1660_0x5e1660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1660_0x5e1660");
#endif

    switch (ctx->pc) {
        case 0x5e170cu: goto label_5e170c;
        default: break;
    }

    ctx->pc = 0x5e1660u;

    // 0x5e1660: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x5e1660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x5e1664: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5e1664u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5e1668: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x5e1668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x5e166c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5e166cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5e1670: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5e1670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5e1674: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x5e1674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x5e1678: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5e1678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e167c: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x5e167cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5e1680: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5e1680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e1684: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x5e1684u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x5e1688: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x5e1688u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x5e168c: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x5e168cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5e1690: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x5e1690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5e1694: 0xafa5004c  sw          $a1, 0x4C($sp)
    ctx->pc = 0x5e1694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
    // 0x5e1698: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x5e1698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x5e169c: 0xa7a9005c  sh          $t1, 0x5C($sp)
    ctx->pc = 0x5e169cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 9));
    // 0x5e16a0: 0xa7aa005e  sh          $t2, 0x5E($sp)
    ctx->pc = 0x5e16a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 10));
    // 0x5e16a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5e16a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5e16a8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5e16a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5e16ac: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x5e16acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5e16b0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x5e16b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x5e16b4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x5e16b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x5e16b8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5e16b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5e16bc: 0xa3a80058  sb          $t0, 0x58($sp)
    ctx->pc = 0x5e16bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 8));
    // 0x5e16c0: 0xa3a800b4  sb          $t0, 0xB4($sp)
    ctx->pc = 0x5e16c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 180), (uint8_t)GPR_U32(ctx, 8));
    // 0x5e16c4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x5e16c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x5e16c8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x5e16c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x5e16cc: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x5e16ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x5e16d0: 0x15000002  bnez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E16D0u;
    {
        const bool branch_taken_0x5e16d0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E16D0u;
        // 0x5e16d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e16d0) {
            ctx->pc = 0x5E16DCu;
            goto label_5e16dc;
        }
    }
    ctx->pc = 0x5E16D8u;
    // 0x5e16d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5e16d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e16dc:
    // 0x5e16dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5e16dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5e16e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E16E0u;
    {
        const bool branch_taken_0x5e16e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E16E0u;
        // 0x5e16e4: 0xa3a30059  sb          $v1, 0x59($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e16e0) {
            ctx->pc = 0x5E16F0u;
            goto label_5e16f0;
        }
    }
    ctx->pc = 0x5E16E8u;
    // 0x5e16e8: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x5e16e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5e16ec: 0xa3a20059  sb          $v0, 0x59($sp)
    ctx->pc = 0x5e16ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 2));
label_5e16f0:
    // 0x5e16f0: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E16F0u;
    {
        const bool branch_taken_0x5e16f0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E16F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E16F0u;
        // 0x5e16f4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e16f0) {
            ctx->pc = 0x5E16FCu;
            goto label_5e16fc;
        }
    }
    ctx->pc = 0x5E16F8u;
    // 0x5e16f8: 0xa3a200ae  sb          $v0, 0xAE($sp)
    ctx->pc = 0x5e16f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 174), (uint8_t)GPR_U32(ctx, 2));
label_5e16fc:
    // 0x5e16fc: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x5e16fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x5e1700: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5e1700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e1704: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5E1704u;
    SET_GPR_U32(ctx, 31, 0x5E170Cu);
    ctx->pc = 0x5E1708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1704u;
    // 0x5e1708: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5E1704u, 0x5E170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E170Cu;
label_5e170c:
    // 0x5e170c: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x5e170cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5e1710: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1710u;
        // 0x5e1714: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1718u;
}
