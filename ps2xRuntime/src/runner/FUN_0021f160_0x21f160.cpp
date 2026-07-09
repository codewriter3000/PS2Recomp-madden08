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

// Function: FUN_0021f160
// Address: 0x21f160 - 0x21f310
void FUN_0021f160_0x21f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021f160_0x21f160");
#endif

    switch (ctx->pc) {
        case 0x21f1a4u: goto label_21f1a4;
        case 0x21f1ccu: goto label_21f1cc;
        case 0x21f228u: goto label_21f228;
        case 0x21f250u: goto label_21f250;
        case 0x21f260u: goto label_21f260;
        case 0x21f264u: goto label_21f264;
        case 0x21f274u: goto label_21f274;
        case 0x21f2d4u: goto label_21f2d4;
        case 0x21f2ecu: goto label_21f2ec;
        default: break;
    }

    ctx->pc = 0x21f160u;

    // 0x21f160: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21f160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21f164: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x21f164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21f168: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21f168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x21f16c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x21f16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x21f170: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21f170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f174: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x21f174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21f178: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21f178u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f17c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x21f180: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x21f180u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f184: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x21f184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21f188: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21f188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f18c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21f18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f190: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f194: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x21f194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f198: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x21f198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x21f19c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21F19Cu;
    SET_GPR_U32(ctx, 31, 0x21F1A4u);
    ctx->pc = 0x21F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F19Cu;
    // 0x21f1a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21F19Cu, 0x21F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F1A4u;
label_21f1a4:
    // 0x21f1a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21f1a8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x21f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21f1ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21f1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21f1b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f1b4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21f1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21f1b8: 0x24a510d8  addiu       $a1, $a1, 0x10D8
    ctx->pc = 0x21f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4312));
    // 0x21f1bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x21f1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x21f1c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f1c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F1C4u;
    SET_GPR_U32(ctx, 31, 0x21F1CCu);
    ctx->pc = 0x21F1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F1C4u;
    // 0x21f1c8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F1C4u, 0x21F1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F1CCu;
label_21f1cc:
    // 0x21f1cc: 0x6210007  bgez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21F1CCu;
    {
        const bool branch_taken_0x21f1cc = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x21F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F1CCu;
        // 0x21f1d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f1cc) {
            ctx->pc = 0x21F1ECu;
            goto label_21f1ec;
        }
    }
    ctx->pc = 0x21F1D4u;
    // 0x21f1d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f1d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f1dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x21f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x21f1e0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x21f1e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21f1e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F1E4u;
    {
        const bool branch_taken_0x21f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F1E4u;
        // 0x21f1e8: 0x2180a  movz        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f1e4) {
            ctx->pc = 0x21F1F8u;
            goto label_21f1f8;
        }
    }
    ctx->pc = 0x21F1ECu;
label_21f1ec:
    // 0x21f1ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21f1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f1f0: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x21f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x21f1f4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x21f1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_21f1f8:
    // 0x21f1f8: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x21F1F8u;
    {
        const bool branch_taken_0x21f1f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F1F8u;
        // 0x21f1fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f1f8) {
            ctx->pc = 0x21F290u;
            goto label_21f290;
        }
    }
    ctx->pc = 0x21F200u;
    // 0x21f200: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21F200u;
    {
        const bool branch_taken_0x21f200 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x21F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F200u;
        // 0x21f204: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f200) {
            ctx->pc = 0x21F230u;
            goto label_21f230;
        }
    }
    ctx->pc = 0x21F208u;
    // 0x21f208: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f20c: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x21f20cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f210: 0x24a51100  addiu       $a1, $a1, 0x1100
    ctx->pc = 0x21f210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4352));
    // 0x21f214: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x21f214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f21c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f21cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F220u;
    SET_GPR_U32(ctx, 31, 0x21F228u);
    ctx->pc = 0x21F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F220u;
    // 0x21f224: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F220u, 0x21F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F228u;
label_21f228:
    // 0x21f228: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21F228u;
    {
        const bool branch_taken_0x21f228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F228u;
        // 0x21f22c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f228) {
            ctx->pc = 0x21F254u;
            goto label_21f254;
        }
    }
    ctx->pc = 0x21F230u;
label_21f230:
    // 0x21f230: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x21f230u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f234: 0x24a51160  addiu       $a1, $a1, 0x1160
    ctx->pc = 0x21f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4448));
    // 0x21f238: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21f238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f23c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x21f23cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f244: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f248: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F248u;
    SET_GPR_U32(ctx, 31, 0x21F250u);
    ctx->pc = 0x21F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F248u;
    // 0x21f24c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F248u, 0x21F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F250u;
label_21f250:
    // 0x21f250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21f254:
    // 0x21f254: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x21F254u;
    {
        const bool branch_taken_0x21f254 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F254u;
        // 0x21f258: 0x3c130014  lui         $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f254) {
            ctx->pc = 0x21F290u;
            goto label_21f290;
        }
    }
    ctx->pc = 0x21F25Cu;
    // 0x21f25c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x21f25cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21f260:
    // 0x21f260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21f264:
    // 0x21f264: 0x266511d0  addiu       $a1, $s3, 0x11D0
    ctx->pc = 0x21f264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4560));
    // 0x21f268: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f26c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F26Cu;
    SET_GPR_U32(ctx, 31, 0x21F274u);
    ctx->pc = 0x21F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F26Cu;
    // 0x21f270: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F26Cu, 0x21F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F274u;
label_21f274:
    // 0x21f274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f278: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21F278u;
    {
        const bool branch_taken_0x21f278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F278u;
        // 0x21f27c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f278) {
            ctx->pc = 0x21F290u;
            goto label_21f290;
        }
    }
    ctx->pc = 0x21F280u;
    // 0x21f280: 0x5242fff7  beql        $s2, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x21F280u;
    {
        const bool branch_taken_0x21f280 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x21f280) {
            ctx->pc = 0x21F284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F280u;
            // 0x21f284: 0xa2910000  sb          $s1, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21f260;
        }
    }
    ctx->pc = 0x21F288u;
    // 0x21f288: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x21F288u;
    {
        const bool branch_taken_0x21f288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F288u;
        // 0x21f28c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f288) {
            ctx->pc = 0x21F264u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21f264;
        }
    }
    ctx->pc = 0x21F290u;
label_21f290:
    // 0x21f290: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F290u;
    {
        const bool branch_taken_0x21f290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F290u;
        // 0x21f294: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f290) {
            ctx->pc = 0x21F2B4u;
            goto label_21f2b4;
        }
    }
    ctx->pc = 0x21F298u;
    // 0x21f298: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21f298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21f29c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21F29Cu;
    {
        const bool branch_taken_0x21f29c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F29Cu;
        // 0x21f2a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f29c) {
            ctx->pc = 0x21F2B4u;
            goto label_21f2b4;
        }
    }
    ctx->pc = 0x21F2A4u;
    // 0x21f2a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F2A4u;
    {
        const bool branch_taken_0x21f2a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2A4u;
        // 0x21f2a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2a4) {
            ctx->pc = 0x21F2B4u;
            goto label_21f2b4;
        }
    }
    ctx->pc = 0x21F2ACu;
    // 0x21f2ac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F2ACu;
    {
        const bool branch_taken_0x21f2ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2ACu;
        // 0x21f2b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2ac) {
            ctx->pc = 0x21F2BCu;
            goto label_21f2bc;
        }
    }
    ctx->pc = 0x21F2B4u;
label_21f2b4:
    // 0x21f2b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f2b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21f2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21f2bc:
    // 0x21f2bc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21F2BCu;
    {
        const bool branch_taken_0x21f2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2BCu;
        // 0x21f2c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2bc) {
            ctx->pc = 0x21F2DCu;
            goto label_21f2dc;
        }
    }
    ctx->pc = 0x21F2C4u;
    // 0x21f2c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F2C4u;
    {
        const bool branch_taken_0x21f2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2C4u;
        // 0x21f2c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2c4) {
            ctx->pc = 0x21F2ECu;
            goto label_21f2ec;
        }
    }
    ctx->pc = 0x21F2CCu;
    // 0x21f2cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21F2CCu;
    SET_GPR_U32(ctx, 31, 0x21F2D4u);
    ctx->pc = 0x21F2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F2CCu;
    // 0x21f2d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21F2CCu, 0x21F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2D4u;
label_21f2d4:
    // 0x21f2d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21F2D4u;
    {
        const bool branch_taken_0x21f2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2D4u;
        // 0x21f2d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2d4) {
            ctx->pc = 0x21F2ECu;
            goto label_21f2ec;
        }
    }
    ctx->pc = 0x21F2DCu;
label_21f2dc:
    // 0x21f2dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F2DCu;
    {
        const bool branch_taken_0x21f2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F2DCu;
        // 0x21f2e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f2dc) {
            ctx->pc = 0x21F2F0u;
            goto label_21f2f0;
        }
    }
    ctx->pc = 0x21F2E4u;
    // 0x21f2e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21F2E4u;
    SET_GPR_U32(ctx, 31, 0x21F2ECu);
    ctx->pc = 0x21F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F2E4u;
    // 0x21f2e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21F2E4u, 0x21F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2ECu;
label_21f2ec:
    // 0x21f2ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f2ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21f2f0:
    // 0x21f2f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x21f2f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21f2f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21f2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f2f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x21f2f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f2fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21f2fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f300: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x21f300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f308: 0x3e00008  jr          $ra
    ctx->pc = 0x21F308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F308u;
        // 0x21f30c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F310u;
}
