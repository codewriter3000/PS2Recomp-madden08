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

// Function: FUN_00434020
// Address: 0x434020 - 0x43410c
void FUN_00434020_0x434020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434020_0x434020");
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
        default: break;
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
}
