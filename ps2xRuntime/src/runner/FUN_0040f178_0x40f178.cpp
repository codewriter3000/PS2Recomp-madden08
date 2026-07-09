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

// Function: FUN_0040f178
// Address: 0x40f178 - 0x40f228
void FUN_0040f178_0x40f178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f178_0x40f178");
#endif

    switch (ctx->pc) {
        case 0x40f194u: goto label_40f194;
        case 0x40f1b4u: goto label_40f1b4;
        case 0x40f1ccu: goto label_40f1cc;
        default: break;
    }

    ctx->pc = 0x40f178u;

    // 0x40f178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40f178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40f17c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40f180: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40f180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40f184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40f188: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x40f188u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40f18c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40F18Cu;
    SET_GPR_U32(ctx, 31, 0x40F194u);
    ctx->pc = 0x40F190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F18Cu;
    // 0x40f190: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40F18Cu, 0x40F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F194u;
label_40f194:
    // 0x40f194: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x40f194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40f198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40f19c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F19Cu;
    {
        const bool branch_taken_0x40f19c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F19Cu;
        // 0x40f1a0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f19c) {
            ctx->pc = 0x40F1ACu;
            goto label_40f1ac;
        }
    }
    ctx->pc = 0x40F1A4u;
    // 0x40f1a4: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x40f1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x40f1a8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x40f1a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_40f1ac:
    // 0x40f1ac: 0xc103c52  jal         func_40F148
    ctx->pc = 0x40F1ACu;
    SET_GPR_U32(ctx, 31, 0x40F1B4u);
    ctx->pc = 0x40F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F148u, 0x40F1ACu, 0x40F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F1B4u;
label_40f1b4:
    // 0x40f1b4: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x40F1B4u;
    {
        const bool branch_taken_0x40f1b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x40F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F1B4u;
        // 0x40f1b8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f1b4) {
            ctx->pc = 0x40F218u;
            goto label_40f218;
        }
    }
    ctx->pc = 0x40F1BCu;
    // 0x40f1bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f1c0: 0x24a53b90  addiu       $a1, $a1, 0x3B90
    ctx->pc = 0x40f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15248));
    // 0x40f1c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F1C4u;
    SET_GPR_U32(ctx, 31, 0x40F1CCu);
    ctx->pc = 0x40F1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F1C4u;
    // 0x40f1c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F1C4u, 0x40F1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F1CCu;
label_40f1cc:
    // 0x40f1cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x40f1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40f1d0: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x40F1D0u;
    {
        const bool branch_taken_0x40f1d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x40F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F1D0u;
        // 0x40f1d4: 0x8f8408f0  lw          $a0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f1d0) {
            ctx->pc = 0x40F1F0u;
            goto label_40f1f0;
        }
    }
    ctx->pc = 0x40F1D8u;
    // 0x40f1d8: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40f1dc: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x40f1dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x40f1e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40f1e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40f1e4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x40f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x40f1e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x40F1E8u;
    {
        const bool branch_taken_0x40f1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F1E8u;
        // 0x40f1ec: 0xe4400038  swc1        $f0, 0x38($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f1e8) {
            ctx->pc = 0x40F218u;
            goto label_40f218;
        }
    }
    ctx->pc = 0x40F1F0u;
label_40f1f0:
    // 0x40f1f0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x40f1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40f1f4: 0x8c82010c  lw          $v0, 0x10C($a0)
    ctx->pc = 0x40f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x40f1f8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x40f1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x40f1fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40f1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40f200: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F200u;
    {
        const bool branch_taken_0x40f200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F200u;
        // 0x40f204: 0xac800034  sw          $zero, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f200) {
            ctx->pc = 0x40F210u;
            goto label_40f210;
        }
    }
    ctx->pc = 0x40F208u;
    // 0x40f208: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x40f208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x40f20c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40f20cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_40f210:
    // 0x40f210: 0x0  nop
    ctx->pc = 0x40f210u;
    // NOP
    // 0x40f214: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x40f214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
label_40f218:
    // 0x40f218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40f218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40f21c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40f21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f220: 0x3e00008  jr          $ra
    ctx->pc = 0x40F220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F220u;
        // 0x40f224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F228u;
}
