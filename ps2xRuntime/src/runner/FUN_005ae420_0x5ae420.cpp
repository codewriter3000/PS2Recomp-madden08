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

// Function: FUN_005ae420
// Address: 0x5ae420 - 0x5ae700
void FUN_005ae420_0x5ae420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ae420_0x5ae420");
#endif

    switch (ctx->pc) {
        case 0x5ae46cu: goto label_5ae46c;
        case 0x5ae47cu: goto label_5ae47c;
        case 0x5ae4b4u: goto label_5ae4b4;
        case 0x5ae4d0u: goto label_5ae4d0;
        case 0x5ae4ecu: goto label_5ae4ec;
        case 0x5ae4f8u: goto label_5ae4f8;
        case 0x5ae510u: goto label_5ae510;
        case 0x5ae520u: goto label_5ae520;
        case 0x5ae528u: goto label_5ae528;
        case 0x5ae53cu: goto label_5ae53c;
        case 0x5ae544u: goto label_5ae544;
        case 0x5ae554u: goto label_5ae554;
        case 0x5ae564u: goto label_5ae564;
        case 0x5ae5acu: goto label_5ae5ac;
        case 0x5ae5bcu: goto label_5ae5bc;
        case 0x5ae5d4u: goto label_5ae5d4;
        case 0x5ae5f0u: goto label_5ae5f0;
        case 0x5ae5f8u: goto label_5ae5f8;
        case 0x5ae614u: goto label_5ae614;
        case 0x5ae61cu: goto label_5ae61c;
        case 0x5ae63cu: goto label_5ae63c;
        case 0x5ae658u: goto label_5ae658;
        case 0x5ae660u: goto label_5ae660;
        case 0x5ae674u: goto label_5ae674;
        case 0x5ae684u: goto label_5ae684;
        case 0x5ae68cu: goto label_5ae68c;
        case 0x5ae694u: goto label_5ae694;
        case 0x5ae6a8u: goto label_5ae6a8;
        case 0x5ae6b8u: goto label_5ae6b8;
        case 0x5ae6c0u: goto label_5ae6c0;
        case 0x5ae6c8u: goto label_5ae6c8;
        case 0x5ae6dcu: goto label_5ae6dc;
        default: break;
    }

    ctx->pc = 0x5ae420u;

    // 0x5ae420: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ae420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ae424: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ae424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ae428: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ae428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ae42c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5ae42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae430: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ae430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ae434: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5ae434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae438: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ae438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5ae43c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5ae43cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae440: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ae440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ae444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ae444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ae448: 0x8e4200a8  lw          $v0, 0xA8($s2)
    ctx->pc = 0x5ae448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x5ae44c: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5AE44Cu;
    {
        const bool branch_taken_0x5ae44c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5AE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE44Cu;
        // 0x5ae450: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae44c) {
            ctx->pc = 0x5AE474u;
            goto label_5ae474;
        }
    }
    ctx->pc = 0x5AE454u;
    // 0x5ae454: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ae454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae458: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x5ae458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5ae45c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ae45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae460: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ae460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae464: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5AE464u;
    SET_GPR_U32(ctx, 31, 0x5AE46Cu);
    ctx->pc = 0x5AE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE464u;
    // 0x5ae468: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5AE464u, 0x5AE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE46Cu;
label_5ae46c:
    // 0x5ae46c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5ae46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5ae470: 0xae4200a8  sw          $v0, 0xA8($s2)
    ctx->pc = 0x5ae470u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 2));
label_5ae474:
    // 0x5ae474: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE474u;
    SET_GPR_U32(ctx, 31, 0x5AE47Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE474u, 0x5AE47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE47Cu;
label_5ae47c:
    // 0x5ae47c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ae47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae480: 0x2e62000e  sltiu       $v0, $s3, 0xE
    ctx->pc = 0x5ae480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5ae484: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x5AE484u;
    {
        const bool branch_taken_0x5ae484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE484u;
        // 0x5ae488: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae484) {
            ctx->pc = 0x5AE6DCu;
            goto label_5ae6dc;
        }
    }
    ctx->pc = 0x5AE48Cu;
    // 0x5ae48c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x5ae48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5ae490: 0x2442a710  addiu       $v0, $v0, -0x58F0
    ctx->pc = 0x5ae490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944528));
    // 0x5ae494: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae498: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ae498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ae49c: 0x800008  jr          $a0
    ctx->pc = 0x5AE49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5AE4A4u: goto label_5ae4a4;
            case 0x5AE4BCu: goto label_5ae4bc;
            case 0x5AE4D8u: goto label_5ae4d8;
            case 0x5AE518u: goto label_5ae518;
            case 0x5AE54Cu: goto label_5ae54c;
            case 0x5AE56Cu: goto label_5ae56c;
            case 0x5AE578u: goto label_5ae578;
            case 0x5AE584u: goto label_5ae584;
            case 0x5AE5B4u: goto label_5ae5b4;
            case 0x5AE60Cu: goto label_5ae60c;
            case 0x5AE624u: goto label_5ae624;
            case 0x5AE6B0u: goto label_5ae6b0;
            case 0x5AE6DCu: goto label_5ae6dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE49Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5AE4A4u;
label_5ae4a4:
    // 0x5ae4a4: 0x112c00  sll         $a1, $s1, 16
    ctx->pc = 0x5ae4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x5ae4a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ae4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae4ac: 0xc16b88e  jal         func_5AE238
    ctx->pc = 0x5AE4ACu;
    SET_GPR_U32(ctx, 31, 0x5AE4B4u);
    ctx->pc = 0x5AE4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE4ACu;
    // 0x5ae4b0: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE238u, 0x5AE4ACu, 0x5AE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE4B4u;
label_5ae4b4:
    // 0x5ae4b4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x5AE4B4u;
    {
        const bool branch_taken_0x5ae4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE4B4u;
        // 0x5ae4b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae4b4) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE4BCu;
label_5ae4bc:
    // 0x5ae4bc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x5ae4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x5ae4c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae4c4: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x5ae4c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x5ae4c8: 0xc16aa20  jal         func_5AA880
    ctx->pc = 0x5AE4C8u;
    SET_GPR_U32(ctx, 31, 0x5AE4D0u);
    ctx->pc = 0x5AE4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE4C8u;
    // 0x5ae4cc: 0x2252824  and         $a1, $s1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA880u, 0x5AE4C8u, 0x5AE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE4D0u;
label_5ae4d0:
    // 0x5ae4d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5AE4D0u;
    {
        const bool branch_taken_0x5ae4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE4D0u;
        // 0x5ae4d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae4d0) {
            ctx->pc = 0x5AE4F0u;
            goto label_5ae4f0;
        }
    }
    ctx->pc = 0x5AE4D8u;
label_5ae4d8:
    // 0x5ae4d8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x5ae4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x5ae4dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae4e0: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x5ae4e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x5ae4e4: 0xc16aa08  jal         func_5AA820
    ctx->pc = 0x5AE4E4u;
    SET_GPR_U32(ctx, 31, 0x5AE4ECu);
    ctx->pc = 0x5AE4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE4E4u;
    // 0x5ae4e8: 0x2252824  and         $a1, $s1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA820u, 0x5AE4E4u, 0x5AE4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE4ECu;
label_5ae4ec:
    // 0x5ae4ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5ae4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5ae4f0:
    // 0x5ae4f0: 0xc16b5d2  jal         func_5AD748
    ctx->pc = 0x5AE4F0u;
    SET_GPR_U32(ctx, 31, 0x5AE4F8u);
    ctx->pc = 0x5AE4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE4F0u;
    // 0x5ae4f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD748u, 0x5AE4F0u, 0x5AE4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE4F8u;
label_5ae4f8:
    // 0x5ae4f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5ae4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae4fc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x5ae4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5ae500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ae500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae504: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ae504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae508: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5AE508u;
    SET_GPR_U32(ctx, 31, 0x5AE510u);
    ctx->pc = 0x5AE50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE508u;
    // 0x5ae50c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5AE508u, 0x5AE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE510u;
label_5ae510:
    // 0x5ae510: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x5AE510u;
    {
        const bool branch_taken_0x5ae510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE510u;
        // 0x5ae514: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae510) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE518u;
label_5ae518:
    // 0x5ae518: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE518u;
    SET_GPR_U32(ctx, 31, 0x5AE520u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE518u, 0x5AE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE520u;
label_5ae520:
    // 0x5ae520: 0xc175d3c  jal         func_5D74F0
    ctx->pc = 0x5AE520u;
    SET_GPR_U32(ctx, 31, 0x5AE528u);
    ctx->pc = 0x5AE524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE520u;
    // 0x5ae524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D74F0u, 0x5AE520u, 0x5AE528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE528u;
label_5ae528:
    // 0x5ae528: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x5AE528u;
    {
        const bool branch_taken_0x5ae528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE528u;
        // 0x5ae52c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae528) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE530u;
    // 0x5ae530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ae530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae534: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AE534u;
    SET_GPR_U32(ctx, 31, 0x5AE53Cu);
    ctx->pc = 0x5AE538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE534u;
    // 0x5ae538: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AE534u, 0x5AE53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE53Cu;
label_5ae53c:
    // 0x5ae53c: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x5AE53Cu;
    SET_GPR_U32(ctx, 31, 0x5AE544u);
    ctx->pc = 0x5AE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE53Cu;
    // 0x5ae540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x5AE53Cu, 0x5AE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE544u;
label_5ae544:
    // 0x5ae544: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x5AE544u;
    {
        const bool branch_taken_0x5ae544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE544u;
        // 0x5ae548: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae544) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE54Cu;
label_5ae54c:
    // 0x5ae54c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5AE54Cu;
    SET_GPR_U32(ctx, 31, 0x5AE554u);
    ctx->pc = 0x5AE550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE54Cu;
    // 0x5ae550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5AE54Cu, 0x5AE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE554u;
label_5ae554:
    // 0x5ae554: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x5ae554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x5ae558: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5ae558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5ae55c: 0xc15c534  jal         func_5714D0
    ctx->pc = 0x5AE55Cu;
    SET_GPR_U32(ctx, 31, 0x5AE564u);
    ctx->pc = 0x5AE560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE55Cu;
    // 0x5ae560: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714D0u, 0x5AE55Cu, 0x5AE564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE564u;
label_5ae564:
    // 0x5ae564: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5AE564u;
    {
        const bool branch_taken_0x5ae564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE564u;
        // 0x5ae568: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae564) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE56Cu;
label_5ae56c:
    // 0x5ae56c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5ae56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ae570: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5AE570u;
    {
        const bool branch_taken_0x5ae570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE570u;
        // 0x5ae574: 0xae4200ac  sw          $v0, 0xAC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae570) {
            ctx->pc = 0x5AE6DCu;
            goto label_5ae6dc;
        }
    }
    ctx->pc = 0x5AE578u;
label_5ae578:
    // 0x5ae578: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5ae578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x5ae57c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5AE57Cu;
    {
        const bool branch_taken_0x5ae57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE57Cu;
        // 0x5ae580: 0xae4200ac  sw          $v0, 0xAC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae57c) {
            ctx->pc = 0x5AE6DCu;
            goto label_5ae6dc;
        }
    }
    ctx->pc = 0x5AE584u;
label_5ae584:
    // 0x5ae584: 0x322300c0  andi        $v1, $s1, 0xC0
    ctx->pc = 0x5ae584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)192);
    // 0x5ae588: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x5ae588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x5ae58c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AE58Cu;
    {
        const bool branch_taken_0x5ae58c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE58Cu;
        // 0x5ae590: 0x8e4600a4  lw          $a2, 0xA4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae58c) {
            ctx->pc = 0x5AE59Cu;
            goto label_5ae59c;
        }
    }
    ctx->pc = 0x5AE594u;
    // 0x5ae594: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x5ae594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5ae598: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5ae598u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ae59c:
    // 0x5ae59c: 0x2405ff3f  addiu       $a1, $zero, -0xC1
    ctx->pc = 0x5ae59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x5ae5a0: 0x2252824  and         $a1, $s1, $a1
    ctx->pc = 0x5ae5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    // 0x5ae5a4: 0xc16aa60  jal         func_5AA980
    ctx->pc = 0x5AE5A4u;
    SET_GPR_U32(ctx, 31, 0x5AE5ACu);
    ctx->pc = 0x5AE5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE5A4u;
    // 0x5ae5a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA980u, 0x5AE5A4u, 0x5AE5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE5ACu;
label_5ae5ac:
    // 0x5ae5ac: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5AE5ACu;
    {
        const bool branch_taken_0x5ae5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE5ACu;
        // 0x5ae5b0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae5ac) {
            ctx->pc = 0x5AE6DCu;
            goto label_5ae6dc;
        }
    }
    ctx->pc = 0x5AE5B4u;
label_5ae5b4:
    // 0x5ae5b4: 0xc157dba  jal         func_55F6E8
    ctx->pc = 0x5AE5B4u;
    SET_GPR_U32(ctx, 31, 0x5AE5BCu);
    ctx->pc = 0x5AE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE5B4u;
    // 0x5ae5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F6E8u, 0x5AE5B4u, 0x5AE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE5BCu;
label_5ae5bc:
    // 0x5ae5bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ae5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ae5c0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5ae5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5ae5c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE5C4u;
    {
        const bool branch_taken_0x5ae5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE5C4u;
        // 0x5ae5c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae5c4) {
            ctx->pc = 0x5AE5DCu;
            goto label_5ae5dc;
        }
    }
    ctx->pc = 0x5AE5CCu;
    // 0x5ae5cc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5AE5CCu;
    SET_GPR_U32(ctx, 31, 0x5AE5D4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5AE5CCu, 0x5AE5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE5D4u;
label_5ae5d4:
    // 0x5ae5d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AE5D4u;
    {
        const bool branch_taken_0x5ae5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE5D4u;
        // 0x5ae5d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae5d4) {
            ctx->pc = 0x5AE5E0u;
            goto label_5ae5e0;
        }
    }
    ctx->pc = 0x5AE5DCu;
label_5ae5dc:
    // 0x5ae5dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ae5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ae5e0:
    // 0x5ae5e0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5AE5E0u;
    {
        const bool branch_taken_0x5ae5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae5e0) {
            ctx->pc = 0x5AE684u;
            goto label_5ae684;
        }
    }
    ctx->pc = 0x5AE5E8u;
    // 0x5ae5e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE5E8u;
    SET_GPR_U32(ctx, 31, 0x5AE5F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE5E8u, 0x5AE5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE5F0u;
label_5ae5f0:
    // 0x5ae5f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5AE5F0u;
    SET_GPR_U32(ctx, 31, 0x5AE5F8u);
    ctx->pc = 0x5AE5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE5F0u;
    // 0x5ae5f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5AE5F0u, 0x5AE5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE5F8u;
label_5ae5f8:
    // 0x5ae5f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ae5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ae5fc: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5AE5FCu;
    {
        const bool branch_taken_0x5ae5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5ae5fc) {
            ctx->pc = 0x5AE66Cu;
            goto label_5ae66c;
        }
    }
    ctx->pc = 0x5AE604u;
    // 0x5ae604: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5AE604u;
    {
        const bool branch_taken_0x5ae604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae604) {
            ctx->pc = 0x5AE684u;
            goto label_5ae684;
        }
    }
    ctx->pc = 0x5AE60Cu;
label_5ae60c:
    // 0x5ae60c: 0xc157dba  jal         func_55F6E8
    ctx->pc = 0x5AE60Cu;
    SET_GPR_U32(ctx, 31, 0x5AE614u);
    ctx->pc = 0x5AE610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE60Cu;
    // 0x5ae610: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F6E8u, 0x5AE60Cu, 0x5AE614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE614u;
label_5ae614:
    // 0x5ae614: 0xc15c542  jal         func_571508
    ctx->pc = 0x5AE614u;
    SET_GPR_U32(ctx, 31, 0x5AE61Cu);
    ctx->pc = 0x5AE618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE614u;
    // 0x5ae618: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571508u, 0x5AE614u, 0x5AE61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE61Cu;
label_5ae61c:
    // 0x5ae61c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5AE61Cu;
    {
        const bool branch_taken_0x5ae61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE61Cu;
        // 0x5ae620: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae61c) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE624u;
label_5ae624:
    // 0x5ae624: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ae624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ae628: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5ae628u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5ae62c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE62Cu;
    {
        const bool branch_taken_0x5ae62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE62Cu;
        // 0x5ae630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae62c) {
            ctx->pc = 0x5AE644u;
            goto label_5ae644;
        }
    }
    ctx->pc = 0x5AE634u;
    // 0x5ae634: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5AE634u;
    SET_GPR_U32(ctx, 31, 0x5AE63Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5AE634u, 0x5AE63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE63Cu;
label_5ae63c:
    // 0x5ae63c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AE63Cu;
    {
        const bool branch_taken_0x5ae63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE63Cu;
        // 0x5ae640: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae63c) {
            ctx->pc = 0x5AE648u;
            goto label_5ae648;
        }
    }
    ctx->pc = 0x5AE644u;
label_5ae644:
    // 0x5ae644: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ae644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ae648:
    // 0x5ae648: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5AE648u;
    {
        const bool branch_taken_0x5ae648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae648) {
            ctx->pc = 0x5AE67Cu;
            goto label_5ae67c;
        }
    }
    ctx->pc = 0x5AE650u;
    // 0x5ae650: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE650u;
    SET_GPR_U32(ctx, 31, 0x5AE658u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE650u, 0x5AE658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE658u;
label_5ae658:
    // 0x5ae658: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5AE658u;
    SET_GPR_U32(ctx, 31, 0x5AE660u);
    ctx->pc = 0x5AE65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE658u;
    // 0x5ae65c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5AE658u, 0x5AE660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE660u;
label_5ae660:
    // 0x5ae660: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ae660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ae664: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE664u;
    {
        const bool branch_taken_0x5ae664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5ae664) {
            ctx->pc = 0x5AE67Cu;
            goto label_5ae67c;
        }
    }
    ctx->pc = 0x5AE66Cu;
label_5ae66c:
    // 0x5ae66c: 0xc16b8f0  jal         func_5AE3C0
    ctx->pc = 0x5AE66Cu;
    SET_GPR_U32(ctx, 31, 0x5AE674u);
    ctx->pc = 0x5AE3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE3C0u, 0x5AE66Cu, 0x5AE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE674u;
label_5ae674:
    // 0x5ae674: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5AE674u;
    {
        const bool branch_taken_0x5ae674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE674u;
        // 0x5ae678: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae674) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE67Cu;
label_5ae67c:
    // 0x5ae67c: 0xc157e78  jal         func_55F9E0
    ctx->pc = 0x5AE67Cu;
    SET_GPR_U32(ctx, 31, 0x5AE684u);
    ctx->pc = 0x5AE680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE67Cu;
    // 0x5ae680: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9E0u, 0x5AE67Cu, 0x5AE684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE684u;
label_5ae684:
    // 0x5ae684: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE684u;
    SET_GPR_U32(ctx, 31, 0x5AE68Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE684u, 0x5AE68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE68Cu;
label_5ae68c:
    // 0x5ae68c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5AE68Cu;
    SET_GPR_U32(ctx, 31, 0x5AE694u);
    ctx->pc = 0x5AE690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE68Cu;
    // 0x5ae690: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5AE68Cu, 0x5AE694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE694u;
label_5ae694:
    // 0x5ae694: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ae694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ae698: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5AE698u;
    {
        const bool branch_taken_0x5ae698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE698u;
        // 0x5ae69c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae698) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE6A0u;
    // 0x5ae6a0: 0xc15c542  jal         func_571508
    ctx->pc = 0x5AE6A0u;
    SET_GPR_U32(ctx, 31, 0x5AE6A8u);
    ctx->pc = 0x5AE6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE6A0u;
    // 0x5ae6a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571508u, 0x5AE6A0u, 0x5AE6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE6A8u;
label_5ae6a8:
    // 0x5ae6a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5AE6A8u;
    {
        const bool branch_taken_0x5ae6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE6A8u;
        // 0x5ae6ac: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae6a8) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE6B0u;
label_5ae6b0:
    // 0x5ae6b0: 0xc157e78  jal         func_55F9E0
    ctx->pc = 0x5AE6B0u;
    SET_GPR_U32(ctx, 31, 0x5AE6B8u);
    ctx->pc = 0x5AE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE6B0u;
    // 0x5ae6b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9E0u, 0x5AE6B0u, 0x5AE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE6B8u;
label_5ae6b8:
    // 0x5ae6b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE6B8u;
    SET_GPR_U32(ctx, 31, 0x5AE6C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE6B8u, 0x5AE6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE6C0u;
label_5ae6c0:
    // 0x5ae6c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5AE6C0u;
    SET_GPR_U32(ctx, 31, 0x5AE6C8u);
    ctx->pc = 0x5AE6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE6C0u;
    // 0x5ae6c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5AE6C0u, 0x5AE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE6C8u;
label_5ae6c8:
    // 0x5ae6c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ae6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ae6cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AE6CCu;
    {
        const bool branch_taken_0x5ae6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE6CCu;
        // 0x5ae6d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae6cc) {
            ctx->pc = 0x5AE6E0u;
            goto label_5ae6e0;
        }
    }
    ctx->pc = 0x5AE6D4u;
    // 0x5ae6d4: 0xc15c542  jal         func_571508
    ctx->pc = 0x5AE6D4u;
    SET_GPR_U32(ctx, 31, 0x5AE6DCu);
    ctx->pc = 0x5AE6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE6D4u;
    // 0x5ae6d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571508u, 0x5AE6D4u, 0x5AE6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE6DCu;
label_5ae6dc:
    // 0x5ae6dc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5ae6dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5ae6e0:
    // 0x5ae6e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ae6e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ae6e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ae6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ae6e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ae6e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ae6ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ae6ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ae6f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ae6f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ae6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ae6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ae6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE6F8u;
        // 0x5ae6fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE700u;
}
