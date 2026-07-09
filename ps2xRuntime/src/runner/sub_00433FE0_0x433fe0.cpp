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

// Function: sub_00433FE0
// Address: 0x433fe0 - 0x434870
void sub_00433FE0_0x433fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00433FE0_0x433fe0");
#endif

    switch (ctx->pc) {
        case 0x43403cu: goto label_43403c;
        case 0x434070u: goto label_434070;
        case 0x434084u: goto label_434084;
        case 0x434094u: goto label_434094;
        case 0x43409cu: goto label_43409c;
        case 0x4340a4u: goto label_4340a4;
        case 0x4340acu: goto label_4340ac;
        case 0x4340c4u: goto label_4340c4;
        case 0x4340ccu: goto label_4340cc;
        case 0x4340dcu: goto label_4340dc;
        case 0x4340e4u: goto label_4340e4;
        case 0x4340f4u: goto label_4340f4;
        case 0x434100u: goto label_434100;
        case 0x434120u: goto label_434120;
        case 0x434128u: goto label_434128;
        case 0x434130u: goto label_434130;
        case 0x434150u: goto label_434150;
        case 0x4341a0u: goto label_4341a0;
        case 0x4341b4u: goto label_4341b4;
        case 0x4341ecu: goto label_4341ec;
        case 0x4341f4u: goto label_4341f4;
        case 0x434204u: goto label_434204;
        case 0x434210u: goto label_434210;
        case 0x434218u: goto label_434218;
        case 0x434290u: goto label_434290;
        case 0x434298u: goto label_434298;
        case 0x4342a4u: goto label_4342a4;
        case 0x4342acu: goto label_4342ac;
        case 0x4342b8u: goto label_4342b8;
        case 0x4342c0u: goto label_4342c0;
        case 0x4342d0u: goto label_4342d0;
        case 0x4342d8u: goto label_4342d8;
        case 0x4342e0u: goto label_4342e0;
        case 0x4342f8u: goto label_4342f8;
        case 0x434304u: goto label_434304;
        case 0x43431cu: goto label_43431c;
        case 0x434330u: goto label_434330;
        case 0x434338u: goto label_434338;
        case 0x434344u: goto label_434344;
        case 0x434354u: goto label_434354;
        case 0x43435cu: goto label_43435c;
        case 0x43438cu: goto label_43438c;
        case 0x4343ccu: goto label_4343cc;
        case 0x4343d8u: goto label_4343d8;
        case 0x4343e0u: goto label_4343e0;
        case 0x434430u: goto label_434430;
        case 0x434450u: goto label_434450;
        case 0x43445cu: goto label_43445c;
        case 0x434494u: goto label_434494;
        case 0x4344bcu: goto label_4344bc;
        case 0x4344c4u: goto label_4344c4;
        case 0x4344dcu: goto label_4344dc;
        case 0x4344ecu: goto label_4344ec;
        case 0x434504u: goto label_434504;
        case 0x434514u: goto label_434514;
        case 0x434540u: goto label_434540;
        case 0x434548u: goto label_434548;
        case 0x434560u: goto label_434560;
        case 0x434570u: goto label_434570;
        case 0x434580u: goto label_434580;
        case 0x434588u: goto label_434588;
        case 0x434598u: goto label_434598;
        case 0x4345d0u: goto label_4345d0;
        case 0x4345e4u: goto label_4345e4;
        case 0x4345f0u: goto label_4345f0;
        case 0x434600u: goto label_434600;
        case 0x434608u: goto label_434608;
        case 0x434610u: goto label_434610;
        case 0x434618u: goto label_434618;
        case 0x434648u: goto label_434648;
        case 0x434650u: goto label_434650;
        case 0x434658u: goto label_434658;
        case 0x434668u: goto label_434668;
        case 0x434670u: goto label_434670;
        case 0x434678u: goto label_434678;
        case 0x434694u: goto label_434694;
        case 0x4346a0u: goto label_4346a0;
        case 0x4346a8u: goto label_4346a8;
        case 0x4346b8u: goto label_4346b8;
        case 0x4346c8u: goto label_4346c8;
        case 0x4346f0u: goto label_4346f0;
        case 0x434700u: goto label_434700;
        case 0x434708u: goto label_434708;
        case 0x434710u: goto label_434710;
        case 0x434758u: goto label_434758;
        case 0x434774u: goto label_434774;
        case 0x434790u: goto label_434790;
        case 0x4347acu: goto label_4347ac;
        case 0x4347c0u: goto label_4347c0;
        case 0x4347c8u: goto label_4347c8;
        case 0x4347d8u: goto label_4347d8;
        case 0x4347e0u: goto label_4347e0;
        case 0x4347e8u: goto label_4347e8;
        case 0x4347f0u: goto label_4347f0;
        case 0x434818u: goto label_434818;
        case 0x434860u: goto label_434860;
        default: break;
    }

    ctx->pc = 0x433fe0u;

label_433fe0:
    // 0x433fe0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x433fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x433fe4: 0x24448020  addiu       $a0, $v0, -0x7FE0
    ctx->pc = 0x433fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x433fe8: 0x90438020  lbu         $v1, -0x7FE0($v0)
    ctx->pc = 0x433fe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x888020u));
    // 0x433fec: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x433FECu;
    {
        const bool branch_taken_0x433fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x433FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433FECu;
        // 0x433ff0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433fec) {
            ctx->pc = 0x434018u;
            goto label_434018;
        }
    }
    ctx->pc = 0x433FF4u;
    // 0x433ff4: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x433ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433ff8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x433ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x433ffc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x433ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x434000: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x434000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x434004: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x434004u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434008: 0x0  nop
    ctx->pc = 0x434008u;
    // NOP
    // 0x43400c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x43400Cu;
    {
        const bool branch_taken_0x43400c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x434010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43400Cu;
        // 0x434010: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43400c) {
            ctx->pc = 0x434018u;
            goto label_434018;
        }
    }
    ctx->pc = 0x434014u;
    // 0x434014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x434014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_434018:
    // 0x434018: 0x3e00008  jr          $ra
    ctx->pc = 0x434018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434020u;
    // 0x434020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x434020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x434024: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x434024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x434028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x434028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43402c: 0x24848020  addiu       $a0, $a0, -0x7FE0
    ctx->pc = 0x43402cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934560));
    // 0x434030: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x434030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x434034: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x434034u;
    SET_GPR_U32(ctx, 31, 0x43403Cu);
    ctx->pc = 0x434038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434034u;
    // 0x434038: 0x240600e0  addiu       $a2, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x434034u, 0x43403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43403Cu;
label_43403c:
    // 0x43403c: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x43403cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x434040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x434040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x434044: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x434044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x434048: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x434048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x43404c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x43404cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x434050: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x434050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x434054: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x434054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x434058: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x434058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43405c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x43405cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x434060: 0xa0202fdc  sb          $zero, 0x2FDC($at)
    ctx->pc = 0x434060u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912FDCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912FDCu, _value); } while (0);
    // 0x434064: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x434064u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434068: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x434068u;
    SET_GPR_U32(ctx, 31, 0x434070u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x434068u, 0x434070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434070u;
label_434070:
    // 0x434070: 0x8f840bd0  lw          $a0, 0xBD0($gp)
    ctx->pc = 0x434070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
    // 0x434074: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x434074u;
    {
        const bool branch_taken_0x434074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x434074) {
            ctx->pc = 0x434078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434074u;
            // 0x434078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43408Cu;
            goto label_43408c;
        }
    }
    ctx->pc = 0x43407Cu;
    // 0x43407c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x43407Cu;
    SET_GPR_U32(ctx, 31, 0x434084u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x43407Cu, 0x434084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434084u;
label_434084:
    // 0x434084: 0xaf800bd0  sw          $zero, 0xBD0($gp)
    ctx->pc = 0x434084u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3024), GPR_U32(ctx, 0));
    // 0x434088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x434088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_43408c:
    // 0x43408c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x43408Cu;
    SET_GPR_U32(ctx, 31, 0x434094u);
    ctx->pc = 0x434090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43408Cu;
    // 0x434090: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x43408Cu, 0x434094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434094u;
label_434094:
    // 0x434094: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x434094u;
    SET_GPR_U32(ctx, 31, 0x43409Cu);
    ctx->pc = 0x434098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434094u;
    // 0x434098: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x434094u, 0x43409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43409Cu;
label_43409c:
    // 0x43409c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x43409Cu;
    SET_GPR_U32(ctx, 31, 0x4340A4u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x43409Cu, 0x4340A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340A4u;
label_4340a4:
    // 0x4340a4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4340A4u;
    SET_GPR_U32(ctx, 31, 0x4340ACu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4340A4u, 0x4340ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340ACu;
label_4340ac:
    // 0x4340ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4340acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4340b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4340b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4340b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4340b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4340b8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4340b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4340bc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4340BCu;
    SET_GPR_U32(ctx, 31, 0x4340C4u);
    ctx->pc = 0x4340C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4340BCu;
    // 0x4340c0: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4340BCu, 0x4340C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340C4u;
label_4340c4:
    // 0x4340c4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4340C4u;
    SET_GPR_U32(ctx, 31, 0x4340CCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4340C4u, 0x4340CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340CCu;
label_4340cc:
    // 0x4340cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4340ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4340d0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4340d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4340d4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x4340D4u;
    SET_GPR_U32(ctx, 31, 0x4340DCu);
    ctx->pc = 0x4340D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4340D4u;
    // 0x4340d8: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4340D4u, 0x4340DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340DCu;
label_4340dc:
    // 0x4340dc: 0xc10f5b0  jal         func_43D6C0
    ctx->pc = 0x4340DCu;
    SET_GPR_U32(ctx, 31, 0x4340E4u);
    ctx->pc = 0x43D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6C0u, 0x4340DCu, 0x4340E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340E4u;
label_4340e4:
    // 0x4340e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4340e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4340e8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4340e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4340ec: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x4340ECu;
    SET_GPR_U32(ctx, 31, 0x4340F4u);
    ctx->pc = 0x4340F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4340ECu;
    // 0x4340f0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x4340ECu, 0x4340F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4340F4u;
label_4340f4:
    // 0x4340f4: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4340f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x4340f8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x4340F8u;
    SET_GPR_U32(ctx, 31, 0x434100u);
    ctx->pc = 0x4340FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4340F8u;
    // 0x4340fc: 0x24848670  addiu       $a0, $a0, -0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x4340F8u, 0x434100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434100u;
label_434100:
    // 0x434100: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x434100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434104: 0x3e00008  jr          $ra
    ctx->pc = 0x434104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434104u;
        // 0x434108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43410Cu;
    // 0x43410c: 0x0  nop
    ctx->pc = 0x43410cu;
    // NOP
    // 0x434110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434118: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x434118u;
    SET_GPR_U32(ctx, 31, 0x434120u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x434118u, 0x434120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434120u;
label_434120:
    // 0x434120: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x434120u;
    SET_GPR_U32(ctx, 31, 0x434128u);
    ctx->pc = 0x434124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434120u;
    // 0x434124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x434120u, 0x434128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434128u;
label_434128:
    // 0x434128: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x434128u;
    SET_GPR_U32(ctx, 31, 0x434130u);
    ctx->pc = 0x43412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434128u;
    // 0x43412c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x434128u, 0x434130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434130u;
label_434130:
    // 0x434130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434134: 0x3e00008  jr          $ra
    ctx->pc = 0x434134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434134u;
        // 0x434138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43413Cu;
    // 0x43413c: 0x0  nop
    ctx->pc = 0x43413cu;
    // NOP
    // 0x434140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434148: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x434148u;
    SET_GPR_U32(ctx, 31, 0x434150u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x434148u, 0x434150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434150u;
label_434150:
    // 0x434150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434154: 0x3e00008  jr          $ra
    ctx->pc = 0x434154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434154u;
        // 0x434158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43415Cu;
    // 0x43415c: 0x0  nop
    ctx->pc = 0x43415cu;
    // NOP
    // 0x434160: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x434160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x434164: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x434164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434168: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x434168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x43416c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43416cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434170: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x434170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x434174: 0x24518020  addiu       $s1, $v0, -0x7FE0
    ctx->pc = 0x434174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x434178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x434178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43417c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x43417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x434180: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x434180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x434184: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x434184u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434188: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x434188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x43418c: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x43418cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x434190: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x434190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x434194: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x434194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x434198: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x434198u;
    SET_GPR_U32(ctx, 31, 0x4341A0u);
    ctx->pc = 0x43419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434198u;
    // 0x43419c: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x434198u, 0x4341A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341A0u;
label_4341a0:
    // 0x4341a0: 0x8f840bd0  lw          $a0, 0xBD0($gp)
    ctx->pc = 0x4341a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
    // 0x4341a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4341A4u;
    {
        const bool branch_taken_0x4341a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4341a4) {
            ctx->pc = 0x4341B8u;
            goto label_4341b8;
        }
    }
    ctx->pc = 0x4341ACu;
    // 0x4341ac: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4341ACu;
    SET_GPR_U32(ctx, 31, 0x4341B4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4341ACu, 0x4341B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341B4u;
label_4341b4:
    // 0x4341b4: 0xaf800bd0  sw          $zero, 0xBD0($gp)
    ctx->pc = 0x4341b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3024), GPR_U32(ctx, 0));
label_4341b8:
    // 0x4341b8: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4341b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4341bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4341bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4341c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4341c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4341c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4341c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4341c8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x4341c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4341cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4341ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4341d0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4341d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4341d4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4341d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4341d8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4341d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4341dc: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4341dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4341e0: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4341e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4341e4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4341E4u;
    SET_GPR_U32(ctx, 31, 0x4341ECu);
    ctx->pc = 0x4341E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4341E4u;
    // 0x4341e8: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4341E4u, 0x4341ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341ECu;
label_4341ec:
    // 0x4341ec: 0xc10cf3a  jal         func_433CE8
    ctx->pc = 0x4341ECu;
    SET_GPR_U32(ctx, 31, 0x4341F4u);
    ctx->pc = 0x433CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433CE8u, 0x4341ECu, 0x4341F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341F4u;
label_4341f4:
    // 0x4341f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4341f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4341f8: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x4341f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4341fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4341FCu;
    SET_GPR_U32(ctx, 31, 0x434204u);
    ctx->pc = 0x434200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4341FCu;
    // 0x434200: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4341FCu, 0x434204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434204u;
label_434204:
    // 0x434204: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x434204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434208: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x434208u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x43420c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x43420cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_434210:
    // 0x434210: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x434210u;
    SET_GPR_U32(ctx, 31, 0x434218u);
    ctx->pc = 0x434214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434210u;
    // 0x434214: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x434210u, 0x434218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434218u;
label_434218:
    // 0x434218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x434218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43421c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x43421cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x434220: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x434220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x434224: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x434224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x434228: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x434228u;
    {
        const bool branch_taken_0x434228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434228u;
        // 0x43422c: 0x26838020  addiu       $v1, $s4, -0x7FE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434228) {
            ctx->pc = 0x434264u;
            goto label_434264;
        }
    }
    ctx->pc = 0x434230u;
    // 0x434230: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x434230u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x434234: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x434234u;
    {
        const bool branch_taken_0x434234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x434234) {
            ctx->pc = 0x434238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434234u;
            // 0x434238: 0x80620001  lb          $v0, 0x1($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434250u;
            goto label_434250;
        }
    }
    ctx->pc = 0x43423Cu;
    // 0x43423c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x43423cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x434240: 0x54550003  bnel        $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x434240u;
    {
        const bool branch_taken_0x434240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x434240) {
            ctx->pc = 0x434244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434240u;
            // 0x434244: 0x80620001  lb          $v0, 0x1($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434250u;
            goto label_434250;
        }
    }
    ctx->pc = 0x434248u;
    // 0x434248: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x434248u;
    {
        const bool branch_taken_0x434248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434248u;
        // 0x43424c: 0xa0700002  sb          $s0, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434248) {
            ctx->pc = 0x434264u;
            goto label_434264;
        }
    }
    ctx->pc = 0x434250u;
label_434250:
    // 0x434250: 0x54530005  bnel        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x434250u;
    {
        const bool branch_taken_0x434250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x434250) {
            ctx->pc = 0x434254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434250u;
            // 0x434254: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434268u;
            goto label_434268;
        }
    }
    ctx->pc = 0x434258u;
    // 0x434258: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x434258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x43425c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43425Cu;
    {
        const bool branch_taken_0x43425c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43425c) {
            ctx->pc = 0x434260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43425Cu;
            // 0x434260: 0xa0700001  sb          $s0, 0x1($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434264u;
            goto label_434264;
        }
    }
    ctx->pc = 0x434264u;
label_434264:
    // 0x434264: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x434264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_434268:
    // 0x434268: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x434268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x43426c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x43426Cu;
    {
        const bool branch_taken_0x43426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43426c) {
            ctx->pc = 0x434270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43426Cu;
            // 0x434270: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x434210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_434210;
        }
    }
    ctx->pc = 0x434274u;
    // 0x434274: 0x26918020  addiu       $s1, $s4, -0x7FE0
    ctx->pc = 0x434274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934560));
    // 0x434278: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x434278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43427c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x43427cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x434280: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x434280u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x434284: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x434284u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x434288: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x434288u;
    SET_GPR_U32(ctx, 31, 0x434290u);
    ctx->pc = 0x43428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434288u;
    // 0x43428c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x434288u, 0x434290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434290u;
label_434290:
    // 0x434290: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x434290u;
    SET_GPR_U32(ctx, 31, 0x434298u);
    ctx->pc = 0x434294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434290u;
    // 0x434294: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x434290u, 0x434298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434298u;
label_434298:
    // 0x434298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x434298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43429c: 0xc151418  jal         func_545060
    ctx->pc = 0x43429Cu;
    SET_GPR_U32(ctx, 31, 0x4342A4u);
    ctx->pc = 0x4342A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43429Cu;
    // 0x4342a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x43429Cu, 0x4342A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342A4u;
label_4342a4:
    // 0x4342a4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4342A4u;
    SET_GPR_U32(ctx, 31, 0x4342ACu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4342A4u, 0x4342ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342ACu;
label_4342ac:
    // 0x4342ac: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x4342acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4342b0: 0xc1514a4  jal         func_545290
    ctx->pc = 0x4342B0u;
    SET_GPR_U32(ctx, 31, 0x4342B8u);
    ctx->pc = 0x4342B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342B0u;
    // 0x4342b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x4342B0u, 0x4342B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342B8u;
label_4342b8:
    // 0x4342b8: 0xc14b026  jal         func_52C098
    ctx->pc = 0x4342B8u;
    SET_GPR_U32(ctx, 31, 0x4342C0u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x4342B8u, 0x4342C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342C0u;
label_4342c0:
    // 0x4342c0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4342c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4342c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4342c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4342c8: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x4342C8u;
    SET_GPR_U32(ctx, 31, 0x4342D0u);
    ctx->pc = 0x4342CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342C8u;
    // 0x4342cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x4342C8u, 0x4342D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342D0u;
label_4342d0:
    // 0x4342d0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4342D0u;
    SET_GPR_U32(ctx, 31, 0x4342D8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4342D0u, 0x4342D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342D8u;
label_4342d8:
    // 0x4342d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4342D8u;
    SET_GPR_U32(ctx, 31, 0x4342E0u);
    ctx->pc = 0x4342DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342D8u;
    // 0x4342dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4342D8u, 0x4342E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342E0u;
label_4342e0:
    // 0x4342e0: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4342e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4342e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4342e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4342e8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4342e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4342ec: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4342ecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4342f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4342F0u;
    SET_GPR_U32(ctx, 31, 0x4342F8u);
    ctx->pc = 0x4342F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342F0u;
    // 0x4342f4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4342F0u, 0x4342F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342F8u;
label_4342f8:
    // 0x4342f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4342f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4342fc: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x4342FCu;
    SET_GPR_U32(ctx, 31, 0x434304u);
    ctx->pc = 0x434300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342FCu;
    // 0x434300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x4342FCu, 0x434304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434304u;
label_434304:
    // 0x434304: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x434304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x434308: 0x90422fdc  lbu         $v0, 0x2FDC($v0)
    ctx->pc = 0x434308u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912FDCu));
    // 0x43430c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43430Cu;
    {
        const bool branch_taken_0x43430c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43430c) {
            ctx->pc = 0x43431Cu;
            goto label_43431c;
        }
    }
    ctx->pc = 0x434314u;
    // 0x434314: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x434314u;
    SET_GPR_U32(ctx, 31, 0x43431Cu);
    ctx->pc = 0x434318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434314u;
    // 0x434318: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x434314u, 0x43431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43431Cu;
label_43431c:
    // 0x43431c: 0x3c0142c7  lui         $at, 0x42C7
    ctx->pc = 0x43431cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17095 << 16));
    // 0x434320: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x434320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x434324: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x434324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x434328: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x434328u;
    SET_GPR_U32(ctx, 31, 0x434330u);
    ctx->pc = 0x43432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434328u;
    // 0x43432c: 0x26240048  addiu       $a0, $s1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x434328u, 0x434330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434330u;
label_434330:
    // 0x434330: 0xc15c660  jal         func_571980
    ctx->pc = 0x434330u;
    SET_GPR_U32(ctx, 31, 0x434338u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x434330u, 0x434338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434338u;
label_434338:
    // 0x434338: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x434338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43433c: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x43433Cu;
    SET_GPR_U32(ctx, 31, 0x434344u);
    ctx->pc = 0x434340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43433Cu;
    // 0x434340: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x43433Cu, 0x434344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434344u;
label_434344:
    // 0x434344: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x434344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x434348: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x434348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43434c: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x43434Cu;
    SET_GPR_U32(ctx, 31, 0x434354u);
    ctx->pc = 0x434350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43434Cu;
    // 0x434350: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x43434Cu, 0x434354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434354u;
label_434354:
    // 0x434354: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x434354u;
    SET_GPR_U32(ctx, 31, 0x43435Cu);
    ctx->pc = 0x434358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434354u;
    // 0x434358: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x434354u, 0x43435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43435Cu;
label_43435c:
    // 0x43435c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x43435cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x434360: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x434360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x434364: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x434364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x434368: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x434368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x43436c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x43436cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x434370: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x434370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x434374: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x434374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x434378: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x434378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x43437c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x43437cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x434380: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x434380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x434384: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x434384u;
    SET_GPR_U32(ctx, 31, 0x43438Cu);
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x434384u, 0x43438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43438Cu;
label_43438c:
    // 0x43438c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x43438cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x434390: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x434390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x434394: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x434394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x434398: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x434398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43439c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x43439cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4343a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4343a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4343a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4343a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4343a8: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4343a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4343ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4343ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4343B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4343ACu;
        // 0x4343b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4343ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4343B4u;
    // 0x4343b4: 0x0  nop
    ctx->pc = 0x4343b4u;
    // NOP
    // 0x4343b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4343b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4343bc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x4343bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x4343c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4343c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4343c4: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x4343C4u;
    SET_GPR_U32(ctx, 31, 0x4343CCu);
    ctx->pc = 0x4343C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4343C4u;
    // 0x4343c8: 0x24848068  addiu       $a0, $a0, -0x7F98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x4343C4u, 0x4343CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4343CCu;
label_4343cc:
    // 0x4343cc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4343ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4343d0: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x4343D0u;
    SET_GPR_U32(ctx, 31, 0x4343D8u);
    ctx->pc = 0x4343D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4343D0u;
    // 0x4343d4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x4343D0u, 0x4343D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4343D8u;
label_4343d8:
    // 0x4343d8: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x4343D8u;
    SET_GPR_U32(ctx, 31, 0x4343E0u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x4343D8u, 0x4343E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4343E0u;
label_4343e0:
    // 0x4343e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4343e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4343e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4343E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4343E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4343E4u;
        // 0x4343e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4343E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4343ECu;
    // 0x4343ec: 0x0  nop
    ctx->pc = 0x4343ecu;
    // NOP
    // 0x4343f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4343f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4343f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4343f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4343f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4343f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4343fc: 0x24428020  addiu       $v0, $v0, -0x7FE0
    ctx->pc = 0x4343fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x434400: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x434400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x434404: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x434404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x434408: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x434408u;
    { uint32_t bits = FAST_READ32(0x888030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43440c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x43440cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434410: 0x0  nop
    ctx->pc = 0x434410u;
    // NOP
    // 0x434414: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x434414u;
    {
        const bool branch_taken_0x434414 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x434414) {
            ctx->pc = 0x434428u;
            goto label_434428;
        }
    }
    ctx->pc = 0x43441Cu;
    // 0x43441c: 0x460c0800  add.s       $f0, $f1, $f12
    ctx->pc = 0x43441cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x434420: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x434420u;
    {
        const bool branch_taken_0x434420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x434424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434420u;
        // 0x434424: 0xe4400010  swc1        $f0, 0x10($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x434420) {
            ctx->pc = 0x434430u;
            goto label_434430;
        }
    }
    ctx->pc = 0x434428u;
label_434428:
    // 0x434428: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x434428u;
    SET_GPR_U32(ctx, 31, 0x434430u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x434428u, 0x434430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434430u;
label_434430:
    // 0x434430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434434: 0x3e00008  jr          $ra
    ctx->pc = 0x434434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434434u;
        // 0x434438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43443Cu;
    // 0x43443c: 0x0  nop
    ctx->pc = 0x43443cu;
    // NOP
    // 0x434440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434448: 0xc10ced6  jal         func_433B58
    ctx->pc = 0x434448u;
    SET_GPR_U32(ctx, 31, 0x434450u);
    ctx->pc = 0x433B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433B58u, 0x434448u, 0x434450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434450u;
label_434450:
    // 0x434450: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x434450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x434454: 0xc10cbda  jal         func_432F68
    ctx->pc = 0x434454u;
    SET_GPR_U32(ctx, 31, 0x43445Cu);
    ctx->pc = 0x434458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434454u;
    // 0x434458: 0x24848020  addiu       $a0, $a0, -0x7FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432F68u, 0x434454u, 0x43445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43445Cu;
label_43445c:
    // 0x43445c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434460: 0x3e00008  jr          $ra
    ctx->pc = 0x434460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434460u;
        // 0x434464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434468u;
    // 0x434468: 0x3e00008  jr          $ra
    ctx->pc = 0x434468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434470u;
    // 0x434470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x434470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x434474: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x434474u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x434478: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x434478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43447c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43447cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x434480: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x434480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x434484: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x434484u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x434488: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x434488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43448c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x43448Cu;
    SET_GPR_U32(ctx, 31, 0x434494u);
    ctx->pc = 0x434490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43448Cu;
    // 0x434490: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x43448Cu, 0x434494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434494u;
label_434494:
    // 0x434494: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x434494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x434498: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x434498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x43449c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43449cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4344a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4344a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4344a4: 0x24728020  addiu       $s2, $v1, -0x7FE0
    ctx->pc = 0x4344a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934560));
    // 0x4344a8: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x4344a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x888021u));
    // 0x4344ac: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4344acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4344b0: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4344b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4344b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4344B4u;
    SET_GPR_U32(ctx, 31, 0x4344BCu);
    ctx->pc = 0x4344B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344B4u;
    // 0x4344b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4344B4u, 0x4344BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344BCu;
label_4344bc:
    // 0x4344bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4344BCu;
    SET_GPR_U32(ctx, 31, 0x4344C4u);
    ctx->pc = 0x4344C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344BCu;
    // 0x4344c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4344BCu, 0x4344C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344C4u;
label_4344c4:
    // 0x4344c4: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4344c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4344c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4344c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4344cc: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4344ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4344d0: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4344d0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4344d4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4344D4u;
    SET_GPR_U32(ctx, 31, 0x4344DCu);
    ctx->pc = 0x4344D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344D4u;
    // 0x4344d8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4344D4u, 0x4344DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344DCu;
label_4344dc:
    // 0x4344dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4344dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4344e0: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4344e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4344e4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4344E4u;
    SET_GPR_U32(ctx, 31, 0x4344ECu);
    ctx->pc = 0x4344E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344E4u;
    // 0x4344e8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4344E4u, 0x4344ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344ECu;
label_4344ec:
    // 0x4344ec: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4344ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4344f0: 0x0  nop
    ctx->pc = 0x4344f0u;
    // NOP
    // 0x4344f4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4344F4u;
    {
        const bool branch_taken_0x4344f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4344F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4344F4u;
        // 0x4344f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4344f4) {
            ctx->pc = 0x434534u;
            goto label_434534;
        }
    }
    ctx->pc = 0x4344FCu;
    // 0x4344fc: 0xc14e186  jal         func_538618
    ctx->pc = 0x4344FCu;
    SET_GPR_U32(ctx, 31, 0x434504u);
    ctx->pc = 0x434500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344FCu;
    // 0x434500: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4344FCu, 0x434504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434504u;
label_434504:
    // 0x434504: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x434504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434508: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x434508u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x43450c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x43450Cu;
    SET_GPR_U32(ctx, 31, 0x434514u);
    ctx->pc = 0x434510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43450Cu;
    // 0x434510: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x43450Cu, 0x434514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434514u;
label_434514:
    // 0x434514: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x434514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434518: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x434518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43451c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x43451cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x434520: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x434520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x434524: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x434524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434528: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x434528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43452c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x43452cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x434530: 0xe60101b4  swc1        $f1, 0x1B4($s0)
    ctx->pc = 0x434530u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_434534:
    // 0x434534: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x434534u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x434538: 0xc10ccb0  jal         func_4332C0
    ctx->pc = 0x434538u;
    SET_GPR_U32(ctx, 31, 0x434540u);
    ctx->pc = 0x43453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434538u;
    // 0x43453c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4332C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4332C0u, 0x434538u, 0x434540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434540u;
label_434540:
    // 0x434540: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x434540u;
    SET_GPR_U32(ctx, 31, 0x434548u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x434540u, 0x434548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434548u;
label_434548:
    // 0x434548: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x434548u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x43454c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43454cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434550: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x434550u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x434554: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x434554u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x434558: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x434558u;
    SET_GPR_U32(ctx, 31, 0x434560u);
    ctx->pc = 0x43455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434558u;
    // 0x43455c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x434558u, 0x434560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434560u;
label_434560:
    // 0x434560: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x434560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x434564: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x434564u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x434568: 0xc10cf48  jal         func_433D20
    ctx->pc = 0x434568u;
    SET_GPR_U32(ctx, 31, 0x434570u);
    ctx->pc = 0x43456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434568u;
    // 0x43456c: 0xa0430215  sb          $v1, 0x215($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 533), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x433D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433D20u, 0x434568u, 0x434570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434570u;
label_434570:
    // 0x434570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x434570u;
    {
        const bool branch_taken_0x434570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x434570) {
            ctx->pc = 0x434580u;
            goto label_434580;
        }
    }
    ctx->pc = 0x434578u;
    // 0x434578: 0xc10cf5a  jal         func_433D68
    ctx->pc = 0x434578u;
    SET_GPR_U32(ctx, 31, 0x434580u);
    ctx->pc = 0x43457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434578u;
    // 0x43457c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x433D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433D68u, 0x434578u, 0x434580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434580u;
label_434580:
    // 0x434580: 0xc10cff8  jal         func_433FE0
    ctx->pc = 0x434580u;
    SET_GPR_U32(ctx, 31, 0x434588u);
    ctx->pc = 0x434584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434580u;
    // 0x434584: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x433FE0u;
    goto label_433fe0;
    ctx->pc = 0x434588u;
label_434588:
    // 0x434588: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x434588u;
    {
        const bool branch_taken_0x434588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x434588) {
            ctx->pc = 0x434610u;
            goto label_434610;
        }
    }
    ctx->pc = 0x434590u;
    // 0x434590: 0xc10cbda  jal         func_432F68
    ctx->pc = 0x434590u;
    SET_GPR_U32(ctx, 31, 0x434598u);
    ctx->pc = 0x434594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434590u;
    // 0x434594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432F68u, 0x434590u, 0x434598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434598u;
label_434598:
    // 0x434598: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x434598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43459c: 0x90422fdc  lbu         $v0, 0x2FDC($v0)
    ctx->pc = 0x43459cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912FDCu));
    // 0x4345a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4345a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4345a4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x4345a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4345a8: 0x2c830003  sltiu       $v1, $a0, 0x3
    ctx->pc = 0x4345a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4345ac: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4345ACu;
    {
        const bool branch_taken_0x4345ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4345B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4345ACu;
        // 0x4345b0: 0xa382586c  sb          $v0, 0x586C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22636), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4345ac) {
            ctx->pc = 0x4345F8u;
            goto label_4345f8;
        }
    }
    ctx->pc = 0x4345B4u;
    // 0x4345b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4345b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4345b8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4345B8u;
    {
        const bool branch_taken_0x4345b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4345BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4345B8u;
        // 0x4345bc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4345b8) {
            ctx->pc = 0x4345D8u;
            goto label_4345d8;
        }
    }
    ctx->pc = 0x4345C0u;
    // 0x4345c0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4345c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4345c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4345c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4345c8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4345C8u;
    SET_GPR_U32(ctx, 31, 0x4345D0u);
    ctx->pc = 0x4345CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4345C8u;
    // 0x4345cc: 0x24a58680  addiu       $a1, $a1, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4345C8u, 0x4345D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4345D0u;
label_4345d0:
    // 0x4345d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4345D0u;
    {
        const bool branch_taken_0x4345d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4345d0) {
            ctx->pc = 0x4345E4u;
            goto label_4345e4;
        }
    }
    ctx->pc = 0x4345D8u;
label_4345d8:
    // 0x4345d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4345d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4345dc: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4345DCu;
    SET_GPR_U32(ctx, 31, 0x4345E4u);
    ctx->pc = 0x4345E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4345DCu;
    // 0x4345e0: 0x24a58690  addiu       $a1, $a1, -0x7970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4345DCu, 0x4345E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4345E4u;
label_4345e4:
    // 0x4345e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4345e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4345e8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4345E8u;
    SET_GPR_U32(ctx, 31, 0x4345F0u);
    ctx->pc = 0x4345ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4345E8u;
    // 0x4345ec: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4345E8u, 0x4345F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4345F0u;
label_4345f0:
    // 0x4345f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4345F0u;
    {
        const bool branch_taken_0x4345f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4345f0) {
            ctx->pc = 0x434610u;
            goto label_434610;
        }
    }
    ctx->pc = 0x4345F8u;
label_4345f8:
    // 0x4345f8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4345F8u;
    SET_GPR_U32(ctx, 31, 0x434600u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4345F8u, 0x434600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434600u;
label_434600:
    // 0x434600: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x434600u;
    SET_GPR_U32(ctx, 31, 0x434608u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x434600u, 0x434608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434608u;
label_434608:
    // 0x434608: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x434608u;
    SET_GPR_U32(ctx, 31, 0x434610u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x434608u, 0x434610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434610u;
label_434610:
    // 0x434610: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x434610u;
    SET_GPR_U32(ctx, 31, 0x434618u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x434610u, 0x434618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434618u;
label_434618:
    // 0x434618: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x434618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43461c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43461cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x434620: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x434620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x434624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434628: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x434628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x43462c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x43462cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x434630: 0x3e00008  jr          $ra
    ctx->pc = 0x434630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434630u;
        // 0x434634: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434638u;
    // 0x434638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43463c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434640: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x434640u;
    SET_GPR_U32(ctx, 31, 0x434648u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x434640u, 0x434648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434648u;
label_434648:
    // 0x434648: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x434648u;
    SET_GPR_U32(ctx, 31, 0x434650u);
    ctx->pc = 0x43464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434648u;
    // 0x43464c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x434648u, 0x434650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434650u;
label_434650:
    // 0x434650: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x434650u;
    SET_GPR_U32(ctx, 31, 0x434658u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x434650u, 0x434658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434658u;
label_434658:
    // 0x434658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x434658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43465c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43465cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434660: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x434660u;
    SET_GPR_U32(ctx, 31, 0x434668u);
    ctx->pc = 0x434664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434660u;
    // 0x434664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x434660u, 0x434668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434668u;
label_434668:
    // 0x434668: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x434668u;
    SET_GPR_U32(ctx, 31, 0x434670u);
    ctx->pc = 0x43466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434668u;
    // 0x43466c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x434668u, 0x434670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434670u;
label_434670:
    // 0x434670: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x434670u;
    SET_GPR_U32(ctx, 31, 0x434678u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x434670u, 0x434678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434678u;
label_434678:
    // 0x434678: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x434678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x43467c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43467cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434680: 0x90658022  lbu         $a1, -0x7FDE($v1)
    ctx->pc = 0x434680u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x888022u));
    // 0x434684: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x434684u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x434688: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x434688u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x43468c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x43468Cu;
    SET_GPR_U32(ctx, 31, 0x434694u);
    ctx->pc = 0x434690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43468Cu;
    // 0x434690: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x43468Cu, 0x434694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434694u;
label_434694:
    // 0x434694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x434694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434698: 0xc1816bc  jal         func_605AF0
    ctx->pc = 0x434698u;
    SET_GPR_U32(ctx, 31, 0x4346A0u);
    ctx->pc = 0x43469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434698u;
    // 0x43469c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AF0u, 0x434698u, 0x4346A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346A0u;
label_4346a0:
    // 0x4346a0: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x4346A0u;
    SET_GPR_U32(ctx, 31, 0x4346A8u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x4346A0u, 0x4346A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346A8u;
label_4346a8:
    // 0x4346a8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4346A8u;
    {
        const bool branch_taken_0x4346a8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4346a8) {
            ctx->pc = 0x4346C0u;
            goto label_4346c0;
        }
    }
    ctx->pc = 0x4346B0u;
    // 0x4346b0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x4346B0u;
    SET_GPR_U32(ctx, 31, 0x4346B8u);
    ctx->pc = 0x4346B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4346B0u;
    // 0x4346b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x4346B0u, 0x4346B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346B8u;
label_4346b8:
    // 0x4346b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4346B8u;
    {
        const bool branch_taken_0x4346b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4346BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4346B8u;
        // 0x4346bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4346b8) {
            ctx->pc = 0x4346CCu;
            goto label_4346cc;
        }
    }
    ctx->pc = 0x4346C0u;
label_4346c0:
    // 0x4346c0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x4346C0u;
    SET_GPR_U32(ctx, 31, 0x4346C8u);
    ctx->pc = 0x4346C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4346C0u;
    // 0x4346c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x4346C0u, 0x4346C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346C8u;
label_4346c8:
    // 0x4346c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4346c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4346cc:
    // 0x4346cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4346CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4346D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4346CCu;
        // 0x4346d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4346CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4346D4u;
    // 0x4346d4: 0x0  nop
    ctx->pc = 0x4346d4u;
    // NOP
    // 0x4346d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4346D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4346D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4346E0u;
    // 0x4346e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4346e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4346e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4346e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4346e8: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x4346E8u;
    SET_GPR_U32(ctx, 31, 0x4346F0u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x4346E8u, 0x4346F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346F0u;
label_4346f0:
    // 0x4346f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4346F0u;
    {
        const bool branch_taken_0x4346f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4346F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4346F0u;
        // 0x4346f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4346f0) {
            ctx->pc = 0x434714u;
            goto label_434714;
        }
    }
    ctx->pc = 0x4346F8u;
    // 0x4346f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4346F8u;
    SET_GPR_U32(ctx, 31, 0x434700u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4346F8u, 0x434700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434700u;
label_434700:
    // 0x434700: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x434700u;
    SET_GPR_U32(ctx, 31, 0x434708u);
    ctx->pc = 0x434704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434700u;
    // 0x434704: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x434700u, 0x434708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434708u;
label_434708:
    // 0x434708: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x434708u;
    SET_GPR_U32(ctx, 31, 0x434710u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x434708u, 0x434710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434710u;
label_434710:
    // 0x434710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_434714:
    // 0x434714: 0x3e00008  jr          $ra
    ctx->pc = 0x434714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434714u;
        // 0x434718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43471Cu;
    // 0x43471c: 0x0  nop
    ctx->pc = 0x43471cu;
    // NOP
    // 0x434720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x434720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x434724: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x434724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x434728: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x434728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43472c: 0x2442a3c8  addiu       $v0, $v0, -0x5C38
    ctx->pc = 0x43472cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943688));
    // 0x434730: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x434730u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x434734: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x434734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x434738: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43473c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x43473cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x434740: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x434740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x434744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434748: 0x24844020  addiu       $a0, $a0, 0x4020
    ctx->pc = 0x434748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16416));
    // 0x43474c: 0x24a54110  addiu       $a1, $a1, 0x4110
    ctx->pc = 0x43474cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16656));
    // 0x434750: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x434750u;
    SET_GPR_U32(ctx, 31, 0x434758u);
    ctx->pc = 0x434754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434750u;
    // 0x434754: 0x24c64140  addiu       $a2, $a2, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x434750u, 0x434758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434758u;
label_434758:
    // 0x434758: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43475c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x43475cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x434760: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x434760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x434764: 0x24844160  addiu       $a0, $a0, 0x4160
    ctx->pc = 0x434764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16736));
    // 0x434768: 0x24a543b8  addiu       $a1, $a1, 0x43B8
    ctx->pc = 0x434768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17336));
    // 0x43476c: 0xc1060e2  jal         func_418388
    ctx->pc = 0x43476Cu;
    SET_GPR_U32(ctx, 31, 0x434774u);
    ctx->pc = 0x434770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43476Cu;
    // 0x434770: 0x24c643f0  addiu       $a2, $a2, 0x43F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x43476Cu, 0x434774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434774u;
label_434774:
    // 0x434774: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x434778: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x434778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x43477c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x43477cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x434780: 0x24844440  addiu       $a0, $a0, 0x4440
    ctx->pc = 0x434780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17472));
    // 0x434784: 0x24a54468  addiu       $a1, $a1, 0x4468
    ctx->pc = 0x434784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17512));
    // 0x434788: 0xc1061e0  jal         func_418780
    ctx->pc = 0x434788u;
    SET_GPR_U32(ctx, 31, 0x434790u);
    ctx->pc = 0x43478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434788u;
    // 0x43478c: 0x24c64470  addiu       $a2, $a2, 0x4470 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x434788u, 0x434790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434790u;
label_434790:
    // 0x434790: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x434794: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x434794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x434798: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x434798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x43479c: 0x24844638  addiu       $a0, $a0, 0x4638
    ctx->pc = 0x43479cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17976));
    // 0x4347a0: 0x24a546d8  addiu       $a1, $a1, 0x46D8
    ctx->pc = 0x4347a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18136));
    // 0x4347a4: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x4347A4u;
    SET_GPR_U32(ctx, 31, 0x4347ACu);
    ctx->pc = 0x4347A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347A4u;
    // 0x4347a8: 0x24c646e0  addiu       $a2, $a2, 0x46E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x4347A4u, 0x4347ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347ACu;
label_4347ac:
    // 0x4347ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4347acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4347b0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x4347b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4347b4: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x4347b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4347b8: 0xc105802  jal         func_416008
    ctx->pc = 0x4347B8u;
    SET_GPR_U32(ctx, 31, 0x4347C0u);
    ctx->pc = 0x4347BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347B8u;
    // 0x4347bc: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x4347B8u, 0x4347C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347C0u;
label_4347c0:
    // 0x4347c0: 0xc105884  jal         func_416210
    ctx->pc = 0x4347C0u;
    SET_GPR_U32(ctx, 31, 0x4347C8u);
    ctx->pc = 0x4347C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347C0u;
    // 0x4347c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x4347C0u, 0x4347C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347C8u;
label_4347c8:
    // 0x4347c8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4347c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4347cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4347ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4347d0: 0xc105898  jal         func_416260
    ctx->pc = 0x4347D0u;
    SET_GPR_U32(ctx, 31, 0x4347D8u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x4347D0u, 0x4347D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347D8u;
label_4347d8:
    // 0x4347d8: 0xc105888  jal         func_416220
    ctx->pc = 0x4347D8u;
    SET_GPR_U32(ctx, 31, 0x4347E0u);
    ctx->pc = 0x4347DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347D8u;
    // 0x4347dc: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x4347D8u, 0x4347E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347E0u;
label_4347e0:
    // 0x4347e0: 0xc105890  jal         func_416240
    ctx->pc = 0x4347E0u;
    SET_GPR_U32(ctx, 31, 0x4347E8u);
    ctx->pc = 0x4347E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347E0u;
    // 0x4347e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x4347E0u, 0x4347E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347E8u;
label_4347e8:
    // 0x4347e8: 0xc105894  jal         func_416250
    ctx->pc = 0x4347E8u;
    SET_GPR_U32(ctx, 31, 0x4347F0u);
    ctx->pc = 0x4347ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347E8u;
    // 0x4347ec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x4347E8u, 0x4347F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347F0u;
label_4347f0:
    // 0x4347f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4347f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4347f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4347f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4347f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4347F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4347FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4347F8u;
        // 0x4347fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4347F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434800u;
    // 0x434800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434804: 0x8f840bd0  lw          $a0, 0xBD0($gp)
    ctx->pc = 0x434804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
    // 0x434808: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x434808u;
    {
        const bool branch_taken_0x434808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x43480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434808u;
        // 0x43480c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434808) {
            ctx->pc = 0x43481Cu;
            goto label_43481c;
        }
    }
    ctx->pc = 0x434810u;
    // 0x434810: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x434810u;
    SET_GPR_U32(ctx, 31, 0x434818u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x434810u, 0x434818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434818u;
label_434818:
    // 0x434818: 0xaf800bd0  sw          $zero, 0xBD0($gp)
    ctx->pc = 0x434818u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3024), GPR_U32(ctx, 0));
label_43481c:
    // 0x43481c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43481cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434820: 0x3e00008  jr          $ra
    ctx->pc = 0x434820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434820u;
        // 0x434824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434828u;
    // 0x434828: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x434828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x43482c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x43482cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x434830: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x434830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x434834: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x434834u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x434838: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x434838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43483c: 0x2442a3d8  addiu       $v0, $v0, -0x5C28
    ctx->pc = 0x43483cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943704));
    // 0x434840: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x434840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x434844: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x434844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x434848: 0x3e00008  jr          $ra
    ctx->pc = 0x434848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434848u;
        // 0x43484c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434850u;
    // 0x434850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434858: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x434858u;
    SET_GPR_U32(ctx, 31, 0x434860u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x434858u, 0x434860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434860u;
label_434860:
    // 0x434860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434864: 0x3e00008  jr          $ra
    ctx->pc = 0x434864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434864u;
        // 0x434868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43486Cu;
    // 0x43486c: 0x0  nop
    ctx->pc = 0x43486cu;
    // NOP
}
