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

// Function: FUN_0038c150
// Address: 0x38c150 - 0x38c200
void FUN_0038c150_0x38c150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c150_0x38c150");
#endif

    switch (ctx->pc) {
        case 0x38c150u: goto label_38c150;
        case 0x38c154u: goto label_38c154;
        case 0x38c158u: goto label_38c158;
        case 0x38c15cu: goto label_38c15c;
        case 0x38c160u: goto label_38c160;
        case 0x38c164u: goto label_38c164;
        case 0x38c168u: goto label_38c168;
        case 0x38c16cu: goto label_38c16c;
        case 0x38c170u: goto label_38c170;
        case 0x38c174u: goto label_38c174;
        case 0x38c178u: goto label_38c178;
        case 0x38c17cu: goto label_38c17c;
        case 0x38c180u: goto label_38c180;
        case 0x38c184u: goto label_38c184;
        case 0x38c188u: goto label_38c188;
        case 0x38c18cu: goto label_38c18c;
        case 0x38c190u: goto label_38c190;
        case 0x38c194u: goto label_38c194;
        case 0x38c198u: goto label_38c198;
        case 0x38c19cu: goto label_38c19c;
        case 0x38c1a0u: goto label_38c1a0;
        case 0x38c1a4u: goto label_38c1a4;
        case 0x38c1a8u: goto label_38c1a8;
        case 0x38c1acu: goto label_38c1ac;
        case 0x38c1b0u: goto label_38c1b0;
        case 0x38c1b4u: goto label_38c1b4;
        case 0x38c1b8u: goto label_38c1b8;
        case 0x38c1bcu: goto label_38c1bc;
        case 0x38c1c0u: goto label_38c1c0;
        case 0x38c1c4u: goto label_38c1c4;
        case 0x38c1c8u: goto label_38c1c8;
        case 0x38c1ccu: goto label_38c1cc;
        case 0x38c1d0u: goto label_38c1d0;
        case 0x38c1d4u: goto label_38c1d4;
        case 0x38c1d8u: goto label_38c1d8;
        case 0x38c1dcu: goto label_38c1dc;
        case 0x38c1e0u: goto label_38c1e0;
        case 0x38c1e4u: goto label_38c1e4;
        case 0x38c1e8u: goto label_38c1e8;
        case 0x38c1ecu: goto label_38c1ec;
        case 0x38c1f0u: goto label_38c1f0;
        case 0x38c1f4u: goto label_38c1f4;
        case 0x38c1f8u: goto label_38c1f8;
        case 0x38c1fcu: goto label_38c1fc;
        default: break;
    }

    ctx->pc = 0x38c150u;

label_38c150:
    // 0x38c150: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x38c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
label_38c154:
    // 0x38c154: 0x7fb00430  sq          $s0, 0x430($sp)
    ctx->pc = 0x38c154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 16));
label_38c158:
    // 0x38c158: 0x7fb10420  sq          $s1, 0x420($sp)
    ctx->pc = 0x38c158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 17));
label_38c15c:
    // 0x38c15c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38c15cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38c160:
    // 0x38c160: 0x7fb20410  sq          $s2, 0x410($sp)
    ctx->pc = 0x38c160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 18));
label_38c164:
    // 0x38c164: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x38c164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
label_38c168:
    // 0x38c168: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38c168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c16c:
    // 0x38c16c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x38c16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_38c170:
    // 0x38c170: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c174:
    // 0x38c174: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38c174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38c178:
    // 0x38c178: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x38c178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38c17c:
    // 0x38c17c: 0x40f809  jalr        $v0
label_38c180:
    if (ctx->pc == 0x38C180u) {
        ctx->pc = 0x38C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C17Cu;
        // 0x38c180: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C184u;
        goto label_38c184;
    }
    ctx->pc = 0x38C17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C184u);
        ctx->pc = 0x38C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C17Cu;
        // 0x38c180: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C17Cu, 0x38C184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C184u;
label_38c184:
    // 0x38c184: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x38c184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_38c188:
    // 0x38c188: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38c188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c18c:
    // 0x38c18c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c190:
    // 0x38c190: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38c190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38c194:
    // 0x38c194: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38c198:
    // 0x38c198: 0x40f809  jalr        $v0
label_38c19c:
    if (ctx->pc == 0x38C19Cu) {
        ctx->pc = 0x38C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C198u;
        // 0x38c19c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1A0u;
        goto label_38c1a0;
    }
    ctx->pc = 0x38C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C1A0u);
        ctx->pc = 0x38C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C198u;
        // 0x38c19c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C198u, 0x38C1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C1A0u;
label_38c1a0:
    // 0x38c1a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c1a4:
    // 0x38c1a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x38c1a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c1a8:
    // 0x38c1a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38c1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38c1ac:
    // 0x38c1ac: 0x24c60c08  addiu       $a2, $a2, 0xC08
    ctx->pc = 0x38c1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3080));
label_38c1b0:
    // 0x38c1b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38c1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c1b4:
    // 0x38c1b4: 0xc1170f4  jal         func_45C3D0
label_38c1b8:
    if (ctx->pc == 0x38C1B8u) {
        ctx->pc = 0x38C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1B4u;
        // 0x38c1b8: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1BCu;
        goto label_38c1bc;
    }
    ctx->pc = 0x38C1B4u;
    SET_GPR_U32(ctx, 31, 0x38C1BCu);
    ctx->pc = 0x38C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1B4u;
    // 0x38c1b8: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38C1B4u, 0x38C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1BCu;
label_38c1bc:
    // 0x38c1bc: 0xc1eb99e  jal         func_7AE678
label_38c1c0:
    if (ctx->pc == 0x38C1C0u) {
        ctx->pc = 0x38C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1BCu;
        // 0x38c1c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1C4u;
        goto label_38c1c4;
    }
    ctx->pc = 0x38C1BCu;
    SET_GPR_U32(ctx, 31, 0x38C1C4u);
    ctx->pc = 0x38C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1BCu;
    // 0x38c1c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x38C1BCu, 0x38C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1C4u;
label_38c1c4:
    // 0x38c1c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38c1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38c1c8:
    // 0x38c1c8: 0xc0dfece  jal         func_37FB38
label_38c1cc:
    if (ctx->pc == 0x38C1CCu) {
        ctx->pc = 0x38C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1C8u;
        // 0x38c1cc: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1D0u;
        goto label_38c1d0;
    }
    ctx->pc = 0x38C1C8u;
    SET_GPR_U32(ctx, 31, 0x38C1D0u);
    ctx->pc = 0x38C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1C8u;
    // 0x38c1cc: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FB38u, 0x38C1C8u, 0x38C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1D0u;
label_38c1d0:
    // 0x38c1d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c1d4:
    // 0x38c1d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c1d8:
    // 0x38c1d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38c1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38c1dc:
    // 0x38c1dc: 0x24a50c38  addiu       $a1, $a1, 0xC38
    ctx->pc = 0x38c1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3128));
label_38c1e0:
    // 0x38c1e0: 0xc0e3cea  jal         func_38F3A8
label_38c1e4:
    if (ctx->pc == 0x38C1E4u) {
        ctx->pc = 0x38C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1E0u;
        // 0x38c1e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C1E8u;
        goto label_38c1e8;
    }
    ctx->pc = 0x38C1E0u;
    SET_GPR_U32(ctx, 31, 0x38C1E8u);
    ctx->pc = 0x38C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C1E0u;
    // 0x38c1e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C1E0u, 0x38C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C1E8u;
label_38c1e8:
    // 0x38c1e8: 0x7bb00430  lq          $s0, 0x430($sp)
    ctx->pc = 0x38c1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
label_38c1ec:
    // 0x38c1ec: 0x7bb10420  lq          $s1, 0x420($sp)
    ctx->pc = 0x38c1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
label_38c1f0:
    // 0x38c1f0: 0x7bb20410  lq          $s2, 0x410($sp)
    ctx->pc = 0x38c1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
label_38c1f4:
    // 0x38c1f4: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x38c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
label_38c1f8:
    // 0x38c1f8: 0x3e00008  jr          $ra
label_38c1fc:
    if (ctx->pc == 0x38C1FCu) {
        ctx->pc = 0x38C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1F8u;
        // 0x38c1fc: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C200u;
        goto label_fallthrough_0x38c1f8;
    }
    ctx->pc = 0x38C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C1F8u;
        // 0x38c1fc: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38c1f8:
    ctx->pc = 0x38C200u;
}
