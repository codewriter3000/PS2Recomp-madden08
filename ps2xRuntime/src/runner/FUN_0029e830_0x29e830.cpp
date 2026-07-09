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

// Function: FUN_0029e830
// Address: 0x29e830 - 0x29ef94
void FUN_0029e830_0x29e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029e830_0x29e830");
#endif

    switch (ctx->pc) {
        case 0x29e8a8u: goto label_29e8a8;
        case 0x29e8bcu: goto label_29e8bc;
        case 0x29e8d4u: goto label_29e8d4;
        case 0x29e8e4u: goto label_29e8e4;
        case 0x29e8f4u: goto label_29e8f4;
        case 0x29e904u: goto label_29e904;
        case 0x29e914u: goto label_29e914;
        case 0x29e924u: goto label_29e924;
        case 0x29e934u: goto label_29e934;
        case 0x29e944u: goto label_29e944;
        case 0x29e96cu: goto label_29e96c;
        case 0x29e984u: goto label_29e984;
        case 0x29e99cu: goto label_29e99c;
        case 0x29e9b4u: goto label_29e9b4;
        case 0x29e9d4u: goto label_29e9d4;
        case 0x29e9f0u: goto label_29e9f0;
        case 0x29ea08u: goto label_29ea08;
        case 0x29ea20u: goto label_29ea20;
        case 0x29ea38u: goto label_29ea38;
        case 0x29ea58u: goto label_29ea58;
        case 0x29ea74u: goto label_29ea74;
        case 0x29ea8cu: goto label_29ea8c;
        case 0x29eaa4u: goto label_29eaa4;
        case 0x29eabcu: goto label_29eabc;
        case 0x29eadcu: goto label_29eadc;
        case 0x29eaf8u: goto label_29eaf8;
        case 0x29eb10u: goto label_29eb10;
        case 0x29eb28u: goto label_29eb28;
        case 0x29eb40u: goto label_29eb40;
        case 0x29eb60u: goto label_29eb60;
        case 0x29eb7cu: goto label_29eb7c;
        case 0x29eb94u: goto label_29eb94;
        case 0x29ebacu: goto label_29ebac;
        case 0x29ebc4u: goto label_29ebc4;
        case 0x29ebf4u: goto label_29ebf4;
        case 0x29ec0cu: goto label_29ec0c;
        case 0x29ec24u: goto label_29ec24;
        case 0x29ec3cu: goto label_29ec3c;
        case 0x29ec5cu: goto label_29ec5c;
        case 0x29ec78u: goto label_29ec78;
        case 0x29ec90u: goto label_29ec90;
        case 0x29eca8u: goto label_29eca8;
        case 0x29ecc0u: goto label_29ecc0;
        case 0x29ece0u: goto label_29ece0;
        case 0x29ecfcu: goto label_29ecfc;
        case 0x29ed14u: goto label_29ed14;
        case 0x29ed2cu: goto label_29ed2c;
        case 0x29ed44u: goto label_29ed44;
        case 0x29ed64u: goto label_29ed64;
        case 0x29ed80u: goto label_29ed80;
        case 0x29ed98u: goto label_29ed98;
        case 0x29edb0u: goto label_29edb0;
        case 0x29edc8u: goto label_29edc8;
        case 0x29ede8u: goto label_29ede8;
        case 0x29ee04u: goto label_29ee04;
        case 0x29ee1cu: goto label_29ee1c;
        case 0x29ee34u: goto label_29ee34;
        case 0x29ee64u: goto label_29ee64;
        case 0x29ee7cu: goto label_29ee7c;
        case 0x29ee94u: goto label_29ee94;
        case 0x29eeacu: goto label_29eeac;
        case 0x29eeccu: goto label_29eecc;
        case 0x29eee8u: goto label_29eee8;
        case 0x29ef00u: goto label_29ef00;
        case 0x29ef14u: goto label_29ef14;
        case 0x29ef24u: goto label_29ef24;
        case 0x29ef34u: goto label_29ef34;
        case 0x29ef44u: goto label_29ef44;
        case 0x29ef54u: goto label_29ef54;
        case 0x29ef64u: goto label_29ef64;
        default: break;
    }

    ctx->pc = 0x29e830u;

    // 0x29e830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x29e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x29e834: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x29e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29e838: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x29e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x29e83c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x29e83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x29e840: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29e840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e844: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x29e844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x29e848: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29e848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e84c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x29e84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x29e850: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x29e850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x29e854: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x29e854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x29e858: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29e858u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e85c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x29e85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x29e860: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x29e860u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e864: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29e864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29e868: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x29e868u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e86c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x29e86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x29e870: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29e870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29e874: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x29e874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x29e878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29e878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29e87c: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x29e87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x29e880: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x29e880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x29e884: 0x8fb200b0  lw          $s2, 0xB0($sp)
    ctx->pc = 0x29e884u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29e888: 0x10820192  beq         $a0, $v0, . + 4 + (0x192 << 2)
    ctx->pc = 0x29E888u;
    {
        const bool branch_taken_0x29e888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E888u;
        // 0x29e88c: 0x8fb500b8  lw          $s5, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e888) {
            ctx->pc = 0x29EED4u;
            goto label_29eed4;
        }
    }
    ctx->pc = 0x29E890u;
    // 0x29e890: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29e890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e894: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e898: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e89c: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x29e89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x29e8a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E8A0u;
    SET_GPR_U32(ctx, 31, 0x29E8A8u);
    ctx->pc = 0x29E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8A0u;
    // 0x29e8a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E8A0u, 0x29E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8A8u;
label_29e8a8:
    // 0x29e8a8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e8ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8B4u;
    SET_GPR_U32(ctx, 31, 0x29E8BCu);
    ctx->pc = 0x29E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8B4u;
    // 0x29e8b8: 0x24a5baa8  addiu       $a1, $a1, -0x4558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8B4u, 0x29E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8BCu;
label_29e8bc:
    // 0x29e8bc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29e8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29e8c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8c4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29e8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29e8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8CCu;
    SET_GPR_U32(ctx, 31, 0x29E8D4u);
    ctx->pc = 0x29E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8CCu;
    // 0x29e8d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8CCu, 0x29E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8D4u;
label_29e8d4:
    // 0x29e8d4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29e8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8DCu;
    SET_GPR_U32(ctx, 31, 0x29E8E4u);
    ctx->pc = 0x29E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8DCu;
    // 0x29e8e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8DCu, 0x29E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8E4u;
label_29e8e4:
    // 0x29e8e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8ECu;
    SET_GPR_U32(ctx, 31, 0x29E8F4u);
    ctx->pc = 0x29E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8ECu;
    // 0x29e8f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8ECu, 0x29E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E8F4u;
label_29e8f4:
    // 0x29e8f4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e8fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E8FCu;
    SET_GPR_U32(ctx, 31, 0x29E904u);
    ctx->pc = 0x29E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E8FCu;
    // 0x29e900: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E8FCu, 0x29E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E904u;
label_29e904:
    // 0x29e904: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29e904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29e908: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e90c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E90Cu;
    SET_GPR_U32(ctx, 31, 0x29E914u);
    ctx->pc = 0x29E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E90Cu;
    // 0x29e910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E90Cu, 0x29E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E914u;
label_29e914:
    // 0x29e914: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x29e914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29e918: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29e918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e91c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E91Cu;
    SET_GPR_U32(ctx, 31, 0x29E924u);
    ctx->pc = 0x29E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E91Cu;
    // 0x29e920: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E91Cu, 0x29E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E924u;
label_29e924:
    // 0x29e924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29e924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e928: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e92c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E92Cu;
    SET_GPR_U32(ctx, 31, 0x29E934u);
    ctx->pc = 0x29E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E92Cu;
    // 0x29e930: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E92Cu, 0x29E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E934u;
label_29e934:
    // 0x29e934: 0x8f94fd7c  lw          $s4, -0x284($gp)
    ctx->pc = 0x29e934u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x29e938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29e938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e93c: 0xc09d112  jal         func_274448
    ctx->pc = 0x29E93Cu;
    SET_GPR_U32(ctx, 31, 0x29E944u);
    ctx->pc = 0x29E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E93Cu;
    // 0x29e940: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274448u, 0x29E93Cu, 0x29E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E944u;
label_29e944:
    // 0x29e944: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x29e944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29e948: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x29e948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x29e94c: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x29E94Cu;
    {
        const bool branch_taken_0x29e94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E94Cu;
        // 0x29e950: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e94c) {
            ctx->pc = 0x29EBCCu;
            goto label_29ebcc;
        }
    }
    ctx->pc = 0x29E954u;
    // 0x29e954: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e958: 0x2631bab8  addiu       $s1, $s1, -0x4548
    ctx->pc = 0x29e958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949560));
    // 0x29e95c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e960: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29e960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e964: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E964u;
    SET_GPR_U32(ctx, 31, 0x29E96Cu);
    ctx->pc = 0x29E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E964u;
    // 0x29e968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E964u, 0x29E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E96Cu;
label_29e96c:
    // 0x29e96c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29e96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e974: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29e974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29e978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e97c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E97Cu;
    SET_GPR_U32(ctx, 31, 0x29E984u);
    ctx->pc = 0x29E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E97Cu;
    // 0x29e980: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E97Cu, 0x29E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E984u;
label_29e984:
    // 0x29e984: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29e984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e988: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e98c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e990: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x29e990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e994: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E994u;
    SET_GPR_U32(ctx, 31, 0x29E99Cu);
    ctx->pc = 0x29E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E994u;
    // 0x29e998: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E994u, 0x29E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E99Cu;
label_29e99c:
    // 0x29e99c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29e99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e9a8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x29e9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x29e9ac: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E9ACu;
    SET_GPR_U32(ctx, 31, 0x29E9B4u);
    ctx->pc = 0x29E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9ACu;
    // 0x29e9b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E9ACu, 0x29E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9B4u;
label_29e9b4:
    // 0x29e9b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29e9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29e9b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9bc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29e9bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9c0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29e9c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29e9c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E9CCu;
    SET_GPR_U32(ctx, 31, 0x29E9D4u);
    ctx->pc = 0x29E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9CCu;
    // 0x29e9d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E9CCu, 0x29E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9D4u;
label_29e9d4:
    // 0x29e9d4: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29e9d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29e9d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9dc: 0x2631bad0  addiu       $s1, $s1, -0x4530
    ctx->pc = 0x29e9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949584));
    // 0x29e9e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e9e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e9e8: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29E9E8u;
    SET_GPR_U32(ctx, 31, 0x29E9F0u);
    ctx->pc = 0x29E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E9E8u;
    // 0x29e9ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29E9E8u, 0x29E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E9F0u;
label_29e9f0:
    // 0x29e9f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29e9f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e9f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29e9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e9fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea00: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA00u;
    SET_GPR_U32(ctx, 31, 0x29EA08u);
    ctx->pc = 0x29EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA00u;
    // 0x29ea04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA00u, 0x29EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA08u;
label_29ea08:
    // 0x29ea08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ea08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ea10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea14: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x29ea14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x29ea18: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA18u;
    SET_GPR_U32(ctx, 31, 0x29EA20u);
    ctx->pc = 0x29EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA18u;
    // 0x29ea1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA18u, 0x29EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA20u;
label_29ea20:
    // 0x29ea20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ea20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea28: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ea2c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x29ea2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x29ea30: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA30u;
    SET_GPR_U32(ctx, 31, 0x29EA38u);
    ctx->pc = 0x29EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA30u;
    // 0x29ea34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA30u, 0x29EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA38u;
label_29ea38:
    // 0x29ea38: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ea38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ea3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea40: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ea40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea44: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ea44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ea48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ea4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea50: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EA50u;
    SET_GPR_U32(ctx, 31, 0x29EA58u);
    ctx->pc = 0x29EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA50u;
    // 0x29ea54: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EA50u, 0x29EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA58u;
label_29ea58:
    // 0x29ea58: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ea58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ea5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea60: 0x2631bae8  addiu       $s1, $s1, -0x4518
    ctx->pc = 0x29ea60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949608));
    // 0x29ea64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x29ea68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29ea6c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA6Cu;
    SET_GPR_U32(ctx, 31, 0x29EA74u);
    ctx->pc = 0x29EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA6Cu;
    // 0x29ea70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA6Cu, 0x29EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA74u;
label_29ea74:
    // 0x29ea74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ea74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ea80: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x29ea80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29ea84: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA84u;
    SET_GPR_U32(ctx, 31, 0x29EA8Cu);
    ctx->pc = 0x29EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA84u;
    // 0x29ea88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA84u, 0x29EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EA8Cu;
label_29ea8c:
    // 0x29ea8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ea8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ea94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ea98: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x29ea98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29ea9c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EA9Cu;
    SET_GPR_U32(ctx, 31, 0x29EAA4u);
    ctx->pc = 0x29EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EA9Cu;
    // 0x29eaa0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EA9Cu, 0x29EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EAA4u;
label_29eaa4:
    // 0x29eaa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29eaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eaa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eaac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eab0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x29eab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29eab4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EAB4u;
    SET_GPR_U32(ctx, 31, 0x29EABCu);
    ctx->pc = 0x29EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EAB4u;
    // 0x29eab8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EAB4u, 0x29EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EABCu;
label_29eabc:
    // 0x29eabc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29eabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eac0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29eac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eac4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29eac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eac8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29eac8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eacc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29eaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ead0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ead0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ead4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EAD4u;
    SET_GPR_U32(ctx, 31, 0x29EADCu);
    ctx->pc = 0x29EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EAD4u;
    // 0x29ead8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EAD4u, 0x29EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EADCu;
label_29eadc:
    // 0x29eadc: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29eadcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29eae0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eae4: 0x2631bb00  addiu       $s1, $s1, -0x4500
    ctx->pc = 0x29eae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949632));
    // 0x29eae8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eaec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x29eaecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29eaf0: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EAF0u;
    SET_GPR_U32(ctx, 31, 0x29EAF8u);
    ctx->pc = 0x29EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EAF0u;
    // 0x29eaf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EAF0u, 0x29EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EAF8u;
label_29eaf8:
    // 0x29eaf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29eaf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eafc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x29eb04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29eb08: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB08u;
    SET_GPR_U32(ctx, 31, 0x29EB10u);
    ctx->pc = 0x29EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB08u;
    // 0x29eb0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB08u, 0x29EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB10u;
label_29eb10:
    // 0x29eb10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29eb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eb1c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x29eb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29eb20: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB20u;
    SET_GPR_U32(ctx, 31, 0x29EB28u);
    ctx->pc = 0x29EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB20u;
    // 0x29eb24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB20u, 0x29EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB28u;
label_29eb28:
    // 0x29eb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29eb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb30: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb34: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x29eb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29eb38: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB38u;
    SET_GPR_U32(ctx, 31, 0x29EB40u);
    ctx->pc = 0x29EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB38u;
    // 0x29eb3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB38u, 0x29EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB40u;
label_29eb40:
    // 0x29eb40: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29eb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29eb44: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29eb44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb48: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29eb48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb4c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29eb4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29eb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29eb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb58: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EB58u;
    SET_GPR_U32(ctx, 31, 0x29EB60u);
    ctx->pc = 0x29EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB58u;
    // 0x29eb5c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EB58u, 0x29EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB60u;
label_29eb60:
    // 0x29eb60: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29eb60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29eb64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb68: 0x2610bb18  addiu       $s0, $s0, -0x44E8
    ctx->pc = 0x29eb68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949656));
    // 0x29eb6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eb70: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x29eb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb74: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB74u;
    SET_GPR_U32(ctx, 31, 0x29EB7Cu);
    ctx->pc = 0x29EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB74u;
    // 0x29eb78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB74u, 0x29EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB7Cu;
label_29eb7c:
    // 0x29eb7c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29eb7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29eb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb88: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x29eb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eb8c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EB8Cu;
    SET_GPR_U32(ctx, 31, 0x29EB94u);
    ctx->pc = 0x29EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EB8Cu;
    // 0x29eb90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EB8Cu, 0x29EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EB94u;
label_29eb94:
    // 0x29eb94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29eb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29eb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eb9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eba0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x29eba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x29eba4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EBA4u;
    SET_GPR_U32(ctx, 31, 0x29EBACu);
    ctx->pc = 0x29EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EBA4u;
    // 0x29eba8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EBA4u, 0x29EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBACu;
label_29ebac:
    // 0x29ebac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29ebacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ebb8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x29ebb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x29ebbc: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EBBCu;
    SET_GPR_U32(ctx, 31, 0x29EBC4u);
    ctx->pc = 0x29EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EBBCu;
    // 0x29ebc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EBBCu, 0x29EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBC4u;
label_29ebc4:
    // 0x29ebc4: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x29EBC4u;
    {
        const bool branch_taken_0x29ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EBC4u;
        // 0x29ebc8: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ebc4) {
            ctx->pc = 0x29EEB0u;
            goto label_29eeb0;
        }
    }
    ctx->pc = 0x29EBCCu;
label_29ebcc:
    // 0x29ebcc: 0x2462fff6  addiu       $v0, $v1, -0xA
    ctx->pc = 0x29ebccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x29ebd0: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x29ebd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x29ebd4: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x29EBD4u;
    {
        const bool branch_taken_0x29ebd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EBD4u;
        // 0x29ebd8: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ebd4) {
            ctx->pc = 0x29EE3Cu;
            goto label_29ee3c;
        }
    }
    ctx->pc = 0x29EBDCu;
    // 0x29ebdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ebdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebe0: 0x2631bb30  addiu       $s1, $s1, -0x44D0
    ctx->pc = 0x29ebe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949680));
    // 0x29ebe4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ebe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ebe8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x29ebe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x29ebec: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EBECu;
    SET_GPR_U32(ctx, 31, 0x29EBF4u);
    ctx->pc = 0x29EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EBECu;
    // 0x29ebf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EBECu, 0x29EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EBF4u;
label_29ebf4:
    // 0x29ebf4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ebf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ebf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ebfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ebfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec00: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x29ec00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x29ec04: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC04u;
    SET_GPR_U32(ctx, 31, 0x29EC0Cu);
    ctx->pc = 0x29EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC04u;
    // 0x29ec08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC04u, 0x29EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC0Cu;
label_29ec0c:
    // 0x29ec0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ec0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ec14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ec18: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x29ec18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x29ec1c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC1Cu;
    SET_GPR_U32(ctx, 31, 0x29EC24u);
    ctx->pc = 0x29EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC1Cu;
    // 0x29ec20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC1Cu, 0x29EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC24u;
label_29ec24:
    // 0x29ec24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ec24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ec2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec30: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x29ec30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x29ec34: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC34u;
    SET_GPR_U32(ctx, 31, 0x29EC3Cu);
    ctx->pc = 0x29EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC34u;
    // 0x29ec38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC34u, 0x29EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC3Cu;
label_29ec3c:
    // 0x29ec3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ec3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec40: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ec40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec44: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ec44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec48: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ec48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ec4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec50: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ec50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EC54u;
    SET_GPR_U32(ctx, 31, 0x29EC5Cu);
    ctx->pc = 0x29EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC54u;
    // 0x29ec58: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EC54u, 0x29EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC5Cu;
label_29ec5c:
    // 0x29ec5c: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ec5cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ec60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec64: 0x2631bb48  addiu       $s1, $s1, -0x44B8
    ctx->pc = 0x29ec64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
    // 0x29ec68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ec6c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x29ec6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x29ec70: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC70u;
    SET_GPR_U32(ctx, 31, 0x29EC78u);
    ctx->pc = 0x29EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC70u;
    // 0x29ec74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC70u, 0x29EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC78u;
label_29ec78:
    // 0x29ec78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ec78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ec80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ec84: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x29ec84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x29ec88: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EC88u;
    SET_GPR_U32(ctx, 31, 0x29EC90u);
    ctx->pc = 0x29EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EC88u;
    // 0x29ec8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EC88u, 0x29EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EC90u;
label_29ec90:
    // 0x29ec90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ec90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ec98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ec9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x29ec9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x29eca0: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ECA0u;
    SET_GPR_U32(ctx, 31, 0x29ECA8u);
    ctx->pc = 0x29ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECA0u;
    // 0x29eca4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ECA0u, 0x29ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECA8u;
label_29eca8:
    // 0x29eca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29eca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ecacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ecb4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x29ecb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x29ecb8: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ECB8u;
    SET_GPR_U32(ctx, 31, 0x29ECC0u);
    ctx->pc = 0x29ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECB8u;
    // 0x29ecbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ECB8u, 0x29ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECC0u;
label_29ecc0:
    // 0x29ecc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ecc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecc4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ecc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecc8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ecc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eccc: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ecccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ecd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ecd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ecd8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29ECD8u;
    SET_GPR_U32(ctx, 31, 0x29ECE0u);
    ctx->pc = 0x29ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECD8u;
    // 0x29ecdc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29ECD8u, 0x29ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECE0u;
label_29ece0:
    // 0x29ece0: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ece0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ece4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ece8: 0x2631bb60  addiu       $s1, $s1, -0x44A0
    ctx->pc = 0x29ece8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949728));
    // 0x29ecec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ececu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ecf0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29ecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29ecf4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ECF4u;
    SET_GPR_U32(ctx, 31, 0x29ECFCu);
    ctx->pc = 0x29ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ECF4u;
    // 0x29ecf8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ECF4u, 0x29ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ECFCu;
label_29ecfc:
    // 0x29ecfc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ecfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed08: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x29ed08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29ed0c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED0Cu;
    SET_GPR_U32(ctx, 31, 0x29ED14u);
    ctx->pc = 0x29ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED0Cu;
    // 0x29ed10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED0Cu, 0x29ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED14u;
label_29ed14:
    // 0x29ed14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ed14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ed1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ed20: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x29ed20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x29ed24: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED24u;
    SET_GPR_U32(ctx, 31, 0x29ED2Cu);
    ctx->pc = 0x29ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED24u;
    // 0x29ed28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED24u, 0x29ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED2Cu;
label_29ed2c:
    // 0x29ed2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ed2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed38: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x29ed38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x29ed3c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED3Cu;
    SET_GPR_U32(ctx, 31, 0x29ED44u);
    ctx->pc = 0x29ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED3Cu;
    // 0x29ed40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED3Cu, 0x29ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED44u;
label_29ed44:
    // 0x29ed44: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ed44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29ed48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed4c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29ed4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed50: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29ed50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ed54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed58: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29ed58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed5c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29ED5Cu;
    SET_GPR_U32(ctx, 31, 0x29ED64u);
    ctx->pc = 0x29ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED5Cu;
    // 0x29ed60: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29ED5Cu, 0x29ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED64u;
label_29ed64:
    // 0x29ed64: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x29ed64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x29ed68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed6c: 0x2631bb78  addiu       $s1, $s1, -0x4488
    ctx->pc = 0x29ed6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949752));
    // 0x29ed70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ed74: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x29ed74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x29ed78: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED78u;
    SET_GPR_U32(ctx, 31, 0x29ED80u);
    ctx->pc = 0x29ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED78u;
    // 0x29ed7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED78u, 0x29ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED80u;
label_29ed80:
    // 0x29ed80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ed80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed88: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ed88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed8c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x29ed8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x29ed90: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29ED90u;
    SET_GPR_U32(ctx, 31, 0x29ED98u);
    ctx->pc = 0x29ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED90u;
    // 0x29ed94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29ED90u, 0x29ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED98u;
label_29ed98:
    // 0x29ed98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ed98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ed9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ed9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eda0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29eda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29eda4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x29eda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x29eda8: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EDA8u;
    SET_GPR_U32(ctx, 31, 0x29EDB0u);
    ctx->pc = 0x29EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDA8u;
    // 0x29edac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EDA8u, 0x29EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDB0u;
label_29edb0:
    // 0x29edb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29edb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29edb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29edb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29edbc: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x29edbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x29edc0: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EDC0u;
    SET_GPR_U32(ctx, 31, 0x29EDC8u);
    ctx->pc = 0x29EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDC0u;
    // 0x29edc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EDC0u, 0x29EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDC8u;
label_29edc8:
    // 0x29edc8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29edc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29edcc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29edccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edd0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29edd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edd4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29edd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edd8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x29edd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eddc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29eddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ede0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EDE0u;
    SET_GPR_U32(ctx, 31, 0x29EDE8u);
    ctx->pc = 0x29EDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDE0u;
    // 0x29ede4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EDE0u, 0x29EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDE8u;
label_29ede8:
    // 0x29ede8: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29ede8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29edec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29edecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29edf0: 0x2610bb90  addiu       $s0, $s0, -0x4470
    ctx->pc = 0x29edf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949776));
    // 0x29edf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29edf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29edf8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x29edf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x29edfc: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EDFCu;
    SET_GPR_U32(ctx, 31, 0x29EE04u);
    ctx->pc = 0x29EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDFCu;
    // 0x29ee00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EDFCu, 0x29EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE04u;
label_29ee04:
    // 0x29ee04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29ee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee0c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ee10: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x29ee10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x29ee14: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE14u;
    SET_GPR_U32(ctx, 31, 0x29EE1Cu);
    ctx->pc = 0x29EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE14u;
    // 0x29ee18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE14u, 0x29EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE1Cu;
label_29ee1c:
    // 0x29ee1c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x29ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29ee20: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29ee20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29ee24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee28: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29ee28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee2c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EE2Cu;
    SET_GPR_U32(ctx, 31, 0x29EE34u);
    ctx->pc = 0x29EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE2Cu;
    // 0x29ee30: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EE2Cu, 0x29EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE34u;
label_29ee34:
    // 0x29ee34: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x29EE34u;
    {
        const bool branch_taken_0x29ee34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EE34u;
        // 0x29ee38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ee34) {
            ctx->pc = 0x29EF68u;
            goto label_29ef68;
        }
    }
    ctx->pc = 0x29EE3Cu;
label_29ee3c:
    // 0x29ee3c: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x29ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x29ee40: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x29ee40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x29ee44: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x29EE44u;
    {
        const bool branch_taken_0x29ee44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EE44u;
        // 0x29ee48: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ee44) {
            ctx->pc = 0x29EF64u;
            goto label_29ef64;
        }
    }
    ctx->pc = 0x29EE4Cu;
    // 0x29ee4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee50: 0x2610bba0  addiu       $s0, $s0, -0x4460
    ctx->pc = 0x29ee50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949792));
    // 0x29ee54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ee54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ee58: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x29ee58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x29ee5c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE5Cu;
    SET_GPR_U32(ctx, 31, 0x29EE64u);
    ctx->pc = 0x29EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE5Cu;
    // 0x29ee60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE5Cu, 0x29EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE64u;
label_29ee64:
    // 0x29ee64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ee64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ee70: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x29ee70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x29ee74: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE74u;
    SET_GPR_U32(ctx, 31, 0x29EE7Cu);
    ctx->pc = 0x29EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE74u;
    // 0x29ee78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE74u, 0x29EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE7Cu;
label_29ee7c:
    // 0x29ee7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x29ee7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29ee84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ee88: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x29ee88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x29ee8c: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EE8Cu;
    SET_GPR_U32(ctx, 31, 0x29EE94u);
    ctx->pc = 0x29EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE8Cu;
    // 0x29ee90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EE8Cu, 0x29EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE94u;
label_29ee94:
    // 0x29ee94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29ee94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29ee98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ee9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x29ee9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29eea0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x29eea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x29eea4: 0xc09d21a  jal         func_274868
    ctx->pc = 0x29EEA4u;
    SET_GPR_U32(ctx, 31, 0x29EEACu);
    ctx->pc = 0x29EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEA4u;
    // 0x29eea8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x29EEA4u, 0x29EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EEACu;
label_29eeac:
    // 0x29eeac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29eeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_29eeb0:
    // 0x29eeb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29eeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eeb4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29eeb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eeb8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29eeb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eebc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29eebcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eec0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x29eec0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eec4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29EEC4u;
    SET_GPR_U32(ctx, 31, 0x29EECCu);
    ctx->pc = 0x29EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEC4u;
    // 0x29eec8: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29EEC4u, 0x29EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EECCu;
label_29eecc:
    // 0x29eecc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x29EECCu;
    {
        const bool branch_taken_0x29eecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EECCu;
        // 0x29eed0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29eecc) {
            ctx->pc = 0x29EF68u;
            goto label_29ef68;
        }
    }
    ctx->pc = 0x29EED4u;
label_29eed4:
    // 0x29eed4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29eed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29eed8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29eed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eee0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EEE0u;
    SET_GPR_U32(ctx, 31, 0x29EEE8u);
    ctx->pc = 0x29EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEE0u;
    // 0x29eee4: 0x24a5baa8  addiu       $a1, $a1, -0x4558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EEE0u, 0x29EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EEE8u;
label_29eee8:
    // 0x29eee8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29eee8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29eeec: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29eeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eef0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29eef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29eef4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29eef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EEF8u;
    SET_GPR_U32(ctx, 31, 0x29EF00u);
    ctx->pc = 0x29EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEF8u;
    // 0x29eefc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EEF8u, 0x29EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF00u;
label_29ef00:
    // 0x29ef00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29ef00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29ef04: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29ef08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF0Cu;
    SET_GPR_U32(ctx, 31, 0x29EF14u);
    ctx->pc = 0x29EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF0Cu;
    // 0x29ef10: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF0Cu, 0x29EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF14u;
label_29ef14:
    // 0x29ef14: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29ef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF1Cu;
    SET_GPR_U32(ctx, 31, 0x29EF24u);
    ctx->pc = 0x29EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF1Cu;
    // 0x29ef20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF1Cu, 0x29EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF24u;
label_29ef24:
    // 0x29ef24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef28: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29ef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF2Cu;
    SET_GPR_U32(ctx, 31, 0x29EF34u);
    ctx->pc = 0x29EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF2Cu;
    // 0x29ef30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF2Cu, 0x29EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF34u;
label_29ef34:
    // 0x29ef34: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x29ef34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29ef38: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29ef38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF3Cu;
    SET_GPR_U32(ctx, 31, 0x29EF44u);
    ctx->pc = 0x29EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF3Cu;
    // 0x29ef40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF3Cu, 0x29EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF44u;
label_29ef44:
    // 0x29ef44: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x29ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29ef48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29ef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF4Cu;
    SET_GPR_U32(ctx, 31, 0x29EF54u);
    ctx->pc = 0x29EF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF4Cu;
    // 0x29ef50: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF4Cu, 0x29EF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF54u;
label_29ef54:
    // 0x29ef54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29ef54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29ef58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ef5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29EF5Cu;
    SET_GPR_U32(ctx, 31, 0x29EF64u);
    ctx->pc = 0x29EF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF5Cu;
    // 0x29ef60: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29EF5Cu, 0x29EF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF64u;
label_29ef64:
    // 0x29ef64: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x29ef64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_29ef68:
    // 0x29ef68: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x29ef68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29ef6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x29ef6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29ef70: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x29ef70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29ef74: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x29ef74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29ef78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x29ef78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ef7c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x29ef7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29ef80: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x29ef80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29ef84: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x29ef84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29ef88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29ef88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ef8c: 0x3e00008  jr          $ra
    ctx->pc = 0x29EF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EF8Cu;
        // 0x29ef90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29EF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29EF94u;
}
